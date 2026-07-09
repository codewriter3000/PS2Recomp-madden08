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

// Function: FUN_00707f90
// Address: 0x707f90 - 0x708178
void FUN_00707f90_0x707f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00707f90_0x707f90");
#endif

    switch (ctx->pc) {
        case 0x707ff8u: goto label_707ff8;
        case 0x708008u: goto label_708008;
        case 0x708018u: goto label_708018;
        case 0x70802cu: goto label_70802c;
        case 0x708034u: goto label_708034;
        case 0x708044u: goto label_708044;
        case 0x70805cu: goto label_70805c;
        case 0x708078u: goto label_708078;
        case 0x708090u: goto label_708090;
        case 0x7080a8u: goto label_7080a8;
        case 0x7080c0u: goto label_7080c0;
        case 0x7080d0u: goto label_7080d0;
        case 0x7080e4u: goto label_7080e4;
        case 0x7080fcu: goto label_7080fc;
        case 0x70810cu: goto label_70810c;
        case 0x708124u: goto label_708124;
        case 0x708130u: goto label_708130;
        case 0x708140u: goto label_708140;
        case 0x708158u: goto label_708158;
        case 0x708164u: goto label_708164;
        default: break;
    }

    ctx->pc = 0x707f90u;

    // 0x707f90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x707f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x707f94: 0x2486ffff  addiu       $a2, $a0, -0x1
    ctx->pc = 0x707f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x707f98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x707f98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x707f9c: 0x27a40024  addiu       $a0, $sp, 0x24
    ctx->pc = 0x707f9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x707fa0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x707fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x707fa4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x707fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x707fa8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x707fa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x707fac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x707facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707fb0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x707fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x707fb4: 0x2cc30014  sltiu       $v1, $a2, 0x14
    ctx->pc = 0x707fb4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x707fb8: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x707fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x707fbc: 0x10600069  beqz        $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x707FBCu;
    {
        const bool branch_taken_0x707fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x707FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707FBCu;
        // 0x707fc0: 0xafa4000c  sw          $a0, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x707fbc) {
            ctx->pc = 0x708164u;
            goto label_708164;
        }
    }
    ctx->pc = 0x707FC4u;
    // 0x707fc4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x707fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x707fc8: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x707fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x707fcc: 0x24424210  addiu       $v0, $v0, 0x4210
    ctx->pc = 0x707fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16912));
    // 0x707fd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x707fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x707fd4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x707fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x707fd8: 0x800008  jr          $a0
    ctx->pc = 0x707FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x707FE0u: goto label_707fe0;
            case 0x708020u: goto label_708020;
            case 0x70804Cu: goto label_70804c;
            case 0x708080u: goto label_708080;
            case 0x708098u: goto label_708098;
            case 0x7080B0u: goto label_7080b0;
            case 0x7080C8u: goto label_7080c8;
            case 0x708104u: goto label_708104;
            case 0x708138u: goto label_708138;
            case 0x708164u: goto label_708164;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707FD8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x707FE0u;
label_707fe0:
    // 0x707fe0: 0x3c100087  lui         $s0, 0x87
    ctx->pc = 0x707fe0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    // 0x707fe4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x707fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707fe8: 0x26100fd8  addiu       $s0, $s0, 0xFD8
    ctx->pc = 0x707fe8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4056));
    // 0x707fec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x707fecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707ff0: 0xc19b580  jal         func_66D600
    ctx->pc = 0x707FF0u;
    SET_GPR_U32(ctx, 31, 0x707FF8u);
    ctx->pc = 0x707FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707FF0u;
    // 0x707ff4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D600u, 0x707FF0u, 0x707FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707FF8u;
label_707ff8:
    // 0x707ff8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x707ff8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x707ffc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x707ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708000: 0xc19b588  jal         func_66D620
    ctx->pc = 0x708000u;
    SET_GPR_U32(ctx, 31, 0x708008u);
    ctx->pc = 0x708004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708000u;
    // 0x708004: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D620u, 0x708000u, 0x708008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708008u;
label_708008:
    // 0x708008: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x708008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70800c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x70800cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708010: 0xc19b590  jal         func_66D640
    ctx->pc = 0x708010u;
    SET_GPR_U32(ctx, 31, 0x708018u);
    ctx->pc = 0x708014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708010u;
    // 0x708014: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D640u, 0x708010u, 0x708018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708018u;
label_708018:
    // 0x708018: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x708018u;
    {
        const bool branch_taken_0x708018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70801Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708018u;
        // 0x70801c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708018) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x708020u;
label_708020:
    // 0x708020: 0x52600  sll         $a0, $a1, 24
    ctx->pc = 0x708020u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x708024: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x708024u;
    SET_GPR_U32(ctx, 31, 0x70802Cu);
    ctx->pc = 0x708028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708024u;
    // 0x708028: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x708024u, 0x70802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70802Cu;
label_70802c:
    // 0x70802c: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x70802Cu;
    SET_GPR_U32(ctx, 31, 0x708034u);
    ctx->pc = 0x708030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70802Cu;
    // 0x708030: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x70802Cu, 0x708034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708034u;
label_708034:
    // 0x708034: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x708034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x708038: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x708038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70803c: 0xc19bd8a  jal         func_66F628
    ctx->pc = 0x70803Cu;
    SET_GPR_U32(ctx, 31, 0x708044u);
    ctx->pc = 0x708040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70803Cu;
    // 0x708040: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F628u, 0x70803Cu, 0x708044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708044u;
label_708044:
    // 0x708044: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x708044u;
    {
        const bool branch_taken_0x708044 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708044u;
        // 0x708048: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708044) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x70804Cu;
label_70804c:
    // 0x70804c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x70804cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x708050: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x708050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708054: 0xc19bf00  jal         func_66FC00
    ctx->pc = 0x708054u;
    SET_GPR_U32(ctx, 31, 0x70805Cu);
    ctx->pc = 0x708058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708054u;
    // 0x708058: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FC00u, 0x708054u, 0x70805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70805Cu;
label_70805c:
    // 0x70805c: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x70805cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x708060: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x708060u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708064: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x708064u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x708068: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x708068u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70806c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70806cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708070: 0xc1fe3a6  jal         func_7F8E98
    ctx->pc = 0x708070u;
    SET_GPR_U32(ctx, 31, 0x708078u);
    ctx->pc = 0x708074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708070u;
    // 0x708074: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8E98u, 0x708070u, 0x708078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708078u;
label_708078:
    // 0x708078: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x708078u;
    {
        const bool branch_taken_0x708078 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70807Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708078u;
        // 0x70807c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708078) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x708080u;
label_708080:
    // 0x708080: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x708080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x708084: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x708084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708088: 0xc19b8a8  jal         func_66E2A0
    ctx->pc = 0x708088u;
    SET_GPR_U32(ctx, 31, 0x708090u);
    ctx->pc = 0x70808Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708088u;
    // 0x70808c: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E2A0u, 0x708088u, 0x708090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708090u;
label_708090:
    // 0x708090: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x708090u;
    {
        const bool branch_taken_0x708090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708090u;
        // 0x708094: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708090) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x708098u;
label_708098:
    // 0x708098: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x708098u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x70809c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x70809cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7080a0: 0xc19b952  jal         func_66E548
    ctx->pc = 0x7080A0u;
    SET_GPR_U32(ctx, 31, 0x7080A8u);
    ctx->pc = 0x7080A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7080A0u;
    // 0x7080a4: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E548u, 0x7080A0u, 0x7080A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7080A8u;
label_7080a8:
    // 0x7080a8: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7080A8u;
    {
        const bool branch_taken_0x7080a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7080ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7080A8u;
        // 0x7080ac: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7080a8) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x7080B0u;
label_7080b0:
    // 0x7080b0: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7080b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7080b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7080b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7080b8: 0xc19b9ea  jal         func_66E7A8
    ctx->pc = 0x7080B8u;
    SET_GPR_U32(ctx, 31, 0x7080C0u);
    ctx->pc = 0x7080BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7080B8u;
    // 0x7080bc: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E7A8u, 0x7080B8u, 0x7080C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7080C0u;
label_7080c0:
    // 0x7080c0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7080C0u;
    {
        const bool branch_taken_0x7080c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7080C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7080C0u;
        // 0x7080c4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7080c0) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x7080C8u;
label_7080c8:
    // 0x7080c8: 0xc1bbe00  jal         func_6EF800
    ctx->pc = 0x7080C8u;
    SET_GPR_U32(ctx, 31, 0x7080D0u);
    ctx->pc = 0x6EF800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF800u, 0x7080C8u, 0x7080D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7080D0u;
label_7080d0:
    // 0x7080d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7080d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7080d4: 0x14430024  bne         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x7080D4u;
    {
        const bool branch_taken_0x7080d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7080D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7080D4u;
        // 0x7080d8: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7080d4) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x7080DCu;
    // 0x7080dc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x7080DCu;
    SET_GPR_U32(ctx, 31, 0x7080E4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x7080DCu, 0x7080E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7080E4u;
label_7080e4:
    // 0x7080e4: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x7080E4u;
    {
        const bool branch_taken_0x7080e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7080E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7080E4u;
        // 0x7080e8: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7080e4) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x7080ECu;
    // 0x7080ec: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7080ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7080f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7080f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7080f4: 0xc1bafc4  jal         func_6EBF10
    ctx->pc = 0x7080F4u;
    SET_GPR_U32(ctx, 31, 0x7080FCu);
    ctx->pc = 0x7080F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7080F4u;
    // 0x7080f8: 0x24a50fd8  addiu       $a1, $a1, 0xFD8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBF10u, 0x7080F4u, 0x7080FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7080FCu;
label_7080fc:
    // 0x7080fc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x7080FCu;
    {
        const bool branch_taken_0x7080fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7080FCu;
        // 0x708100: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7080fc) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x708104u;
label_708104:
    // 0x708104: 0xc0a725a  jal         func_29C968
    ctx->pc = 0x708104u;
    SET_GPR_U32(ctx, 31, 0x70810Cu);
    ctx->pc = 0x708108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708104u;
    // 0x708108: 0xa3a00020  sb          $zero, 0x20($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29C968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29C968u, 0x708104u, 0x70810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70810Cu;
label_70810c:
    // 0x70810c: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x70810cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x708110: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x708110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708114: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x708114u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708118: 0x24c60fd8  addiu       $a2, $a2, 0xFD8
    ctx->pc = 0x708118u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4056));
    // 0x70811c: 0xc070cea  jal         func_1C33A8
    ctx->pc = 0x70811Cu;
    SET_GPR_U32(ctx, 31, 0x708124u);
    ctx->pc = 0x708120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70811Cu;
    // 0x708120: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C33A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C33A8u, 0x70811Cu, 0x708124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708124u;
label_708124:
    // 0x708124: 0x93a40020  lbu         $a0, 0x20($sp)
    ctx->pc = 0x708124u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x708128: 0xc070d1a  jal         func_1C3468
    ctx->pc = 0x708128u;
    SET_GPR_U32(ctx, 31, 0x708130u);
    ctx->pc = 0x70812Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708128u;
    // 0x70812c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3468u, 0x708128u, 0x708130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708130u;
label_708130:
    // 0x708130: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x708130u;
    {
        const bool branch_taken_0x708130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x708134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708130u;
        // 0x708134: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x708130) {
            ctx->pc = 0x708168u;
            goto label_708168;
        }
    }
    ctx->pc = 0x708138u;
label_708138:
    // 0x708138: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x708138u;
    SET_GPR_U32(ctx, 31, 0x708140u);
    ctx->pc = 0x70813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708138u;
    // 0x70813c: 0xa3a00021  sb          $zero, 0x21($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x708138u, 0x708140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708140u;
label_708140:
    // 0x708140: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x708140u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x708144: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x708144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x708148: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x708148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70814c: 0x24c60fd8  addiu       $a2, $a2, 0xFD8
    ctx->pc = 0x70814cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4056));
    // 0x708150: 0xc070cea  jal         func_1C33A8
    ctx->pc = 0x708150u;
    SET_GPR_U32(ctx, 31, 0x708158u);
    ctx->pc = 0x708154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x708150u;
    // 0x708154: 0x27a70021  addiu       $a3, $sp, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C33A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C33A8u, 0x708150u, 0x708158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708158u;
label_708158:
    // 0x708158: 0x93a40021  lbu         $a0, 0x21($sp)
    ctx->pc = 0x708158u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 33)));
    // 0x70815c: 0xc070d1a  jal         func_1C3468
    ctx->pc = 0x70815Cu;
    SET_GPR_U32(ctx, 31, 0x708164u);
    ctx->pc = 0x708160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70815Cu;
    // 0x708160: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C3468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C3468u, 0x70815Cu, 0x708164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x708164u;
label_708164:
    // 0x708164: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x708164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_708168:
    // 0x708168: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x708168u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70816c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x70816cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x708170: 0x3e00008  jr          $ra
    ctx->pc = 0x708170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x708174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x708170u;
        // 0x708174: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x708170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x708178u;
}
