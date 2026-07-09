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

// Function: FUN_00619a48
// Address: 0x619a48 - 0x619a88
void FUN_00619a48_0x619a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619a48_0x619a48");
#endif

    switch (ctx->pc) {
        case 0x619a70u: goto label_619a70;
        default: break;
    }

    ctx->pc = 0x619a48u;

    // 0x619a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x619a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x619a4c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x619a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x619a50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x619a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x619a54: 0x24a51248  addiu       $a1, $a1, 0x1248
    ctx->pc = 0x619a54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4680));
    // 0x619a58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x619a58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619a5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x619a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x619a60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x619a60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x619a64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x619a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619a68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x619A68u;
    SET_GPR_U32(ctx, 31, 0x619A70u);
    ctx->pc = 0x619A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619A68u;
    // 0x619a6c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x619A68u, 0x619A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619A70u;
label_619a70:
    // 0x619a70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x619a70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619a74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x619a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619a78: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x619a78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x619a7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x619a7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619a80: 0x3e00008  jr          $ra
    ctx->pc = 0x619A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619A80u;
        // 0x619a84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619A80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619A88u;
}
