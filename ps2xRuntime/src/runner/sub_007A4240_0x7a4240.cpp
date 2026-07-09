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

// Function: sub_007A4240
// Address: 0x7a4240 - 0x7a4260
void sub_007A4240_0x7a4240(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4240_0x7a4240");
#endif

    ctx->pc = 0x7a4240u;

    // 0x7a4240: 0x240300a0  addiu       $v1, $zero, 0xA0
    ctx->pc = 0x7a4240u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
    // 0x7a4244: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4244u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a4248: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7a4248u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7a424c: 0x24420ca0  addiu       $v0, $v0, 0xCA0
    ctx->pc = 0x7a424cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3232));
    // 0x7a4250: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a4250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a4254: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4254u;
        // 0x7a4258: 0x90820009  lbu         $v0, 0x9($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A425Cu;
    // 0x7a425c: 0x0  nop
    ctx->pc = 0x7a425cu;
    // NOP
}
