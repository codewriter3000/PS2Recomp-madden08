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

// Function: FUN_0035def0
// Address: 0x35def0 - 0x35dfec
void FUN_0035def0_0x35def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035def0_0x35def0");
#endif

    switch (ctx->pc) {
        case 0x35def0u: goto label_35def0;
        case 0x35def4u: goto label_35def4;
        case 0x35def8u: goto label_35def8;
        case 0x35defcu: goto label_35defc;
        case 0x35df00u: goto label_35df00;
        case 0x35df04u: goto label_35df04;
        case 0x35df08u: goto label_35df08;
        case 0x35df0cu: goto label_35df0c;
        case 0x35df10u: goto label_35df10;
        case 0x35df14u: goto label_35df14;
        case 0x35df18u: goto label_35df18;
        case 0x35df1cu: goto label_35df1c;
        case 0x35df20u: goto label_35df20;
        case 0x35df24u: goto label_35df24;
        case 0x35df28u: goto label_35df28;
        case 0x35df2cu: goto label_35df2c;
        case 0x35df30u: goto label_35df30;
        case 0x35df34u: goto label_35df34;
        case 0x35df38u: goto label_35df38;
        case 0x35df3cu: goto label_35df3c;
        case 0x35df40u: goto label_35df40;
        case 0x35df44u: goto label_35df44;
        case 0x35df48u: goto label_35df48;
        case 0x35df4cu: goto label_35df4c;
        case 0x35df50u: goto label_35df50;
        case 0x35df54u: goto label_35df54;
        case 0x35df58u: goto label_35df58;
        case 0x35df5cu: goto label_35df5c;
        case 0x35df60u: goto label_35df60;
        case 0x35df64u: goto label_35df64;
        case 0x35df68u: goto label_35df68;
        case 0x35df6cu: goto label_35df6c;
        case 0x35df70u: goto label_35df70;
        case 0x35df74u: goto label_35df74;
        case 0x35df78u: goto label_35df78;
        case 0x35df7cu: goto label_35df7c;
        case 0x35df80u: goto label_35df80;
        case 0x35df84u: goto label_35df84;
        case 0x35df88u: goto label_35df88;
        case 0x35df8cu: goto label_35df8c;
        case 0x35df90u: goto label_35df90;
        case 0x35df94u: goto label_35df94;
        case 0x35df98u: goto label_35df98;
        case 0x35df9cu: goto label_35df9c;
        case 0x35dfa0u: goto label_35dfa0;
        case 0x35dfa4u: goto label_35dfa4;
        case 0x35dfa8u: goto label_35dfa8;
        case 0x35dfacu: goto label_35dfac;
        case 0x35dfb0u: goto label_35dfb0;
        case 0x35dfb4u: goto label_35dfb4;
        case 0x35dfb8u: goto label_35dfb8;
        case 0x35dfbcu: goto label_35dfbc;
        case 0x35dfc0u: goto label_35dfc0;
        case 0x35dfc4u: goto label_35dfc4;
        case 0x35dfc8u: goto label_35dfc8;
        case 0x35dfccu: goto label_35dfcc;
        case 0x35dfd0u: goto label_35dfd0;
        case 0x35dfd4u: goto label_35dfd4;
        case 0x35dfd8u: goto label_35dfd8;
        case 0x35dfdcu: goto label_35dfdc;
        case 0x35dfe0u: goto label_35dfe0;
        case 0x35dfe4u: goto label_35dfe4;
        case 0x35dfe8u: goto label_35dfe8;
        default: break;
    }

    ctx->pc = 0x35def0u;

label_35def0:
    // 0x35def0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_35def4:
    // 0x35def4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35def4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_35def8:
    // 0x35def8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35def8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_35defc:
    // 0x35defc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35defcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_35df00:
    // 0x35df00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_35df04:
    // 0x35df04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x35df04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35df08:
    // 0x35df08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35df08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35df0c:
    // 0x35df0c: 0x24429fb8  addiu       $v0, $v0, -0x6048
    ctx->pc = 0x35df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942648));
label_35df10:
    // 0x35df10: 0x24639fe8  addiu       $v1, $v1, -0x6018
    ctx->pc = 0x35df10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942696));
label_35df14:
    // 0x35df14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35df14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35df18:
    // 0x35df18: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x35df18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_35df1c:
    // 0x35df1c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x35df1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_35df20:
    // 0x35df20: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_35df24:
    if (ctx->pc == 0x35DF24u) {
        ctx->pc = 0x35DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF20u;
        // 0x35df24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF28u;
        goto label_35df28;
    }
    ctx->pc = 0x35DF20u;
    {
        const bool branch_taken_0x35df20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF20u;
        // 0x35df24: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35df20) {
            ctx->pc = 0x35DF40u;
            goto label_35df40;
        }
    }
    ctx->pc = 0x35DF28u;
label_35df28:
    // 0x35df28: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35df28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35df2c:
    // 0x35df2c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x35df2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35df30:
    // 0x35df30: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35df30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35df34:
    // 0x35df34: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x35df34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35df38:
    // 0x35df38: 0xc115f0c  jal         func_457C30
label_35df3c:
    if (ctx->pc == 0x35DF3Cu) {
        ctx->pc = 0x35DF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF38u;
        // 0x35df3c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF40u;
        goto label_35df40;
    }
    ctx->pc = 0x35DF38u;
    SET_GPR_U32(ctx, 31, 0x35DF40u);
    ctx->pc = 0x35DF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DF38u;
    // 0x35df3c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x35DF38u, 0x35DF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF40u;
label_35df40:
    // 0x35df40: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x35df40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35df44:
    // 0x35df44: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35df44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35df48:
    // 0x35df48: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x35df48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_35df4c:
    // 0x35df4c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x35df4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_35df50:
    // 0x35df50: 0x40f809  jalr        $v0
label_35df54:
    if (ctx->pc == 0x35DF54u) {
        ctx->pc = 0x35DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF50u;
        // 0x35df54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF58u;
        goto label_35df58;
    }
    ctx->pc = 0x35DF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DF58u);
        ctx->pc = 0x35DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF50u;
        // 0x35df54: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DF50u, 0x35DF58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DF58u;
label_35df58:
    // 0x35df58: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_35df5c:
    if (ctx->pc == 0x35DF5Cu) {
        ctx->pc = 0x35DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF58u;
        // 0x35df5c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF60u;
        goto label_35df60;
    }
    ctx->pc = 0x35DF58u;
    {
        const bool branch_taken_0x35df58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF58u;
        // 0x35df5c: 0x8f8220f0  lw          $v0, 0x20F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35df58) {
            ctx->pc = 0x35DF70u;
            goto label_35df70;
        }
    }
    ctx->pc = 0x35DF60u;
label_35df60:
    // 0x35df60: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35df60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35df64:
    // 0x35df64: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x35df64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35df68:
    // 0x35df68: 0xc115e5a  jal         func_457968
label_35df6c:
    if (ctx->pc == 0x35DF6Cu) {
        ctx->pc = 0x35DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF68u;
        // 0x35df6c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF70u;
        goto label_35df70;
    }
    ctx->pc = 0x35DF68u;
    SET_GPR_U32(ctx, 31, 0x35DF70u);
    ctx->pc = 0x35DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DF68u;
    // 0x35df6c: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457968u, 0x35DF68u, 0x35DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF70u;
label_35df70:
    // 0x35df70: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x35df70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_35df74:
    // 0x35df74: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35df78:
    if (ctx->pc == 0x35DF78u) {
        ctx->pc = 0x35DF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF74u;
        // 0x35df78: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF7Cu;
        goto label_35df7c;
    }
    ctx->pc = 0x35DF74u;
    {
        const bool branch_taken_0x35df74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35df74) {
            ctx->pc = 0x35DF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DF74u;
            // 0x35df78: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DF88u;
            goto label_35df88;
        }
    }
    ctx->pc = 0x35DF7Cu;
label_35df7c:
    // 0x35df7c: 0xc115d3c  jal         func_4574F0
label_35df80:
    if (ctx->pc == 0x35DF80u) {
        ctx->pc = 0x35DF84u;
        goto label_35df84;
    }
    ctx->pc = 0x35DF7Cu;
    SET_GPR_U32(ctx, 31, 0x35DF84u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35DF7Cu, 0x35DF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF84u;
label_35df84:
    // 0x35df84: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x35df84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_35df88:
    // 0x35df88: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_35df8c:
    if (ctx->pc == 0x35DF8Cu) {
        ctx->pc = 0x35DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF88u;
        // 0x35df8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DF90u;
        goto label_35df90;
    }
    ctx->pc = 0x35DF88u;
    {
        const bool branch_taken_0x35df88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x35df88) {
            ctx->pc = 0x35DF8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DF88u;
            // 0x35df8c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DF9Cu;
            goto label_35df9c;
        }
    }
    ctx->pc = 0x35DF90u;
label_35df90:
    // 0x35df90: 0xc115d3c  jal         func_4574F0
label_35df94:
    if (ctx->pc == 0x35DF94u) {
        ctx->pc = 0x35DF98u;
        goto label_35df98;
    }
    ctx->pc = 0x35DF90u;
    SET_GPR_U32(ctx, 31, 0x35DF98u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35DF90u, 0x35DF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DF98u;
label_35df98:
    // 0x35df98: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x35df98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35df9c:
    // 0x35df9c: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_35dfa0:
    if (ctx->pc == 0x35DFA0u) {
        ctx->pc = 0x35DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF9Cu;
        // 0x35dfa0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFA4u;
        goto label_35dfa4;
    }
    ctx->pc = 0x35DF9Cu;
    {
        const bool branch_taken_0x35df9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x35DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DF9Cu;
        // 0x35dfa0: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35df9c) {
            ctx->pc = 0x35DFB0u;
            goto label_35dfb0;
        }
    }
    ctx->pc = 0x35DFA4u;
label_35dfa4:
    // 0x35dfa4: 0xc115d3c  jal         func_4574F0
label_35dfa8:
    if (ctx->pc == 0x35DFA8u) {
        ctx->pc = 0x35DFACu;
        goto label_35dfac;
    }
    ctx->pc = 0x35DFA4u;
    SET_GPR_U32(ctx, 31, 0x35DFACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x35DFA4u, 0x35DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DFACu;
label_35dfac:
    // 0x35dfac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x35dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_35dfb0:
    // 0x35dfb0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35dfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35dfb4:
    // 0x35dfb4: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x35dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
label_35dfb8:
    // 0x35dfb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35dfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35dfbc:
    // 0x35dfbc: 0xc115cda  jal         func_457368
label_35dfc0:
    if (ctx->pc == 0x35DFC0u) {
        ctx->pc = 0x35DFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFBCu;
        // 0x35dfc0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFC4u;
        goto label_35dfc4;
    }
    ctx->pc = 0x35DFBCu;
    SET_GPR_U32(ctx, 31, 0x35DFC4u);
    ctx->pc = 0x35DFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DFBCu;
    // 0x35dfc0: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x35DFBCu, 0x35DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DFC4u;
label_35dfc4:
    // 0x35dfc4: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x35dfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_35dfc8:
    // 0x35dfc8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_35dfcc:
    if (ctx->pc == 0x35DFCCu) {
        ctx->pc = 0x35DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFC8u;
        // 0x35dfcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFD0u;
        goto label_35dfd0;
    }
    ctx->pc = 0x35DFC8u;
    {
        const bool branch_taken_0x35dfc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35dfc8) {
            ctx->pc = 0x35DFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35DFC8u;
            // 0x35dfcc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35DFDCu;
            goto label_35dfdc;
        }
    }
    ctx->pc = 0x35DFD0u;
label_35dfd0:
    // 0x35dfd0: 0xc115cfa  jal         func_4573E8
label_35dfd4:
    if (ctx->pc == 0x35DFD4u) {
        ctx->pc = 0x35DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFD0u;
        // 0x35dfd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFD8u;
        goto label_35dfd8;
    }
    ctx->pc = 0x35DFD0u;
    SET_GPR_U32(ctx, 31, 0x35DFD8u);
    ctx->pc = 0x35DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35DFD0u;
    // 0x35dfd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35DFD0u, 0x35DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35DFD8u;
label_35dfd8:
    // 0x35dfd8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35dfd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35dfdc:
    // 0x35dfdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35dfdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35dfe0:
    // 0x35dfe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35dfe4:
    // 0x35dfe4: 0x3e00008  jr          $ra
label_35dfe8:
    if (ctx->pc == 0x35DFE8u) {
        ctx->pc = 0x35DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFE4u;
        // 0x35dfe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DFECu;
        goto label_fallthrough_0x35dfe4;
    }
    ctx->pc = 0x35DFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DFE4u;
        // 0x35dfe8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35dfe4:
    ctx->pc = 0x35DFECu;
}
