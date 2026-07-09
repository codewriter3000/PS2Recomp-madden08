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

// Function: FUN_003bbf78
// Address: 0x3bbf78 - 0x3bbfc0
void FUN_003bbf78_0x3bbf78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbf78_0x3bbf78");
#endif

    switch (ctx->pc) {
        case 0x3bbf94u: goto label_3bbf94;
        case 0x3bbfb0u: goto label_3bbfb0;
        default: break;
    }

    ctx->pc = 0x3bbf78u;

    // 0x3bbf78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bbf78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bbf7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bbf7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbf80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bbf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bbf84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbf84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bbf88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bbf88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbf8c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BBF8Cu;
    SET_GPR_U32(ctx, 31, 0x3BBF94u);
    ctx->pc = 0x3BBF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBF8Cu;
    // 0x3bbf90: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBF8Cu, 0x3BBF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBF94u;
label_3bbf94:
    // 0x3bbf94: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bbf94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3bbf98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bbf98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3bbf9c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x3bbf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x3bbfa0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3bbfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bbfa4: 0x24a59360  addiu       $a1, $a1, -0x6CA0
    ctx->pc = 0x3bbfa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939488));
    // 0x3bbfa8: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3BBFA8u;
    SET_GPR_U32(ctx, 31, 0x3BBFB0u);
    ctx->pc = 0x3BBFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBFA8u;
    // 0x3bbfac: 0x24c62090  addiu       $a2, $a2, 0x2090 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBFA8u, 0x3BBFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBFB0u;
label_3bbfb0:
    // 0x3bbfb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bbfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bbfb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbfb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bbfb8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BBFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBFB8u;
        // 0x3bbfbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BBFC0u;
}
