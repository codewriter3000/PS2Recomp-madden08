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

// Function: sub_001E99F8
// Address: 0x1e99f8 - 0x1e9a30
void sub_001E99F8_0x1e99f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E99F8_0x1e99f8");
#endif

    switch (ctx->pc) {
        case 0x1e9a20u: goto label_1e9a20;
        default: break;
    }

    ctx->pc = 0x1e99f8u;

    // 0x1e99f8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1e99f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e99fc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1e99fcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1e9a00: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x1e9a00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9a04: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x1e9a04u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9a08: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e9a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e9a10: 0x24a5c930  addiu       $a1, $a1, -0x36D0
    ctx->pc = 0x1e9a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953264));
    // 0x1e9a14: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1e9a14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9a18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9A18u;
    SET_GPR_U32(ctx, 31, 0x1E9A20u);
    ctx->pc = 0x1E9A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9A18u;
    // 0x1e9a1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9A18u, 0x1E9A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9A20u;
label_1e9a20:
    // 0x1e9a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e9a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e9a24: 0x3e00008  jr          $ra
    ctx->pc = 0x1E9A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9A24u;
        // 0x1e9a28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E9A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E9A2Cu;
    // 0x1e9a2c: 0x0  nop
    ctx->pc = 0x1e9a2cu;
    // NOP
}
