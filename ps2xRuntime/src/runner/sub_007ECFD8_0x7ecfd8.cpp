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

// Function: sub_007ECFD8
// Address: 0x7ecfd8 - 0x7ed040
void sub_007ECFD8_0x7ecfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ECFD8_0x7ecfd8");
#endif

    ctx->pc = 0x7ecfd8u;

    // 0x7ecfd8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x7ecfd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7ecfdc: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x7ecfdcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7ecfe0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x7ecfe0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7ecfe4: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x7ecfe4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x7ecfe8: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x7ecfe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7ecfec: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x7ecfecu;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x7ecff0: 0x44851800  mtc1        $a1, $f3
    ctx->pc = 0x7ecff0u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7ecff4: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x7ecff4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x7ecff8: 0x44861000  mtc1        $a2, $f2
    ctx->pc = 0x7ecff8u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7ecffc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x7ecffcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x7ed000: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x7ed000u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ed004: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7ed004u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7ed008: 0x460c18c2  mul.s       $f3, $f3, $f12
    ctx->pc = 0x7ed008u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[12]);
    // 0x7ed00c: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x7ed00cu;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x7ed010: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x7ed010u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ed014: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ed014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ed018: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x7ed018u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x7ed01c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7ed01cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7ed020: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x7ed020u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x7ed024: 0x460d0002  mul.s       $f0, $f0, $f13
    ctx->pc = 0x7ed024u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[13]);
    // 0x7ed028: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x7ed028u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x7ed02c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x7ed02cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x7ed030: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x7ed030u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x7ed034: 0x3e00008  jr          $ra
    ctx->pc = 0x7ED034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED034u;
        // 0x7ed038: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ED03Cu;
    // 0x7ed03c: 0x0  nop
    ctx->pc = 0x7ed03cu;
    // NOP
}
