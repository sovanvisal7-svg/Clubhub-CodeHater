# Failure case analysis · <case> (v1.0, 2026-__-__)
Authors: Lay Pichrattanak ,Siem Khattyavtey ,Ouk Sovanvisal ,Kheng Daniza ,Mengheng Saroeun
## 1. Context 
Knight Capital Group was a major U.S. financial services firm that used automated software to route stock orders to financial markets.

On August 1, 2012, a software deployment failure in its Supplemental Market Access Routing System (SMARS) caused the system to generate millions of erroneous orders. The incident lasted approximately 45 minutes and resulted in a loss exceeding $460 million.

The U.S. Securities and Exchange Commission (SEC) found that Knight lacked adequate software deployment procedures, supervisory controls, and automated safeguards to limit trading risks.
## 2. Timeline
| Date | Event |
| Date | Event |
|------|-------|
| 2003 | Knight ceased using an internal trading functionality known as “Power Peg.” However, the related code was not removed from the company’s trading system and remained dormant within production systems |
| 2005 |  Knight modified portions of its automated routing software, known as SMARS, moving code in a way that rendered the dormant Power Peg functionality defective if ever reactivated. Although the function was no longer intended for use, the code remained live within the system. |
| July 27–31, 2012 | Knight prepared for the launch of the New York Stock Exchange’s new Retail Liquidity Program (RLP) by deploying updated software to its trading environment. During this deployment, the new code was incorrectly installed, with one of Knight’s eight production servers failing to receive the full software update. |
| August 1, 2012 | the outdated server activated old obsolete legacy software known as “Power Peg.” ,which the newly introduced software unintentionally triggered the old legacy function |
| August 1–2, 2012 | Knight disclosed that the technology failure had caused a pre-tax loss of approximately $440 million, severely damaging the firm’s capital position. Knight also confirmed that the faulty software had been removed from production systems. |
|August 5–6, 2012 | Knight secured approximately $400 million in emergency financing from a group of investors in order to avoid immediate collapse and maintain operations. |
| December 2012 | Knight agreed to be acquired by Getco LLC, effectively ending Knight’s independence as a standalone firm. |

## 3. What failed
<one paragraph>
The failure resulted from defective legacy code, an incomplete software deployment, and inadequate operational safeguards. Knight introduced new RLP functionality that reused a flag associated with the old Power Peg feature. Because one of eight servers did not receive the update, it retained the old code. When the server received certain orders, the defective function repeatedly generated orders. The company also lacked effective automated controls to stop excessive order entry. These failures caused Knight to accumulate unwanted stock positions and lose more than $460 million.

```mermaid
flowchart TD
  A["Old Power Peg code left in production and not retested after a 2005 change"] --> B["New RLP code reuses the old Power Peg flag"]
  B --> C["Manual deployment misses 1 of 8 servers with no second-person review"]
  C --> D["Flag activates the old Power Peg code on the 8th server"]
  D --> E["Router sends 4M+ orders for 212 customer orders"]
  E --> F["97 warning emails go unactioned, so the trading continues"]
  F --> G["$460M+ loss in 45 minutes and a $12M SEC penalty"]
```

## 4. Root causes
| # | Root cause | Type | Essential difficulty | Why |
|---|------------|------|----------------------|-----|
| R1 | Old legacy code that  had not been properly removed from the production environment. | Technical | Changeability |  On August 1, 2012, the outdated server activated old obsolete legacy software known as “Power Peg.” ,which the newly introduced software unintentionally triggered this legacy function |
| R2 | New code was not installed on all eight servers. | Process | Complexity | The new code was done manually by human. |
| R3 | Testing and validation did not catch the failure before release. | Organisational | Invisibility | The deployment fail to catch the error and the firm lacked adequate controls to detect that one server remained on outdated code. |
| R4 | Risk management can not stop automatically. | Organisational | Conformity | The risk management rely heavily on human observation ,since there is no safeguard. |

## 5. Practices that would have prevented or limited it
| Root cause | Practice | Chapter |
|------------|----------|---------|
| R1 | Remove dead code and review what a release can still reach | Ch 05, Ch 10 |
| R2 | Regression tests whenever code is changed, even code that seems unused | Ch 09 |
| R3 | A new flag per feature, with a code review that checks every use of a shared flag | Ch 05, Ch 09 |
| R4 | Automated deployment with a check that every server runs the same version, and a staged rollout | Ch 08 |
| R5 | Monitoring with alerts that someone owns, written incident steps and automatic limits on exposure | Ch 08, Ch 10 |


## 6. Lessons for ITC Club Hub
1.**Test before deployment.** Test software changes in a separate environment and verify that every server has the correct version.

2.**Don't be lazy.** Removed outdated code or any code that is not used.

## 7. Sources
<<<<<<< HEAD
author or organisation, title, year, URL (primary)
1. U.S. Securities and Exchange Commission, "SEC Charges Knight Capital With Violations of Market Access Rule", 2013, https://www.sec.gov/news/press-release/2013-222
2. CBS News. (2012). Knight Capital avoids collapse with $400M lifeline. https://www.cbsnews.com/news/knight-capital-avoids-collapse-with-400m-lifeline/
3. Varma, J. R. (2013). SEC order explains Knight Capital systems failure. https://www.jrvarma.in/blog/Y2013/Knight-Capital.html 
4. Dolfing, H. (2019). Case study 4: The $440 million software error at Knight Capital. https://www.henricodolfing.ch/en/case-study-4-the-440-million-software-error-at-knight-capital/
5. Badizadegan, N. (2023). The Knight Capital disaster. Speculative Branches. https://specbranch.com/posts/knight-capital/
6. J. R. Varma, (2013),"SEC order explains Knight Capital systems failure," blog,, https://www.jrvarma.in/blog/Y2013/Knight-Capital.html
=======
1. <author or organisation, title, year, URL> (primary)
2. U.S. Securities and Exchange Commission, "SEC Charges Knight Capital With Violations of Market Access Rule", 2013, https://www.sec.gov/news/press-release/2013-222
>>>>>>> 461aad0 (Lab-01 task 3: context section)
