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

// Function: sub_0079AE08
// Address: 0x79ae08 - 0x79af00
void sub_0079AE08_0x79ae08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079AE08_0x79ae08");
#endif

    switch (ctx->pc) {
        case 0x79ae30u: goto label_79ae30;
        case 0x79aea0u: goto label_79aea0;
        case 0x79aed4u: goto label_79aed4;
        default: break;
    }

    ctx->pc = 0x79ae08u;

    // 0x79ae08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x79ae08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x79ae0c: 0x240300fc  addiu       $v1, $zero, 0xFC
    ctx->pc = 0x79ae0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
    // 0x79ae10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x79ae10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x79ae14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79ae14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x79ae18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x79ae18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ae1c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x79ae1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x79ae20: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x79ae20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79ae24: 0x5443000a  bnel        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x79AE24u;
    {
        const bool branch_taken_0x79ae24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x79ae24) {
            ctx->pc = 0x79AE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AE24u;
            // 0x79ae28: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AE50u;
            goto label_79ae50;
        }
    }
    ctx->pc = 0x79AE2Cu;
    // 0x79ae2c: 0x240600fc  addiu       $a2, $zero, 0xFC
    ctx->pc = 0x79ae2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
label_79ae30:
    // 0x79ae30: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x79ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79ae34: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x79ae34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x79ae38: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x79ae38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x79ae3c: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x79ae3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x79ae40: 0x0  nop
    ctx->pc = 0x79ae40u;
    // NOP
    // 0x79ae44: 0x1046fffa  beq         $v0, $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79AE44u;
    {
        const bool branch_taken_0x79ae44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        ctx->pc = 0x79AE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AE44u;
        // 0x79ae48: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ae44) {
            ctx->pc = 0x79AE30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79ae30;
        }
    }
    ctx->pc = 0x79AE4Cu;
    // 0x79ae4c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x79ae4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_79ae50:
    // 0x79ae50: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x79ae50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x79ae54: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x79ae54u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79ae58: 0xae050004  sw          $a1, 0x4($s0)
    ctx->pc = 0x79ae58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 5));
    // 0x79ae5c: 0x10a60023  beq         $a1, $a2, . + 4 + (0x23 << 2)
    ctx->pc = 0x79AE5Cu;
    {
        const bool branch_taken_0x79ae5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x79AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AE5Cu;
        // 0x79ae60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ae5c) {
            ctx->pc = 0x79AEECu;
            goto label_79aeec;
        }
    }
    ctx->pc = 0x79AE64u;
    // 0x79ae64: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x79ae64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x79ae68: 0x240300fd  addiu       $v1, $zero, 0xFD
    ctx->pc = 0x79ae68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
    // 0x79ae6c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x79ae6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x79ae70: 0x10a3001e  beq         $a1, $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x79AE70u;
    {
        const bool branch_taken_0x79ae70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x79AE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AE70u;
        // 0x79ae74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ae70) {
            ctx->pc = 0x79AEECu;
            goto label_79aeec;
        }
    }
    ctx->pc = 0x79AE78u;
    // 0x79ae78: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x79ae78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
    // 0x79ae7c: 0x54a20003  bnel        $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x79AE7Cu;
    {
        const bool branch_taken_0x79ae7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x79ae7c) {
            ctx->pc = 0x79AE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79AE7Cu;
            // 0x79ae80: 0x90820001  lbu         $v0, 0x1($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79AE8Cu;
            goto label_79ae8c;
        }
    }
    ctx->pc = 0x79AE84u;
    // 0x79ae84: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x79AE84u;
    {
        const bool branch_taken_0x79ae84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AE84u;
        // 0x79ae88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ae84) {
            ctx->pc = 0x79AEECu;
            goto label_79aeec;
        }
    }
    ctx->pc = 0x79AE8Cu;
label_79ae8c:
    // 0x79ae8c: 0x14460008  bne         $v0, $a2, . + 4 + (0x8 << 2)
    ctx->pc = 0x79AE8Cu;
    {
        const bool branch_taken_0x79ae8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x79AE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AE8Cu;
        // 0x79ae90: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79ae8c) {
            ctx->pc = 0x79AEB0u;
            goto label_79aeb0;
        }
    }
    ctx->pc = 0x79AE94u;
    // 0x79ae94: 0x24840002  addiu       $a0, $a0, 0x2
    ctx->pc = 0x79ae94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2));
    // 0x79ae98: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x79AE98u;
    SET_GPR_U32(ctx, 31, 0x79AEA0u);
    ctx->pc = 0x79AE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79AE98u;
    // 0x79ae9c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x79AE98u, 0x79AEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AEA0u;
label_79aea0:
    // 0x79aea0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x79aea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x79aea4: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x79aea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x79aea8: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x79aea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x79aeac: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x79aeacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_79aeb0:
    // 0x79aeb0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x79aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x79aeb4: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x79aeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x79aeb8: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x79aeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x79aebc: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x79aebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x79aec0: 0x2ca20005  sltiu       $v0, $a1, 0x5
    ctx->pc = 0x79aec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x79aec4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x79AEC4u;
    {
        const bool branch_taken_0x79aec4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x79AEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AEC4u;
        // 0x79aec8: 0xae04000c  sw          $a0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79aec4) {
            ctx->pc = 0x79AED8u;
            goto label_79aed8;
        }
    }
    ctx->pc = 0x79AECCu;
    // 0x79aecc: 0xc1e6b5e  jal         func_79AD78
    ctx->pc = 0x79AECCu;
    SET_GPR_U32(ctx, 31, 0x79AED4u);
    ctx->pc = 0x79AD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AD78u, 0x79AECCu, 0x79AED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79AED4u;
label_79aed4:
    // 0x79aed4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x79aed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_79aed8:
    // 0x79aed8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x79aed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x79aedc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79aedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x79aee0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x79aee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x79aee4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x79aee4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x79aee8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x79aee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_79aeec:
    // 0x79aeec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x79aeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x79aef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79aef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x79aef4: 0x3e00008  jr          $ra
    ctx->pc = 0x79AEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79AEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79AEF4u;
        // 0x79aef8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79AEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79AEFCu;
    // 0x79aefc: 0x0  nop
    ctx->pc = 0x79aefcu;
    // NOP
}
