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

// Function: sub_00712370
// Address: 0x712370 - 0x7123a8
void sub_00712370_0x712370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00712370_0x712370");
#endif

    switch (ctx->pc) {
        case 0x712394u: goto label_712394;
        default: break;
    }

    ctx->pc = 0x712370u;

    // 0x712370: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x712370u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x712374: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x712374u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x712378: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x712378u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x71237c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x71237cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x712380: 0x8ca28758  lw          $v0, -0x78A8($a1)
    ctx->pc = 0x712380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294936408)));
    // 0x712384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x712384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x712388: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x712388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x71238c: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x71238Cu;
    SET_GPR_U32(ctx, 31, 0x712394u);
    ctx->pc = 0x712390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71238Cu;
    // 0x712390: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x71238Cu, 0x712394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x712394u;
label_712394:
    // 0x712394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x712394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x712398: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x712398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x71239c: 0x3e00008  jr          $ra
    ctx->pc = 0x71239Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7123A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71239Cu;
        // 0x7123a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71239Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7123A4u;
    // 0x7123a4: 0x0  nop
    ctx->pc = 0x7123a4u;
    // NOP
}
