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

// Function: sub_007706D0
// Address: 0x7706d0 - 0x770700
void sub_007706D0_0x7706d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007706D0_0x7706d0");
#endif

    switch (ctx->pc) {
        case 0x7706f0u: goto label_7706f0;
        default: break;
    }

    ctx->pc = 0x7706d0u;

    // 0x7706d0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7706d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7706d4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x7706d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x7706d8: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x7706d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7706dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7706dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7706e0: 0x2442db80  addiu       $v0, $v0, -0x2480
    ctx->pc = 0x7706e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957952));
    // 0x7706e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7706e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7706e8: 0xc204876  jal         func_8121D8
    ctx->pc = 0x7706E8u;
    SET_GPR_U32(ctx, 31, 0x7706F0u);
    ctx->pc = 0x7706ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7706E8u;
    // 0x7706ec: 0x822021  addu        $a0, $a0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x7706E8u, 0x7706F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7706F0u;
label_7706f0:
    // 0x7706f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7706f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7706f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7706F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7706F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7706F4u;
        // 0x7706f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7706F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7706FCu;
    // 0x7706fc: 0x0  nop
    ctx->pc = 0x7706fcu;
    // NOP
}
