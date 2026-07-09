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

// Function: FUN_0025ccd8
// Address: 0x25ccd8 - 0x25cd48
void FUN_0025ccd8_0x25ccd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025ccd8_0x25ccd8");
#endif

    switch (ctx->pc) {
        case 0x25cd08u: goto label_25cd08;
        case 0x25cd18u: goto label_25cd18;
        case 0x25cd34u: goto label_25cd34;
        default: break;
    }

    ctx->pc = 0x25ccd8u;

    // 0x25ccd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x25ccd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25ccdc: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25ccdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25cce0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25cce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x25cce4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x25cce4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25cce8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25cce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25ccec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25ccecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25ccf0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x25ccf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ccf4: 0x8c650018  lw          $a1, 0x18($v1)
    ctx->pc = 0x25ccf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x25ccf8: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x25CCF8u;
    {
        const bool branch_taken_0x25ccf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x25CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CCF8u;
        // 0x25ccfc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ccf8) {
            ctx->pc = 0x25CD20u;
            goto label_25cd20;
        }
    }
    ctx->pc = 0x25CD00u;
    // 0x25cd00: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x25CD00u;
    SET_GPR_U32(ctx, 31, 0x25CD08u);
    ctx->pc = 0x25CD04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD00u;
    // 0x25cd04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x25CD00u, 0x25CD08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD08u;
label_25cd08:
    // 0x25cd08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25cd08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd0c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x25cd0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd10: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25CD10u;
    SET_GPR_U32(ctx, 31, 0x25CD18u);
    ctx->pc = 0x25CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD10u;
    // 0x25cd14: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25CD10u, 0x25CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD18u;
label_25cd18:
    // 0x25cd18: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x25CD18u;
    {
        const bool branch_taken_0x25cd18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD18u;
        // 0x25cd1c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25cd18) {
            ctx->pc = 0x25CD38u;
            goto label_25cd38;
        }
    }
    ctx->pc = 0x25CD20u;
label_25cd20:
    // 0x25cd20: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x25cd20u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x25cd24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25cd24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd28: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x25cd28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25cd2c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x25CD2Cu;
    SET_GPR_U32(ctx, 31, 0x25CD34u);
    ctx->pc = 0x25CD30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25CD2Cu;
    // 0x25cd30: 0x24c6c050  addiu       $a2, $a2, -0x3FB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x25CD2Cu, 0x25CD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25CD34u;
label_25cd34:
    // 0x25cd34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25cd34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_25cd38:
    // 0x25cd38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25cd38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25cd3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25cd3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25cd40: 0x3e00008  jr          $ra
    ctx->pc = 0x25CD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25CD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25CD40u;
        // 0x25cd44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25CD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25CD48u;
}
