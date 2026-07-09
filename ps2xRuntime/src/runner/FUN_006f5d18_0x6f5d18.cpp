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

// Function: FUN_006f5d18
// Address: 0x6f5d18 - 0x6f5e00
void FUN_006f5d18_0x6f5d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f5d18_0x6f5d18");
#endif

    switch (ctx->pc) {
        case 0x6f5d3cu: goto label_6f5d3c;
        case 0x6f5d44u: goto label_6f5d44;
        case 0x6f5d54u: goto label_6f5d54;
        case 0x6f5d5cu: goto label_6f5d5c;
        case 0x6f5d64u: goto label_6f5d64;
        case 0x6f5db4u: goto label_6f5db4;
        case 0x6f5dc8u: goto label_6f5dc8;
        case 0x6f5ddcu: goto label_6f5ddc;
        default: break;
    }

    ctx->pc = 0x6f5d18u;

    // 0x6f5d18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f5d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f5d1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f5d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f5d20: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f5d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f5d24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f5d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f5d28: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f5d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6f5d2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6f5d2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5d30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f5d30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f5d34: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6F5D34u;
    SET_GPR_U32(ctx, 31, 0x6F5D3Cu);
    ctx->pc = 0x6F5D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5D34u;
    // 0x6f5d38: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6F5D34u, 0x6F5D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5D3Cu;
label_6f5d3c:
    // 0x6f5d3c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6F5D3Cu;
    SET_GPR_U32(ctx, 31, 0x6F5D44u);
    ctx->pc = 0x6F5D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5D3Cu;
    // 0x6f5d40: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6F5D3Cu, 0x6F5D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5D44u;
label_6f5d44:
    // 0x6f5d44: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F5D44u;
    {
        const bool branch_taken_0x6f5d44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5D44u;
        // 0x6f5d48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5d44) {
            ctx->pc = 0x6F5D5Cu;
            goto label_6f5d5c;
        }
    }
    ctx->pc = 0x6F5D4Cu;
    // 0x6f5d4c: 0xc1bd5f0  jal         func_6F57C0
    ctx->pc = 0x6F5D4Cu;
    SET_GPR_U32(ctx, 31, 0x6F5D54u);
    ctx->pc = 0x6F5D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5D4Cu;
    // 0x6f5d50: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57C0u, 0x6F5D4Cu, 0x6F5D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5D54u;
label_6f5d54:
    // 0x6f5d54: 0xc1bd5f0  jal         func_6F57C0
    ctx->pc = 0x6F5D54u;
    SET_GPR_U32(ctx, 31, 0x6F5D5Cu);
    ctx->pc = 0x6F5D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5D54u;
    // 0x6f5d58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F57C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F57C0u, 0x6F5D54u, 0x6F5D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5D5Cu;
label_6f5d5c:
    // 0x6f5d5c: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x6F5D5Cu;
    SET_GPR_U32(ctx, 31, 0x6F5D64u);
    ctx->pc = 0x6F5D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5D5Cu;
    // 0x6f5d60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x6F5D5Cu, 0x6F5D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5D64u;
label_6f5d64:
    // 0x6f5d64: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x6f5d64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6f5d68: 0x1443001e  bne         $v0, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x6F5D68u;
    {
        const bool branch_taken_0x6f5d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6F5D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5D68u;
        // 0x6f5d6c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5d68) {
            ctx->pc = 0x6F5DE4u;
            goto label_6f5de4;
        }
    }
    ctx->pc = 0x6F5D70u;
    // 0x6f5d70: 0x2623ffff  addiu       $v1, $s1, -0x1
    ctx->pc = 0x6f5d70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6f5d74: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6f5d74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6f5d78: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6F5D78u;
    {
        const bool branch_taken_0x6f5d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5D78u;
        // 0x6f5d7c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5d78) {
            ctx->pc = 0x6F5DB8u;
            goto label_6f5db8;
        }
    }
    ctx->pc = 0x6F5D80u;
    // 0x6f5d80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f5d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6f5d84: 0x244225d0  addiu       $v0, $v0, 0x25D0
    ctx->pc = 0x6f5d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9680));
    // 0x6f5d88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f5d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f5d8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f5d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f5d90: 0x800008  jr          $a0
    ctx->pc = 0x6F5D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F5D98u: goto label_6f5d98;
            case 0x6F5DA4u: goto label_6f5da4;
            case 0x6F5DB8u: goto label_6f5db8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5D90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F5D98u;
label_6f5d98:
    // 0x6f5d98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f5d98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5d9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F5D9Cu;
    {
        const bool branch_taken_0x6f5d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5D9Cu;
        // 0x6f5da0: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5d9c) {
            ctx->pc = 0x6F5DACu;
            goto label_6f5dac;
        }
    }
    ctx->pc = 0x6F5DA4u;
label_6f5da4:
    // 0x6f5da4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f5da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5da8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x6f5da8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_6f5dac:
    // 0x6f5dac: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x6F5DACu;
    SET_GPR_U32(ctx, 31, 0x6F5DB4u);
    ctx->pc = 0x6F5DB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5DACu;
    // 0x6f5db0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x6F5DACu, 0x6F5DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5DB4u;
label_6f5db4:
    // 0x6f5db4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6f5db4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5db8:
    // 0x6f5db8: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x6F5DB8u;
    {
        const bool branch_taken_0x6f5db8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5DB8u;
        // 0x6f5dbc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5db8) {
            ctx->pc = 0x6F5DE4u;
            goto label_6f5de4;
        }
    }
    ctx->pc = 0x6F5DC0u;
    // 0x6f5dc0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6F5DC0u;
    SET_GPR_U32(ctx, 31, 0x6F5DC8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6F5DC0u, 0x6F5DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5DC8u;
label_6f5dc8:
    // 0x6f5dc8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6f5dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6f5dcc: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F5DCCu;
    {
        const bool branch_taken_0x6f5dcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6F5DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5DCCu;
        // 0x6f5dd0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5dcc) {
            ctx->pc = 0x6F5DE0u;
            goto label_6f5de0;
        }
    }
    ctx->pc = 0x6F5DD4u;
    // 0x6f5dd4: 0xc1bd4ee  jal         func_6F53B8
    ctx->pc = 0x6F5DD4u;
    SET_GPR_U32(ctx, 31, 0x6F5DDCu);
    ctx->pc = 0x6F5DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5DD4u;
    // 0x6f5dd8: 0x322500ff  andi        $a1, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F53B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F53B8u, 0x6F5DD4u, 0x6F5DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5DDCu;
label_6f5ddc:
    // 0x6f5ddc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6f5ddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6f5de0:
    // 0x6f5de0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x6f5de0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f5de4:
    // 0x6f5de4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f5de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f5de8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f5de8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f5dec: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f5decu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f5df0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f5df0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f5df4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f5df4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5df8: 0x3e00008  jr          $ra
    ctx->pc = 0x6F5DF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5DF8u;
        // 0x6f5dfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F5DF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5E00u;
}
