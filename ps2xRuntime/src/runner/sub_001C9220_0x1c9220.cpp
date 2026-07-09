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

// Function: sub_001C9220
// Address: 0x1c9220 - 0x1c92f0
void sub_001C9220_0x1c9220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C9220_0x1c9220");
#endif

    switch (ctx->pc) {
        case 0x1c9250u: goto label_1c9250;
        case 0x1c926cu: goto label_1c926c;
        case 0x1c9288u: goto label_1c9288;
        case 0x1c92a4u: goto label_1c92a4;
        case 0x1c92ccu: goto label_1c92cc;
        default: break;
    }

    ctx->pc = 0x1c9220u;

    // 0x1c9220: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1c9220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1c9224: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c9224u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9228: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1c9228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1c922c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1c922cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1c9230: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c9230u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9234: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1c9234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1c9238: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1c9238u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c923c: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x1c923cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1c9240: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C9240u;
    {
        const bool branch_taken_0x1c9240 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C9244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9240u;
        // 0x1c9244: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9240) {
            ctx->pc = 0x1C9254u;
            goto label_1c9254;
        }
    }
    ctx->pc = 0x1C9248u;
    // 0x1c9248: 0xc067176  jal         func_19C5D8
    ctx->pc = 0x1C9248u;
    SET_GPR_U32(ctx, 31, 0x1C9250u);
    ctx->pc = 0x1C924Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9248u;
    // 0x1c924c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19C5D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C5D8u, 0x1C9248u, 0x1C9250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C9250u;
label_1c9250:
    // 0x1c9250: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c9250u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c9254:
    // 0x1c9254: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1C9254u;
    {
        const bool branch_taken_0x1c9254 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9254u;
        // 0x1c9258: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9254) {
            ctx->pc = 0x1C92BCu;
            goto label_1c92bc;
        }
    }
    ctx->pc = 0x1C925Cu;
    // 0x1c925c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c925cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9260: 0x24a52130  addiu       $a1, $a1, 0x2130
    ctx->pc = 0x1c9260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8496));
    // 0x1c9264: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C9264u;
    SET_GPR_U32(ctx, 31, 0x1C926Cu);
    ctx->pc = 0x1C9268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C9264u;
    // 0x1c9268: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C9264u, 0x1C926Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C926Cu;
label_1c926c:
    // 0x1c926c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c926cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c9270: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1C9270u;
    {
        const bool branch_taken_0x1c9270 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C9274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C9270u;
        // 0x1c9274: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c9270) {
            ctx->pc = 0x1C92BCu;
            goto label_1c92bc;
        }
    }
    ctx->pc = 0x1C9278u;
    // 0x1c9278: 0x4400010  bltz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1C9278u;
    {
        const bool branch_taken_0x1c9278 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x1c9278) {
            ctx->pc = 0x1C92BCu;
            goto label_1c92bc;
        }
    }
    ctx->pc = 0x1C9280u;
    // 0x1c9280: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1c9280u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1c9284: 0x0  nop
    ctx->pc = 0x1c9284u;
    // NOP
label_1c9288:
    // 0x1c9288: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x1c9288u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c928c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C928Cu;
    {
        const bool branch_taken_0x1c928c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c928c) {
            ctx->pc = 0x1C92B0u;
            goto label_1c92b0;
        }
    }
    ctx->pc = 0x1C9294u;
    // 0x1c9294: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C9294u;
    {
        const bool branch_taken_0x1c9294 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c9294) {
            ctx->pc = 0x1C92B0u;
            goto label_1c92b0;
        }
    }
    ctx->pc = 0x1C929Cu;
    // 0x1c929c: 0xc0721f6  jal         func_1C87D8
    ctx->pc = 0x1C929Cu;
    SET_GPR_U32(ctx, 31, 0x1C92A4u);
    ctx->pc = 0x1C92A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C929Cu;
    // 0x1c92a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C87D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C87D8u, 0x1C929Cu, 0x1C92A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C92A4u;
label_1c92a4:
    // 0x1c92a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c92a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c92a8: 0x5060fff7  beql        $v1, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1C92A8u;
    {
        const bool branch_taken_0x1c92a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1c92a8) {
            ctx->pc = 0x1C92ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C92A8u;
            // 0x1c92ac: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C9288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c9288;
        }
    }
    ctx->pc = 0x1C92B0u;
label_1c92b0:
    // 0x1c92b0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x1C92B0u;
    {
        const bool branch_taken_0x1c92b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C92B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C92B0u;
        // 0x1c92b4: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c92b0) {
            ctx->pc = 0x1C92BCu;
            goto label_1c92bc;
        }
    }
    ctx->pc = 0x1C92B8u;
    // 0x1c92b8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x1c92b8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_1c92bc:
    // 0x1c92bc: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1C92BCu;
    {
        const bool branch_taken_0x1c92bc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C92C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C92BCu;
        // 0x1c92c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c92bc) {
            ctx->pc = 0x1C92D4u;
            goto label_1c92d4;
        }
    }
    ctx->pc = 0x1C92C4u;
    // 0x1c92c4: 0xc0671d8  jal         func_19C760
    ctx->pc = 0x1C92C4u;
    SET_GPR_U32(ctx, 31, 0x1C92CCu);
    ctx->pc = 0x19C760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19C760u, 0x1C92C4u, 0x1C92CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C92CCu;
label_1c92cc:
    // 0x1c92cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c92ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c92d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1c92d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1c92d4:
    // 0x1c92d4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c92d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c92d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1c92d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1c92dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1c92dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c92e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c92e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c92e4: 0x3e00008  jr          $ra
    ctx->pc = 0x1C92E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C92E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C92E4u;
        // 0x1c92e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C92E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C92ECu;
    // 0x1c92ec: 0x0  nop
    ctx->pc = 0x1c92ecu;
    // NOP
}
