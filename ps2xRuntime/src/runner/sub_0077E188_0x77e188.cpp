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

// Function: sub_0077E188
// Address: 0x77e188 - 0x77e1c0
void sub_0077E188_0x77e188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077E188_0x77e188");
#endif

    switch (ctx->pc) {
        case 0x77e1b0u: goto label_77e1b0;
        default: break;
    }

    ctx->pc = 0x77e188u;

    // 0x77e188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x77e188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x77e18c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x77e18cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e190: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77e190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77e194: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x77e194u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e198: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x77e198u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e19c: 0x948a0002  lhu         $t2, 0x2($a0)
    ctx->pc = 0x77e19cu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x77e1a0: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x77e1a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x77e1a4: 0x94890000  lhu         $t1, 0x0($a0)
    ctx->pc = 0x77e1a4u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77e1a8: 0xc1fd680  jal         func_7F5A00
    ctx->pc = 0x77E1A8u;
    SET_GPR_U32(ctx, 31, 0x77E1B0u);
    ctx->pc = 0x77E1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E1A8u;
    // 0x77e1ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5A00u, 0x77E1A8u, 0x77E1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E1B0u;
label_77e1b0:
    // 0x77e1b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77e1b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77e1b4: 0x3e00008  jr          $ra
    ctx->pc = 0x77E1B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E1B4u;
        // 0x77e1b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E1B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E1BCu;
    // 0x77e1bc: 0x0  nop
    ctx->pc = 0x77e1bcu;
    // NOP
}
