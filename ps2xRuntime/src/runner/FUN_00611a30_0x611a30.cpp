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

// Function: FUN_00611a30
// Address: 0x611a30 - 0x611aa8
void FUN_00611a30_0x611a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611a30_0x611a30");
#endif

    switch (ctx->pc) {
        case 0x611a64u: goto label_611a64;
        default: break;
    }

    ctx->pc = 0x611a30u;

    // 0x611a30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x611a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x611a34: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x611a34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611a38: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x611a38u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x611a3c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x611a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x611a40: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x611a40u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x611a44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x611a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x611a48: 0x24a50a48  addiu       $a1, $a1, 0xA48
    ctx->pc = 0x611a48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2632));
    // 0x611a4c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x611a4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x611a50: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x611a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x611a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x611a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611a58: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x611a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x611A5Cu;
    SET_GPR_U32(ctx, 31, 0x611A64u);
    ctx->pc = 0x611A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611A5Cu;
    // 0x611a60: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x611A5Cu, 0x611A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611A64u;
label_611a64:
    // 0x611a64: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x611a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x611a68: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x611a68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x611a6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x611a6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x611a70: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x611a70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x611a74: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x611a74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x611a78: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x611a78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x611a7c: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x611a7cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611a80: 0x0  nop
    ctx->pc = 0x611a80u;
    // NOP
    // 0x611a84: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x611a84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x611a88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x611a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611a8c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x611a8cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x611a90: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x611a90u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x611a94: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x611a94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x611a98: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x611a98u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x611a9c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x611a9cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x611aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x611AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611AA0u;
        // 0x611aa4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611AA8u;
}
