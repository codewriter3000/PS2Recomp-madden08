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

// Function: FUN_00532558
// Address: 0x532558 - 0x5325e8
void FUN_00532558_0x532558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00532558_0x532558");
#endif

    switch (ctx->pc) {
        case 0x532594u: goto label_532594;
        case 0x5325a8u: goto label_5325a8;
        default: break;
    }

    ctx->pc = 0x532558u;

    // 0x532558: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x532558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x53255c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x53255cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x532560: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x532560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x532564: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x532564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x532568: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x532568u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53256c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x53256cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x532570: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x532570u;
    {
        const bool branch_taken_0x532570 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x532574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532570u;
        // 0x532574: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532570) {
            ctx->pc = 0x5325D0u;
            goto label_5325d0;
        }
    }
    ctx->pc = 0x532578u;
    // 0x532578: 0x86230000  lh          $v1, 0x0($s1)
    ctx->pc = 0x532578u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x53257c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x53257cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x532580: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x532580u;
    {
        const bool branch_taken_0x532580 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x532584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532580u;
        // 0x532584: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532580) {
            ctx->pc = 0x5325D4u;
            goto label_5325d4;
        }
    }
    ctx->pc = 0x532588u;
    // 0x532588: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x532588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x53258c: 0xc129a8c  jal         func_4A6A30
    ctx->pc = 0x53258Cu;
    SET_GPR_U32(ctx, 31, 0x532594u);
    ctx->pc = 0x532590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53258Cu;
    // 0x532590: 0x241200ff  addiu       $s2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6A30u, 0x53258Cu, 0x532594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x532594u;
label_532594:
    // 0x532594: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x532594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x532598: 0x5212000e  beql        $s0, $s2, . + 4 + (0xE << 2)
    ctx->pc = 0x532598u;
    {
        const bool branch_taken_0x532598 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x532598) {
            ctx->pc = 0x53259Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x532598u;
            // 0x53259c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5325D4u;
            goto label_5325d4;
        }
    }
    ctx->pc = 0x5325A0u;
    // 0x5325a0: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5325A0u;
    SET_GPR_U32(ctx, 31, 0x5325A8u);
    ctx->pc = 0x5325A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5325A0u;
    // 0x5325a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5325A0u, 0x5325A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5325A8u;
label_5325a8:
    // 0x5325a8: 0xa2300004  sb          $s0, 0x4($s1)
    ctx->pc = 0x5325a8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 16));
    // 0x5325ac: 0xa2320005  sb          $s2, 0x5($s1)
    ctx->pc = 0x5325acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 18));
    // 0x5325b0: 0x8c4300ec  lw          $v1, 0xEC($v0)
    ctx->pc = 0x5325b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 236)));
    // 0x5325b4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x5325b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x5325b8: 0x8c4400f0  lw          $a0, 0xF0($v0)
    ctx->pc = 0x5325b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 240)));
    // 0x5325bc: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x5325bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x5325c0: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5325C0u;
    {
        const bool branch_taken_0x5325c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5325C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5325C0u;
        // 0x5325c4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5325c0) {
            ctx->pc = 0x5325CCu;
            goto label_5325cc;
        }
    }
    ctx->pc = 0x5325C8u;
    // 0x5325c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5325c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5325cc:
    // 0x5325cc: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x5325ccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
label_5325d0:
    // 0x5325d0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5325d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5325d4:
    // 0x5325d4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5325d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5325d8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5325d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5325dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5325dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5325e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5325E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5325E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5325E0u;
        // 0x5325e4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5325E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5325E8u;
}
