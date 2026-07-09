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

// Function: sub_0045AEF8
// Address: 0x45aef8 - 0x45afc0
void sub_0045AEF8_0x45aef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045AEF8_0x45aef8");
#endif

    switch (ctx->pc) {
        case 0x45aef8u: goto label_45aef8;
        case 0x45aefcu: goto label_45aefc;
        case 0x45af00u: goto label_45af00;
        case 0x45af04u: goto label_45af04;
        case 0x45af08u: goto label_45af08;
        case 0x45af0cu: goto label_45af0c;
        case 0x45af10u: goto label_45af10;
        case 0x45af14u: goto label_45af14;
        case 0x45af18u: goto label_45af18;
        case 0x45af1cu: goto label_45af1c;
        case 0x45af20u: goto label_45af20;
        case 0x45af24u: goto label_45af24;
        case 0x45af28u: goto label_45af28;
        case 0x45af2cu: goto label_45af2c;
        case 0x45af30u: goto label_45af30;
        case 0x45af34u: goto label_45af34;
        case 0x45af38u: goto label_45af38;
        case 0x45af3cu: goto label_45af3c;
        case 0x45af40u: goto label_45af40;
        case 0x45af44u: goto label_45af44;
        case 0x45af48u: goto label_45af48;
        case 0x45af4cu: goto label_45af4c;
        case 0x45af50u: goto label_45af50;
        case 0x45af54u: goto label_45af54;
        case 0x45af58u: goto label_45af58;
        case 0x45af5cu: goto label_45af5c;
        case 0x45af60u: goto label_45af60;
        case 0x45af64u: goto label_45af64;
        case 0x45af68u: goto label_45af68;
        case 0x45af6cu: goto label_45af6c;
        case 0x45af70u: goto label_45af70;
        case 0x45af74u: goto label_45af74;
        case 0x45af78u: goto label_45af78;
        case 0x45af7cu: goto label_45af7c;
        case 0x45af80u: goto label_45af80;
        case 0x45af84u: goto label_45af84;
        case 0x45af88u: goto label_45af88;
        case 0x45af8cu: goto label_45af8c;
        case 0x45af90u: goto label_45af90;
        case 0x45af94u: goto label_45af94;
        case 0x45af98u: goto label_45af98;
        case 0x45af9cu: goto label_45af9c;
        case 0x45afa0u: goto label_45afa0;
        case 0x45afa4u: goto label_45afa4;
        case 0x45afa8u: goto label_45afa8;
        case 0x45afacu: goto label_45afac;
        case 0x45afb0u: goto label_45afb0;
        case 0x45afb4u: goto label_45afb4;
        case 0x45afb8u: goto label_45afb8;
        case 0x45afbcu: goto label_45afbc;
        default: break;
    }

    ctx->pc = 0x45aef8u;

label_45aef8:
    // 0x45aef8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x45aef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_45aefc:
    // 0x45aefc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x45aefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_45af00:
    // 0x45af00: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x45af00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_45af04:
    // 0x45af04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45af04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45af08:
    // 0x45af08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x45af08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_45af0c:
    // 0x45af0c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x45af0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45af10:
    // 0x45af10: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x45af10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_45af14:
    // 0x45af14: 0x12200022  beqz        $s1, . + 4 + (0x22 << 2)
label_45af18:
    if (ctx->pc == 0x45AF18u) {
        ctx->pc = 0x45AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF14u;
        // 0x45af18: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF1Cu;
        goto label_45af1c;
    }
    ctx->pc = 0x45AF14u;
    {
        const bool branch_taken_0x45af14 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF14u;
        // 0x45af18: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45af14) {
            ctx->pc = 0x45AFA0u;
            goto label_45afa0;
        }
    }
    ctx->pc = 0x45AF1Cu;
label_45af1c:
    // 0x45af1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45af1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45af20:
    // 0x45af20: 0xc116d78  jal         func_45B5E0
label_45af24:
    if (ctx->pc == 0x45AF24u) {
        ctx->pc = 0x45AF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF20u;
        // 0x45af24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF28u;
        goto label_45af28;
    }
    ctx->pc = 0x45AF20u;
    SET_GPR_U32(ctx, 31, 0x45AF28u);
    ctx->pc = 0x45AF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AF20u;
    // 0x45af24: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B5E0u, 0x45AF20u, 0x45AF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AF28u;
label_45af28:
    // 0x45af28: 0xc116d98  jal         func_45B660
label_45af2c:
    if (ctx->pc == 0x45AF2Cu) {
        ctx->pc = 0x45AF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF28u;
        // 0x45af2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF30u;
        goto label_45af30;
    }
    ctx->pc = 0x45AF28u;
    SET_GPR_U32(ctx, 31, 0x45AF30u);
    ctx->pc = 0x45AF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AF28u;
    // 0x45af2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B660u, 0x45AF28u, 0x45AF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AF30u;
label_45af30:
    // 0x45af30: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x45af30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_45af34:
    // 0x45af34: 0xc115d28  jal         func_4574A0
label_45af38:
    if (ctx->pc == 0x45AF38u) {
        ctx->pc = 0x45AF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF34u;
        // 0x45af38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF3Cu;
        goto label_45af3c;
    }
    ctx->pc = 0x45AF34u;
    SET_GPR_U32(ctx, 31, 0x45AF3Cu);
    ctx->pc = 0x45AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AF34u;
    // 0x45af38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x45AF34u, 0x45AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AF3Cu;
label_45af3c:
    // 0x45af3c: 0x26640034  addiu       $a0, $s3, 0x34
    ctx->pc = 0x45af3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 52));
label_45af40:
    // 0x45af40: 0xc116fac  jal         func_45BEB0
label_45af44:
    if (ctx->pc == 0x45AF44u) {
        ctx->pc = 0x45AF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF40u;
        // 0x45af44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF48u;
        goto label_45af48;
    }
    ctx->pc = 0x45AF40u;
    SET_GPR_U32(ctx, 31, 0x45AF48u);
    ctx->pc = 0x45AF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AF40u;
    // 0x45af44: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BEB0u, 0x45AF40u, 0x45AF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AF48u;
label_45af48:
    // 0x45af48: 0x8e72000c  lw          $s2, 0xC($s3)
    ctx->pc = 0x45af48u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_45af4c:
    // 0x45af4c: 0x52400010  beql        $s2, $zero, . + 4 + (0x10 << 2)
label_45af50:
    if (ctx->pc == 0x45AF50u) {
        ctx->pc = 0x45AF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF4Cu;
        // 0x45af50: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF54u;
        goto label_45af54;
    }
    ctx->pc = 0x45AF4Cu;
    {
        const bool branch_taken_0x45af4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x45af4c) {
            ctx->pc = 0x45AF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45AF4Cu;
            // 0x45af50: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45AF90u;
            goto label_45af90;
        }
    }
    ctx->pc = 0x45AF54u;
label_45af54:
    // 0x45af54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45af54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45af58:
    // 0x45af58: 0xc117016  jal         func_45C058
label_45af5c:
    if (ctx->pc == 0x45AF5Cu) {
        ctx->pc = 0x45AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF58u;
        // 0x45af5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF60u;
        goto label_45af60;
    }
    ctx->pc = 0x45AF58u;
    SET_GPR_U32(ctx, 31, 0x45AF60u);
    ctx->pc = 0x45AF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45AF58u;
    // 0x45af5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x45AF58u, 0x45AF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AF60u;
label_45af60:
    // 0x45af60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x45af60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_45af64:
    // 0x45af64: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x45af64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45af68:
    // 0x45af68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45af68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45af6c:
    // 0x45af6c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45af6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45af70:
    // 0x45af70: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x45af70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_45af74:
    // 0x45af74: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x45af74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_45af78:
    // 0x45af78: 0x60f809  jalr        $v1
label_45af7c:
    if (ctx->pc == 0x45AF7Cu) {
        ctx->pc = 0x45AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF78u;
        // 0x45af7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF80u;
        goto label_45af80;
    }
    ctx->pc = 0x45AF78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45AF80u);
        ctx->pc = 0x45AF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF78u;
        // 0x45af7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AF78u, 0x45AF80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45AF80u;
label_45af80:
    // 0x45af80: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x45af80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_45af84:
    // 0x45af84: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_45af88:
    if (ctx->pc == 0x45AF88u) {
        ctx->pc = 0x45AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF84u;
        // 0x45af88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF8Cu;
        goto label_45af8c;
    }
    ctx->pc = 0x45AF84u;
    {
        const bool branch_taken_0x45af84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45AF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF84u;
        // 0x45af88: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45af84) {
            ctx->pc = 0x45AF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_45af58;
        }
    }
    ctx->pc = 0x45AF8Cu;
label_45af8c:
    // 0x45af8c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x45af8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_45af90:
    // 0x45af90: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_45af94:
    if (ctx->pc == 0x45AF94u) {
        ctx->pc = 0x45AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF90u;
        // 0x45af94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AF98u;
        goto label_45af98;
    }
    ctx->pc = 0x45AF90u;
    {
        const bool branch_taken_0x45af90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45AF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AF90u;
        // 0x45af94: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45af90) {
            ctx->pc = 0x45AFA4u;
            goto label_45afa4;
        }
    }
    ctx->pc = 0x45AF98u;
label_45af98:
    // 0x45af98: 0xc115d3c  jal         func_4574F0
label_45af9c:
    if (ctx->pc == 0x45AF9Cu) {
        ctx->pc = 0x45AFA0u;
        goto label_45afa0;
    }
    ctx->pc = 0x45AF98u;
    SET_GPR_U32(ctx, 31, 0x45AFA0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45AF98u, 0x45AFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45AFA0u;
label_45afa0:
    // 0x45afa0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x45afa0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_45afa4:
    // 0x45afa4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x45afa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_45afa8:
    // 0x45afa8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x45afa8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45afac:
    // 0x45afac: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x45afacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45afb0:
    // 0x45afb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45afb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45afb4:
    // 0x45afb4: 0x3e00008  jr          $ra
label_45afb8:
    if (ctx->pc == 0x45AFB8u) {
        ctx->pc = 0x45AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AFB4u;
        // 0x45afb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45AFBCu;
        goto label_45afbc;
    }
    ctx->pc = 0x45AFB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45AFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45AFB4u;
        // 0x45afb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45AFB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45AFBCu;
label_45afbc:
    // 0x45afbc: 0x0  nop
    ctx->pc = 0x45afbcu;
    // NOP
}
