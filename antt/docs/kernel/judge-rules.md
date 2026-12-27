# antt-judge: from the theory's ids to the code

`theory.md`, `theory-data.md` and `theory-universe.md` state the theory as numbered rows, and `theory-index.md` names the rules inside a row. This page says where `kernels/judge/src` states each. What saves time or memory on the way is in `judge.md`.
Long runs state δ, β, ι, `let`, projection, hypotheses and the operations' answers a second time: code.rt lowers them and run.rt runs them (`judge.md`, "Lowered code"). The lines name those places after "in code".

## Sections 2 to 7, 9 and 10, and Δ1, Δ2, Δ5 to Δ7

| id | where |
|---|---|
| F1, L3, T2, J8.a1, J8.a2, J8.a3, J9.q, J9.w, J9.w2, K0, K1, K2, K3, K4, K5, K6, K11, K12, 9.3 | none: the framework, laws of the decided relation, or claims about a kernel |
| F6 | congruence, as far as it is a rule here: conv.rt `alike`, `one_layer`, `spines`, `principals`, `arguments`, `coercions`, `as_functions` |
| F2, F5, J1.f, T1, T1.f, T4.2, R2, R6 | check.rt `sort_of`, `Sort`; two elements of a universe are compared as types: conv.rt `heads` |
| F3, F7, J2.f, J3.f, J4.f, J5.f, R1 | check.rt `sort_of_form`, the arm at Π, with `with_level`; for a definition also `definition` |
| F4, J6.f | check.rt `sort_of_form`, the arm at a subtype |
| I1, C1, L4, J9.v2, J9.v3 | by the text: load.rt `read` (places), `walk` (classes of variables; a proof variable stands nowhere); as an argument: check.rt `argument`; the values: cube.rt `eval_cube` |
| C2.1, J0.p, J9.s4 | check.rt `argument`, the arm at [φ]: the proof is `*`, and φ is ⊤ |
| C3.1 | cof.rt `equivalent`, `entails` |
| C4.1, C8.1, C8.2, J0.2a, J0.2b, J0.4b | cof.rt `cof_eq`; a cofibration holds when it is ⊤: cube.rt `holds` |
| C4.2, J0.1, J0.4a, J0.5b, J0.5c | cof.rt `split`, `equate`: an assumed clause becomes a substitution; subst.rt `subst` |
| C5 | cof.rt `for_all` |
| C6.1, C6.2, J0.5a | cof.rt `cof_and`, `split` |
| C7.1, C7.2, J0.6a, J0.6b | cof.rt `cof_or` |
| C9 | load.rt `reference`; cube.rt `eval_cube`, the arms at a symbol |
| C10 | held.rt `install_symbol`, `symbol_holds`, `assume_all`, `join` |
| L1, J0.7a, J0.7b, J0.c5, R3 | cof.rt `clauses`, and the loops over them: check.rt `under`, conv.rt `under_each`, `cover`. With no clause nothing runs |
| L2.f, L6, X1-elem | check.rt `check_cube`, the arm at a system: `covered`, `partial_element`, `overlaps` |
| L2.1, L2.2, L2.3, X1-face, X1-η | cube.rt `eval_cube`, the arm at a system, with `first_face` |
| L5, X1-form, J7.f | check.rt `sort_of_form`, the arm at a system |
| X1-ext, J8.c2, J8.c3, J8.c4, J8.c5 | conv.rt `heads`, the arm at two Π |
| T3, J8.b | conv.rt `conv_ty`, `heads`; equal levels have one id: level.rt `level` |
| T4.1 | check.rt `infer_other`, the arm at a universe |
| T5.1, T5.2, T5.3 | level.rt `level`, `level_succ`, `level_max`; scope and number: load.rt `reference`, `build_under`, `universe`; the bound on what is written: load.rt `level`, check.rt `composite` |
| T5.4 | level.rt `fits_in` |
| T5.5, T5.6 | level.rt `inst_level`, `inst_levels`; eval.rt `lenv_of`; in a declaration its parameters stand for themselves: check.rt `EMPTY` |
| T6 | check.rt `kan_type`, `kan_operand` |
| J0.c1, J0.c2, J0.c3, J0.c4 | check.rt `EMPTY`, `assume`, `define`; conv.rt `bound` |
| J0.3, J8.c7, J8.e | none: a system has computed, and a universe is one value, before anything is compared |
| J2.i, J3.i, J4.i, J5.i | check.rt `check_form`, the two arms at λ, with `binder_for`; `definition` |
| J2.e, J3.e, J4.e, J5.e | check.rt `infer_app`, `argument` |
| J2.β, J3.β, J4.β, J5.β | eval.rt `apply_now`, `beta`; in code: code.rt `go` |
| J2.η, J3.η, J4.η, J5.η | conv.rt `eta`, the arm at Π |
| J6.i | check.rt `check_cube`, the arm at `in_s` |
| J6.e | check.rt `infer_cube`, the arm at `out_s` |
| J6.β, J6.1 | cube.rt `out_s`, with `type_of` |
| J6.η | conv.rt `eta`, the arms at a subtype |
| J8.d | conv.rt `heads`, the arm at two subtypes, with `cover` |
| J8.f | see X1-face, X1-η, X1-ext |
| J8.1 | check.rt `check`, its last line; `carries` |
| J9.v1 | check.rt `infer`, the arm at a variable, with `type_of_index` |
| J9.s1 | eval.rt `run`; close.rt `close`, `enter` |
| J9.s2, J9.s3 | subst.rt `subst`, `rebuild` |
| H1, H4.2, H6 | check.rt `infer_cube`, the arm at `hcom`, with `tubes` |
| H2, H4.1, H5 | check.rt `infer_cube`, the arm at `coe` |
| H3, H3.1 | no code: `com` is written out in kan.rt `FillCom`, `CoeExt`, `CoeVAcross`, `CoeComposite`, `ElimFHCom`, and in data.rt `read_anew` |
| H5.1 | cube.rt `coe`; before the parts are made, `eval_cube` |
| H5.2, H5.3 | cube.rt `hcom`, `live`; before the parts are made, `eval_cube` |
| Δ1 | door.rt `define`, `typed`; check.rt `definition` |
| Δ1.1 | check.rt `constant`; eval.rt `def_type` |
| Δ1.2 | eval.rt `call_anew`, `unfold`; shape.rt `open_body`; a body that is another reference: eval.rt `see_through`; in code: code.rt `go_def`, run.rt `look`; when: conv.rt `unfold_pair` |
| Δ2.1, Δ2.5 | check.rt `let_bound`, called by `check_form`, `infer_other` and `sort_of_form` |
| Δ2.2, Δ2.4, Δ2.6, R7 | eval.rt `run`, the arms at `let` and `the` |
| Δ2.3 | check.rt `infer_other`, the arm at `the` |
| Δ5 | axioms, trust and late bodies: door.rt `part`, `define`, `admit`; gifts and their circles: reads.rt `may_give`, `give`, `lead_to`; bindings: bind.rt `bind_sort`, `bind_op`; literals: load.rt `literal`, native.rt `peel`, `fold`, `literal`, and against constructors force.rt `as_con`; answers: native.rt `operate`, `answer`, `answer_at_sight`, eval.rt `method_at_sight`; in code: native.rt `short_answer`, `at_literals`, `digits`, run.rt `native`, `compare` |
| Δ6, Δ6.2 | held.rt `install_seal`, `conjunction`; door.rt `typed`; check.rt `subtype` |
| Δ6.1 | held.rt `reference_type`; shape.rt `unfolds`, `opens`; shut, it is rigid: eval.rt `call_anew` |
| Δ7 | held.rt `install_symbol`, `conjunction` |
| 9.1, R4, R5 | the modes: check.rt `sort_of`, `check`, `infer`, `argument`; what is never inferred: the last arm of `infer_cube` |
| 9.2 | term.rt `Node`; load.rt `read`, `build`. No tag stands for a metavariable |
| 9.4 | check.rt `sort_of`, `type_or_pretype`; the type of a neutral: cube.rt `type_of`; the type of a comparison: conv.rt `How`, `made` |

## Section 8, and sections 14 to 16

| id | where |
|---|---|
| P1.f, P2 | see F3; as a term, check.rt `infer`, the arm at Π |
| P1.i, P1.e, P1.β, P1.η | see J2.i, J2.e, J2.β, J2.η |
| P3.f | check.rt `infer_other`, the arm at a record type; declared: see Δ4a |
| P3.i | check.rt `check_form`, the arm at a record, with `open_record`, `tuple` |
| P3.e | check.rt `infer_proj`; cube.rt `field_type` |
| P3.β | eval.rt `proj`; in code: run.rt `field` |
| P3.η | conv.rt `eta`, the arm at a record type, with `entries_equal`; `has_one_element` |
| P4.f | check.rt `infer_cube`, the arm at an extension type |
| P4.i | check.rt `check_cube`, the arm at ⟨ī⟩ |
| P4.e | check.rt `infer_cube`, the arm at `@`, with `open_ext` |
| P4.β | cube.rt `ext_app`; on a face of its type: `on_a_face`, with `type_of` |
| P4.η | conv.rt `eta`, the arm at an extension type |
| P4.q | conv.rt `heads`, the arm at two extension types, with `cover` |
| P5 | see T4.1, T4.2 |
| P6.f | check.rt `v_formation`; two V types: conv.rt `v_types` |
| P6.1, P6.2 | cube.rt `v_type`; before the parts are made, `eval_cube` |
| P6.i | check.rt `check_cube`, the arm at `vin` |
| P6.3, P6.4 | cube.rt `vin`; before the parts are made, `eval_cube` |
| P6.e | check.rt `infer_cube`, the arm at `vproj` |
| P6.5, P6.6, P6.β | cube.rt `vproj`, `equiv_app`; before the parts are made, `eval_cube` |
| P6.η | conv.rt `eta`, the arm at a V type |
| P7.f | written: see H1; carried: check.rt `composite`; two composites: conv.rt `composites` |
| P7.1, P7.2 | see H5.2, H5.3 |
| P7.i | check.rt `check_cube`, the arm at `box` |
| P7.3, P7.4 | cube.rt `mk_box`; before the parts are made, `eval_cube` |
| P7.e | check.rt `infer_cube`, the arm at `cap` |
| P7.5, P7.6, P7.β | cube.rt `cap`; before the parts are made, `eval_cube` |
| P7.η | conv.rt `eta`, the arm at a composite type |
| HΠ.1 | kan.rt `CoePi`, `CoeArrow`, chosen by `compute_coe` |
| HΠ.2 | kan.rt `HComPi`, chosen by `compute_hcom` |
| HR.1, M4 | kan.rt `compute_coe`, the arm at a record type, with `moved_entry`, `push_moved` |
| HR.2, M5, M6 | kan.rt `compute_hcom`, its last arm, with `filler`, `FillHCom`, `FillCom` |
| HE.1a, HE.1b | kan.rt `CoeExt`, `CoeExtFree` |
| HE.2 | kan.rt `HComExt` |
| HT.1 | kan.rt `compute_coe`, its first arm; cube.rt `coe` |
| HT.2 | kan.rt `compute_hcom`, at its head |
| M1 | check.rt `telescope`, and the loop at a record type in `infer_other` |
| M2 | check.rt `tuple`; conv.rt `conv_tele`, `entries_equal` |
| M3 | none: notation |
| EQ1, EQ2, EQ3 | text.rt `BUILT_IN`; kan.rt `equiv_type`; the fiber again in `CoeVAlong` |
| HV1 | kan.rt `HComV` |
| HV2, HV3, 15.4 | kan.rt `CoeVAcross`; `CoeVAlong`, `CoeVToOne`; chosen by `compute_coe`, the arm at a V type |
| HU1 | kan.rt `HComComposite` |
| HU2, 16.2, 16.3 | kan.rt `CoeComposite`, with its arguments from `compute_coe`, the arm at a composite type; cof.rt `for_all` |

## Sections 17 to 21, and Δ3, Δ4

| id | where |
|---|---|
| S1, S2 | check.rt `data`, `telescope`; over the table before it: load.rt `data`, `root` |
| S3, S4, S5 | scope, and no constant of the declaration: load.rt `data`, `root`; counts: data.rt `derive`; types: check.rt `data` |
| S6 | data.rt `face_equations` |
| S7, B1, B2, B3, B4, B5, B6 | data.rt `read_anew`, arm by arm, with `external`, `dim`, `keeps_off`, `earlier`, `motive_at`, `method_at` |
| B1ᴰ, B2ᴰ, B3ᴰ, B4ᴰ, B5ᴰ, B6ᴰ | what the same arms give |
| S8, S9, BT1, BT2, BT3, BT4, BT5, BT6 | check.rt `data`, its last loop: `partial_element` at the target, by the ordinary rules |
| S10 | data.rt `con`, the field `dependent` |
| S11, K7, K8 | door.rt `admit`, check.rt `derived`, data.rt `rules_of` |
| 17.2 | data.rt `derive`, the fields `plain` and `closed` |
| 18.1 | none: the faces are typed with the whole declaration in the table |
| N1, R8 | data.rt `derive`; check.rt `constant`; eval.rt `declared`, `saturate`; two data types: conv.rt `constants` |
| N2, R9, K9 | check.rt `check_form`, the arm at a constructor; two constructors: conv.rt `fields` |
| N3 | data.rt `con`, the field `path` |
| N4 | cube.rt `path_con` |
| N5, R11 | check.rt `infer_cube`, the arm at `coe` and `fcoe`; cube.rt `fcoe` |
| N6, R12 | check.rt `infer_cube`, the arm at `tcoe`; kan.rt `tcoe`, `tcoe_type`; the class of the line: load.rt `read`, `walk` |
| N7, 19.1 | data.rt `elim_type`, `shared`, `family`, `method`, `over` |
| 19.3 | data.rt `con`, the field `hypothesis`; force.rt `hypothesis`, close.rt `fetch`; in code: code.rt `chosen`, run.rt `hyp` |
| E1 | force.rt `elim_on`, `elim_text`, `iota`, `unroll`; in code: code.rt `case`, run.rt `select`, `chosen`, `recur` |
| E2 | cube.rt `elim_cube`, its last arm |
| E3 | kan.rt `ElimFHCom`, `RecFHCom`, chosen by cube.rt `elim_cube` |
| E4 | kan.rt `ElimFCoe` |
| E5 | conv.rt `eta`, the arm at a data type; `has_one_element`; under an eliminator: `take_nothing` |
| 19.4, 20.1 | none: notation |
| G1 | kan.rt `hcom_plain`, with `filler`; applied to the end: `ground`, `computed_tree` |
| G2 | kan.rt `compute_hcom`, the arm at a data type |
| G3 | kan.rt `compute_coe`; cube.rt `coe` |
| G4 | kan.rt `CoeData` |
| G5 | kan.rt `tcoe`, `compute_coe`, `compute_tcoe` |
| G6 | kan.rt `TCoeFHCom` |
| G7 | kan.rt `TCoeFCoe` |
| G8 | kan.rt `TCoePoint`, `TCoePath`, `TCoePathFree`, with `stage`, chosen by `compute_tcoe` |
| R10 | see H1, H2 |
| R13, Δ3, Δ3a, P8 | door.rt `admit`: load.rt `data`, data.rt `install`, check.rt `item` |
| K10 | conv.rt `spines`, `heads`: what they read of two frames, and of two path constructors |
| Δ4, Δ4a | door.rt `admit`: load.rt `record`, data.rt `install`, check.rt `item` |

## Section 12, the departures from the thesis

| id | where |
|---|---|
| D1, D2, D3, D4, D5, D6, D7, D8, D9, D10, D11, D12, D13, D14, D15, D16, D17, D18, D19, D20, D21, D22, D23, D25, D26 | at the rows that each names |
| D24 | limit.rt `Meter`, `limit`; door.rt `task` |
