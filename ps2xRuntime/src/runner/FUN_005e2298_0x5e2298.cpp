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

// Function: FUN_005e2298
// Address: 0x5e2298 - 0x5e22f0
void FUN_005e2298_0x5e2298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005e2298_0x5e2298");
#endif

    switch (ctx->pc) {
        case 0x5e22bcu: goto label_5e22bc;
        case 0x5e22d8u: goto label_5e22d8;
        default: break;
    }

    ctx->pc = 0x5e2298u;

    // 0x5e2298: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5e2298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5e229c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5e229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5e22a0: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x5e22a0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x5e22a4: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x5e22a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5e22a8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5e22a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5e22ac: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x5e22acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x5e22b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e22b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e22b4: 0xc1787de  jal         func_5E1F78
    ctx->pc = 0x5E22B4u;
    SET_GPR_U32(ctx, 31, 0x5E22BCu);
    ctx->pc = 0x5E22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E22B4u;
    // 0x5e22b8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1F78u, 0x5E22B4u, 0x5E22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E22BCu;
label_5e22bc:
    // 0x5e22bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e22bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e22c0: 0x4600a024  .word       0x4600A024                   # cvt.w.s     $f0, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e22c0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e22c4: 0x44060000  mfc1        $a2, $f0
    ctx->pc = 0x5e22c4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x5e22c8: 0x4600a824  .word       0x4600A824                   # cvt.w.s     $f0, $f21 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e22c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[21]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e22cc: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x5e22ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x5e22d0: 0xc190316  jal         func_640C58
    ctx->pc = 0x5E22D0u;
    SET_GPR_U32(ctx, 31, 0x5E22D8u);
    ctx->pc = 0x5E22D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E22D0u;
    // 0x5e22d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640C58u, 0x5E22D0u, 0x5E22D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E22D8u;
label_5e22d8:
    // 0x5e22d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5e22d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e22dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e22dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e22e0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x5e22e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5e22e4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5e22e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5e22e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5E22E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E22ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E22E8u;
        // 0x5e22ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E22E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E22F0u;
}
