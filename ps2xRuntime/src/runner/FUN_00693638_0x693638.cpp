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

// Function: FUN_00693638
// Address: 0x693638 - 0x693740
void FUN_00693638_0x693638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00693638_0x693638");
#endif

    switch (ctx->pc) {
        case 0x693674u: goto label_693674;
        case 0x693708u: goto label_693708;
        case 0x693728u: goto label_693728;
        default: break;
    }

    ctx->pc = 0x693638u;

    // 0x693638: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x693638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x69363c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x69363cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x693640: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x693640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x693644: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x693644u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x693648: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x693648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x69364c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x69364cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693650: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x693650u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693654: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x693654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x693658: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x693658u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x69365c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x69365cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x693660: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x693660u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x693664: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x693664u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x693668: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x693668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x69366c: 0xc1b8842  jal         func_6E2108
    ctx->pc = 0x69366Cu;
    SET_GPR_U32(ctx, 31, 0x693674u);
    ctx->pc = 0x693670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69366Cu;
    // 0x693670: 0x27a70028  addiu       $a3, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2108u, 0x69366Cu, 0x693674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693674u;
label_693674:
    // 0x693674: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x693674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693678: 0x9382b07d  lbu         $v0, -0x4F83($gp)
    ctx->pc = 0x693678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294946941)));
    // 0x69367c: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x69367Cu;
    {
        const bool branch_taken_0x69367c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x693680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69367Cu;
        // 0x693680: 0x8f8351a0  lw          $v1, 0x51A0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20896)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69367c) {
            ctx->pc = 0x6936E0u;
            goto label_6936e0;
        }
    }
    ctx->pc = 0x693684u;
    // 0x693684: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x693684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x693688: 0x8c42291c  lw          $v0, 0x291C($v0)
    ctx->pc = 0x693688u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91291Cu));
    // 0x69368c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x69368Cu;
    {
        const bool branch_taken_0x69368c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x69368c) {
            ctx->pc = 0x6936A4u;
            goto label_6936a4;
        }
    }
    ctx->pc = 0x693694u;
    // 0x693694: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x693694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x693698: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x693698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x69369c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x69369Cu;
    {
        const bool branch_taken_0x69369c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6936A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69369Cu;
        // 0x6936a0: 0xafa20028  sw          $v0, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69369c) {
            ctx->pc = 0x6936E0u;
            goto label_6936e0;
        }
    }
    ctx->pc = 0x6936A4u;
label_6936a4:
    // 0x6936a4: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x6936A4u;
    {
        const bool branch_taken_0x6936a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6936a4) {
            ctx->pc = 0x6936A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6936A4u;
            // 0x6936a8: 0x62102a  slt         $v0, $v1, $v0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6936C0u;
            goto label_6936c0;
        }
    }
    ctx->pc = 0x6936ACu;
    // 0x6936ac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6936acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6936b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6936B0u;
    {
        const bool branch_taken_0x6936b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6936B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6936B0u;
        // 0x6936b4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6936b0) {
            ctx->pc = 0x6936C8u;
            goto label_6936c8;
        }
    }
    ctx->pc = 0x6936B8u;
    // 0x6936b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6936B8u;
    {
        const bool branch_taken_0x6936b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6936BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6936B8u;
        // 0x6936bc: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6936b8) {
            ctx->pc = 0x6936D8u;
            goto label_6936d8;
        }
    }
    ctx->pc = 0x6936C0u;
label_6936c0:
    // 0x6936c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6936C0u;
    {
        const bool branch_taken_0x6936c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6936C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6936C0u;
        // 0x6936c4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6936c0) {
            ctx->pc = 0x6936D4u;
            goto label_6936d4;
        }
    }
    ctx->pc = 0x6936C8u;
label_6936c8:
    // 0x6936c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6936c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6936cc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6936CCu;
    {
        const bool branch_taken_0x6936cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6936D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6936CCu;
        // 0x6936d0: 0xafa20020  sw          $v0, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6936cc) {
            ctx->pc = 0x6936E0u;
            goto label_6936e0;
        }
    }
    ctx->pc = 0x6936D4u;
label_6936d4:
    // 0x6936d4: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x6936d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_6936d8:
    // 0x6936d8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6936d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6936dc: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x6936dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_6936e0:
    // 0x6936e0: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x6936E0u;
    {
        const bool branch_taken_0x6936e0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6936E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6936E0u;
        // 0x6936e4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6936e0) {
            ctx->pc = 0x693710u;
            goto label_693710;
        }
    }
    ctx->pc = 0x6936E8u;
    // 0x6936e8: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x6936e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x6936ec: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x6936ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6936f0: 0x8fa80024  lw          $t0, 0x24($sp)
    ctx->pc = 0x6936f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x6936f4: 0x24c6e068  addiu       $a2, $a2, -0x1F98
    ctx->pc = 0x6936f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959208));
    // 0x6936f8: 0x8fa90028  lw          $t1, 0x28($sp)
    ctx->pc = 0x6936f8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x6936fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6936fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693700: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x693700u;
    SET_GPR_U32(ctx, 31, 0x693708u);
    ctx->pc = 0x693704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693700u;
    // 0x693704: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x693700u, 0x693708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693708u;
label_693708:
    // 0x693708: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x693708u;
    {
        const bool branch_taken_0x693708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69370Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693708u;
        // 0x69370c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x693708) {
            ctx->pc = 0x69371Cu;
            goto label_69371c;
        }
    }
    ctx->pc = 0x693710u;
label_693710:
    // 0x693710: 0x90438828  lbu         $v1, -0x77D8($v0)
    ctx->pc = 0x693710u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294936616)));
    // 0x693714: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x693714u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x693718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x693718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_69371c:
    // 0x69371c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x69371cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x693720: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x693720u;
    SET_GPR_U32(ctx, 31, 0x693728u);
    ctx->pc = 0x693724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x693720u;
    // 0x693724: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x693720u, 0x693728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x693728u;
label_693728:
    // 0x693728: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x693728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x69372c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x69372cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x693730: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x693730u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x693734: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x693734u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x693738: 0x3e00008  jr          $ra
    ctx->pc = 0x693738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69373Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x693738u;
        // 0x69373c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x693738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x693740u;
}
