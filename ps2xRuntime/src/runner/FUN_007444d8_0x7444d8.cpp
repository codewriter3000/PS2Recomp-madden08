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

// Function: FUN_007444d8
// Address: 0x7444d8 - 0x744530
void FUN_007444d8_0x7444d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007444d8_0x7444d8");
#endif

    switch (ctx->pc) {
        case 0x744508u: goto label_744508;
        default: break;
    }

    ctx->pc = 0x7444d8u;

    // 0x7444d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7444d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7444dc: 0x8ca5a50c  lw          $a1, -0x5AF4($a1)
    ctx->pc = 0x7444dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x7444e0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7444e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7444e4: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x7444e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7444e8: 0x24840120  addiu       $a0, $a0, 0x120
    ctx->pc = 0x7444e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 288));
    // 0x7444ec: 0x8ca30028  lw          $v1, 0x28($a1)
    ctx->pc = 0x7444ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x7444f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7444f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7444f4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7444f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7444f8: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7444f8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7444fc: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x7444fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x744500: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x744500u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x744504: 0x0  nop
    ctx->pc = 0x744504u;
    // NOP
label_744508:
    // 0x744508: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x744508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x74450c: 0x24e40001  addiu       $a0, $a3, 0x1
    ctx->pc = 0x74450cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x744510: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x744510u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x744514: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x744514u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x744518: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x744518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x74451c: 0x2d030008  sltiu       $v1, $t0, 0x8
    ctx->pc = 0x74451cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x744520: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x744520u;
    {
        const bool branch_taken_0x744520 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x744524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744520u;
        // 0x744524: 0x82380a  movz        $a3, $a0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x744520) {
            ctx->pc = 0x744508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_744508;
        }
    }
    ctx->pc = 0x744528u;
    // 0x744528: 0x3e00008  jr          $ra
    ctx->pc = 0x744528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74452Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x744528u;
        // 0x74452c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x744528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x744530u;
}
