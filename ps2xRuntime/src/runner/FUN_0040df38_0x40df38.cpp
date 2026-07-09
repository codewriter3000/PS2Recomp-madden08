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

// Function: FUN_0040df38
// Address: 0x40df38 - 0x40df98
void FUN_0040df38_0x40df38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040df38_0x40df38");
#endif

    switch (ctx->pc) {
        case 0x40df58u: goto label_40df58;
        case 0x40df70u: goto label_40df70;
        case 0x40df84u: goto label_40df84;
        default: break;
    }

    ctx->pc = 0x40df38u;

    // 0x40df38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40df38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40df3c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40df3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40df40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40df40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40df44: 0x24a53ac0  addiu       $a1, $a1, 0x3AC0
    ctx->pc = 0x40df44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15040));
    // 0x40df48: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x40df48u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x40df4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40df4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40df50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x40DF50u;
    SET_GPR_U32(ctx, 31, 0x40DF58u);
    ctx->pc = 0x40DF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DF50u;
    // 0x40df54: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x40DF50u, 0x40DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DF58u;
label_40df58:
    // 0x40df58: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x40df58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40df5c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x40df5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40df60: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x40DF60u;
    {
        const bool branch_taken_0x40df60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x40DF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DF60u;
        // 0x40df64: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40df60) {
            ctx->pc = 0x40DF8Cu;
            goto label_40df8c;
        }
    }
    ctx->pc = 0x40DF68u;
    // 0x40df68: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x40DF68u;
    SET_GPR_U32(ctx, 31, 0x40DF70u);
    ctx->pc = 0x40DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40DF68u;
    // 0x40df6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x40DF68u, 0x40DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DF70u;
label_40df70:
    // 0x40df70: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x40df70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40df74: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x40DF74u;
    {
        const bool branch_taken_0x40df74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x40df74) {
            ctx->pc = 0x40DF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40DF74u;
            // 0x40df78: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40DF8Cu;
            goto label_40df8c;
        }
    }
    ctx->pc = 0x40DF7Cu;
    // 0x40df7c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x40DF7Cu;
    SET_GPR_U32(ctx, 31, 0x40DF84u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x40DF7Cu, 0x40DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40DF84u;
label_40df84:
    // 0x40df84: 0x38420008  xori        $v0, $v0, 0x8
    ctx->pc = 0x40df84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)8);
    // 0x40df88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x40df88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_40df8c:
    // 0x40df8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40df8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40df90: 0x3e00008  jr          $ra
    ctx->pc = 0x40DF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40DF90u;
        // 0x40df94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40DF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40DF98u;
}
