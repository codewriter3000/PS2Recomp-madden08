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

// Function: FUN_00436940
// Address: 0x436940 - 0x4369b8
void FUN_00436940_0x436940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436940_0x436940");
#endif

    switch (ctx->pc) {
        case 0x436984u: goto label_436984;
        case 0x4369a0u: goto label_4369a0;
        default: break;
    }

    ctx->pc = 0x436940u;

    // 0x436940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x436944: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x436944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436948: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x436948u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x43694c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x43694cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x436950: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x436950u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x436954: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x436954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x436958: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x436958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43695c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x43695cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x436960: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x436960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x436964: 0x24900070  addiu       $s0, $a0, 0x70
    ctx->pc = 0x436964u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x436968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43696c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43696cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436970: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x436970u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x436974: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x436974u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x436978: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x436978u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x43697c: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x43697Cu;
    SET_GPR_U32(ctx, 31, 0x436984u);
    ctx->pc = 0x436980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43697Cu;
    // 0x436980: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x43697Cu, 0x436984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436984u;
label_436984:
    // 0x436984: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x436984u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x436988: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43698c: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x43698cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x436990: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x436990u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x436994: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x436994u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x436998: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x436998u;
    SET_GPR_U32(ctx, 31, 0x4369A0u);
    ctx->pc = 0x43699Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436998u;
    // 0x43699c: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x436998u, 0x4369A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4369A0u;
label_4369a0:
    // 0x4369a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4369a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4369a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4369a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4369a8: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x4369a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4369ac: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x4369acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4369b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4369B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4369B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4369B0u;
        // 0x4369b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4369B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4369B8u;
}
