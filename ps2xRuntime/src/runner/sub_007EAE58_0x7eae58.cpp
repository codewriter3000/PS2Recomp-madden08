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

// Function: sub_007EAE58
// Address: 0x7eae58 - 0x7eae90
void sub_007EAE58_0x7eae58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EAE58_0x7eae58");
#endif

    switch (ctx->pc) {
        case 0x7eae68u: goto label_7eae68;
        default: break;
    }

    ctx->pc = 0x7eae58u;

    // 0x7eae58: 0xc73018  mult        $a2, $a2, $a3
    ctx->pc = 0x7eae58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7eae5c: 0x18c00009  blez        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x7EAE5Cu;
    {
        const bool branch_taken_0x7eae5c = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x7EAE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAE5Cu;
        // 0x7eae60: 0x24840003  addiu       $a0, $a0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eae5c) {
            ctx->pc = 0x7EAE84u;
            goto label_7eae84;
        }
    }
    ctx->pc = 0x7EAE64u;
    // 0x7eae64: 0x0  nop
    ctx->pc = 0x7eae64u;
    // NOP
label_7eae68:
    // 0x7eae68: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7eae68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7eae6c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7eae6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7eae70: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x7eae70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x7eae74: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7eae74u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x7eae78: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x7eae78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7eae7c: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7EAE7Cu;
    {
        const bool branch_taken_0x7eae7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x7EAE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EAE7Cu;
        // 0x7eae80: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7eae7c) {
            ctx->pc = 0x7EAE68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7eae68;
        }
    }
    ctx->pc = 0x7EAE84u;
label_7eae84:
    // 0x7eae84: 0x3e00008  jr          $ra
    ctx->pc = 0x7EAE84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EAE84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EAE8Cu;
    // 0x7eae8c: 0x0  nop
    ctx->pc = 0x7eae8cu;
    // NOP
}
