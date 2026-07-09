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

// Function: FUN_001c9850
// Address: 0x1c9850 - 0x1c9900
void FUN_001c9850_0x1c9850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c9850_0x1c9850");
#endif

    switch (ctx->pc) {
        case 0x1c987cu: goto label_1c987c;
        default: break;
    }

    ctx->pc = 0x1c9850u;

    // 0x1c9850: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c9850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c9854: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c9854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1c9858: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c9858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1c985c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c985cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9860: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c9860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9864: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1c9864u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9868: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x1c9868u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c986c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c986cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c9870: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x1c9870u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9874: 0xc067cd8  jal         func_19F360
    ctx->pc = 0x1C9874u;
    SET_GPR_U32(ctx, 31, 0x1C987Cu);
    ctx->pc = 0x1C9878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9874u;
    // 0x1c9878: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F360u, 0x1C9874u, 0x1C987Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C987Cu;
label_1c987c:
    // 0x1c987c: 0x2e05003c  sltiu       $a1, $s0, 0x3C
    ctx->pc = 0x1c987cu;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x1c9880: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C9880u;
    {
        const bool branch_taken_0x1c9880 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9880u;
        // 0x1c9884: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9880) {
            ctx->pc = 0x1C9898u;
            goto label_1c9898;
        }
    }
    ctx->pc = 0x1C9888u;
    // 0x1c9888: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c9888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c988c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x1c988cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c9890: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c9890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c9894: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1c9894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_1c9898:
    // 0x1c9898: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1c9898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c989c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c98a0: 0x14c2000b  bne         $a2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C98A0u;
    {
        const bool branch_taken_0x1c98a0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C98A0u;
        // 0x1c98a4: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c98a0) {
            ctx->pc = 0x1C98D0u;
            goto label_1c98d0;
        }
    }
    ctx->pc = 0x1C98A8u;
    // 0x1c98a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x1c98a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1c98ac: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C98ACu;
    {
        const bool branch_taken_0x1c98ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c98ac) {
            ctx->pc = 0x1C98D0u;
            goto label_1c98d0;
        }
    }
    ctx->pc = 0x1C98B4u;
    // 0x1c98b4: 0x14a00006  bnez        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C98B4u;
    {
        const bool branch_taken_0x1c98b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C98B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C98B4u;
        // 0x1c98b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c98b4) {
            ctx->pc = 0x1C98D0u;
            goto label_1c98d0;
        }
    }
    ctx->pc = 0x1C98BCu;
    // 0x1c98bc: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x1c98bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x1c98c0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1c98c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c98c4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x1c98c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x1c98c8: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x1c98c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c98cc: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x1c98ccu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
label_1c98d0:
    // 0x1c98d0: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1C98D0u;
    {
        const bool branch_taken_0x1c98d0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c98d0) {
            ctx->pc = 0x1C98D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C98D0u;
            // 0x1c98d4: 0xae260000  sw          $a2, 0x0($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C98D8u;
            goto label_1c98d8;
        }
    }
    ctx->pc = 0x1C98D8u;
label_1c98d8:
    // 0x1c98d8: 0x12400002  beqz        $s2, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C98D8u;
    {
        const bool branch_taken_0x1c98d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C98DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C98D8u;
        // 0x1c98dc: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c98d8) {
            ctx->pc = 0x1C98E4u;
            goto label_1c98e4;
        }
    }
    ctx->pc = 0x1C98E0u;
    // 0x1c98e0: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1c98e0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_1c98e4:
    // 0x1c98e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c98e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1c98e8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c98e8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c98ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c98ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c98f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c98f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c98f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c98f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c98f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C98F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C98FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C98F8u;
        // 0x1c98fc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C98F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C9900u;
}
