import { StrictMode } from 'react'
import { createRoot } from 'react-dom/client'
import './index.css'
import RockPaperScissors from './RockPaperScissors.jsx'

createRoot(document.getElementById('root')).render(
  <StrictMode>
    <RockPaperScissors playerChoice="rock"/>
  </StrictMode>,
)
