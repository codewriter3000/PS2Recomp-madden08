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

// Function: sub_006E6990
// Address: 0x6e6990 - 0x6e69b8
void sub_006E6990_0x6e6990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E6990_0x6e6990");
#endif

    ctx->pc = 0x6e6990u;

    // 0x6e6990: 0x308200ff  andi        $v0, $a0, 0xFF
    ctx->pc = 0x6e6990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6e6994: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6e6994u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6e6998: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x6e6998u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6e699c: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x6e699cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6e69a0: 0x211c2  srl         $v0, $v0, 7
    ctx->pc = 0x6e69a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 7));
    // 0x6e69a4: 0x2c430100  sltiu       $v1, $v0, 0x100
    ctx->pc = 0x6e69a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x6e69a8: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x6e69a8u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x6e69ac: 0x3e00008  jr          $ra
    ctx->pc = 0x6E69ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E69B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E69ACu;
        // 0x6e69b0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E69ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E69B4u;
    // 0x6e69b4: 0x0  nop
    ctx->pc = 0x6e69b4u;
    // NOP
}
