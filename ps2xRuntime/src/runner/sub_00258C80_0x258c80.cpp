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

// Function: sub_00258C80
// Address: 0x258c80 - 0x258d58
void sub_00258C80_0x258c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00258C80_0x258c80");
#endif

    switch (ctx->pc) {
        case 0x258cccu: goto label_258ccc;
        case 0x258cdcu: goto label_258cdc;
        case 0x258cecu: goto label_258cec;
        case 0x258cfcu: goto label_258cfc;
        case 0x258d0cu: goto label_258d0c;
        case 0x258d1cu: goto label_258d1c;
        case 0x258d30u: goto label_258d30;
        default: break;
    }

    ctx->pc = 0x258c80u;

    // 0x258c80: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x258c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x258c84: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x258c84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x258c88: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x258c88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x258c8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x258c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x258c90: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x258c90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x258c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x258c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x258c98: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x258c98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x258c9c: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x258c9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x258ca0: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x258CA0u;
    {
        const bool branch_taken_0x258ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x258CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CA0u;
        // 0x258ca4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ca0) {
            ctx->pc = 0x258D38u;
            goto label_258d38;
        }
    }
    ctx->pc = 0x258CA8u;
    // 0x258ca8: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x258ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x258cac: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x258cacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x258cb0: 0x24425700  addiu       $v0, $v0, 0x5700
    ctx->pc = 0x258cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22272));
    // 0x258cb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x258cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x258cb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x258cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x258cbc: 0x800008  jr          $a0
    ctx->pc = 0x258CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x258CC4u: goto label_258cc4;
            case 0x258CD4u: goto label_258cd4;
            case 0x258CE4u: goto label_258ce4;
            case 0x258CF4u: goto label_258cf4;
            case 0x258D04u: goto label_258d04;
            case 0x258D14u: goto label_258d14;
            case 0x258D24u: goto label_258d24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258CBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x258CC4u;
label_258cc4:
    // 0x258cc4: 0xc096262  jal         func_258988
    ctx->pc = 0x258CC4u;
    SET_GPR_U32(ctx, 31, 0x258CCCu);
    ctx->pc = 0x258988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258988u, 0x258CC4u, 0x258CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CCCu;
label_258ccc:
    // 0x258ccc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x258CCCu;
    {
        const bool branch_taken_0x258ccc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CCCu;
        // 0x258cd0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258ccc) {
            ctx->pc = 0x258D44u;
            goto label_258d44;
        }
    }
    ctx->pc = 0x258CD4u;
label_258cd4:
    // 0x258cd4: 0xc096270  jal         func_2589C0
    ctx->pc = 0x258CD4u;
    SET_GPR_U32(ctx, 31, 0x258CDCu);
    ctx->pc = 0x2589C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2589C0u, 0x258CD4u, 0x258CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CDCu;
label_258cdc:
    // 0x258cdc: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x258CDCu;
    {
        const bool branch_taken_0x258cdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CDCu;
        // 0x258ce0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258cdc) {
            ctx->pc = 0x258D44u;
            goto label_258d44;
        }
    }
    ctx->pc = 0x258CE4u;
label_258ce4:
    // 0x258ce4: 0xc096272  jal         func_2589C8
    ctx->pc = 0x258CE4u;
    SET_GPR_U32(ctx, 31, 0x258CECu);
    ctx->pc = 0x2589C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2589C8u, 0x258CE4u, 0x258CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CECu;
label_258cec:
    // 0x258cec: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x258CECu;
    {
        const bool branch_taken_0x258cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CECu;
        // 0x258cf0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258cec) {
            ctx->pc = 0x258D40u;
            goto label_258d40;
        }
    }
    ctx->pc = 0x258CF4u;
label_258cf4:
    // 0x258cf4: 0xc0962a2  jal         func_258A88
    ctx->pc = 0x258CF4u;
    SET_GPR_U32(ctx, 31, 0x258CFCu);
    ctx->pc = 0x258CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258CF4u;
    // 0x258cf8: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A88u, 0x258CF4u, 0x258CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258CFCu;
label_258cfc:
    // 0x258cfc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x258CFCu;
    {
        const bool branch_taken_0x258cfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258CFCu;
        // 0x258d00: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258cfc) {
            ctx->pc = 0x258D40u;
            goto label_258d40;
        }
    }
    ctx->pc = 0x258D04u;
label_258d04:
    // 0x258d04: 0xc0962a0  jal         func_258A80
    ctx->pc = 0x258D04u;
    SET_GPR_U32(ctx, 31, 0x258D0Cu);
    ctx->pc = 0x258A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258A80u, 0x258D04u, 0x258D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258D0Cu;
label_258d0c:
    // 0x258d0c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x258D0Cu;
    {
        const bool branch_taken_0x258d0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D0Cu;
        // 0x258d10: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d0c) {
            ctx->pc = 0x258D40u;
            goto label_258d40;
        }
    }
    ctx->pc = 0x258D14u;
label_258d14:
    // 0x258d14: 0xc09627a  jal         func_2589E8
    ctx->pc = 0x258D14u;
    SET_GPR_U32(ctx, 31, 0x258D1Cu);
    ctx->pc = 0x2589E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2589E8u, 0x258D14u, 0x258D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258D1Cu;
label_258d1c:
    // 0x258d1c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x258D1Cu;
    {
        const bool branch_taken_0x258d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D1Cu;
        // 0x258d20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d1c) {
            ctx->pc = 0x258D40u;
            goto label_258d40;
        }
    }
    ctx->pc = 0x258D24u;
label_258d24:
    // 0x258d24: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x258d24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x258d28: 0xc0962b4  jal         func_258AD0
    ctx->pc = 0x258D28u;
    SET_GPR_U32(ctx, 31, 0x258D30u);
    ctx->pc = 0x258D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x258D28u;
    // 0x258d2c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x258AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x258AD0u, 0x258D28u, 0x258D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x258D30u;
label_258d30:
    // 0x258d30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x258D30u;
    {
        const bool branch_taken_0x258d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D30u;
        // 0x258d34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d30) {
            ctx->pc = 0x258D44u;
            goto label_258d44;
        }
    }
    ctx->pc = 0x258D38u;
label_258d38:
    // 0x258d38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x258D38u;
    {
        const bool branch_taken_0x258d38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x258D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D38u;
        // 0x258d3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x258d38) {
            ctx->pc = 0x258D44u;
            goto label_258d44;
        }
    }
    ctx->pc = 0x258D40u;
label_258d40:
    // 0x258d40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x258d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_258d44:
    // 0x258d44: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x258d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x258d48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x258d48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x258d4c: 0x3e00008  jr          $ra
    ctx->pc = 0x258D4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x258D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x258D4Cu;
        // 0x258d50: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x258D4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x258D54u;
    // 0x258d54: 0x0  nop
    ctx->pc = 0x258d54u;
    // NOP
}
