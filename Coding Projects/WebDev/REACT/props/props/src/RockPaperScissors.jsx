import React from 'react';
import './App.css';

const getResult = (player, computer) => {
  if (player === computer) return "It's a draw!";
  if (
    (player === 'rock' && computer === 'scissors') ||
    (player === 'scissors' && computer === 'paper') ||
    (player === 'paper' && computer === 'rock')
  ) {
    return 'You win!';
  }
  return 'You lose!';
};

const RockPaperScissors = ({ playerChoice }) => {
  const options = ['rock', 'paper', 'scissors'];
  const computerChoice = options[Math.floor(Math.random() * options.length)];
  const result = getResult(playerChoice, computerChoice);

  return (
    <div className = "main">
      <h3>Rock Paper Scissors</h3>
      <p>You chose: {playerChoice}</p>
      <p>Computer chose: {computerChoice}</p>
      <p>Result: {result}</p>
    </div>
  );
};

export default RockPaperScissors;

