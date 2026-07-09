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

// Function: sub_007DCEE8
// Address: 0x7dcee8 - 0x7dcf80
void sub_007DCEE8_0x7dcee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DCEE8_0x7dcee8");
#endif

    switch (ctx->pc) {
        case 0x7dcf3cu: goto label_7dcf3c;
        case 0x7dcf48u: goto label_7dcf48;
        case 0x7dcf5cu: goto label_7dcf5c;
        default: break;
    }

    ctx->pc = 0x7dcee8u;

    // 0x7dcee8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7dcee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7dceec: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dceecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dcef0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7dcef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7dcef4: 0x3c0600ff  lui         $a2, 0xFF
    ctx->pc = 0x7dcef4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)255 << 16));
    // 0x7dcef8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7dcef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7dcefc: 0x24509880  addiu       $s0, $v0, -0x6780
    ctx->pc = 0x7dcefcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dcf00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7dcf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7dcf04: 0x34c6ff00  ori         $a2, $a2, 0xFF00
    ctx->pc = 0x7dcf04u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65280);
    // 0x7dcf08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dcf08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dcf0c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x7dcf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x7dcf10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7dcf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dcf14: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x7dcf14u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9598B8u));
    // 0x7dcf18: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x7dcf18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x7dcf1c: 0x661824  and         $v1, $v1, $a2
    ctx->pc = 0x7dcf1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 6));
    // 0x7dcf20: 0x1462000e  bne         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7DCF20u;
    {
        const bool branch_taken_0x7dcf20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DCF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCF20u;
        // 0x7dcf24: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcf20) {
            ctx->pc = 0x7DCF5Cu;
            goto label_7dcf5c;
        }
    }
    ctx->pc = 0x7DCF28u;
    // 0x7dcf28: 0x92020038  lbu         $v0, 0x38($s0)
    ctx->pc = 0x7dcf28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcf2c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCF2Cu;
    {
        const bool branch_taken_0x7dcf2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dcf2c) {
            ctx->pc = 0x7DCF30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DCF2Cu;
            // 0x7dcf30: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DCF40u;
            goto label_7dcf40;
        }
    }
    ctx->pc = 0x7DCF34u;
    // 0x7dcf34: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x7DCF34u;
    SET_GPR_U32(ctx, 31, 0x7DCF3Cu);
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x7DCF34u, 0x7DCF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCF3Cu;
label_7dcf3c:
    // 0x7dcf3c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7dcf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_7dcf40:
    // 0x7dcf40: 0xc20ebfa  jal         func_83AFE8
    ctx->pc = 0x7DCF40u;
    SET_GPR_U32(ctx, 31, 0x7DCF48u);
    ctx->pc = 0x7DCF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DCF40u;
    // 0x7dcf44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83AFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83AFE8u, 0x7DCF40u, 0x7DCF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCF48u;
label_7dcf48:
    // 0x7dcf48: 0x92030038  lbu         $v1, 0x38($s0)
    ctx->pc = 0x7dcf48u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7dcf4c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DCF4Cu;
    {
        const bool branch_taken_0x7dcf4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DCF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCF4Cu;
        // 0x7dcf50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dcf4c) {
            ctx->pc = 0x7DCF60u;
            goto label_7dcf60;
        }
    }
    ctx->pc = 0x7DCF54u;
    // 0x7dcf54: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7DCF54u;
    SET_GPR_U32(ctx, 31, 0x7DCF5Cu);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7DCF54u, 0x7DCF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DCF5Cu;
label_7dcf5c:
    // 0x7dcf5c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7dcf5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7dcf60:
    // 0x7dcf60: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7dcf60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dcf64: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7dcf64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dcf68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dcf68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dcf6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DCF6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DCF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DCF6Cu;
        // 0x7dcf70: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DCF6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DCF74u;
    // 0x7dcf74: 0x0  nop
    ctx->pc = 0x7dcf74u;
    // NOP
    // 0x7dcf78: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7dcf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7dcf7c: 0x0  nop
    ctx->pc = 0x7dcf7cu;
    // NOP
}
