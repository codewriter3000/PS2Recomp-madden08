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

// Function: sub_007C4210
// Address: 0x7c4210 - 0x7c4248
void sub_007C4210_0x7c4210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4210_0x7c4210");
#endif

    ctx->pc = 0x7c4210u;

    // 0x7c4210: 0x8f841c6c  lw          $a0, 0x1C6C($gp)
    ctx->pc = 0x7c4210u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7276)));
    // 0x7c4214: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x7c4214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c4218: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x7c4218u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7c421c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7c421cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7c4220: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x7c4220u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x7c4224: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7c4224u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x7c4228: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7c4228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7c422c: 0xd8440000  lqc2        $vf4, 0x0($v0)
    ctx->pc = 0x7c422cu;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c4230: 0xd8450010  lqc2        $vf5, 0x10($v0)
    ctx->pc = 0x7c4230u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7c4234: 0xd8460020  lqc2        $vf6, 0x20($v0)
    ctx->pc = 0x7c4234u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x7c4238: 0xd8470030  lqc2        $vf7, 0x30($v0)
    ctx->pc = 0x7c4238u;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x7c423c: 0x3e00008  jr          $ra
    ctx->pc = 0x7C423Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C423Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4244u;
    // 0x7c4244: 0x0  nop
    ctx->pc = 0x7c4244u;
    // NOP
}
