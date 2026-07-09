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

// Function: sub_002D4A38
// Address: 0x2d4a38 - 0x2d4a98
void sub_002D4A38_0x2d4a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D4A38_0x2d4a38");
#endif

    switch (ctx->pc) {
        case 0x2d4a64u: goto label_2d4a64;
        case 0x2d4a84u: goto label_2d4a84;
        default: break;
    }

    ctx->pc = 0x2d4a38u;

    // 0x2d4a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2d4a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2d4a3c: 0x938208be  lbu         $v0, 0x8BE($gp)
    ctx->pc = 0x2d4a3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2238)));
    // 0x2d4a40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2d4a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2d4a44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2d4a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2d4a48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2d4a48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2d4a4c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2D4A4Cu;
    {
        const bool branch_taken_0x2d4a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D4A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A4Cu;
        // 0x2d4a50: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d4a4c) {
            ctx->pc = 0x2D4A74u;
            goto label_2d4a74;
        }
    }
    ctx->pc = 0x2D4A54u;
    // 0x2d4a54: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2d4a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2d4a58: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x2d4a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x2d4a5c: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2D4A5Cu;
    SET_GPR_U32(ctx, 31, 0x2D4A64u);
    ctx->pc = 0x2D4A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4A5Cu;
    // 0x2d4a60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2D4A5Cu, 0x2D4A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4A64u;
label_2d4a64:
    // 0x2d4a64: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2d4a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2d4a68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2d4a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2d4a6c: 0xaf8308c8  sw          $v1, 0x8C8($gp)
    ctx->pc = 0x2d4a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2248), GPR_U32(ctx, 3));
    // 0x2d4a70: 0xaf8208c4  sw          $v0, 0x8C4($gp)
    ctx->pc = 0x2d4a70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 2244), GPR_U32(ctx, 2));
label_2d4a74:
    // 0x2d4a74: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2d4a74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2d4a78: 0x24842f70  addiu       $a0, $a0, 0x2F70
    ctx->pc = 0x2d4a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12144));
    // 0x2d4a7c: 0xc0d1560  jal         func_345580
    ctx->pc = 0x2D4A7Cu;
    SET_GPR_U32(ctx, 31, 0x2D4A84u);
    ctx->pc = 0x2D4A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D4A7Cu;
    // 0x2d4a80: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345580u, 0x2D4A7Cu, 0x2D4A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D4A84u;
label_2d4a84:
    // 0x2d4a84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2d4a84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2d4a88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2d4a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2d4a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2D4A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D4A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D4A8Cu;
        // 0x2d4a90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D4A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D4A94u;
    // 0x2d4a94: 0x0  nop
    ctx->pc = 0x2d4a94u;
    // NOP
}
