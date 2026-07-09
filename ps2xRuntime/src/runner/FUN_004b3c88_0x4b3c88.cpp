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

// Function: FUN_004b3c88
// Address: 0x4b3c88 - 0x4b3cb8
void FUN_004b3c88_0x4b3c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b3c88_0x4b3c88");
#endif

    switch (ctx->pc) {
        case 0x4b3c9cu: goto label_4b3c9c;
        case 0x4b3ca8u: goto label_4b3ca8;
        default: break;
    }

    ctx->pc = 0x4b3c88u;

    // 0x4b3c88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b3c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4b3c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4b3c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4b3c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b3c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b3c94: 0xc12cf0c  jal         func_4B3C30
    ctx->pc = 0x4B3C94u;
    SET_GPR_U32(ctx, 31, 0x4B3C9Cu);
    ctx->pc = 0x4B3C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3C94u;
    // 0x4b3c98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3C30u, 0x4B3C94u, 0x4B3C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3C9Cu;
label_4b3c9c:
    // 0x4b3c9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4b3c9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3ca0: 0xc12ca20  jal         func_4B2880
    ctx->pc = 0x4B3CA0u;
    SET_GPR_U32(ctx, 31, 0x4B3CA8u);
    ctx->pc = 0x4B3CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3CA0u;
    // 0x4b3ca4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B2880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B2880u, 0x4B3CA0u, 0x4B3CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3CA8u;
label_4b3ca8:
    // 0x4b3ca8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4b3ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b3cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b3cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b3cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B3CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3CB0u;
        // 0x4b3cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3CB8u;
}
