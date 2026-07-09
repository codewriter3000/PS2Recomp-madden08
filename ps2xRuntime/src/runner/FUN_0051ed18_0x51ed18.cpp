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

// Function: FUN_0051ed18
// Address: 0x51ed18 - 0x51edb0
void FUN_0051ed18_0x51ed18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051ed18_0x51ed18");
#endif

    switch (ctx->pc) {
        case 0x51ed3cu: goto label_51ed3c;
        case 0x51ed50u: goto label_51ed50;
        case 0x51ed64u: goto label_51ed64;
        case 0x51ed78u: goto label_51ed78;
        case 0x51ed94u: goto label_51ed94;
        default: break;
    }

    ctx->pc = 0x51ed18u;

    // 0x51ed18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x51ed18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x51ed1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51ed1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51ed20: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x51ed20u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x51ed24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51ed24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ed28: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x51ed28u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x51ed2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x51ed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x51ed30: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x51ed30u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x51ed34: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51ED34u;
    SET_GPR_U32(ctx, 31, 0x51ED3Cu);
    ctx->pc = 0x51ED38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ED34u;
    // 0x51ed38: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51ED34u, 0x51ED3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ED3Cu;
label_51ed3c:
    // 0x51ed3c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x51ed3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x51ed40: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x51ed40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x51ed44: 0x46160502  mul.s       $f20, $f0, $f22
    ctx->pc = 0x51ed44u;
    ctx->f[20] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x51ed48: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51ED48u;
    SET_GPR_U32(ctx, 31, 0x51ED50u);
    ctx->pc = 0x51ED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ED48u;
    // 0x51ed4c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51ED48u, 0x51ED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ED50u;
label_51ed50:
    // 0x51ed50: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x51ed50u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x51ed54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51ed54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ed58: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x51ed58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x51ed5c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51ED5Cu;
    SET_GPR_U32(ctx, 31, 0x51ED64u);
    ctx->pc = 0x51ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ED5Cu;
    // 0x51ed60: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51ED5Cu, 0x51ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ED64u;
label_51ed64:
    // 0x51ed64: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x51ed64u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x51ed68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51ed68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ed6c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x51ed6cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x51ed70: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x51ED70u;
    SET_GPR_U32(ctx, 31, 0x51ED78u);
    ctx->pc = 0x51ED74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ED70u;
    // 0x51ed74: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x51ED70u, 0x51ED78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ED78u;
label_51ed78:
    // 0x51ed78: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x51ed78u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x51ed7c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51ed7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ed80: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x51ed80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ed84: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x51ed84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ed88: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x51ed88u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x51ed8c: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51ED8Cu;
    SET_GPR_U32(ctx, 31, 0x51ED94u);
    ctx->pc = 0x51ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ED8Cu;
    // 0x51ed90: 0xe7b40008  swc1        $f20, 0x8($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51ED8Cu, 0x51ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ED94u;
label_51ed94:
    // 0x51ed94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51ed94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51ed98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51ed98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ed9c: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x51ed9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x51eda0: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x51eda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x51eda4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x51eda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51eda8: 0x3e00008  jr          $ra
    ctx->pc = 0x51EDA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51EDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51EDA8u;
        // 0x51edac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51EDA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51EDB0u;
}
