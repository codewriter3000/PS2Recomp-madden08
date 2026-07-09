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

// Function: sub_002B3A60
// Address: 0x2b3a60 - 0x2b3aa8
void sub_002B3A60_0x2b3a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B3A60_0x2b3a60");
#endif

    switch (ctx->pc) {
        case 0x2b3a84u: goto label_2b3a84;
        case 0x2b3a94u: goto label_2b3a94;
        default: break;
    }

    ctx->pc = 0x2b3a60u;

    // 0x2b3a60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b3a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b3a64: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2b3a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2b3a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b3a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b3a6c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x2b3a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2b3a70: 0x24422978  addiu       $v0, $v0, 0x2978
    ctx->pc = 0x2b3a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10616));
    // 0x2b3a74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b3a74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b3a78: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2b3a78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2b3a7c: 0xc1b71cc  jal         func_6DC730
    ctx->pc = 0x2B3A7Cu;
    SET_GPR_U32(ctx, 31, 0x2B3A84u);
    ctx->pc = 0x2B3A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3A7Cu;
    // 0x2b3a80: 0x8c900000  lw          $s0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC730u, 0x2B3A7Cu, 0x2B3A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3A84u;
label_2b3a84:
    // 0x2b3a84: 0x8f840264  lw          $a0, 0x264($gp)
    ctx->pc = 0x2b3a84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 612)));
    // 0x2b3a88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2b3a88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b3a8c: 0xc07a67e  jal         func_1E99F8
    ctx->pc = 0x2B3A8Cu;
    SET_GPR_U32(ctx, 31, 0x2B3A94u);
    ctx->pc = 0x2B3A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B3A8Cu;
    // 0x2b3a90: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E99F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E99F8u, 0x2B3A8Cu, 0x2B3A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B3A94u;
label_2b3a94:
    // 0x2b3a94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b3a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b3a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b3a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b3a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B3A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B3AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B3A9Cu;
        // 0x2b3aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B3A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B3AA4u;
    // 0x2b3aa4: 0x0  nop
    ctx->pc = 0x2b3aa4u;
    // NOP
}
