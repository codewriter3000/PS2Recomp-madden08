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

// Function: FUN_0055fa98
// Address: 0x55fa98 - 0x55fbb0
void FUN_0055fa98_0x55fa98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055fa98_0x55fa98");
#endif

    switch (ctx->pc) {
        case 0x55fac8u: goto label_55fac8;
        case 0x55fad8u: goto label_55fad8;
        case 0x55faecu: goto label_55faec;
        case 0x55fb00u: goto label_55fb00;
        case 0x55fb38u: goto label_55fb38;
        default: break;
    }

    ctx->pc = 0x55fa98u;

    // 0x55fa98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x55fa98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x55fa9c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x55fa9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x55faa0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x55faa0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x55faa4: 0x12000031  beqz        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x55FAA4u;
    {
        const bool branch_taken_0x55faa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FAA4u;
        // 0x55faa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55faa4) {
            ctx->pc = 0x55FB6Cu;
            goto label_55fb6c;
        }
    }
    ctx->pc = 0x55FAACu;
    // 0x55faac: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55faacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55fab0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55fab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55fab4: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x55fab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x55fab8: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x55FAB8u;
    {
        const bool branch_taken_0x55fab8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FAB8u;
        // 0x55fabc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fab8) {
            ctx->pc = 0x55FB70u;
            goto label_55fb70;
        }
    }
    ctx->pc = 0x55FAC0u;
    // 0x55fac0: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x55FAC0u;
    SET_GPR_U32(ctx, 31, 0x55FAC8u);
    ctx->pc = 0x55FAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FAC0u;
    // 0x55fac4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x55FAC0u, 0x55FAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FAC8u;
label_55fac8:
    // 0x55fac8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x55FAC8u;
    {
        const bool branch_taken_0x55fac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FAC8u;
        // 0x55facc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fac8) {
            ctx->pc = 0x55FB70u;
            goto label_55fb70;
        }
    }
    ctx->pc = 0x55FAD0u;
    // 0x55fad0: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x55FAD0u;
    SET_GPR_U32(ctx, 31, 0x55FAD8u);
    ctx->pc = 0x55FAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55FAD0u;
    // 0x55fad4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x55FAD0u, 0x55FAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FAD8u;
label_55fad8:
    // 0x55fad8: 0x2c420079  sltiu       $v0, $v0, 0x79
    ctx->pc = 0x55fad8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)121) ? 1 : 0);
    // 0x55fadc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x55FADCu;
    {
        const bool branch_taken_0x55fadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FADCu;
        // 0x55fae0: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fadc) {
            ctx->pc = 0x55FB10u;
            goto label_55fb10;
        }
    }
    ctx->pc = 0x55FAE4u;
    // 0x55fae4: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x55FAE4u;
    SET_GPR_U32(ctx, 31, 0x55FAECu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x55FAE4u, 0x55FAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FAECu;
label_55faec:
    // 0x55faec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55faecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55faf0: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x55FAF0u;
    {
        const bool branch_taken_0x55faf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55FAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FAF0u;
        // 0x55faf4: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55faf0) {
            ctx->pc = 0x55FB10u;
            goto label_55fb10;
        }
    }
    ctx->pc = 0x55FAF8u;
    // 0x55faf8: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x55FAF8u;
    SET_GPR_U32(ctx, 31, 0x55FB00u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x55FAF8u, 0x55FB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FB00u;
label_55fb00:
    // 0x55fb00: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x55fb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55fb04: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x55FB04u;
    {
        const bool branch_taken_0x55fb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55FB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FB04u;
        // 0x55fb08: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fb04) {
            ctx->pc = 0x55FB70u;
            goto label_55fb70;
        }
    }
    ctx->pc = 0x55FB0Cu;
    // 0x55fb0c: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55fb10:
    // 0x55fb10: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55fb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55fb14: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x55fb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x55fb18: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x55FB18u;
    {
        const bool branch_taken_0x55fb18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FB18u;
        // 0x55fb1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fb18) {
            ctx->pc = 0x55FB70u;
            goto label_55fb70;
        }
    }
    ctx->pc = 0x55FB20u;
    // 0x55fb20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55fb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55fb24: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55fb24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55fb28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FB28u;
    {
        const bool branch_taken_0x55fb28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FB28u;
        // 0x55fb2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fb28) {
            ctx->pc = 0x55FB40u;
            goto label_55fb40;
        }
    }
    ctx->pc = 0x55FB30u;
    // 0x55fb30: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55FB30u;
    SET_GPR_U32(ctx, 31, 0x55FB38u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55FB30u, 0x55FB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55FB38u;
label_55fb38:
    // 0x55fb38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55FB38u;
    {
        const bool branch_taken_0x55fb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FB38u;
        // 0x55fb3c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fb38) {
            ctx->pc = 0x55FB44u;
            goto label_55fb44;
        }
    }
    ctx->pc = 0x55FB40u;
label_55fb40:
    // 0x55fb40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55fb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55fb44:
    // 0x55fb44: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x55FB44u;
    {
        const bool branch_taken_0x55fb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FB44u;
        // 0x55fb48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fb44) {
            ctx->pc = 0x55FB70u;
            goto label_55fb70;
        }
    }
    ctx->pc = 0x55FB4Cu;
    // 0x55fb4c: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55fb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55fb50: 0x90620055  lbu         $v0, 0x55($v1)
    ctx->pc = 0x55fb50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 85)));
    // 0x55fb54: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55FB54u;
    {
        const bool branch_taken_0x55fb54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55fb54) {
            ctx->pc = 0x55FB70u;
            goto label_55fb70;
        }
    }
    ctx->pc = 0x55FB5Cu;
    // 0x55fb5c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55fb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55fb60: 0xa0600054  sb          $zero, 0x54($v1)
    ctx->pc = 0x55fb60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 84), (uint8_t)GPR_U32(ctx, 0));
    // 0x55fb64: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x55fb64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x55fb68: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x55fb68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_55fb6c:
    // 0x55fb6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55fb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55fb70:
    // 0x55fb70: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55FB70u;
    {
        const bool branch_taken_0x55fb70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FB70u;
        // 0x55fb74: 0x8f848ffc  lw          $a0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fb70) {
            ctx->pc = 0x55FB8Cu;
            goto label_55fb8c;
        }
    }
    ctx->pc = 0x55FB78u;
    // 0x55fb78: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x55fb78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x55fb7c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x55fb7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x55fb80: 0x304200c0  andi        $v0, $v0, 0xC0
    ctx->pc = 0x55fb80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)192);
    // 0x55fb84: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55FB84u;
    {
        const bool branch_taken_0x55fb84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x55fb84) {
            ctx->pc = 0x55FB88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55FB84u;
            // 0x55fb88: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55FB9Cu;
            goto label_55fb9c;
        }
    }
    ctx->pc = 0x55FB8Cu;
label_55fb8c:
    // 0x55fb8c: 0x90820055  lbu         $v0, 0x55($a0)
    ctx->pc = 0x55fb8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 85)));
    // 0x55fb90: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55FB90u;
    {
        const bool branch_taken_0x55fb90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55FB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FB90u;
        // 0x55fb94: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55fb90) {
            ctx->pc = 0x55FBA0u;
            goto label_55fba0;
        }
    }
    ctx->pc = 0x55FB98u;
    // 0x55fb98: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x55fb98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_55fb9c:
    // 0x55fb9c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x55fb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_55fba0:
    // 0x55fba0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x55fba0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55fba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55fba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55fba8: 0x3e00008  jr          $ra
    ctx->pc = 0x55FBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55FBA8u;
        // 0x55fbac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55FBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55FBB0u;
}
