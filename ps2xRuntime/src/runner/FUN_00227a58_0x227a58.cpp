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

// Function: FUN_00227a58
// Address: 0x227a58 - 0x227ab0
void FUN_00227a58_0x227a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00227a58_0x227a58");
#endif

    switch (ctx->pc) {
        case 0x227a88u: goto label_227a88;
        default: break;
    }

    ctx->pc = 0x227a58u;

    // 0x227a58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x227a5c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x227a5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227a60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x227a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x227a64: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227a68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227a6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227a6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227a70: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x227a70u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x227a74: 0x24a55550  addiu       $a1, $a1, 0x5550
    ctx->pc = 0x227a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21840));
    // 0x227a78: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x227a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x227a7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227a80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x227A80u;
    SET_GPR_U32(ctx, 31, 0x227A88u);
    ctx->pc = 0x227A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227A80u;
    // 0x227a84: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x227A80u, 0x227A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227A88u;
label_227a88:
    // 0x227a88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227a88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227a8c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x227a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227a90: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x227A90u;
    {
        const bool branch_taken_0x227a90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x227A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227A90u;
        // 0x227a94: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227a90) {
            ctx->pc = 0x227A9Cu;
            goto label_227a9c;
        }
    }
    ctx->pc = 0x227A98u;
    // 0x227a98: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x227a98u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_227a9c:
    // 0x227a9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x227a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x227aa0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x227aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227aa4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x227aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x227aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x227AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x227AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227AA8u;
        // 0x227aac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x227AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x227AB0u;
}
