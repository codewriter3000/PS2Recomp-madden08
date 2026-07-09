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

// Function: sub_00611AA8
// Address: 0x611aa8 - 0x611b40
void sub_00611AA8_0x611aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00611AA8_0x611aa8");
#endif

    switch (ctx->pc) {
        case 0x611accu: goto label_611acc;
        case 0x611b08u: goto label_611b08;
        default: break;
    }

    ctx->pc = 0x611aa8u;

    // 0x611aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x611aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x611aac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x611aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x611ab0: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x611ab0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x611ab4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x611ab4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x611ab8: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x611ab8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x611abc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x611abcu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x611ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x611ac4: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611AC4u;
    SET_GPR_U32(ctx, 31, 0x611ACCu);
    ctx->pc = 0x611AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611AC4u;
    // 0x611ac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611AC4u, 0x611ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611ACCu;
label_611acc:
    // 0x611acc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x611accu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x611ad0: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x611AD0u;
    {
        const bool branch_taken_0x611ad0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x611AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611AD0u;
        // 0x611ad4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611ad0) {
            ctx->pc = 0x611AECu;
            goto label_611aec;
        }
    }
    ctx->pc = 0x611AD8u;
    // 0x611ad8: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x611ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x611adc: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x611adcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x611ae0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x611ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x611ae4: 0x0  nop
    ctx->pc = 0x611ae4u;
    // NOP
    // 0x611ae8: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x611ae8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
label_611aec:
    // 0x611aec: 0x46146036  c.le.s      $f12, $f20
    ctx->pc = 0x611aecu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611af0: 0x0  nop
    ctx->pc = 0x611af0u;
    // NOP
    // 0x611af4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x611AF4u;
    {
        const bool branch_taken_0x611af4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x611AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611AF4u;
        // 0x611af8: 0x4600a806  mov.s       $f0, $f21 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x611af4) {
            ctx->pc = 0x611B24u;
            goto label_611b24;
        }
    }
    ctx->pc = 0x611AFCu;
    // 0x611afc: 0x460ca501  sub.s       $f20, $f20, $f12
    ctx->pc = 0x611afcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[12]);
    // 0x611b00: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x611B00u;
    SET_GPR_U32(ctx, 31, 0x611B08u);
    ctx->pc = 0x611B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611B00u;
    // 0x611b04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x611B00u, 0x611B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611B08u;
label_611b08:
    // 0x611b08: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x611b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x611b0c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x611b0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611b10: 0x0  nop
    ctx->pc = 0x611b10u;
    // NOP
    // 0x611b14: 0x46140841  sub.s       $f1, $f1, $f20
    ctx->pc = 0x611b14u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[20]);
    // 0x611b18: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x611b18u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x611b1c: 0x4600a540  add.s       $f21, $f20, $f0
    ctx->pc = 0x611b1cu;
    ctx->f[21] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x611b20: 0x4600a806  mov.s       $f0, $f21
    ctx->pc = 0x611b20u;
    ctx->f[0] = FPU_MOV_S(ctx->f[21]);
label_611b24:
    // 0x611b24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x611b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611b28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611b28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611b2c: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x611b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x611b30: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x611b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x611b34: 0x3e00008  jr          $ra
    ctx->pc = 0x611B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611B34u;
        // 0x611b38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611B3Cu;
    // 0x611b3c: 0x0  nop
    ctx->pc = 0x611b3cu;
    // NOP
}
