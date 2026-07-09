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

// Function: sub_001CEC50
// Address: 0x1cec50 - 0x1cecb8
void sub_001CEC50_0x1cec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEC50_0x1cec50");
#endif

    switch (ctx->pc) {
        case 0x1cec70u: goto label_1cec70;
        case 0x1cec88u: goto label_1cec88;
        default: break;
    }

    ctx->pc = 0x1cec50u;

    // 0x1cec50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cec54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cec54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1cec58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cec58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cec60: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1cec60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1cec64: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1cec64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec68: 0xc073afc  jal         func_1CEBF0
    ctx->pc = 0x1CEC68u;
    SET_GPR_U32(ctx, 31, 0x1CEC70u);
    ctx->pc = 0x1CEC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC68u;
    // 0x1cec6c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CEBF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CEBF0u, 0x1CEC68u, 0x1CEC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC70u;
label_1cec70:
    // 0x1cec70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1cec70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec74: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1CEC74u;
    {
        const bool branch_taken_0x1cec74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cec74) {
            ctx->pc = 0x1CEC78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEC74u;
            // 0x1cec78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CECA4u;
            goto label_1ceca4;
        }
    }
    ctx->pc = 0x1CEC7Cu;
    // 0x1cec7c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1cec7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cec80: 0xc07bc1c  jal         func_1EF070
    ctx->pc = 0x1CEC80u;
    SET_GPR_U32(ctx, 31, 0x1CEC88u);
    ctx->pc = 0x1CEC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC80u;
    // 0x1cec84: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1EF070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1EF070u, 0x1CEC80u, 0x1CEC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC88u;
label_1cec88:
    // 0x1cec88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1cec88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec8c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CEC8Cu;
    {
        const bool branch_taken_0x1cec8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cec8c) {
            ctx->pc = 0x1CEC90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEC8Cu;
            // 0x1cec90: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CECA4u;
            goto label_1ceca4;
        }
    }
    ctx->pc = 0x1CEC94u;
    // 0x1cec94: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CEC94u;
    {
        const bool branch_taken_0x1cec94 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CEC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEC94u;
        // 0x1cec98: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cec94) {
            ctx->pc = 0x1CECA0u;
            goto label_1ceca0;
        }
    }
    ctx->pc = 0x1CEC9Cu;
    // 0x1cec9c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1cec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1ceca0:
    // 0x1ceca0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1ceca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1ceca4:
    // 0x1ceca4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ceca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ceca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1ceca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cecac: 0x3e00008  jr          $ra
    ctx->pc = 0x1CECACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CECB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CECACu;
        // 0x1cecb0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CECACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CECB4u;
    // 0x1cecb4: 0x0  nop
    ctx->pc = 0x1cecb4u;
    // NOP
}
