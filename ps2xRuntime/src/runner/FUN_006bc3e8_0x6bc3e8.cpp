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

// Function: FUN_006bc3e8
// Address: 0x6bc3e8 - 0x6bc458
void FUN_006bc3e8_0x6bc3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc3e8_0x6bc3e8");
#endif

    switch (ctx->pc) {
        case 0x6bc434u: goto label_6bc434;
        case 0x6bc440u: goto label_6bc440;
        default: break;
    }

    ctx->pc = 0x6bc3e8u;

    // 0x6bc3e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6bc3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6bc3ec: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc3f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6bc3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6bc3f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6bc3f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc3f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6bc3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6bc3fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc3fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc400: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x6bc400u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x6bc404: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bc404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bc408: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6bc408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc40c: 0xc44039e8  lwc1        $f0, 0x39E8($v0)
    ctx->pc = 0x6bc40cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 14824)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bc410: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6bc410u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6bc414: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x6bc414u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x6bc418: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc41c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bc41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bc420: 0xc44039ec  lwc1        $f0, 0x39EC($v0)
    ctx->pc = 0x6bc420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 14828)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6bc424: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6bc424u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6bc428: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x6bc428u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x6bc42c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BC42Cu;
    SET_GPR_U32(ctx, 31, 0x6BC434u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BC42Cu, 0x6BC434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC434u;
label_6bc434:
    // 0x6bc434: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6bc434u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6bc438: 0xc1a5526  jal         func_695498
    ctx->pc = 0x6BC438u;
    SET_GPR_U32(ctx, 31, 0x6BC440u);
    ctx->pc = 0x6BC43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC438u;
    // 0x6bc43c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x695498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695498u, 0x6BC438u, 0x6BC440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC440u;
label_6bc440:
    // 0x6bc440: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x6bc440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x6bc444: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6bc444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bc448: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6bc448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bc44c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc450: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC450u;
        // 0x6bc454: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC458u;
}
