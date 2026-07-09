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

// Function: sub_005BA8B0
// Address: 0x5ba8b0 - 0x5ba910
void sub_005BA8B0_0x5ba8b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BA8B0_0x5ba8b0");
#endif

    switch (ctx->pc) {
        case 0x5ba8c8u: goto label_5ba8c8;
        default: break;
    }

    ctx->pc = 0x5ba8b0u;

    // 0x5ba8b0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5ba8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5ba8b4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5ba8b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5ba8b8: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x5ba8b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x5ba8bc: 0x2465e390  addiu       $a1, $v1, -0x1C70
    ctx->pc = 0x5ba8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960016));
    // 0x5ba8c0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5ba8c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ba8c4: 0x0  nop
    ctx->pc = 0x5ba8c4u;
    // NOP
label_5ba8c8:
    // 0x5ba8c8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x5ba8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ba8cc: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x5ba8ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x5ba8d0: 0x2ce40002  sltiu       $a0, $a3, 0x2
    ctx->pc = 0x5ba8d0u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ba8d4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x5ba8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5ba8d8: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x5ba8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x5ba8dc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x5ba8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ba8e0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5ba8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5ba8e4: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x5ba8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x5ba8e8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x5ba8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5ba8ec: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x5ba8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x5ba8f0: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x5ba8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5ba8f4: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x5BA8F4u;
    {
        const bool branch_taken_0x5ba8f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BA8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BA8F4u;
        // 0x5ba8f8: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ba8f4) {
            ctx->pc = 0x5BA8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ba8c8;
        }
    }
    ctx->pc = 0x5BA8FCu;
    // 0x5ba8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x5BA8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BA8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BA904u;
    // 0x5ba904: 0x0  nop
    ctx->pc = 0x5ba904u;
    // NOP
    // 0x5ba908: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x5ba908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x5ba90c: 0x0  nop
    ctx->pc = 0x5ba90cu;
    // NOP
}
