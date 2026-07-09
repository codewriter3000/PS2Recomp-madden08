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

// Function: FUN_007c4e68
// Address: 0x7c4e68 - 0x7c4eb8
void FUN_007c4e68_0x7c4e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4e68_0x7c4e68");
#endif

    switch (ctx->pc) {
        case 0x7c4e78u: goto label_7c4e78;
        case 0x7c4eacu: goto label_7c4eac;
        default: break;
    }

    ctx->pc = 0x7c4e68u;

    // 0x7c4e68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c4e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c4e6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7c4e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7c4e70: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7C4E70u;
    SET_GPR_U32(ctx, 31, 0x7C4E78u);
    ctx->pc = 0x7C4E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4E70u;
    // 0x7c4e74: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7C4E70u, 0x7C4E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4E78u;
label_7c4e78:
    // 0x7c4e78: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x7c4e78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7c4e7c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x7c4e7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7c4e80: 0x460c6302  mul.s       $f12, $f12, $f12
    ctx->pc = 0x7c4e80u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
    // 0x7c4e84: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x7c4e84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7c4e88: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x7c4e88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x7c4e8c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7c4e8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7c4e90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7c4e90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7c4e94: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x7c4e94u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x7c4e98: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x7c4e98u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x7c4e9c: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x7c4e9cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x7c4ea0: 0x460c1316  rsqrt.s     $f12, $f2, $f12
    ctx->pc = 0x7c4ea0u;
    ctx->f[12] = 1.0f / sqrtf(ctx->f[2]);
    // 0x7c4ea4: 0xc1f124e  jal         func_7C4938
    ctx->pc = 0x7C4EA4u;
    SET_GPR_U32(ctx, 31, 0x7C4EACu);
    ctx->pc = 0x7C4938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4938u, 0x7C4EA4u, 0x7C4EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4EACu;
label_7c4eac:
    // 0x7c4eac: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c4eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c4eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4EB0u;
        // 0x7c4eb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4EB8u;
}
