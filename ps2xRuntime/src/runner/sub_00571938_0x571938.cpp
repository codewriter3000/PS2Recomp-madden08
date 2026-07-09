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

// Function: sub_00571938
// Address: 0x571938 - 0x571960
void sub_00571938_0x571938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00571938_0x571938");
#endif

    ctx->pc = 0x571938u;

    // 0x571938: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x571938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57193c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x57193cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x571940: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x571940u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x571944: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x571944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x571948: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x571948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x57194c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x57194cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x571950: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x571950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x571954: 0x3e00008  jr          $ra
    ctx->pc = 0x571954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x571958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x571954u;
        // 0x571958: 0x9062012d  lbu         $v0, 0x12D($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 301)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x571954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57195Cu;
    // 0x57195c: 0x0  nop
    ctx->pc = 0x57195cu;
    // NOP
}
