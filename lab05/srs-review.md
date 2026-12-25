
# SRS Peer Review – ITC Club Hub

**Reviewed Team:** SteavInMotion  
**Reviewer Team:** CodeHater  
**Document Reviewed:** Software Requirements Specification (SRS), Version 1.0  
**Review Date:** 2026-12-14  
**Review Standard:** ISO/IEC/IEEE 29148:2018

## 1. Review Objective

The purpose of this review is to evaluate the quality of Team SteavInMotion's Software Requirements Specification (SRS). The review focuses on completeness, consistency, clarity, verifiability, traceability, and feasibility.

## 2. Overall Assessment

The SRS is well structured and contains detailed functional and non-functional requirements. Most requirements include priorities, sources, and verification methods. It also addresses important areas such as event management, registration, attendance, security, and privacy.

However, some requirements contain unresolved decisions, inconsistent terminology, or insufficient implementation details. These issues should be addressed before the SRS is used as the final development baseline.

## 3. Review Findings

| ID | Severity | Section | Finding | Recommendation |
|---|---|---|---|---|
| REV-01 | Major | 1.2, 1.3, 3.1 | The SRS describes CLI workflows, while DC-01 mentions cross-platform client targets. The intended client platform is not sufficiently clear. | Clearly define the supported client interface and target platforms. |
| REV-02 | Major | 1.2, FR-26 | Waiting-list functionality is included, but its execution rules remain unresolved. | Define queue ordering, promotion, notification, and timeout rules. |
| REV-03 | Major | FR-20 | Cancellation policy violations depend on an agreed violation rule that is not specified. | Define what counts as a violation and how it is recorded. |
| REV-04 | Major | FR-21, NFR-07 | The administrator's approved personal-field list is not explicitly defined. | List the exact personal fields administrators may access. |
| REV-05 | Major | FR-10, NFR-08, Appendix 5.1 | The mandatory phone-number requirement conflicts with optional-phone notes in Lab 03. | Resolve the conflict and make the SRS and data inventory consistent. |
| REV-06 | Minor | NFR-02 | The usability requirement contains two different completion-time targets: under 30 seconds and under 20 seconds. | Clarify the primary acceptance threshold and the relationship between the targets. |
| REV-07 | Minor | FR-15, FR-16 | Check-in requirements do not fully explain how simultaneous check-ins are handled when capacity is reached. | Define an atomic check-in process to prevent capacity from being exceeded. |
| REV-08 | Minor | FR-24 | The reminder requirement does not specify how long before an event the reminder must be sent. | Specify the reminder lead time and delivery expectations. |
| REV-09 | Minor | FR-14 | The ticket ID requirement requires uniqueness but does not define its format or generation rules. | Define the ticket ID format and how uniqueness is maintained. |
| REV-10 | Minor | Section 4 | Verification methods are listed, but some procedures do not specify measurable pass/fail criteria. | Add explicit expected results and acceptance thresholds. |

## 4. Positive Observations

- The SRS follows a clear structure based on ISO/IEC/IEEE 29148:2018.
- Functional requirements use unique identifiers from FR-01 to FR-26.
- Non-functional requirements address performance, reliability, usability, security, and privacy.
- Requirements include priorities, sources, and verification methods.
- The document includes privacy controls such as masking, data retention, and restricted access.
- The verification section provides practical test procedures for many functional requirements.

## 5. Summary of Recommendations

The SteavInMotion team should:

1. Clarify the intended client interface and supported platforms.
2. Finalize waiting-list and cancellation-violation rules.
3. Define administrator access permissions.
4. Resolve the mandatory versus optional phone-number conflict.
5. Clarify usability and reminder timing targets.
6. Specify ticket ID and concurrent check-in behaviour.
7. Improve measurable acceptance criteria for verification.


## 6. Review Conclusion

The SRS provides a strong foundation for the ITC Club Hub project. Its requirements are generally organized and traceable, and it demonstrates good consideration of privacy and system quality.

However, the major findings should be resolved before implementation begins. Addressing these issues will improve the document's consistency, completeness, and testability.

**Review Status:** Feedback provided – awaiting revisions.

