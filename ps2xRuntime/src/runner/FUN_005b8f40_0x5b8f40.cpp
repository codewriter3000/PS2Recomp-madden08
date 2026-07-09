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

// Function: FUN_005b8f40
// Address: 0x5b8f40 - 0x5b8f98
void FUN_005b8f40_0x5b8f40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b8f40_0x5b8f40");
#endif

    ctx->pc = 0x5b8f40u;

    // 0x5b8f40: 0x84820b9c  lh          $v0, 0xB9C($a0)
    ctx->pc = 0x5b8f40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2972)));
    // 0x5b8f44: 0x460d6169  min.s       $f5, $f12, $f13
    ctx->pc = 0x5b8f44u;
    ctx->f[5] = std::min(ctx->f[12], ctx->f[13]);
    // 0x5b8f48: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x5b8f48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x5b8f4c: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x5b8f4cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x5b8f50: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b8f50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b8f54: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x5b8f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b8f58: 0x0  nop
    ctx->pc = 0x5b8f58u;
    // NOP
    // 0x5b8f5c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b8f5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b8f60: 0x3c013b33  lui         $at, 0x3B33
    ctx->pc = 0x5b8f60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15155 << 16));
    // 0x5b8f64: 0x3421e71b  ori         $at, $at, 0xE71B
    ctx->pc = 0x5b8f64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59163);
    // 0x5b8f68: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x5b8f68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5b8f6c: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x5b8f6cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x5b8f70: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x5b8f70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x5b8f74: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x5b8f74u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b8f78: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5b8f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5b8f7c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b8f7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b8f80: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b8f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b8f84: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x5b8f84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x5b8f88: 0x46030942  mul.s       $f5, $f1, $f3
    ctx->pc = 0x5b8f88u;
    ctx->f[5] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x5b8f8c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5b8f8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5b8f90: 0x3e00008  jr          $ra
    ctx->pc = 0x5B8F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B8F90u;
        // 0x5b8f94: 0x46002802  mul.s       $f0, $f5, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B8F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B8F98u;
}
