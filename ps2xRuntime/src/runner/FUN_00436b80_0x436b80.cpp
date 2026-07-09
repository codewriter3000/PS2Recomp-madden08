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

// Function: FUN_00436b80
// Address: 0x436b80 - 0x436bf8
void FUN_00436b80_0x436b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00436b80_0x436b80");
#endif

    switch (ctx->pc) {
        case 0x436bc4u: goto label_436bc4;
        case 0x436be0u: goto label_436be0;
        default: break;
    }

    ctx->pc = 0x436b80u;

    // 0x436b80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x436b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x436b84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x436b84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436b88: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x436b88u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x436b8c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x436b8cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x436b90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x436b90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x436b94: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x436b94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x436b98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x436b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x436b9c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x436b9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x436ba0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x436ba0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x436ba4: 0x24900070  addiu       $s0, $a0, 0x70
    ctx->pc = 0x436ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 112));
    // 0x436ba8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x436ba8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x436bac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436bb0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x436bb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x436bb4: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x436bb4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x436bb8: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x436bb8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x436bbc: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x436BBCu;
    SET_GPR_U32(ctx, 31, 0x436BC4u);
    ctx->pc = 0x436BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436BBCu;
    // 0x436bc0: 0x4600abc6  mov.s       $f15, $f21 (Delay Slot)
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x436BBCu, 0x436BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436BC4u;
label_436bc4:
    // 0x436bc4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x436bc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x436bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x436bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x436bcc: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x436bccu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x436bd0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x436bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x436bd4: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x436bd4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x436bd8: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x436BD8u;
    SET_GPR_U32(ctx, 31, 0x436BE0u);
    ctx->pc = 0x436BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x436BD8u;
    // 0x436bdc: 0x46006386  mov.s       $f14, $f12 (Delay Slot)
    ctx->f[14] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x436BD8u, 0x436BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x436BE0u;
label_436be0:
    // 0x436be0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x436be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x436be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x436be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x436be8: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x436be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x436bec: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x436becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x436bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x436BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x436BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x436BF0u;
        // 0x436bf4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x436BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x436BF8u;
}
