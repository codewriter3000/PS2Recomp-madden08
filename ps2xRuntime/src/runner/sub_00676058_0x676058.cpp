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

// Function: sub_00676058
// Address: 0x676058 - 0x676300
void sub_00676058_0x676058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00676058_0x676058");
#endif

    switch (ctx->pc) {
        case 0x67607cu: goto label_67607c;
        case 0x676090u: goto label_676090;
        case 0x6760d4u: goto label_6760d4;
        case 0x6760e8u: goto label_6760e8;
        case 0x6760fcu: goto label_6760fc;
        case 0x676120u: goto label_676120;
        case 0x676134u: goto label_676134;
        case 0x676148u: goto label_676148;
        case 0x67615cu: goto label_67615c;
        case 0x676170u: goto label_676170;
        case 0x676184u: goto label_676184;
        case 0x6761a4u: goto label_6761a4;
        case 0x6761b8u: goto label_6761b8;
        case 0x6761ccu: goto label_6761cc;
        case 0x6761e0u: goto label_6761e0;
        case 0x6761f4u: goto label_6761f4;
        case 0x676208u: goto label_676208;
        case 0x676220u: goto label_676220;
        case 0x676240u: goto label_676240;
        case 0x676264u: goto label_676264;
        case 0x676288u: goto label_676288;
        case 0x6762b8u: goto label_6762b8;
        case 0x6762dcu: goto label_6762dc;
        default: break;
    }

    ctx->pc = 0x676058u;

label_676058:
    // 0x676058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x676058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67605c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67605cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x676060: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x676060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x676064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x676068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67606c: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x67606cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x676070: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x676070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x676074: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676074u;
    SET_GPR_U32(ctx, 31, 0x67607Cu);
    ctx->pc = 0x676078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676074u;
    // 0x676078: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676074u, 0x67607Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67607Cu;
label_67607c:
    // 0x67607c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67607cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676080: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x676080u;
    {
        const bool branch_taken_0x676080 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x676084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676080u;
        // 0x676084: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676080) {
            ctx->pc = 0x676094u;
            goto label_676094;
        }
    }
    ctx->pc = 0x676088u;
    // 0x676088: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x676088u;
    SET_GPR_U32(ctx, 31, 0x676090u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x676088u, 0x676090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676090u;
label_676090:
    // 0x676090: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x676090u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_676094:
    // 0x676094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x676094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x676098: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x676098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67609c: 0x3e00008  jr          $ra
    ctx->pc = 0x67609Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6760A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67609Cu;
        // 0x6760a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67609Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6760A4u;
    // 0x6760a4: 0x0  nop
    ctx->pc = 0x6760a4u;
    // NOP
    // 0x6760a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6760A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6760ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6760A8u;
        // 0x6760ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6760A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6760B0u;
    // 0x6760b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6760B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6760B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6760B0u;
        // 0x6760b4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6760B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6760B8u;
    // 0x6760b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6760b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6760bc: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x6760bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6760c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6760c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6760c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6760c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6760c8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x6760c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x6760cc: 0xc19d816  jal         func_676058
    ctx->pc = 0x6760CCu;
    SET_GPR_U32(ctx, 31, 0x6760D4u);
    ctx->pc = 0x6760D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6760CCu;
    // 0x6760d0: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x676058u;
    goto label_676058;
    ctx->pc = 0x6760D4u;
label_6760d4:
    // 0x6760d4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6760d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6760d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6760d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6760dc: 0x24a56d30  addiu       $a1, $a1, 0x6D30
    ctx->pc = 0x6760dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27952));
    // 0x6760e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6760E0u;
    SET_GPR_U32(ctx, 31, 0x6760E8u);
    ctx->pc = 0x6760E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6760E0u;
    // 0x6760e4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6760E0u, 0x6760E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6760E8u;
label_6760e8:
    // 0x6760e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6760e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6760ec: 0x14800056  bnez        $a0, . + 4 + (0x56 << 2)
    ctx->pc = 0x6760ECu;
    {
        const bool branch_taken_0x6760ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6760F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6760ECu;
        // 0x6760f0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6760ec) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x6760F4u;
    // 0x6760f4: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x6760F4u;
    SET_GPR_U32(ctx, 31, 0x6760FCu);
    ctx->pc = 0x6760F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6760F4u;
    // 0x6760f8: 0x37a40001  ori         $a0, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x6760F4u, 0x6760FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6760FCu;
label_6760fc:
    // 0x6760fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6760fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676100: 0x14800051  bnez        $a0, . + 4 + (0x51 << 2)
    ctx->pc = 0x676100u;
    {
        const bool branch_taken_0x676100 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676100u;
        // 0x676104: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676100) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x676108u;
    // 0x676108: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x676108u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67610c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x67610cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x676110: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x676110u;
    {
        const bool branch_taken_0x676110 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x676110) {
            ctx->pc = 0x676124u;
            goto label_676124;
        }
    }
    ctx->pc = 0x676118u;
    // 0x676118: 0xc07e520  jal         func_1F9480
    ctx->pc = 0x676118u;
    SET_GPR_U32(ctx, 31, 0x676120u);
    ctx->pc = 0x1F9480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F9480u, 0x676118u, 0x676120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676120u;
label_676120:
    // 0x676120: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_676124:
    // 0x676124: 0x14800048  bnez        $a0, . + 4 + (0x48 << 2)
    ctx->pc = 0x676124u;
    {
        const bool branch_taken_0x676124 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676124u;
        // 0x676128: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676124) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x67612Cu;
    // 0x67612c: 0xc199d7e  jal         func_6675F8
    ctx->pc = 0x67612Cu;
    SET_GPR_U32(ctx, 31, 0x676134u);
    ctx->pc = 0x6675F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6675F8u, 0x67612Cu, 0x676134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676134u;
label_676134:
    // 0x676134: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676138: 0x14800043  bnez        $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x676138u;
    {
        const bool branch_taken_0x676138 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676138u;
        // 0x67613c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676138) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x676140u;
    // 0x676140: 0xc076e96  jal         func_1DBA58
    ctx->pc = 0x676140u;
    SET_GPR_U32(ctx, 31, 0x676148u);
    ctx->pc = 0x1DBA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBA58u, 0x676140u, 0x676148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676148u;
label_676148:
    // 0x676148: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67614c: 0x1480003e  bnez        $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x67614Cu;
    {
        const bool branch_taken_0x67614c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67614Cu;
        // 0x676150: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67614c) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x676154u;
    // 0x676154: 0xc0784aa  jal         func_1E12A8
    ctx->pc = 0x676154u;
    SET_GPR_U32(ctx, 31, 0x67615Cu);
    ctx->pc = 0x1E12A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E12A8u, 0x676154u, 0x67615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67615Cu;
label_67615c:
    // 0x67615c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67615cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676160: 0x14800039  bnez        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x676160u;
    {
        const bool branch_taken_0x676160 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676160u;
        // 0x676164: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676160) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x676168u;
    // 0x676168: 0xc192d52  jal         func_64B548
    ctx->pc = 0x676168u;
    SET_GPR_U32(ctx, 31, 0x676170u);
    ctx->pc = 0x64B548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64B548u, 0x676168u, 0x676170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676170u;
label_676170:
    // 0x676170: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676174: 0x14800034  bnez        $a0, . + 4 + (0x34 << 2)
    ctx->pc = 0x676174u;
    {
        const bool branch_taken_0x676174 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676174u;
        // 0x676178: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676174) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x67617Cu;
    // 0x67617c: 0xc0687cc  jal         func_1A1F30
    ctx->pc = 0x67617Cu;
    SET_GPR_U32(ctx, 31, 0x676184u);
    ctx->pc = 0x1A1F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1F30u, 0x67617Cu, 0x676184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676184u;
label_676184:
    // 0x676184: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676188: 0x1480002f  bnez        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x676188u;
    {
        const bool branch_taken_0x676188 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67618Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676188u;
        // 0x67618c: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676188) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x676190u;
    // 0x676190: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x676190u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x676194: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x676194u;
    {
        const bool branch_taken_0x676194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x676194) {
            ctx->pc = 0x6761A8u;
            goto label_6761a8;
        }
    }
    ctx->pc = 0x67619Cu;
    // 0x67619c: 0xc06d176  jal         func_1B45D8
    ctx->pc = 0x67619Cu;
    SET_GPR_U32(ctx, 31, 0x6761A4u);
    ctx->pc = 0x1B45D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B45D8u, 0x67619Cu, 0x6761A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6761A4u;
label_6761a4:
    // 0x6761a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6761a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6761a8:
    // 0x6761a8: 0x14800027  bnez        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x6761A8u;
    {
        const bool branch_taken_0x6761a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6761ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6761A8u;
        // 0x6761ac: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6761a8) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x6761B0u;
    // 0x6761b0: 0xc19cd86  jal         func_673618
    ctx->pc = 0x6761B0u;
    SET_GPR_U32(ctx, 31, 0x6761B8u);
    ctx->pc = 0x673618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673618u, 0x6761B0u, 0x6761B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6761B8u;
label_6761b8:
    // 0x6761b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6761b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6761bc: 0x14800022  bnez        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6761BCu;
    {
        const bool branch_taken_0x6761bc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6761C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6761BCu;
        // 0x6761c0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6761bc) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x6761C4u;
    // 0x6761c4: 0xc0784cc  jal         func_1E1330
    ctx->pc = 0x6761C4u;
    SET_GPR_U32(ctx, 31, 0x6761CCu);
    ctx->pc = 0x1E1330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E1330u, 0x6761C4u, 0x6761CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6761CCu;
label_6761cc:
    // 0x6761cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6761ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6761d0: 0x1480001d  bnez        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6761D0u;
    {
        const bool branch_taken_0x6761d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6761D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6761D0u;
        // 0x6761d4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6761d0) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x6761D8u;
    // 0x6761d8: 0xc197dda  jal         func_65F768
    ctx->pc = 0x6761D8u;
    SET_GPR_U32(ctx, 31, 0x6761E0u);
    ctx->pc = 0x6761DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6761D8u;
    // 0x6761dc: 0x24040019  addiu       $a0, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F768u, 0x6761D8u, 0x6761E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6761E0u;
label_6761e0:
    // 0x6761e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6761e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6761e4: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6761E4u;
    {
        const bool branch_taken_0x6761e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6761E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6761E4u;
        // 0x6761e8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6761e4) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x6761ECu;
    // 0x6761ec: 0xc19cf64  jal         func_673D90
    ctx->pc = 0x6761ECu;
    SET_GPR_U32(ctx, 31, 0x6761F4u);
    ctx->pc = 0x673D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673D90u, 0x6761ECu, 0x6761F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6761F4u;
label_6761f4:
    // 0x6761f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6761f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6761f8: 0x14800013  bnez        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6761F8u;
    {
        const bool branch_taken_0x6761f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6761FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6761F8u;
        // 0x6761fc: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6761f8) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x676200u;
    // 0x676200: 0xc081ca2  jal         func_207288
    ctx->pc = 0x676200u;
    SET_GPR_U32(ctx, 31, 0x676208u);
    ctx->pc = 0x207288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x207288u, 0x676200u, 0x676208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676208u;
label_676208:
    // 0x676208: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676208u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67620c: 0x1480000e  bnez        $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x67620Cu;
    {
        const bool branch_taken_0x67620c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67620Cu;
        // 0x676210: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67620c) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x676214u;
    // 0x676214: 0x240400af  addiu       $a0, $zero, 0xAF
    ctx->pc = 0x676214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 175));
    // 0x676218: 0xc1979c4  jal         func_65E710
    ctx->pc = 0x676218u;
    SET_GPR_U32(ctx, 31, 0x676220u);
    ctx->pc = 0x67621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676218u;
    // 0x67621c: 0x2405001a  addiu       $a1, $zero, 0x1A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E710u, 0x676218u, 0x676220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676220u;
label_676220:
    // 0x676220: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676220u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676224: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x676224u;
    {
        const bool branch_taken_0x676224 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676224u;
        // 0x676228: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676224) {
            ctx->pc = 0x676248u;
            goto label_676248;
        }
    }
    ctx->pc = 0x67622Cu;
    // 0x67622c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x67622cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x676230: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676234: 0x24a56d58  addiu       $a1, $a1, 0x6D58
    ctx->pc = 0x676234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27992));
    // 0x676238: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676238u;
    SET_GPR_U32(ctx, 31, 0x676240u);
    ctx->pc = 0x67623Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676238u;
    // 0x67623c: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676238u, 0x676240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676240u;
label_676240:
    // 0x676240: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676240u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676244: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x676244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_676248:
    // 0x676248: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x676248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x67624c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67624Cu;
    {
        const bool branch_taken_0x67624c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x676250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67624Cu;
        // 0x676250: 0x8fb00004  lw          $s0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67624c) {
            ctx->pc = 0x67626Cu;
            goto label_67626c;
        }
    }
    ctx->pc = 0x676254u;
    // 0x676254: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x676254u;
    {
        const bool branch_taken_0x676254 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x676258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676254u;
        // 0x676258: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676254) {
            ctx->pc = 0x676270u;
            goto label_676270;
        }
    }
    ctx->pc = 0x67625Cu;
    // 0x67625c: 0xc18ce54  jal         func_633950
    ctx->pc = 0x67625Cu;
    SET_GPR_U32(ctx, 31, 0x676264u);
    ctx->pc = 0x676260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67625Cu;
    // 0x676260: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x67625Cu, 0x676264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676264u;
label_676264:
    // 0x676264: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676264u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676268: 0x8fb00004  lw          $s0, 0x4($sp)
    ctx->pc = 0x676268u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_67626c:
    // 0x67626c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x67626cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_676270:
    // 0x676270: 0x5602001c  bnel        $s0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x676270u;
    {
        const bool branch_taken_0x676270 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x676270) {
            ctx->pc = 0x676274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x676270u;
            // 0x676274: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6762E4u;
            goto label_6762e4;
        }
    }
    ctx->pc = 0x676278u;
    // 0x676278: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x676278u;
    {
        const bool branch_taken_0x676278 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x67627Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676278u;
        // 0x67627c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x676278) {
            ctx->pc = 0x676290u;
            goto label_676290;
        }
    }
    ctx->pc = 0x676280u;
    // 0x676280: 0xc18ce54  jal         func_633950
    ctx->pc = 0x676280u;
    SET_GPR_U32(ctx, 31, 0x676288u);
    ctx->pc = 0x676284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676280u;
    // 0x676284: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x676280u, 0x676288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676288u;
label_676288:
    // 0x676288: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x676288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67628c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x67628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_676290:
    // 0x676290: 0x54500014  bnel        $v0, $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x676290u;
    {
        const bool branch_taken_0x676290 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x676290) {
            ctx->pc = 0x676294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x676290u;
            // 0x676294: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6762E4u;
            goto label_6762e4;
        }
    }
    ctx->pc = 0x676298u;
    // 0x676298: 0x54800012  bnel        $a0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x676298u;
    {
        const bool branch_taken_0x676298 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x676298) {
            ctx->pc = 0x67629Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x676298u;
            // 0x67629c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6762E4u;
            goto label_6762e4;
        }
    }
    ctx->pc = 0x6762A0u;
    // 0x6762a0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6762a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6762a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6762a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6762a8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6762a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6762ac: 0x24a56b60  addiu       $a1, $a1, 0x6B60
    ctx->pc = 0x6762acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27488));
    // 0x6762b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6762B0u;
    SET_GPR_U32(ctx, 31, 0x6762B8u);
    ctx->pc = 0x6762B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6762B0u;
    // 0x6762b4: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6762B0u, 0x6762B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6762B8u;
label_6762b8:
    // 0x6762b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6762b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6762bc: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6762bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6762c0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6762c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6762c4: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6762C4u;
    {
        const bool branch_taken_0x6762c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6762C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6762C4u;
        // 0x6762c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6762c4) {
            ctx->pc = 0x6762E4u;
            goto label_6762e4;
        }
    }
    ctx->pc = 0x6762CCu;
    // 0x6762cc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6762CCu;
    {
        const bool branch_taken_0x6762cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6762D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6762CCu;
        // 0x6762d0: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6762cc) {
            ctx->pc = 0x6762E8u;
            goto label_6762e8;
        }
    }
    ctx->pc = 0x6762D4u;
    // 0x6762d4: 0xc18ce54  jal         func_633950
    ctx->pc = 0x6762D4u;
    SET_GPR_U32(ctx, 31, 0x6762DCu);
    ctx->pc = 0x6762D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6762D4u;
    // 0x6762d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x6762D4u, 0x6762DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6762DCu;
label_6762dc:
    // 0x6762dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6762dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6762e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6762e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6762e4:
    // 0x6762e4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6762e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6762e8:
    // 0x6762e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6762e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6762ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6762ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6762F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6762ECu;
        // 0x6762f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6762ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6762F4u;
    // 0x6762f4: 0x0  nop
    ctx->pc = 0x6762f4u;
    // NOP
    // 0x6762f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6762F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6762FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6762F8u;
        // 0x6762fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6762F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x676300u;
}
