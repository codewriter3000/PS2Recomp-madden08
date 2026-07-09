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

// Function: sub_00664490
// Address: 0x664490 - 0x6644b0
void sub_00664490_0x664490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00664490_0x664490");
#endif

    ctx->pc = 0x664490u;

    // 0x664490: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x664490u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x664494: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x664494u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x664498: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x664498u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x66449c: 0x24421c60  addiu       $v0, $v0, 0x1C60
    ctx->pc = 0x66449cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7264));
    // 0x6644a0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6644a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6644a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6644A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6644A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6644A4u;
        // 0x6644a8: 0x9482000a  lhu         $v0, 0xA($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6644A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6644ACu;
    // 0x6644ac: 0x0  nop
    ctx->pc = 0x6644acu;
    // NOP
}
