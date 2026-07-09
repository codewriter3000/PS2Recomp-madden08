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

// Function: FUN_0025ac70
// Address: 0x25ac70 - 0x25ad10
void FUN_0025ac70_0x25ac70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025ac70_0x25ac70");
#endif

    switch (ctx->pc) {
        case 0x25ac8cu: goto label_25ac8c;
        case 0x25acacu: goto label_25acac;
        case 0x25acd0u: goto label_25acd0;
        case 0x25ace8u: goto label_25ace8;
        case 0x25acfcu: goto label_25acfc;
        default: break;
    }

    ctx->pc = 0x25ac70u;

    // 0x25ac70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25ac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25ac74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25ac74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac78: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x25ac78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x25ac7c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25ac7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac80: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25ac80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25ac84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25AC84u;
    SET_GPR_U32(ctx, 31, 0x25AC8Cu);
    ctx->pc = 0x25AC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AC84u;
    // 0x25ac88: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25AC84u, 0x25AC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC8Cu;
label_25ac8c:
    // 0x25ac8c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x25ac8cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x25ac90: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x25ac90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x25ac94: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x25ac94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x25ac98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25ac98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac9c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x25ac9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x25aca0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25aca0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25aca4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x25ACA4u;
    SET_GPR_U32(ctx, 31, 0x25ACACu);
    ctx->pc = 0x25ACA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ACA4u;
    // 0x25aca8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x25ACA4u, 0x25ACACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ACACu;
label_25acac:
    // 0x25acac: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x25acacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x25acb0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25acb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25acb4: 0x24a55ed8  addiu       $a1, $a1, 0x5ED8
    ctx->pc = 0x25acb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24280));
    // 0x25acb8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25acb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25acbc: 0x24087fff  addiu       $t0, $zero, 0x7FFF
    ctx->pc = 0x25acbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x25acc0: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x25acc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x25acc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25acc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25acc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25ACC8u;
    SET_GPR_U32(ctx, 31, 0x25ACD0u);
    ctx->pc = 0x25ACCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ACC8u;
    // 0x25accc: 0x24077ff3  addiu       $a3, $zero, 0x7FF3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25ACC8u, 0x25ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ACD0u;
label_25acd0:
    // 0x25acd0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25acd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25acd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25acd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25acd8: 0x24a55f40  addiu       $a1, $a1, 0x5F40
    ctx->pc = 0x25acd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24384));
    // 0x25acdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25acdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ace0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25ACE0u;
    SET_GPR_U32(ctx, 31, 0x25ACE8u);
    ctx->pc = 0x25ACE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ACE0u;
    // 0x25ace4: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25ACE0u, 0x25ACE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ACE8u;
label_25ace8:
    // 0x25ace8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x25ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25acec: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25ACECu;
    {
        const bool branch_taken_0x25acec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACECu;
        // 0x25acf0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25acec) {
            ctx->pc = 0x25AD00u;
            goto label_25ad00;
        }
    }
    ctx->pc = 0x25ACF4u;
    // 0x25acf4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25ACF4u;
    SET_GPR_U32(ctx, 31, 0x25ACFCu);
    ctx->pc = 0x25ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ACF4u;
    // 0x25acf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25ACF4u, 0x25ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ACFCu;
label_25acfc:
    // 0x25acfc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x25acfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_25ad00:
    // 0x25ad00: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x25ad00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ad04: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25ad04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ad08: 0x3e00008  jr          $ra
    ctx->pc = 0x25AD08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD08u;
        // 0x25ad0c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AD08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AD10u;
}
