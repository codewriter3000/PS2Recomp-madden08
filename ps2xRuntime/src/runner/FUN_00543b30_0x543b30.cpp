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

// Function: FUN_00543b30
// Address: 0x543b30 - 0x543b60
void FUN_00543b30_0x543b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00543b30_0x543b30");
#endif

    switch (ctx->pc) {
        case 0x543b48u: goto label_543b48;
        default: break;
    }

    ctx->pc = 0x543b30u;

    // 0x543b30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x543b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x543b34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x543b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x543b38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543b38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543b3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x543b3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b40: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x543B40u;
    SET_GPR_U32(ctx, 31, 0x543B48u);
    ctx->pc = 0x543B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543B40u;
    // 0x543b44: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x543B40u, 0x543B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543B48u;
label_543b48:
    // 0x543b48: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x543b48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x543b4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x543b4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x543b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543b58: 0x3e00008  jr          $ra
    ctx->pc = 0x543B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543B58u;
        // 0x543b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543B60u;
}
