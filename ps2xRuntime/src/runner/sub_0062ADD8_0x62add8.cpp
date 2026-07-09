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

// Function: sub_0062ADD8
// Address: 0x62add8 - 0x62aea8
void sub_0062ADD8_0x62add8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062ADD8_0x62add8");
#endif

    switch (ctx->pc) {
        case 0x62adfcu: goto label_62adfc;
        case 0x62ae04u: goto label_62ae04;
        case 0x62ae28u: goto label_62ae28;
        case 0x62ae58u: goto label_62ae58;
        case 0x62ae6cu: goto label_62ae6c;
        default: break;
    }

    ctx->pc = 0x62add8u;

    // 0x62add8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x62add8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x62addc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x62addcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x62ade0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x62ade0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x62ade4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62ade4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ade8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x62ade8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x62adec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x62adecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x62adf0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x62adf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x62adf4: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x62ADF4u;
    SET_GPR_U32(ctx, 31, 0x62ADFCu);
    ctx->pc = 0x62ADF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62ADF4u;
    // 0x62adf8: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x62ADF4u, 0x62ADFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62ADFCu;
label_62adfc:
    // 0x62adfc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x62ADFCu;
    SET_GPR_U32(ctx, 31, 0x62AE04u);
    ctx->pc = 0x62AE00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62ADFCu;
    // 0x62ae00: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x62ADFCu, 0x62AE04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AE04u;
label_62ae04:
    // 0x62ae04: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x62ae04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62ae08: 0x1443001f  bne         $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x62AE08u;
    {
        const bool branch_taken_0x62ae08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62AE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE08u;
        // 0x62ae0c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ae08) {
            ctx->pc = 0x62AE88u;
            goto label_62ae88;
        }
    }
    ctx->pc = 0x62AE10u;
    // 0x62ae10: 0x92110002  lbu         $s1, 0x2($s0)
    ctx->pc = 0x62ae10u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x62ae14: 0x9242015a  lbu         $v0, 0x15A($s2)
    ctx->pc = 0x62ae14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 346)));
    // 0x62ae18: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x62AE18u;
    {
        const bool branch_taken_0x62ae18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x62AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE18u;
        // 0x62ae1c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ae18) {
            ctx->pc = 0x62AE44u;
            goto label_62ae44;
        }
    }
    ctx->pc = 0x62AE20u;
    // 0x62ae20: 0x2644015a  addiu       $a0, $s2, 0x15A
    ctx->pc = 0x62ae20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 346));
    // 0x62ae24: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x62ae24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_62ae28:
    // 0x62ae28: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x62ae28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ae2c: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x62ae2cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x62ae30: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x62AE30u;
    {
        const bool branch_taken_0x62ae30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE30u;
        // 0x62ae34: 0x901021  addu        $v0, $a0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ae30) {
            ctx->pc = 0x62AE44u;
            goto label_62ae44;
        }
    }
    ctx->pc = 0x62AE38u;
    // 0x62ae38: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x62ae38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62ae3c: 0x1471fffa  bne         $v1, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x62AE3Cu;
    {
        const bool branch_taken_0x62ae3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x62AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE3Cu;
        // 0x62ae40: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ae3c) {
            ctx->pc = 0x62AE28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62ae28;
        }
    }
    ctx->pc = 0x62AE44u;
label_62ae44:
    // 0x62ae44: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x62ae44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x62ae48: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x62AE48u;
    {
        const bool branch_taken_0x62ae48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x62AE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE48u;
        // 0x62ae4c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ae48) {
            ctx->pc = 0x62AE88u;
            goto label_62ae88;
        }
    }
    ctx->pc = 0x62AE50u;
    // 0x62ae50: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x62AE50u;
    SET_GPR_U32(ctx, 31, 0x62AE58u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x62AE50u, 0x62AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AE58u;
label_62ae58:
    // 0x62ae58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x62ae58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ae5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62ae5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ae60: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x62ae60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62ae64: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x62AE64u;
    SET_GPR_U32(ctx, 31, 0x62AE6Cu);
    ctx->pc = 0x62AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62AE64u;
    // 0x62ae68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x62AE64u, 0x62AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62AE6Cu;
label_62ae6c:
    // 0x62ae6c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x62ae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x62ae70: 0x12230004  beq         $s1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x62AE70u;
    {
        const bool branch_taken_0x62ae70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x62AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE70u;
        // 0x62ae74: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ae70) {
            ctx->pc = 0x62AE84u;
            goto label_62ae84;
        }
    }
    ctx->pc = 0x62AE78u;
    // 0x62ae78: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62AE78u;
    {
        const bool branch_taken_0x62ae78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE78u;
        // 0x62ae7c: 0x2501021  addu        $v0, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ae78) {
            ctx->pc = 0x62AE84u;
            goto label_62ae84;
        }
    }
    ctx->pc = 0x62AE80u;
    // 0x62ae80: 0x90530155  lbu         $s3, 0x155($v0)
    ctx->pc = 0x62ae80u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 341)));
label_62ae84:
    // 0x62ae84: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x62ae84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_62ae88:
    // 0x62ae88: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x62ae88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62ae8c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x62ae8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62ae90: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x62ae90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62ae94: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x62ae94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62ae98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x62ae98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62ae9c: 0x3e00008  jr          $ra
    ctx->pc = 0x62AE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62AEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62AE9Cu;
        // 0x62aea0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62AE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62AEA4u;
    // 0x62aea4: 0x0  nop
    ctx->pc = 0x62aea4u;
    // NOP
}
