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

// Function: sub_00782428
// Address: 0x782428 - 0x782490
void sub_00782428_0x782428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00782428_0x782428");
#endif

    ctx->pc = 0x782428u;

    // 0x782428: 0x4303f  dsra32      $a2, $a0, 0
    ctx->pc = 0x782428u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x78242c: 0x5183f  dsra32      $v1, $a1, 0
    ctx->pc = 0x78242cu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x782430: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x782430u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x782434: 0x4203f  dsra32      $a0, $a0, 0
    ctx->pc = 0x782434u;
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x782438: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x782438u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x78243c: 0x5283f  dsra32      $a1, $a1, 0
    ctx->pc = 0x78243cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 0));
    // 0x782440: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x782440u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x782444: 0x70c53018  mult1       $a2, $a2, $a1
    ctx->pc = 0x782444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo1 = (uint64_t)(int64_t)(int32_t)result; ctx->hi1 = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x782448: 0x850019  multu       $a0, $a1
    ctx->pc = 0x782448u;
    { uint64_t result = (uint64_t)GPR_U32(ctx, 4) * (uint64_t)GPR_U32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x78244c: 0x2012  mflo        $a0
    ctx->pc = 0x78244cu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x782450: 0x1010  mfhi        $v0
    ctx->pc = 0x782450u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x782454: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x782454u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x782458: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x782458u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x78245c: 0x4203e  dsrl32      $a0, $a0, 0
    ctx->pc = 0x78245cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> (32 + 0));
    // 0x782460: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x782460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x782464: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x782464u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x782468: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x782468u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x78246c: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x78246cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x782470: 0x4103f  dsra32      $v0, $a0, 0
    ctx->pc = 0x782470u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 4) >> (32 + 0));
    // 0x782474: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x782474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x782478: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x782478u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x78247c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x78247cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x782480: 0x3e00008  jr          $ra
    ctx->pc = 0x782480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x782484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x782480u;
        // 0x782484: 0x821025  or          $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x782480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x782488u;
    // 0x782488: 0x81e1030  j           func_7840C0
    ctx->pc = 0x782488u;
    ctx->pc = 0x7840C0u;
    sub_007840C0_0x7840c0(rdram, ctx, runtime); return;
    ctx->pc = 0x782490u;
}
