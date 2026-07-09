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

// Function: sub_00241B40
// Address: 0x241b40 - 0x241bb0
void sub_00241B40_0x241b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241B40_0x241b40");
#endif

    switch (ctx->pc) {
        case 0x241b90u: goto label_241b90;
        default: break;
    }

    ctx->pc = 0x241b40u;

    // 0x241b40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x241b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x241b44: 0x8f82e0e4  lw          $v0, -0x1F1C($gp)
    ctx->pc = 0x241b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959332)));
    // 0x241b48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x241b48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x241b4c: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x241B4Cu;
    {
        const bool branch_taken_0x241b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x241B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B4Cu;
        // 0x241b50: 0xc0402d  daddu       $t0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241b4c) {
            ctx->pc = 0x241B60u;
            goto label_241b60;
        }
    }
    ctx->pc = 0x241B54u;
    // 0x241b54: 0x8f82e0e8  lw          $v0, -0x1F18($gp)
    ctx->pc = 0x241b54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959336)));
    // 0x241b58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x241B58u;
    {
        const bool branch_taken_0x241b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x241B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241B58u;
        // 0x241b5c: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x241b58) {
            ctx->pc = 0x241B68u;
            goto label_241b68;
        }
    }
    ctx->pc = 0x241B60u;
label_241b60:
    // 0x241b60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x241b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241b64: 0xaf84e0e4  sw          $a0, -0x1F1C($gp)
    ctx->pc = 0x241b64u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959332), GPR_U32(ctx, 4));
label_241b68:
    // 0x241b68: 0xaf82e0e8  sw          $v0, -0x1F18($gp)
    ctx->pc = 0x241b68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294959336), GPR_U32(ctx, 2));
    // 0x241b6c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x241b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x241b70: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x241b70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x241b74: 0x2442e2b0  addiu       $v0, $v0, -0x1D50
    ctx->pc = 0x241b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959792));
    // 0x241b78: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x241b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x241b7c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x241b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x241b80: 0x8f87e0e8  lw          $a3, -0x1F18($gp)
    ctx->pc = 0x241b80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959336)));
    // 0x241b84: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x241b84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x241b88: 0xc090674  jal         func_2419D0
    ctx->pc = 0x241B88u;
    SET_GPR_U32(ctx, 31, 0x241B90u);
    ctx->pc = 0x241B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x241B88u;
    // 0x241b8c: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2419D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2419D0u, 0x241B88u, 0x241B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x241B90u;
label_241b90:
    // 0x241b90: 0x8f84e0e8  lw          $a0, -0x1F18($gp)
    ctx->pc = 0x241b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294959336)));
    // 0x241b94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x241b94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x241b98: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x241b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x241b9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x241b9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x241ba0: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x241ba0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x241ba4: 0x3e00008  jr          $ra
    ctx->pc = 0x241BA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x241BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241BA4u;
        // 0x241ba8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241BA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241BACu;
    // 0x241bac: 0x0  nop
    ctx->pc = 0x241bacu;
    // NOP
}
