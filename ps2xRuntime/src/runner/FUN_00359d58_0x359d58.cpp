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

// Function: FUN_00359d58
// Address: 0x359d58 - 0x359d90
void FUN_00359d58_0x359d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359d58_0x359d58");
#endif

    switch (ctx->pc) {
        case 0x359d84u: goto label_359d84;
        default: break;
    }

    ctx->pc = 0x359d58u;

    // 0x359d58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x359d5c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x359d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x359d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359d64: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x359d64u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359d68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x359d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359d6c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x359d6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359d70: 0x8c480018  lw          $t0, 0x18($v0)
    ctx->pc = 0x359d70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x359d74: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x359d74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359d78: 0x8d020034  lw          $v0, 0x34($t0)
    ctx->pc = 0x359d78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 52)));
    // 0x359d7c: 0xc0d5df4  jal         func_3577D0
    ctx->pc = 0x359D7Cu;
    SET_GPR_U32(ctx, 31, 0x359D84u);
    ctx->pc = 0x359D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359D7Cu;
    // 0x359d80: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3577D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3577D0u, 0x359D7Cu, 0x359D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x359D84u;
label_359d84:
    // 0x359d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x359d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359d88: 0x3e00008  jr          $ra
    ctx->pc = 0x359D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359D88u;
        // 0x359d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x359D90u;
}
