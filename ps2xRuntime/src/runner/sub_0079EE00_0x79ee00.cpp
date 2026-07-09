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

// Function: sub_0079EE00
// Address: 0x79ee00 - 0x79eea0
void sub_0079EE00_0x79ee00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079EE00_0x79ee00");
#endif

    ctx->pc = 0x79ee00u;

    // 0x79ee00: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x79ee00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x79ee04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x79ee04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79ee08: 0x3c01be80  lui         $at, 0xBE80
    ctx->pc = 0x79ee08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48768 << 16));
    // 0x79ee0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79ee0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79ee10: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x79ee10u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x79ee14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x79ee14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x79ee18: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x79ee18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79ee1c: 0x46026082  mul.s       $f2, $f12, $f2
    ctx->pc = 0x79ee1cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x79ee20: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x79ee20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x79ee24: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x79ee24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79ee28: 0x3c01bf20  lui         $at, 0xBF20
    ctx->pc = 0x79ee28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48928 << 16));
    // 0x79ee2c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x79ee2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x79ee30: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x79ee30u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x79ee34: 0x3c01bf33  lui         $at, 0xBF33
    ctx->pc = 0x79ee34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48947 << 16));
    // 0x79ee38: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x79ee38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x79ee3c: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x79ee3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x79ee40: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x79ee40u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x79ee44: 0x3c01bf40  lui         $at, 0xBF40
    ctx->pc = 0x79ee44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48960 << 16));
    // 0x79ee48: 0x44813000  mtc1        $at, $f6
    ctx->pc = 0x79ee48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[6], &bits, sizeof(bits)); }
    // 0x79ee4c: 0x460360c2  mul.s       $f3, $f12, $f3
    ctx->pc = 0x79ee4cu;
    ctx->f[3] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x79ee50: 0x3c01bf49  lui         $at, 0xBF49
    ctx->pc = 0x79ee50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48969 << 16));
    // 0x79ee54: 0x342123a3  ori         $at, $at, 0x23A3
    ctx->pc = 0x79ee54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)9123);
    // 0x79ee58: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x79ee58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79ee5c: 0x46046102  mul.s       $f4, $f12, $f4
    ctx->pc = 0x79ee5cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[12], ctx->f[4]);
    // 0x79ee60: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79ee60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79ee64: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x79ee64u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x79ee68: 0x46056142  mul.s       $f5, $f12, $f5
    ctx->pc = 0x79ee68u;
    ctx->f[5] = FPU_MUL_S(ctx->f[12], ctx->f[5]);
    // 0x79ee6c: 0x46066182  mul.s       $f6, $f12, $f6
    ctx->pc = 0x79ee6cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[12], ctx->f[6]);
    // 0x79ee70: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79ee70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79ee74: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x79ee74u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x79ee78: 0x46026302  mul.s       $f12, $f12, $f2
    ctx->pc = 0x79ee78u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[2]);
    // 0x79ee7c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79ee7cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79ee80: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x79ee80u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x79ee84: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79ee84u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79ee88: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x79ee88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x79ee8c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x79ee8cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x79ee90: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x79ee90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x79ee94: 0x3e00008  jr          $ra
    ctx->pc = 0x79EE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79EE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79EE94u;
        // 0x79ee98: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79EE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79EE9Cu;
    // 0x79ee9c: 0x0  nop
    ctx->pc = 0x79ee9cu;
    // NOP
}
