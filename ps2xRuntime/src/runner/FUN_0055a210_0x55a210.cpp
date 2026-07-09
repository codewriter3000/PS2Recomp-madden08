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

// Function: FUN_0055a210
// Address: 0x55a210 - 0x55a310
void FUN_0055a210_0x55a210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a210_0x55a210");
#endif

    switch (ctx->pc) {
        case 0x55a228u: goto label_55a228;
        case 0x55a288u: goto label_55a288;
        case 0x55a2b0u: goto label_55a2b0;
        case 0x55a2d8u: goto label_55a2d8;
        default: break;
    }

    ctx->pc = 0x55a210u;

    // 0x55a210: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x55a210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x55a214: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x55a214u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55a218: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x55a218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x55a21c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x55a21cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x55a220: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55A220u;
    SET_GPR_U32(ctx, 31, 0x55A228u);
    ctx->pc = 0x55A224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A220u;
    // 0x55a224: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55A220u, 0x55A228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A228u;
label_55a228:
    // 0x55a228: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x55a228u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a22c: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x55a22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x55a230: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x55a230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x55a234: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55A234u;
    {
        const bool branch_taken_0x55a234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55A238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A234u;
        // 0x55a238: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a234) {
            ctx->pc = 0x55A268u;
            goto label_55a268;
        }
    }
    ctx->pc = 0x55A23Cu;
    // 0x55a23c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x55a23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x55a240: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55A240u;
    {
        const bool branch_taken_0x55a240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x55A244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A240u;
        // 0x55a244: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a240) {
            ctx->pc = 0x55A268u;
            goto label_55a268;
        }
    }
    ctx->pc = 0x55A248u;
    // 0x55a248: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55A248u;
    {
        const bool branch_taken_0x55a248 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x55A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A248u;
        // 0x55a24c: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a248) {
            ctx->pc = 0x55A268u;
            goto label_55a268;
        }
    }
    ctx->pc = 0x55A250u;
    // 0x55a250: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55A250u;
    {
        const bool branch_taken_0x55a250 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x55A254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A250u;
        // 0x55a254: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a250) {
            ctx->pc = 0x55A268u;
            goto label_55a268;
        }
    }
    ctx->pc = 0x55A258u;
    // 0x55a258: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A258u;
    {
        const bool branch_taken_0x55a258 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x55A25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A258u;
        // 0x55a25c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a258) {
            ctx->pc = 0x55A268u;
            goto label_55a268;
        }
    }
    ctx->pc = 0x55A260u;
    // 0x55a260: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A260u;
    {
        const bool branch_taken_0x55a260 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x55A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A260u;
        // 0x55a264: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a260) {
            ctx->pc = 0x55A270u;
            goto label_55a270;
        }
    }
    ctx->pc = 0x55A268u;
label_55a268:
    // 0x55a268: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55a268u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55a26c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55a26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55a270:
    // 0x55a270: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A270u;
    {
        const bool branch_taken_0x55a270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x55A274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A270u;
        // 0x55a274: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a270) {
            ctx->pc = 0x55A280u;
            goto label_55a280;
        }
    }
    ctx->pc = 0x55A278u;
    // 0x55a278: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55A278u;
    {
        const bool branch_taken_0x55a278 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x55A27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A278u;
        // 0x55a27c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a278) {
            ctx->pc = 0x55A290u;
            goto label_55a290;
        }
    }
    ctx->pc = 0x55A280u;
label_55a280:
    // 0x55a280: 0xc194906  jal         func_652418
    ctx->pc = 0x55A280u;
    SET_GPR_U32(ctx, 31, 0x55A288u);
    ctx->pc = 0x652418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652418u, 0x55A280u, 0x55A288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A288u;
label_55a288:
    // 0x55a288: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x55A288u;
    {
        const bool branch_taken_0x55a288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A288u;
        // 0x55a28c: 0x3c05008b  lui         $a1, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a288) {
            ctx->pc = 0x55A2F8u;
            goto label_55a2f8;
        }
    }
    ctx->pc = 0x55A290u;
label_55a290:
    // 0x55a290: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x55a290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x55a294: 0x24a557d8  addiu       $a1, $a1, 0x57D8
    ctx->pc = 0x55a294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22488));
    // 0x55a298: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x55a298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x55a29c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55a29cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a2a0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x55a2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55a2a4: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x55a2a4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x55a2a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x55A2A8u;
    SET_GPR_U32(ctx, 31, 0x55A2B0u);
    ctx->pc = 0x55A2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55A2A8u;
    // 0x55a2ac: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x55A2A8u, 0x55A2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A2B0u;
label_55a2b0:
    // 0x55a2b0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x55a2b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55a2b4: 0x2402007d  addiu       $v0, $zero, 0x7D
    ctx->pc = 0x55a2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 125));
    // 0x55a2b8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55A2B8u;
    {
        const bool branch_taken_0x55a2b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x55A2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A2B8u;
        // 0x55a2bc: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a2b8) {
            ctx->pc = 0x55A2C8u;
            goto label_55a2c8;
        }
    }
    ctx->pc = 0x55A2C0u;
    // 0x55a2c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x55A2C0u;
    {
        const bool branch_taken_0x55a2c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55A2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A2C0u;
        // 0x55a2c4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a2c0) {
            ctx->pc = 0x55A2F8u;
            goto label_55a2f8;
        }
    }
    ctx->pc = 0x55A2C8u;
label_55a2c8:
    // 0x55a2c8: 0x1602000c  bne         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55A2C8u;
    {
        const bool branch_taken_0x55a2c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x55A2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A2C8u;
        // 0x55a2cc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a2c8) {
            ctx->pc = 0x55A2FCu;
            goto label_55a2fc;
        }
    }
    ctx->pc = 0x55A2D0u;
    // 0x55a2d0: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x55A2D0u;
    SET_GPR_U32(ctx, 31, 0x55A2D8u);
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x55A2D0u, 0x55A2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55A2D8u;
label_55a2d8:
    // 0x55a2d8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x55a2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55a2dc: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x55A2DCu;
    {
        const bool branch_taken_0x55a2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A2DCu;
        // 0x55a2e0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a2dc) {
            ctx->pc = 0x55A2FCu;
            goto label_55a2fc;
        }
    }
    ctx->pc = 0x55A2E4u;
    // 0x55a2e4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x55a2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x55a2e8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x55a2e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x55a2ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x55a2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x55a2f0: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x55a2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x55a2f4: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x55a2f4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_55a2f8:
    // 0x55a2f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x55a2f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_55a2fc:
    // 0x55a2fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x55a2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55a300: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x55a300u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x55a304: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x55a304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x55a308: 0x3e00008  jr          $ra
    ctx->pc = 0x55A308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55A30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A308u;
        // 0x55a30c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55A308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55A310u;
}
