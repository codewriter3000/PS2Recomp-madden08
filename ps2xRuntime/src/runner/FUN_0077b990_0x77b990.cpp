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

// Function: FUN_0077b990
// Address: 0x77b990 - 0x77b9d8
void FUN_0077b990_0x77b990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077b990_0x77b990");
#endif

    switch (ctx->pc) {
        case 0x77b9a8u: goto label_77b9a8;
        case 0x77b9b0u: goto label_77b9b0;
        case 0x77b9b8u: goto label_77b9b8;
        case 0x77b9c0u: goto label_77b9c0;
        default: break;
    }

    ctx->pc = 0x77b990u;

    // 0x77b990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77b990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77b994: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x77b994u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x77b998: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x77b998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x77b99c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77b99cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77b9a0: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x77B9A0u;
    SET_GPR_U32(ctx, 31, 0x77B9A8u);
    ctx->pc = 0x77B9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B9A0u;
    // 0x77b9a4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x77B9A0u, 0x77B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B9A8u;
label_77b9a8:
    // 0x77b9a8: 0xc1f111c  jal         func_7C4470
    ctx->pc = 0x77B9A8u;
    SET_GPR_U32(ctx, 31, 0x77B9B0u);
    ctx->pc = 0x77B9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B9A8u;
    // 0x77b9ac: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4470u, 0x77B9A8u, 0x77B9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B9B0u;
label_77b9b0:
    // 0x77b9b0: 0xc1de7ee  jal         func_779FB8
    ctx->pc = 0x77B9B0u;
    SET_GPR_U32(ctx, 31, 0x77B9B8u);
    ctx->pc = 0x77B9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B9B0u;
    // 0x77b9b4: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x779FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x779FB8u, 0x77B9B0u, 0x77B9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B9B8u;
label_77b9b8:
    // 0x77b9b8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x77B9B8u;
    SET_GPR_U32(ctx, 31, 0x77B9C0u);
    ctx->pc = 0x77B9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77B9B8u;
    // 0x77b9bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x77B9B8u, 0x77B9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77B9C0u;
label_77b9c0:
    // 0x77b9c0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x77b9c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77b9c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77b9c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77b9c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x77b9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77b9cc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x77b9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77b9d0: 0x3e00008  jr          $ra
    ctx->pc = 0x77B9D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77B9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77B9D0u;
        // 0x77b9d4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77B9D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77B9D8u;
}
