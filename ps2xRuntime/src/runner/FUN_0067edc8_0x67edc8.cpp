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

// Function: FUN_0067edc8
// Address: 0x67edc8 - 0x67eef8
void FUN_0067edc8_0x67edc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067edc8_0x67edc8");
#endif

    switch (ctx->pc) {
        case 0x67ee1cu: goto label_67ee1c;
        case 0x67ee30u: goto label_67ee30;
        case 0x67ee88u: goto label_67ee88;
        case 0x67ee98u: goto label_67ee98;
        case 0x67eea0u: goto label_67eea0;
        case 0x67eeb8u: goto label_67eeb8;
        case 0x67eec0u: goto label_67eec0;
        case 0x67eed0u: goto label_67eed0;
        case 0x67eee0u: goto label_67eee0;
        default: break;
    }

    ctx->pc = 0x67edc8u;

    // 0x67edc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67edc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67edcc: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67edccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67edd0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67edd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67edd4: 0x308600ff  andi        $a2, $a0, 0xFF
    ctx->pc = 0x67edd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x67edd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67edd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67eddc: 0x90620035  lbu         $v0, 0x35($v1)
    ctx->pc = 0x67eddcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 53)));
    // 0x67ede0: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x67EDE0u;
    {
        const bool branch_taken_0x67ede0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67EDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EDE0u;
        // 0x67ede4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ede0) {
            ctx->pc = 0x67EEE4u;
            goto label_67eee4;
        }
    }
    ctx->pc = 0x67EDE8u;
    // 0x67ede8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x67ede8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67edec: 0x10d0001d  beq         $a2, $s0, . + 4 + (0x1D << 2)
    ctx->pc = 0x67EDECu;
    {
        const bool branch_taken_0x67edec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 16));
        ctx->pc = 0x67EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EDECu;
        // 0x67edf0: 0x28c20002  slti        $v0, $a2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x67edec) {
            ctx->pc = 0x67EE64u;
            goto label_67ee64;
        }
    }
    ctx->pc = 0x67EDF4u;
    // 0x67edf4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67EDF4u;
    {
        const bool branch_taken_0x67edf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EDF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EDF4u;
        // 0x67edf8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67edf4) {
            ctx->pc = 0x67EE0Cu;
            goto label_67ee0c;
        }
    }
    ctx->pc = 0x67EDFCu;
    // 0x67edfc: 0x50c00013  beql        $a2, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x67EDFCu;
    {
        const bool branch_taken_0x67edfc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x67edfc) {
            ctx->pc = 0x67EE00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67EDFCu;
            // 0x67ee00: 0xa0600030  sb          $zero, 0x30($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67EE4Cu;
            goto label_67ee4c;
        }
    }
    ctx->pc = 0x67EE04u;
    // 0x67ee04: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x67EE04u;
    {
        const bool branch_taken_0x67ee04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x67ee04) {
            ctx->pc = 0x67EE90u;
            goto label_67ee90;
        }
    }
    ctx->pc = 0x67EE0Cu;
label_67ee0c:
    // 0x67ee0c: 0x14c20020  bne         $a2, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x67EE0Cu;
    {
        const bool branch_taken_0x67ee0c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x67EE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EE0Cu;
        // 0x67ee10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ee0c) {
            ctx->pc = 0x67EE90u;
            goto label_67ee90;
        }
    }
    ctx->pc = 0x67EE14u;
    // 0x67ee14: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x67EE14u;
    SET_GPR_U32(ctx, 31, 0x67EE1Cu);
    ctx->pc = 0x67EE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EE14u;
    // 0x67ee18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x67EE14u, 0x67EE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EE1Cu;
label_67ee1c:
    // 0x67ee1c: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67ee1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ee20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ee24: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67ee24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67ee28: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x67EE28u;
    SET_GPR_U32(ctx, 31, 0x67EE30u);
    ctx->pc = 0x67EE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EE28u;
    // 0x67ee2c: 0xa0620030  sb          $v0, 0x30($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x67EE28u, 0x67EE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EE30u;
label_67ee30:
    // 0x67ee30: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67ee30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ee34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ee38: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67ee38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67ee3c: 0xa0620031  sb          $v0, 0x31($v1)
    ctx->pc = 0x67ee3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 2));
    // 0x67ee40: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67ee40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee44: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x67EE44u;
    {
        const bool branch_taken_0x67ee44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EE44u;
        // 0x67ee48: 0xa0500032  sb          $s0, 0x32($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 50), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ee44) {
            ctx->pc = 0x67EE80u;
            goto label_67ee80;
        }
    }
    ctx->pc = 0x67EE4Cu;
label_67ee4c:
    // 0x67ee4c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67ee4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67ee50: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67ee50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee54: 0xa0500031  sb          $s0, 0x31($v0)
    ctx->pc = 0x67ee54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 49), (uint8_t)GPR_U32(ctx, 16));
    // 0x67ee58: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67ee58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee5c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x67EE5Cu;
    {
        const bool branch_taken_0x67ee5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EE5Cu;
        // 0x67ee60: 0xa0700032  sb          $s0, 0x32($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ee5c) {
            ctx->pc = 0x67EE80u;
            goto label_67ee80;
        }
    }
    ctx->pc = 0x67EE64u;
label_67ee64:
    // 0x67ee64: 0xa0600030  sb          $zero, 0x30($v1)
    ctx->pc = 0x67ee64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x67ee68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ee68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ee6c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67ee6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67ee70: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67ee70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee74: 0xa0400031  sb          $zero, 0x31($v0)
    ctx->pc = 0x67ee74u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 49), (uint8_t)GPR_U32(ctx, 0));
    // 0x67ee78: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67ee78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee7c: 0xa0660032  sb          $a2, 0x32($v1)
    ctx->pc = 0x67ee7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 6));
label_67ee80:
    // 0x67ee80: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x67EE80u;
    SET_GPR_U32(ctx, 31, 0x67EE88u);
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x67EE80u, 0x67EE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EE88u;
label_67ee88:
    // 0x67ee88: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67ee88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67ee8c: 0xa0620033  sb          $v0, 0x33($v1)
    ctx->pc = 0x67ee8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 51), (uint8_t)GPR_U32(ctx, 2));
label_67ee90:
    // 0x67ee90: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x67EE90u;
    SET_GPR_U32(ctx, 31, 0x67EE98u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x67EE90u, 0x67EE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EE98u;
label_67ee98:
    // 0x67ee98: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x67EE98u;
    SET_GPR_U32(ctx, 31, 0x67EEA0u);
    ctx->pc = 0x67EE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EE98u;
    // 0x67ee9c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x67EE98u, 0x67EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EEA0u;
label_67eea0:
    // 0x67eea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67eea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eea4: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x67eea4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67eea8: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x67EEA8u;
    {
        const bool branch_taken_0x67eea8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x67eea8) {
            ctx->pc = 0x67EEC8u;
            goto label_67eec8;
        }
    }
    ctx->pc = 0x67EEB0u;
    // 0x67eeb0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x67EEB0u;
    SET_GPR_U32(ctx, 31, 0x67EEB8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x67EEB0u, 0x67EEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EEB8u;
label_67eeb8:
    // 0x67eeb8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x67EEB8u;
    SET_GPR_U32(ctx, 31, 0x67EEC0u);
    ctx->pc = 0x67EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EEB8u;
    // 0x67eebc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x67EEB8u, 0x67EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EEC0u;
label_67eec0:
    // 0x67eec0: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67EEC0u;
    {
        const bool branch_taken_0x67eec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x67EEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EEC0u;
        // 0x67eec4: 0x8f83a61c  lw          $v1, -0x59E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67eec0) {
            ctx->pc = 0x67EED4u;
            goto label_67eed4;
        }
    }
    ctx->pc = 0x67EEC8u;
label_67eec8:
    // 0x67eec8: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x67EEC8u;
    SET_GPR_U32(ctx, 31, 0x67EED0u);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x67EEC8u, 0x67EED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EED0u;
label_67eed0:
    // 0x67eed0: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67eed0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
label_67eed4:
    // 0x67eed4: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x67eed4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x67eed8: 0xc19fe80  jal         func_67FA00
    ctx->pc = 0x67EED8u;
    SET_GPR_U32(ctx, 31, 0x67EEE0u);
    ctx->pc = 0x67EEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EED8u;
    // 0x67eedc: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FA00u, 0x67EED8u, 0x67EEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EEE0u;
label_67eee0:
    // 0x67eee0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x67eee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67eee4:
    // 0x67eee4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67eee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67eee8: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x67eee8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67eeec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67eeecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67eef0: 0x3e00008  jr          $ra
    ctx->pc = 0x67EEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EEF0u;
        // 0x67eef4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EEF8u;
}
