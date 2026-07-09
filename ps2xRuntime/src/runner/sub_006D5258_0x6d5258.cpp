#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_006D5258
// Address: 0x6d5258 - 0x6d5600
void sub_006D5258_0x6d5258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D5258_0x6d5258");
#endif

    switch (ctx->pc) {
        case 0x6d529cu: goto label_6d529c;
        case 0x6d52a8u: goto label_6d52a8;
        case 0x6d52b0u: goto label_6d52b0;
        case 0x6d52bcu: goto label_6d52bc;
        case 0x6d52c8u: goto label_6d52c8;
        case 0x6d52d0u: goto label_6d52d0;
        case 0x6d52dcu: goto label_6d52dc;
        case 0x6d52e8u: goto label_6d52e8;
        case 0x6d52f0u: goto label_6d52f0;
        case 0x6d5304u: goto label_6d5304;
        case 0x6d5310u: goto label_6d5310;
        case 0x6d5318u: goto label_6d5318;
        case 0x6d532cu: goto label_6d532c;
        case 0x6d5338u: goto label_6d5338;
        case 0x6d5340u: goto label_6d5340;
        case 0x6d5354u: goto label_6d5354;
        case 0x6d535cu: goto label_6d535c;
        case 0x6d536cu: goto label_6d536c;
        case 0x6d5378u: goto label_6d5378;
        case 0x6d5380u: goto label_6d5380;
        case 0x6d5394u: goto label_6d5394;
        case 0x6d53a0u: goto label_6d53a0;
        case 0x6d53a8u: goto label_6d53a8;
        case 0x6d53bcu: goto label_6d53bc;
        case 0x6d53e0u: goto label_6d53e0;
        case 0x6d5414u: goto label_6d5414;
        case 0x6d5450u: goto label_6d5450;
        case 0x6d5470u: goto label_6d5470;
        case 0x6d547cu: goto label_6d547c;
        case 0x6d5484u: goto label_6d5484;
        case 0x6d5498u: goto label_6d5498;
        case 0x6d54a4u: goto label_6d54a4;
        case 0x6d54acu: goto label_6d54ac;
        case 0x6d54c0u: goto label_6d54c0;
        case 0x6d54c8u: goto label_6d54c8;
        case 0x6d54d8u: goto label_6d54d8;
        case 0x6d54e4u: goto label_6d54e4;
        case 0x6d54ecu: goto label_6d54ec;
        case 0x6d5504u: goto label_6d5504;
        case 0x6d5518u: goto label_6d5518;
        case 0x6d5528u: goto label_6d5528;
        case 0x6d5530u: goto label_6d5530;
        case 0x6d5538u: goto label_6d5538;
        case 0x6d5540u: goto label_6d5540;
        case 0x6d5564u: goto label_6d5564;
        case 0x6d5570u: goto label_6d5570;
        case 0x6d5578u: goto label_6d5578;
        case 0x6d558cu: goto label_6d558c;
        case 0x6d55a0u: goto label_6d55a0;
        case 0x6d55b0u: goto label_6d55b0;
        case 0x6d55c4u: goto label_6d55c4;
        default: break;
    }

    ctx->pc = 0x6d5258u;

    // 0x6d5258: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x6d5258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x6d525c: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x6d525cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x6d5260: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x6d5260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x6d5264: 0x3c100093  lui         $s0, 0x93
    ctx->pc = 0x6d5264u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)147 << 16));
    // 0x6d5268: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x6d5268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x6d526c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x6d526cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5270: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x6d5270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x6d5274: 0x261049f8  addiu       $s0, $s0, 0x49F8
    ctx->pc = 0x6d5274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 18936));
    // 0x6d5278: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x6d5278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x6d527c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x6d527cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x6d5280: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x6d5280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x6d5284: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x6d5284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x6d5288: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x6d5288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x6d528c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6d528cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6d5290: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x6d5290u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x6d5294: 0xc1b55c2  jal         func_6D5708
    ctx->pc = 0x6D5294u;
    SET_GPR_U32(ctx, 31, 0x6D529Cu);
    ctx->pc = 0x6D5298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5294u;
    // 0x6d5298: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D5708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5708u, 0x6D5294u, 0x6D529Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D529Cu;
label_6d529c:
    // 0x6d529c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x6d529cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6d52a0: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D52A0u;
    SET_GPR_U32(ctx, 31, 0x6D52A8u);
    ctx->pc = 0x6D52A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52A0u;
    // 0x6d52a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D52A0u, 0x6D52A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52A8u;
label_6d52a8:
    // 0x6d52a8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D52A8u;
    SET_GPR_U32(ctx, 31, 0x6D52B0u);
    ctx->pc = 0x6D52ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52A8u;
    // 0x6d52ac: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D52A8u, 0x6D52B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52B0u;
label_6d52b0:
    // 0x6d52b0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6d52b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6d52b4: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x6D52B4u;
    SET_GPR_U32(ctx, 31, 0x6D52BCu);
    ctx->pc = 0x6D52B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52B4u;
    // 0x6d52b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x6D52B4u, 0x6D52BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52BCu;
label_6d52bc:
    // 0x6d52bc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x6d52bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6d52c0: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D52C0u;
    SET_GPR_U32(ctx, 31, 0x6D52C8u);
    ctx->pc = 0x6D52C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52C0u;
    // 0x6d52c4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D52C0u, 0x6D52C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52C8u;
label_6d52c8:
    // 0x6d52c8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D52C8u;
    SET_GPR_U32(ctx, 31, 0x6D52D0u);
    ctx->pc = 0x6D52CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52C8u;
    // 0x6d52cc: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D52C8u, 0x6D52D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52D0u;
label_6d52d0:
    // 0x6d52d0: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x6d52d0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d52d4: 0xc19361c  jal         func_64D870
    ctx->pc = 0x6D52D4u;
    SET_GPR_U32(ctx, 31, 0x6D52DCu);
    ctx->pc = 0x6D52D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52D4u;
    // 0x6d52d8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x6D52D4u, 0x6D52DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52DCu;
label_6d52dc:
    // 0x6d52dc: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x6d52dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x6d52e0: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D52E0u;
    SET_GPR_U32(ctx, 31, 0x6D52E8u);
    ctx->pc = 0x6D52E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52E0u;
    // 0x6d52e4: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D52E0u, 0x6D52E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52E8u;
label_6d52e8:
    // 0x6d52e8: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D52E8u;
    SET_GPR_U32(ctx, 31, 0x6D52F0u);
    ctx->pc = 0x6D52ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52E8u;
    // 0x6d52ec: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D52E8u, 0x6D52F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D52F0u;
label_6d52f0:
    // 0x6d52f0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6d52f0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d52f4: 0x3c045254  lui         $a0, 0x5254
    ctx->pc = 0x6d52f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21076 << 16));
    // 0x6d52f8: 0x34845147  ori         $a0, $a0, 0x5147
    ctx->pc = 0x6d52f8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    // 0x6d52fc: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D52FCu;
    SET_GPR_U32(ctx, 31, 0x6D5304u);
    ctx->pc = 0x6D5300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D52FCu;
    // 0x6d5300: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D52FCu, 0x6D5304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5304u;
label_6d5304:
    // 0x6d5304: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x6d5304u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x6d5308: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5308u;
    SET_GPR_U32(ctx, 31, 0x6D5310u);
    ctx->pc = 0x6D530Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5308u;
    // 0x6d530c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5308u, 0x6D5310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5310u;
label_6d5310:
    // 0x6d5310: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5310u;
    SET_GPR_U32(ctx, 31, 0x6D5318u);
    ctx->pc = 0x6D5314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5310u;
    // 0x6d5314: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5310u, 0x6D5318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5318u;
label_6d5318:
    // 0x6d5318: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6d5318u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d531c: 0x3c04454c  lui         $a0, 0x454C
    ctx->pc = 0x6d531cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17740 << 16));
    // 0x6d5320: 0x34845147  ori         $a0, $a0, 0x5147
    ctx->pc = 0x6d5320u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20807);
    // 0x6d5324: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D5324u;
    SET_GPR_U32(ctx, 31, 0x6D532Cu);
    ctx->pc = 0x6D5328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5324u;
    // 0x6d5328: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D5324u, 0x6D532Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D532Cu;
label_6d532c:
    // 0x6d532c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x6d532cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6d5330: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5330u;
    SET_GPR_U32(ctx, 31, 0x6D5338u);
    ctx->pc = 0x6D5334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5330u;
    // 0x6d5334: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5330u, 0x6D5338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5338u;
label_6d5338:
    // 0x6d5338: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5338u;
    SET_GPR_U32(ctx, 31, 0x6D5340u);
    ctx->pc = 0x6D533Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5338u;
    // 0x6d533c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5338u, 0x6D5340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5340u;
label_6d5340:
    // 0x6d5340: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6d5340u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5344: 0x3c044d49  lui         $a0, 0x4D49
    ctx->pc = 0x6d5344u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19785 << 16));
    // 0x6d5348: 0x34845447  ori         $a0, $a0, 0x5447
    ctx->pc = 0x6d5348u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21575);
    // 0x6d534c: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D534Cu;
    SET_GPR_U32(ctx, 31, 0x6D5354u);
    ctx->pc = 0x6D5350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D534Cu;
    // 0x6d5350: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D534Cu, 0x6D5354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5354u;
label_6d5354:
    // 0x6d5354: 0xc1b56a0  jal         func_6D5A80
    ctx->pc = 0x6D5354u;
    SET_GPR_U32(ctx, 31, 0x6D535Cu);
    ctx->pc = 0x6D5A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D5A80u, 0x6D5354u, 0x6D535Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D535Cu;
label_6d535c:
    // 0x6d535c: 0x3c045243  lui         $a0, 0x5243
    ctx->pc = 0x6d535cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21059 << 16));
    // 0x6d5360: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6d5360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5364: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D5364u;
    SET_GPR_U32(ctx, 31, 0x6D536Cu);
    ctx->pc = 0x6D5368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5364u;
    // 0x6d5368: 0x34844647  ori         $a0, $a0, 0x4647 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17991);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D5364u, 0x6D536Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D536Cu;
label_6d536c:
    // 0x6d536c: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x6d536cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x6d5370: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5370u;
    SET_GPR_U32(ctx, 31, 0x6D5378u);
    ctx->pc = 0x6D5374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5370u;
    // 0x6d5374: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5370u, 0x6D5378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5378u;
label_6d5378:
    // 0x6d5378: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D5378u;
    SET_GPR_U32(ctx, 31, 0x6D5380u);
    ctx->pc = 0x6D537Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5378u;
    // 0x6d537c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D5378u, 0x6D5380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5380u;
label_6d5380:
    // 0x6d5380: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6d5380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5384: 0x3c044754  lui         $a0, 0x4754
    ctx->pc = 0x6d5384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
    // 0x6d5388: 0x34845047  ori         $a0, $a0, 0x5047
    ctx->pc = 0x6d5388u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20551);
    // 0x6d538c: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D538Cu;
    SET_GPR_U32(ctx, 31, 0x6D5394u);
    ctx->pc = 0x6D5390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D538Cu;
    // 0x6d5390: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D538Cu, 0x6D5394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5394u;
label_6d5394:
    // 0x6d5394: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x6d5394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x6d5398: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5398u;
    SET_GPR_U32(ctx, 31, 0x6D53A0u);
    ctx->pc = 0x6D539Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5398u;
    // 0x6d539c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5398u, 0x6D53A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D53A0u;
label_6d53a0:
    // 0x6d53a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D53A0u;
    SET_GPR_U32(ctx, 31, 0x6D53A8u);
    ctx->pc = 0x6D53A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D53A0u;
    // 0x6d53a4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D53A0u, 0x6D53A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D53A8u;
label_6d53a8:
    // 0x6d53a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6d53a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d53ac: 0x3c04574f  lui         $a0, 0x574F
    ctx->pc = 0x6d53acu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22351 << 16));
    // 0x6d53b0: 0x34844447  ori         $a0, $a0, 0x4447
    ctx->pc = 0x6d53b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17479);
    // 0x6d53b4: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D53B4u;
    SET_GPR_U32(ctx, 31, 0x6D53BCu);
    ctx->pc = 0x6D53B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D53B4u;
    // 0x6d53b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D53B4u, 0x6D53BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D53BCu;
label_6d53bc:
    // 0x6d53bc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6d53bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d53c0: 0x56230005  bnel        $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D53C0u;
    {
        const bool branch_taken_0x6d53c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        if (branch_taken_0x6d53c0) {
            ctx->pc = 0x6D53C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6D53C0u;
            // 0x6d53c4: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6D53D8u;
            goto label_6d53d8;
        }
    }
    ctx->pc = 0x6D53C8u;
    // 0x6d53c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6d53c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6d53cc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x6d53ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x6d53d0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6D53D0u;
    {
        const bool branch_taken_0x6d53d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D53D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D53D0u;
        // 0x6d53d4: 0x3c044754  lui         $a0, 0x4754 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d53d0) {
            ctx->pc = 0x6D5404u;
            goto label_6d5404;
        }
    }
    ctx->pc = 0x6D53D8u;
label_6d53d8:
    // 0x6d53d8: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D53D8u;
    SET_GPR_U32(ctx, 31, 0x6D53E0u);
    ctx->pc = 0x6D53DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D53D8u;
    // 0x6d53dc: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D53D8u, 0x6D53E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D53E0u;
label_6d53e0:
    // 0x6d53e0: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x6d53e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x6d53e4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x6d53e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x6d53e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6d53e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6d53ec: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x6d53ecu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x6d53f0: 0x4601a832  c.eq.s      $f21, $f1
    ctx->pc = 0x6d53f0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6d53f4: 0x0  nop
    ctx->pc = 0x6d53f4u;
    // NOP
    // 0x6d53f8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x6D53F8u;
    {
        const bool branch_taken_0x6d53f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6D53FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D53F8u;
        // 0x6d53fc: 0x3c044754  lui         $a0, 0x4754 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18260 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d53f8) {
            ctx->pc = 0x6D5404u;
            goto label_6d5404;
        }
    }
    ctx->pc = 0x6D5400u;
    // 0x6d5400: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x6d5400u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_6d5404:
    // 0x6d5404: 0x0  nop
    ctx->pc = 0x6d5404u;
    // NOP
    // 0x6d5408: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x6d5408u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x6d540c: 0xc1936ac  jal         func_64DAB0
    ctx->pc = 0x6D540Cu;
    SET_GPR_U32(ctx, 31, 0x6D5414u);
    ctx->pc = 0x6D5410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D540Cu;
    // 0x6d5410: 0x34845947  ori         $a0, $a0, 0x5947 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22855);
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x6D540Cu, 0x6D5414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5414u;
label_6d5414:
    // 0x6d5414: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D5414u;
    {
        const bool branch_taken_0x6d5414 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D5418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5414u;
        // 0x6d5418: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5414) {
            ctx->pc = 0x6D542Cu;
            goto label_6d542c;
        }
    }
    ctx->pc = 0x6D541Cu;
    // 0x6d541c: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x6d541cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x6d5420: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6d5420u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6d5424: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6D5424u;
    {
        const bool branch_taken_0x6d5424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5424u;
        // 0x6d5428: 0x3c045243  lui         $a0, 0x5243 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21059 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5424) {
            ctx->pc = 0x6D5460u;
            goto label_6d5460;
        }
    }
    ctx->pc = 0x6D542Cu;
label_6d542c:
    // 0x6d542c: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6D542Cu;
    {
        const bool branch_taken_0x6d542c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D5430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D542Cu;
        // 0x6d5430: 0x264249f8  addiu       $v0, $s2, 0x49F8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 18936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d542c) {
            ctx->pc = 0x6D5444u;
            goto label_6d5444;
        }
    }
    ctx->pc = 0x6D5434u;
    // 0x6d5434: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x6d5434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x6d5438: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6d5438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6d543c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6D543Cu;
    {
        const bool branch_taken_0x6d543c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D543Cu;
        // 0x6d5440: 0x3c045243  lui         $a0, 0x5243 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21059 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d543c) {
            ctx->pc = 0x6D5460u;
            goto label_6d5460;
        }
    }
    ctx->pc = 0x6D5444u;
label_6d5444:
    // 0x6d5444: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x6d5444u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d5448: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5448u;
    SET_GPR_U32(ctx, 31, 0x6D5450u);
    ctx->pc = 0x6D544Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5448u;
    // 0x6d544c: 0x8c450028  lw          $a1, 0x28($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5448u, 0x6D5450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5450u;
label_6d5450:
    // 0x6d5450: 0x16600002  bnez        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x6D5450u;
    {
        const bool branch_taken_0x6d5450 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6D5454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5450u;
        // 0x6d5454: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5450) {
            ctx->pc = 0x6D545Cu;
            goto label_6d545c;
        }
    }
    ctx->pc = 0x6D5458u;
    // 0x6d5458: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x6d5458u;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_6d545c:
    // 0x6d545c: 0x3c045243  lui         $a0, 0x5243
    ctx->pc = 0x6d545cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21059 << 16));
label_6d5460:
    // 0x6d5460: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6d5460u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6d5464: 0x34845347  ori         $a0, $a0, 0x5347
    ctx->pc = 0x6d5464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21319);
    // 0x6d5468: 0xc1936ac  jal         func_64DAB0
    ctx->pc = 0x6D5468u;
    SET_GPR_U32(ctx, 31, 0x6D5470u);
    ctx->pc = 0x6D546Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5468u;
    // 0x6d546c: 0x265049f8  addiu       $s0, $s2, 0x49F8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 18936));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DAB0u, 0x6D5468u, 0x6D5470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5470u;
label_6d5470:
    // 0x6d5470: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x6d5470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x6d5474: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D5474u;
    SET_GPR_U32(ctx, 31, 0x6D547Cu);
    ctx->pc = 0x6D5478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5474u;
    // 0x6d5478: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D5474u, 0x6D547Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D547Cu;
label_6d547c:
    // 0x6d547c: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D547Cu;
    SET_GPR_U32(ctx, 31, 0x6D5484u);
    ctx->pc = 0x6D5480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D547Cu;
    // 0x6d5480: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D547Cu, 0x6D5484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5484u;
label_6d5484:
    // 0x6d5484: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6d5484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5488: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x6d5488u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
    // 0x6d548c: 0x34844847  ori         $a0, $a0, 0x4847
    ctx->pc = 0x6d548cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18503);
    // 0x6d5490: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D5490u;
    SET_GPR_U32(ctx, 31, 0x6D5498u);
    ctx->pc = 0x6D5494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5490u;
    // 0x6d5494: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D5490u, 0x6D5498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5498u;
label_6d5498:
    // 0x6d5498: 0x8e050030  lw          $a1, 0x30($s0)
    ctx->pc = 0x6d5498u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x6d549c: 0xc1b519c  jal         func_6D4670
    ctx->pc = 0x6D549Cu;
    SET_GPR_U32(ctx, 31, 0x6D54A4u);
    ctx->pc = 0x6D54A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D549Cu;
    // 0x6d54a0: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D4670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D4670u, 0x6D549Cu, 0x6D54A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D54A4u;
label_6d54a4:
    // 0x6d54a4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6D54A4u;
    SET_GPR_U32(ctx, 31, 0x6D54ACu);
    ctx->pc = 0x6D54A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D54A4u;
    // 0x6d54a8: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6D54A4u, 0x6D54ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D54ACu;
label_6d54ac:
    // 0x6d54ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6d54acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d54b0: 0x3c044f54  lui         $a0, 0x4F54
    ctx->pc = 0x6d54b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20308 << 16));
    // 0x6d54b4: 0x34844147  ori         $a0, $a0, 0x4147
    ctx->pc = 0x6d54b4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16711);
    // 0x6d54b8: 0xc19368e  jal         func_64DA38
    ctx->pc = 0x6D54B8u;
    SET_GPR_U32(ctx, 31, 0x6D54C0u);
    ctx->pc = 0x6D54BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D54B8u;
    // 0x6d54bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64DA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64DA38u, 0x6D54B8u, 0x6D54C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D54C0u;
label_6d54c0:
    // 0x6d54c0: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x6D54C0u;
    SET_GPR_U32(ctx, 31, 0x6D54C8u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x6D54C0u, 0x6D54C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D54C8u;
label_6d54c8:
    // 0x6d54c8: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x6D54C8u;
    {
        const bool branch_taken_0x6d54c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D54CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D54C8u;
        // 0x6d54cc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d54c8) {
            ctx->pc = 0x6D55C4u;
            goto label_6d55c4;
        }
    }
    ctx->pc = 0x6D54D0u;
    // 0x6d54d0: 0xc17576c  jal         func_5D5DB0
    ctx->pc = 0x6D54D0u;
    SET_GPR_U32(ctx, 31, 0x6D54D8u);
    ctx->pc = 0x6D54D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D54D0u;
    // 0x6d54d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DB0u, 0x6D54D0u, 0x6D54D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D54D8u;
label_6d54d8:
    // 0x6d54d8: 0x24170004  addiu       $s7, $zero, 0x4
    ctx->pc = 0x6d54d8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d54dc: 0xc175710  jal         func_5D5C40
    ctx->pc = 0x6D54DCu;
    SET_GPR_U32(ctx, 31, 0x6D54E4u);
    ctx->pc = 0x6D54E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D54DCu;
    // 0x6d54e0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5C40u, 0x6D54DCu, 0x6D54E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D54E4u;
label_6d54e4:
    // 0x6d54e4: 0xc175776  jal         func_5D5DD8
    ctx->pc = 0x6D54E4u;
    SET_GPR_U32(ctx, 31, 0x6D54ECu);
    ctx->pc = 0x6D54E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D54E4u;
    // 0x6d54e8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DD8u, 0x6D54E4u, 0x6D54ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D54ECu;
label_6d54ec:
    // 0x6d54ec: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d54ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d54f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6d54f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d54f4: 0x24a5a498  addiu       $a1, $a1, -0x5B68
    ctx->pc = 0x6d54f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943896));
    // 0x6d54f8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6d54f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d54fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6D54FCu;
    SET_GPR_U32(ctx, 31, 0x6D5504u);
    ctx->pc = 0x6D5500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D54FCu;
    // 0x6d5500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6D54FCu, 0x6D5504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5504u;
label_6d5504:
    // 0x6d5504: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6d5504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6d5508: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d5508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d550c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d550cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5510: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x6D5510u;
    SET_GPR_U32(ctx, 31, 0x6D5518u);
    ctx->pc = 0x6D5514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5510u;
    // 0x6d5514: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x6D5510u, 0x6D5518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5518u;
label_6d5518:
    // 0x6d5518: 0x33c5ffff  andi        $a1, $fp, 0xFFFF
    ctx->pc = 0x6d5518u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)65535);
    // 0x6d551c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d551cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d5520: 0xc17841e  jal         func_5E1078
    ctx->pc = 0x6D5520u;
    SET_GPR_U32(ctx, 31, 0x6D5528u);
    ctx->pc = 0x6D5524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5520u;
    // 0x6d5524: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1078u, 0x6D5520u, 0x6D5528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5528u;
label_6d5528:
    // 0x6d5528: 0xc178436  jal         func_5E10D8
    ctx->pc = 0x6D5528u;
    SET_GPR_U32(ctx, 31, 0x6D5530u);
    ctx->pc = 0x5E10D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10D8u, 0x6D5528u, 0x6D5530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5530u;
label_6d5530:
    // 0x6d5530: 0xc1782be  jal         func_5E0AF8
    ctx->pc = 0x6D5530u;
    SET_GPR_U32(ctx, 31, 0x6D5538u);
    ctx->pc = 0x6D5534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5530u;
    // 0x6d5534: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AF8u, 0x6D5530u, 0x6D5538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5538u;
label_6d5538:
    // 0x6d5538: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x6D5538u;
    SET_GPR_U32(ctx, 31, 0x6D5540u);
    ctx->pc = 0x6D553Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5538u;
    // 0x6d553c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x6D5538u, 0x6D5540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5540u;
label_6d5540:
    // 0x6d5540: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x6d5540u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x6d5544: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d5544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6d5548: 0x6ba30007  ldl         $v1, 0x7($sp)
    ctx->pc = 0x6d5548u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6d554c: 0x6fa30000  ldr         $v1, 0x0($sp)
    ctx->pc = 0x6d554cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6d5550: 0xb3a30017  sdl         $v1, 0x17($sp)
    ctx->pc = 0x6d5550u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d5554: 0xb7a30010  sdr         $v1, 0x10($sp)
    ctx->pc = 0x6d5554u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6d5558: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x6d5558u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d555c: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x6D555Cu;
    SET_GPR_U32(ctx, 31, 0x6D5564u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x6D555Cu, 0x6D5564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5564u;
label_6d5564:
    // 0x6d5564: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x6d5564u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6d5568: 0xc1782a8  jal         func_5E0AA0
    ctx->pc = 0x6D5568u;
    SET_GPR_U32(ctx, 31, 0x6D5570u);
    ctx->pc = 0x6D556Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5568u;
    // 0x6d556c: 0x46156300  add.s       $f12, $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AA0u, 0x6D5568u, 0x6D5570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5570u;
label_6d5570:
    // 0x6d5570: 0xc175b0a  jal         func_5D6C28
    ctx->pc = 0x6D5570u;
    SET_GPR_U32(ctx, 31, 0x6D5578u);
    ctx->pc = 0x6D5574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D5570u;
    // 0x6d5574: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C28u, 0x6D5570u, 0x6D5578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D5578u;
label_6d5578:
    // 0x6d5578: 0x2ea20079  sltiu       $v0, $s5, 0x79
    ctx->pc = 0x6d5578u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x6d557c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D557Cu;
    {
        const bool branch_taken_0x6d557c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D557Cu;
        // 0x6d5580: 0x2e820079  sltiu       $v0, $s4, 0x79 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d557c) {
            ctx->pc = 0x6D5590u;
            goto label_6d5590;
        }
    }
    ctx->pc = 0x6D5584u;
    // 0x6d5584: 0xc175e50  jal         func_5D7940
    ctx->pc = 0x6D5584u;
    SET_GPR_U32(ctx, 31, 0x6D558Cu);
    ctx->pc = 0x5D7940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7940u, 0x6D5584u, 0x6D558Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D558Cu;
label_6d558c:
    // 0x6d558c: 0x2e820079  sltiu       $v0, $s4, 0x79
    ctx->pc = 0x6d558cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
label_6d5590:
    // 0x6d5590: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6D5590u;
    {
        const bool branch_taken_0x6d5590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D5594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D5590u;
        // 0x6d5594: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d5590) {
            ctx->pc = 0x6D55C8u;
            goto label_6d55c8;
        }
    }
    ctx->pc = 0x6D5598u;
    // 0x6d5598: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6D5598u;
    SET_GPR_U32(ctx, 31, 0x6D55A0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6D5598u, 0x6D55A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D55A0u;
label_6d55a0:
    // 0x6d55a0: 0x10570006  beq         $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x6D55A0u;
    {
        const bool branch_taken_0x6d55a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x6d55a0) {
            ctx->pc = 0x6D55BCu;
            goto label_6d55bc;
        }
    }
    ctx->pc = 0x6D55A8u;
    // 0x6d55a8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x6D55A8u;
    SET_GPR_U32(ctx, 31, 0x6D55B0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x6D55A8u, 0x6D55B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D55B0u;
label_6d55b0:
    // 0x6d55b0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6d55b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d55b4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D55B4u;
    {
        const bool branch_taken_0x6d55b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6D55B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D55B4u;
        // 0x6d55b8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d55b4) {
            ctx->pc = 0x6D55C8u;
            goto label_6d55c8;
        }
    }
    ctx->pc = 0x6D55BCu;
label_6d55bc:
    // 0x6d55bc: 0xc175e5a  jal         func_5D7968
    ctx->pc = 0x6D55BCu;
    SET_GPR_U32(ctx, 31, 0x6D55C4u);
    ctx->pc = 0x5D7968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7968u, 0x6D55BCu, 0x6D55C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D55C4u;
label_6d55c4:
    // 0x6d55c4: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x6d55c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_6d55c8:
    // 0x6d55c8: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x6d55c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6d55cc: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x6d55ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6d55d0: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x6d55d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6d55d4: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x6d55d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6d55d8: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x6d55d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6d55dc: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x6d55dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6d55e0: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x6d55e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6d55e4: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x6d55e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6d55e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6d55e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6d55ec: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x6d55ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6d55f0: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x6d55f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6d55f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D55F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D55F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D55F4u;
        // 0x6d55f8: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D55F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D55FCu;
    // 0x6d55fc: 0x0  nop
    ctx->pc = 0x6d55fcu;
    // NOP
}
