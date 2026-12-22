#ifdef NON_MATCHING
// 0x801DEF30, size 0x169C, line 19. Compiles, but does not match the original code.
void World::xOGEntity::FixAsset(int a0, World::Asset *a1, long a2, int a3) {
    if (a0 == 0x1239ad) {
        ((Sext::xEnvAsset *)a1)->Fix(a2);
        return;
    } else {
        if (a0 >= 0x1239ad) {
            if (a0 == 0x3b74646b) {
                ((Sext::TriggerEntityAsset *)a1)->Fix(a2);
                return;
            } else {
                if (a0 >= 0x3b74646b) {
                    if (a0 == 0x60c7ec1b) {
                        ((Sext::transition_time *)a1)->Fix(a2);
                        return;
                    } else {
                        if (a0 >= 0x60c7ec1b) {
                            if (a0 == 0x6a05c10f) {
                                ((Sext::StopSoundByName *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0x6a05c10f) {
                                    if (a0 == 0x77eaf4d9) {
                                        ((Sext::SwarmMean *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x77eaf4d9) {
                                            if (a0 == 0x798e1fdb) {
                                                ((Sext::zScaleformAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x798e1fdb) {
                                                    if (a0 == 0x79f24428) {
                                                        ((Sext::Use_Property_Swipe *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0x7891f972) {
                                                        ((Sext::zUIFlashOnScreenTextAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x7891f972) {
                                                            return;
                                                        }
                                                        if (a0 == 0x783273b8) {
                                                            ((Sext::Puppet *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x6ed07ad5) {
                                                ((Sext::Rumble *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x6ed07ad5) {
                                                    if (a0 == 0x763f072f) {
                                                        ((Sext::zPOWGroupAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x763f072f) {
                                                            return;
                                                        }
                                                        if (a0 == 0x6ee5b686) {
                                                            ((Sext::Climbable_Rope *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x6b2e7be8) {
                                                        ((Sext::UI_Group *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x6b2e7be8) {
                                                            return;
                                                        }
                                                        if (a0 == 0x6ac030c8) {
                                                            ((Sext::CurveCamera *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0x6702f4cc) {
                                        ((Sext::zMissionBeaconAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x6702f4cc) {
                                            if (a0 == 0x6904060c) {
                                                ((Sext::Function_Generator *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x6904060c) {
                                                    if (a0 == 0x69dceb73) {
                                                        ((Sext::AnimList *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0x683317ab) {
                                                        ((Sext::xMovePointAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x683317ab) {
                                                            return;
                                                        }
                                                        if (a0 == 0x67f2e8ce) {
                                                            ((Sext::Camera_Tweak *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x65017d24) {
                                                ((Sext::Analog_Deflection *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x65017d24) {
                                                    if (a0 == 0x65fce896) {
                                                        ((Sext::Use_Property_Repel *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x65fce896) {
                                                            return;
                                                        }
                                                        if (a0 == 0x65393854) {
                                                            ((Sext::LoadingScreen *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x6420fee3) {
                                                        ((Sext::MGD_Link *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x6420fee3) {
                                                            return;
                                                        }
                                                        if (a0 == 0x6188b5f2) {
                                                            ((Sext::AnimationSet *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (a0 == 0x50b5e94c) {
                                ((Sext::HUD_Compass_Object *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0x50b5e94c) {
                                    if (a0 == 0x5d230b13) {
                                        ((Sext::Conversation *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x5d230b13) {
                                            if (a0 == 0x6037c81f) {
                                                ((Sext::SurfaceGamePlay *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x6037c81f) {
                                                    if (a0 == 0x60b1e628) {
                                                        ((Sext::zBreakawayPlatformAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0x5e1f54a8) {
                                                        ((Sext::ScreenFade *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x5e1f54a8) {
                                                            return;
                                                        }
                                                        if (a0 == 0x5d382afb) {
                                                            ((Sext::RenderedPhysicsModelAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x57325f65) {
                                                ((Sext::zSoundsNamedAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x57325f65) {
                                                    if (a0 == 0x5d16d8b2) {
                                                        ((Sext::BoulderGenerator *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x5d16d8b2) {
                                                            return;
                                                        }
                                                        if (a0 == 0x5baf00cb) {
                                                            ((Sext::AnimViewer *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x53def75a) {
                                                        ((Sext::CarlLedgeHoist *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x53def75a) {
                                                            return;
                                                        }
                                                        if (a0 == 0x52fe9ced) {
                                                            ((Sext::xCamAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0x44d7e8ab) {
                                        ((Sext::zPOWObjectAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x44d7e8ab) {
                                            if (a0 == 0x46f1a08c) {
                                                ((Sext::UI_Text *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x46f1a08c) {
                                                    if (a0 == 0x4f3aa86a) {
                                                        ((Sext::SoundNamed *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x4f3aa86a) {
                                                            return;
                                                        }
                                                        if (a0 == 0x4940e3da) {
                                                            ((Sext::UI_User_String *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x45d19552) {
                                                        ((Sext::zScenePackageAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x45d19552) {
                                                            return;
                                                        }
                                                        if (a0 == 0x44fbb98a) {
                                                            ((Sext::EventActionInvokeASFunc *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x3f67b37a) {
                                                ((Sext::zLeverAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x3f67b37a) {
                                                    if (a0 == 0x40e1f917) {
                                                        ((Sext::zDispatcherAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x40e1f917) {
                                                            return;
                                                        }
                                                        if (a0 == 0x3fecfdea) {
                                                            ((Sext::LightAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x3f62fdd1) {
                                                        ((Sext::Ledge *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x3f62fdd1) {
                                                            return;
                                                        }
                                                        if (a0 == 0x3ee41423) {
                                                            ((Sext::zTortureChamberAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (a0 == 0x172d9652) {
                        ((Sext::FXScriptSpawnPtAsset *)a1)->Fix(a2);
                        return;
                    } else {
                        if (a0 >= 0x172d9652) {
                            if (a0 == 0x264d04d1) {
                                ((Sext::text_box *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0x264d04d1) {
                                    if (a0 == 0x2de7ab98) {
                                        ((Sext::zCheckpointAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x2de7ab98) {
                                            if (a0 == 0x376a6c63) {
                                                ((Sext::Light_Effect_Flicker *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x376a6c63) {
                                                    if (a0 == 0x394a1682) {
                                                        ((Sext::ShrapnelAssetDef *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0x318cfc54) {
                                                        ((Sext::Rumble_Box_Emitter *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x318cfc54) {
                                                            return;
                                                        }
                                                        if (a0 == 0x2f0b4ff7) {
                                                            ((Sext::Script *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x2bba047b) {
                                                ((Sext::Launch *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x2bba047b) {
                                                    if (a0 == 0x2d44416b) {
                                                        ((Sext::ProjectileSpawner *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x2d44416b) {
                                                            return;
                                                        }
                                                        if (a0 == 0x2ca149a3) {
                                                            ((Sext::NPCAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x2885b1bf) {
                                                        ((Sext::Pole_Swing *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x2885b1bf) {
                                                            return;
                                                        }
                                                        if (a0 == 0x282d8aec) {
                                                            ((Sext::Catapult *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0x225c7788) {
                                        ((Sext::ExplosiveObject *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x225c7788) {
                                            if (a0 == 0x2570fef5) {
                                                ((Sext::Option *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x2570fef5) {
                                                    if (a0 == 0x263feae2) {
                                                        ((Sext::NPCGroupSpaceInvaders *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x263feae2) {
                                                            return;
                                                        }
                                                        if (a0 == 0x257b0585) {
                                                            ((Sext::LedgeGrab *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x24933641) {
                                                        ((Sext::zDebrisPileAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x24933641) {
                                                            return;
                                                        }
                                                        if (a0 == 0x238a37f6) {
                                                            ((Sext::Cooking_Station_Node *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x1d3fc556) {
                                                ((Sext::Mowbot *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x1d3fc556) {
                                                    if (a0 == 0x21dcfdc7) {
                                                        ((Sext::object_generator *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x21dcfdc7) {
                                                            return;
                                                        }
                                                        if (a0 == 0x2196c135) {
                                                            ((Sext::Pointer *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x1d121a95) {
                                                        ((Sext::Generic_Use_Property *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x1d121a95) {
                                                            return;
                                                        }
                                                        if (a0 == 0x1b42f42f) {
                                                            ((Sext::zTunnelCurveAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (a0 == 0x999f2c7) {
                                ((Sext::zGustAsset *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0x999f2c7) {
                                    if (a0 == 0x122be3e3) {
                                        ((Sext::Reference *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x122be3e3) {
                                            if (a0 == 0x16872a07) {
                                                ((Sext::CarryableType *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x16872a07) {
                                                    if (a0 == 0x171d76f9) {
                                                        ((Sext::EventArrayElement *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0x124ef085) {
                                                        ((Sext::zSoundFXAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x124ef085) {
                                                            return;
                                                        }
                                                        if (a0 == 0x122dfb5d) {
                                                            ((Sext::xEntBoulderAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x10dd74d8) {
                                                ((Sext::LensFlare *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x10dd74d8) {
                                                    if (a0 == 0x119a5c9a) {
                                                        ((Sext::zEventSpyAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x119a5c9a) {
                                                            return;
                                                        }
                                                        if (a0 == 0x115732bf) {
                                                            ((Sext::RubbleGenerator *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xf25d318) {
                                                        ((Sext::xPortalAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xf25d318) {
                                                            return;
                                                        }
                                                        if (a0 == 0xacb8736) {
                                                            ((Sext::zContextObjectPipeAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0x3e3f7c3) {
                                        ((Sext::zDirectionAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x3e3f7c3) {
                                            if (a0 == 0x79701e5) {
                                                ((Sext::zTaskAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x79701e5) {
                                                    if (a0 == 0x98e112c) {
                                                        ((Sext::CharacterAssets *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x98e112c) {
                                                            return;
                                                        }
                                                        if (a0 == 0x8ea34f3) {
                                                            ((Sext::Beam *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x6cb20be) {
                                                        ((Sext::zCinematicAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x6cb20be) {
                                                            return;
                                                        }
                                                        if (a0 == 0x5197890) {
                                                            ((Sext::InvokeMultiplayerASFunc *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x15729a4) {
                                                ((Sext::SetASVariable *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x15729a4) {
                                                    if (a0 == 0x2150f00) {
                                                        ((Sext::EventActionInvokeMultiplayerASFunc *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x2150f00) {
                                                            return;
                                                        }
                                                        if (a0 == 0x1a49323) {
                                                            ((Sext::Twiddler *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x2bc1e2) {
                                                        ((Sext::NPCGroupCircle *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x2bc1e2) {
                                                            return;
                                                        }
                                                        if (a0 == 0x123db4) {
                                                            ((Sext::Eve *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        } else {
            if (a0 == 0xb9fea570) {
                ((Sext::Scene *)a1)->Fix(a2);
                return;
            } else {
                if (a0 >= 0xb9fea570) {
                    if (a0 == 0xd836da19) {
                        ((Sext::xEntPlayerAsset *)a1)->Fix(a2);
                        return;
                    } else {
                        if (a0 >= 0xd836da19) {
                            if (a0 == 0xe95f47b3) {
                                ((Sext::xGroupAsset *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0xe95f47b3) {
                                    if (a0 == 0xf168e720) {
                                        ((Sext::OneLinerAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0xf168e720) {
                                            if (a0 == 0xfed791ad) {
                                                ((Sext::Springboard *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xfed791ad) {
                                                    if (a0 == 0x11731b) {
                                                        ((Sext::BSP *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0xfac61192) {
                                                        ((Sext::UIDModelReference *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xfac61192) {
                                                            return;
                                                        }
                                                        if (a0 == 0xf3bb3ae2) {
                                                            ((Sext::NPCGroupAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0xeced907c) {
                                                ((Sext::Button_Masher_Widget *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xeced907c) {
                                                    if (a0 == 0xef88f292) {
                                                        ((Sext::SwitchLever *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xef88f292) {
                                                            return;
                                                        }
                                                        if (a0 == 0xedfe94b4) {
                                                            ((Sext::Tightrope *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xeafd114e) {
                                                        ((Sext::Lens_Flare_Element *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xeafd114e) {
                                                            return;
                                                        }
                                                        if (a0 == 0xea9365bb) {
                                                            ((Sext::zPolygonalVolumeAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0xe0ab669f) {
                                        ((Sext::NPCPerceptionAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0xe0ab669f) {
                                            if (a0 == 0xe3bc202a) {
                                                ((Sext::Locator *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xe3bc202a) {
                                                    if (a0 == 0xe43cfc1c) {
                                                        ((Sext::Steward *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0xe2614389) {
                                                        ((Sext::xEntAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xe2614389) {
                                                            return;
                                                        }
                                                        if (a0 == 0xe1fa467c) {
                                                            ((Sext::Analog_Direction *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0xdb3e2d73) {
                                                ((Sext::zSaveLoadAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xdb3e2d73) {
                                                    if (a0 == 0xdc750b31) {
                                                        ((Sext::PlaySoundByName *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xdc750b31) {
                                                            return;
                                                        }
                                                        if (a0 == 0xdbe80cb5) {
                                                            ((Sext::Carryable_Object *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xda162f5f) {
                                                        ((Sext::DetectorHuman *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xda162f5f) {
                                                            return;
                                                        }
                                                        if (a0 == 0xd8aeccb1) {
                                                            ((Sext::AxiomHuman *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (a0 == 0xc85b193a) {
                                ((Sext::InvokeASFunc *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0xc85b193a) {
                                    if (a0 == 0xd416ef66) {
                                        ((Sext::UI_Model *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0xd416ef66) {
                                            if (a0 == 0xd5a8292b) {
                                                ((Sext::PushPull *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xd5a8292b) {
                                                    if (a0 == 0xd6fad258) {
                                                        ((Sext::ExplosiveProperties *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0xd43d412d) {
                                                        ((Sext::EventActionTextboxSetString *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xd43d412d) {
                                                            return;
                                                        }
                                                        if (a0 == 0xd41d581d) {
                                                            ((Sext::NPCGroupCentipede *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0xcc5c411d) {
                                                ((Sext::xTimerAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xcc5c411d) {
                                                    if (a0 == 0xd3bb2158) {
                                                        ((Sext::HUD_Compass_System *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xd3bb2158) {
                                                            return;
                                                        }
                                                        if (a0 == 0xccf2b67e) {
                                                            ((Sext::Light_Effect_Strobe *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xcb998cf7) {
                                                        ((Sext::Use_Property_Attract *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xcb998cf7) {
                                                            return;
                                                        }
                                                        if (a0 == 0xc96e4d8a) {
                                                            ((Sext::SoundSourcesPhysics *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0xc333072e) {
                                        ((Sext::zFloatingCollectibleAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0xc333072e) {
                                            if (a0 == 0xc6265267) {
                                                ((Sext::RussellDanglePoint *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xc6265267) {
                                                    if (a0 == 0xc807ad51) {
                                                        ((Sext::zMG2PCamAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xc807ad51) {
                                                            return;
                                                        }
                                                        if (a0 == 0xc72962fc) {
                                                            ((Sext::xCounterAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xc52edd1b) {
                                                        ((Sext::UI_Controller *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xc52edd1b) {
                                                            return;
                                                        }
                                                        if (a0 == 0xc4163794) {
                                                            ((Sext::zMissionAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0xbd93e39a) {
                                                ((Sext::zCondAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xbd93e39a) {
                                                    if (a0 == 0xc186c70a) {
                                                        ((Sext::Pushable_Object *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xc186c70a) {
                                                            return;
                                                        }
                                                        if (a0 == 0xc07e1d61) {
                                                            ((Sext::JSP_Extra_Data *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xbd4252f0) {
                                                        ((Sext::zBugSpawnerAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xbd4252f0) {
                                                            return;
                                                        }
                                                        if (a0 == 0xbd1100ec) {
                                                            ((Sext::binary_poi *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (a0 == 0x9ce1ef64) {
                        ((Sext::camera_param_asset *)a1)->Fix(a2);
                        return;
                    } else {
                        if (a0 >= 0x9ce1ef64) {
                            if (a0 == 0xa843e279) {
                                ((Sext::PlayerAnimSeq *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0xa843e279) {
                                    if (a0 == 0xaf4d6221) {
                                        ((Sext::xSimpleObjAsset *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0xaf4d6221) {
                                            if (a0 == 0xb3513f04) {
                                                ((Sext::Lens_Flare_Params *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xb3513f04) {
                                                    if (a0 == 0xb899a9ff) {
                                                        ((Sext::GradientCurve *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0xb2f50535) {
                                                        ((Sext::Decal *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xb2f50535) {
                                                            return;
                                                        }
                                                        if (a0 == 0xb024c2b2) {
                                                            ((Sext::particle_generator *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0xad8343cd) {
                                                ((Sext::AnimPackage *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xad8343cd) {
                                                    if (a0 == 0xadd8885c) {
                                                        ((Sext::LoadingScreenElement *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xadd8885c) {
                                                            return;
                                                        }
                                                        if (a0 == 0xadd5ad31) {
                                                            ((Sext::TriggerOGBase *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xaab39c14) {
                                                        ((Sext::DestructibleAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xaab39c14) {
                                                            return;
                                                        }
                                                        if (a0 == 0xa883d6f4) {
                                                            ((Sext::zTriggerAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0xa10b7204) {
                                        ((Sext::RibbonEmitter *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0xa10b7204) {
                                            if (a0 == 0xa39020d3) {
                                                ((Sext::Curve *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0xa39020d3) {
                                                    if (a0 == 0xa5d45c8f) {
                                                        ((Sext::Use_Property_Glide *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xa5d45c8f) {
                                                            return;
                                                        }
                                                        if (a0 == 0xa5d4035b) {
                                                            ((Sext::Pour_Widget *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0xa38a1eb6) {
                                                        ((Sext::zContextObjectPointJumpAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0xa38a1eb6) {
                                                            return;
                                                        }
                                                        if (a0 == 0xa20d2316) {
                                                            ((Sext::PhysicsDataStruct *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x9d5f550f) {
                                                ((Sext::xPlatformAsset *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x9d5f550f) {
                                                    if (a0 == 0x9f142cc3) {
                                                        ((Sext::Use_Property_Roll *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x9f142cc3) {
                                                            return;
                                                        }
                                                        if (a0 == 0x9dbb8e60) {
                                                            ((Sext::Use_Property_Hide *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x9cfc6e83) {
                                                        ((Sext::FXScriptAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x9cfc6e83) {
                                                            return;
                                                        }
                                                        if (a0 == 0x9cef538c) {
                                                            ((Sext::Use_Property_Bomb *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (a0 == 0x91c941a6) {
                                ((Sext::Rumble_Spherical_Emitter *)a1)->Fix(a2);
                                return;
                            } else {
                                if (a0 >= 0x91c941a6) {
                                    if (a0 == 0x9780c6d1) {
                                        ((Sext::ParticleSink *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x9780c6d1) {
                                            if (a0 == 0x9c097109) {
                                                ((Sext::Lens_Flare_Source *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x9c097109) {
                                                    if (a0 == 0x9c14ffec) {
                                                        ((Sext::zBeaconAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        return;
                                                    }
                                                } else {
                                                    if (a0 == 0x9ac7677a) {
                                                        ((Sext::BugCollection *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x9ac7677a) {
                                                            return;
                                                        }
                                                        if (a0 == 0x9ab29af2) {
                                                            ((Sext::Ribbon *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x950ffe9c) {
                                                ((Sext::FMVReference *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x950ffe9c) {
                                                    if (a0 == 0x9761a7dd) {
                                                        ((Sext::TextboxSetString *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x9761a7dd) {
                                                            return;
                                                        }
                                                        if (a0 == 0x95b46192) {
                                                            ((Sext::StringReference *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x94bf0a61) {
                                                        ((Sext::TriggerPhantomAsset *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x94bf0a61) {
                                                            return;
                                                        }
                                                        if (a0 == 0x9211ab9e) {
                                                            ((Sext::Flythrough *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    if (a0 == 0x8a8e1b6c) {
                                        ((Sext::RaftingBeads *)a1)->Fix(a2);
                                        return;
                                    } else {
                                        if (a0 >= 0x8a8e1b6c) {
                                            if (a0 == 0x8d9ab2d0) {
                                                ((Sext::UI_Image *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x8d9ab2d0) {
                                                    if (a0 == 0x912247e4) {
                                                        ((Sext::UI_Box *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x912247e4) {
                                                            return;
                                                        }
                                                        if (a0 == 0x906b1ce5) {
                                                            ((Sext::RuntimeEntityAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x8d0742e5) {
                                                        ((Sext::DecalEmitter *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x8d0742e5) {
                                                            return;
                                                        }
                                                        if (a0 == 0x8c0df1d1) {
                                                            ((Sext::Player_Location_Platform_Connector *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            if (a0 == 0x87fee37a) {
                                                ((Sext::Charger *)a1)->Fix(a2);
                                                return;
                                            } else {
                                                if (a0 >= 0x87fee37a) {
                                                    if (a0 == 0x89e268dd) {
                                                        ((Sext::UI_Motion *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x89e268dd) {
                                                            return;
                                                        }
                                                        if (a0 == 0x8888f48b) {
                                                            ((Sext::ProjectileAsset *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                } else {
                                                    if (a0 == 0x83d39abe) {
                                                        ((Sext::SoundBankSource *)a1)->Fix(a2);
                                                        return;
                                                    } else {
                                                        if (a0 >= 0x83d39abe) {
                                                            return;
                                                        }
                                                        if (a0 == 0x835868e2) {
                                                            ((Sext::TrapProjectile *)a1)->Fix(a2);
                                                            return;
                                                        } else {
                                                            return;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
#endif

// 0x801E05D0, size 0x4, line 35
void World::xOGEntity::UpdateRender() {
}

// 0x801E05E0, size 0x84, line 41
World::xOGEntity *World::xOGEntity::RegisterContext(World::xOGEntityContext *context, xBase *inBase, unsigned long long aid) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    int t2 = *(int *)((char *)t1->FindGoodie(aid, true) + 0x28);
    ((VObj_4_6_08E7 *)t2)->f6(context);
    *(int *)((char *)inBase + 0x10) = t2;
    return (World::xOGEntity *)t2;
}

// 0x801E0670, size 0x64, line 59
World::xOGEntity *World::xOGEntity::UnregisterContext(unsigned long long aid) {
    Overseer::ScadMgr *t1 = Overseer::GetScadManager();
    int t2 = *(int *)((char *)t1->FindGoodie(aid, true) + 0x28);
    ((VObj_4_7_663C *)t2)->f7();
    return (World::xOGEntity *)t2;
}
