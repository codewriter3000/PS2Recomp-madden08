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

// Function: FUN_00504138
// Address: 0x504138 - 0x504178
void FUN_00504138_0x504138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00504138_0x504138");
#endif

    ctx->pc = 0x504138u;

    // 0x504138: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x504138u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x50413c: 0x3c014033  lui         $at, 0x4033
    ctx->pc = 0x50413cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16435 << 16));
    // 0x504140: 0x3421ff6c  ori         $at, $at, 0xFF6C
    ctx->pc = 0x504140u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65388);
    // 0x504144: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x504144u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x504148: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x504148u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50414c: 0x0  nop
    ctx->pc = 0x50414cu;
    // NOP
    // 0x504150: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x504150u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x504154: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x504154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x504158: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x504158u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x50415c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x50415cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x504160: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x504160u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x504164: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x504164u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x504168: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x504168u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x50416c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x50416cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x504170: 0x3e00008  jr          $ra
    ctx->pc = 0x504170u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x504170u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x504178u;
}
