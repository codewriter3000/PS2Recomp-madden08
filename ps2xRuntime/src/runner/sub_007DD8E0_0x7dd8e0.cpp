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

// Function: sub_007DD8E0
// Address: 0x7dd8e0 - 0x7dd918
void sub_007DD8E0_0x7dd8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DD8E0_0x7dd8e0");
#endif

    ctx->pc = 0x7dd8e0u;

    // 0x7dd8e0: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x7dd8e0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7dd8e4: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x7dd8e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7dd8e8: 0x80860005  lb          $a2, 0x5($a0)
    ctx->pc = 0x7dd8e8u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 5)));
    // 0x7dd8ec: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7dd8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7dd8f0: 0x2463ffd0  addiu       $v1, $v1, -0x30
    ctx->pc = 0x7dd8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967248));
    // 0x7dd8f4: 0x24a59880  addiu       $a1, $a1, -0x6780
    ctx->pc = 0x7dd8f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940800));
    // 0x7dd8f8: 0x671018  mult        $v0, $v1, $a3
    ctx->pc = 0x7dd8f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7dd8fc: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x7dd8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
    // 0x7dd900: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x7dd900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7dd904: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x7dd904u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7dd908: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x7dd908u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x7dd90c: 0x3e00008  jr          $ra
    ctx->pc = 0x7DD90Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DD910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DD90Cu;
        // 0x7dd910: 0x8ca20040  lw          $v0, 0x40($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DD90Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DD914u;
    // 0x7dd914: 0x0  nop
    ctx->pc = 0x7dd914u;
    // NOP
}
