#!/usr/bin/node
const request = require('request');

const API_URL = 'https://swapi-api.hbtn.io/api';
const movieId = process.argv[2];

/**
 * Prints the name of each character URL, one at a time, so the output
 * keeps the same order as the "characters" list of the film.
 * @param {string[]} characters - character URLs
 * @param {number} index - index of the character to print
 */
function printCharacters (characters, index) {
  if (index >= characters.length) {
    return;
  }
  request(characters[index], (error, response, body) => {
    if (error) {
      console.error(error);
      return;
    }
    console.log(JSON.parse(body).name);
    printCharacters(characters, index + 1);
  });
}

request(`${API_URL}/films/${movieId}/`, (error, response, body) => {
  if (error) {
    console.error(error);
    return;
  }
  const characters = JSON.parse(body).characters || [];
  printCharacters(characters, 0);
});
