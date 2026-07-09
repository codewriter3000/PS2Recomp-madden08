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

// Function: FUN_00522a80
// Address: 0x522a80 - 0x522ad0
void FUN_00522a80_0x522a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00522a80_0x522a80");
#endif

    switch (ctx->pc) {
        case 0x522ab4u: goto label_522ab4;
        case 0x522ac4u: goto label_522ac4;
        default: break;
    }

    ctx->pc = 0x522a80u;

    // 0x522a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x522a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x522a84: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x522a84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x522a88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x522a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x522a8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x522a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x522a90: 0x8c850098  lw          $a1, 0x98($a0)
    ctx->pc = 0x522a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 152)));
    // 0x522a94: 0x50a20009  beql        $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x522A94u;
    {
        const bool branch_taken_0x522a94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x522a94) {
            ctx->pc = 0x522A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x522A94u;
            // 0x522a98: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x522ABCu;
            goto label_522abc;
        }
    }
    ctx->pc = 0x522A9Cu;
    // 0x522a9c: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x522A9Cu;
    {
        const bool branch_taken_0x522a9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x522AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522A9Cu;
        // 0x522aa0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522a9c) {
            ctx->pc = 0x522AC8u;
            goto label_522ac8;
        }
    }
    ctx->pc = 0x522AA4u;
    // 0x522aa4: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x522aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x522aa8: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x522aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x522aac: 0xc1ebe28  jal         func_7AF8A0
    ctx->pc = 0x522AACu;
    SET_GPR_U32(ctx, 31, 0x522AB4u);
    ctx->pc = 0x522AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522AACu;
    // 0x522ab0: 0x8c660004  lw          $a2, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF8A0u, 0x522AACu, 0x522AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522AB4u;
label_522ab4:
    // 0x522ab4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x522AB4u;
    {
        const bool branch_taken_0x522ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x522AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522AB4u;
        // 0x522ab8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x522ab4) {
            ctx->pc = 0x522AC8u;
            goto label_522ac8;
        }
    }
    ctx->pc = 0x522ABCu;
label_522abc:
    // 0x522abc: 0xc1ebd90  jal         func_7AF640
    ctx->pc = 0x522ABCu;
    SET_GPR_U32(ctx, 31, 0x522AC4u);
    ctx->pc = 0x522AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x522ABCu;
    // 0x522ac0: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF640u, 0x522ABCu, 0x522AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x522AC4u;
label_522ac4:
    // 0x522ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x522ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_522ac8:
    // 0x522ac8: 0x3e00008  jr          $ra
    ctx->pc = 0x522AC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x522ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x522AC8u;
        // 0x522acc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x522AC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x522AD0u;
}
