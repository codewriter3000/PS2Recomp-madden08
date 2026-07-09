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

// Function: FUN_004bbaa0
// Address: 0x4bbaa0 - 0x4bbc14
void FUN_004bbaa0_0x4bbaa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bbaa0_0x4bbaa0");
#endif

    switch (ctx->pc) {
        case 0x4bbae0u: goto label_4bbae0;
        case 0x4bbaf0u: goto label_4bbaf0;
        case 0x4bbb00u: goto label_4bbb00;
        case 0x4bbb14u: goto label_4bbb14;
        case 0x4bbb28u: goto label_4bbb28;
        case 0x4bbb38u: goto label_4bbb38;
        case 0x4bbb44u: goto label_4bbb44;
        case 0x4bbb5cu: goto label_4bbb5c;
        case 0x4bbb6cu: goto label_4bbb6c;
        case 0x4bbb7cu: goto label_4bbb7c;
        case 0x4bbb90u: goto label_4bbb90;
        case 0x4bbbacu: goto label_4bbbac;
        default: break;
    }

    ctx->pc = 0x4bbaa0u;

    // 0x4bbaa0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4bbaa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4bbaa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4bbaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bbaa8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4bbaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4bbaac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4bbaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4bbab0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bbab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbab4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4bbab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4bbab8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4bbab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4bbabc: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4bbabcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4bbac0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BBAC0u;
    {
        const bool branch_taken_0x4bbac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBAC0u;
        // 0x4bbac4: 0x26120150  addiu       $s2, $s0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbac0) {
            ctx->pc = 0x4BBAD8u;
            goto label_4bbad8;
        }
    }
    ctx->pc = 0x4BBAC8u;
    // 0x4bbac8: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x4bbac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x4bbacc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4bbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bbad0: 0x1062004a  beq         $v1, $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x4BBAD0u;
    {
        const bool branch_taken_0x4bbad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BBAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBAD0u;
        // 0x4bbad4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbad0) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBAD8u;
label_4bbad8:
    // 0x4bbad8: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x4BBAD8u;
    SET_GPR_U32(ctx, 31, 0x4BBAE0u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x4BBAD8u, 0x4BBAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBAE0u;
label_4bbae0:
    // 0x4bbae0: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4BBAE0u;
    {
        const bool branch_taken_0x4bbae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBAE0u;
        // 0x4bbae4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbae0) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBAE8u;
    // 0x4bbae8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4BBAE8u;
    SET_GPR_U32(ctx, 31, 0x4BBAF0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4BBAE8u, 0x4BBAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBAF0u;
label_4bbaf0:
    // 0x4bbaf0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4bbaf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbaf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bbaf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbaf8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4BBAF8u;
    SET_GPR_U32(ctx, 31, 0x4BBB00u);
    ctx->pc = 0x4BBAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBAF8u;
    // 0x4bbafc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4BBAF8u, 0x4BBB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB00u;
label_4bbb00:
    // 0x4bbb00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bbb00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bbb04: 0x14430013  bne         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x4BBB04u;
    {
        const bool branch_taken_0x4bbb04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4bbb04) {
            ctx->pc = 0x4BBB54u;
            goto label_4bbb54;
        }
    }
    ctx->pc = 0x4BBB0Cu;
    // 0x4bbb0c: 0xc147494  jal         func_51D250
    ctx->pc = 0x4BBB0Cu;
    SET_GPR_U32(ctx, 31, 0x4BBB14u);
    ctx->pc = 0x4BBB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB0Cu;
    // 0x4bbb10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D250u, 0x4BBB0Cu, 0x4BBB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB14u;
label_4bbb14:
    // 0x4bbb14: 0x1602000f  bne         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4BBB14u;
    {
        const bool branch_taken_0x4bbb14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x4BBB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBB14u;
        // 0x4bbb18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbb14) {
            ctx->pc = 0x4BBB54u;
            goto label_4bbb54;
        }
    }
    ctx->pc = 0x4BBB1Cu;
    // 0x4bbb1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bbb1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb20: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BBB20u;
    SET_GPR_U32(ctx, 31, 0x4BBB28u);
    ctx->pc = 0x4BBB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB20u;
    // 0x4bbb24: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BBB20u, 0x4BBB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB28u;
label_4bbb28:
    // 0x4bbb28: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x4bbb28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x4bbb2c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bbb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb30: 0xc1472e8  jal         func_51CBA0
    ctx->pc = 0x4BBB30u;
    SET_GPR_U32(ctx, 31, 0x4BBB38u);
    ctx->pc = 0x4BBB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB30u;
    // 0x4bbb34: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CBA0u, 0x4BBB30u, 0x4BBB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB38u;
label_4bbb38:
    // 0x4bbb38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bbb38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb3c: 0xc1827ca  jal         func_609F28
    ctx->pc = 0x4BBB3Cu;
    SET_GPR_U32(ctx, 31, 0x4BBB44u);
    ctx->pc = 0x4BBB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB3Cu;
    // 0x4bbb40: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609F28u, 0x4BBB3Cu, 0x4BBB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB44u;
label_4bbb44:
    // 0x4bbb44: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bbb44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bbb48: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bbb48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb4c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4BBB4Cu;
    {
        const bool branch_taken_0x4bbb4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBB4Cu;
        // 0x4bbb50: 0xa3a20002  sb          $v0, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbb4c) {
            ctx->pc = 0x4BBBA0u;
            goto label_4bbba0;
        }
    }
    ctx->pc = 0x4BBB54u;
label_4bbb54:
    // 0x4bbb54: 0xc1783f0  jal         func_5E0FC0
    ctx->pc = 0x4BBB54u;
    SET_GPR_U32(ctx, 31, 0x4BBB5Cu);
    ctx->pc = 0x5E0FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0FC0u, 0x4BBB54u, 0x4BBB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB5Cu;
label_4bbb5c:
    // 0x4bbb5c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4BBB5Cu;
    {
        const bool branch_taken_0x4bbb5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bbb5c) {
            ctx->pc = 0x4BBB60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBB5Cu;
            // 0x4bbb60: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBBB8u;
            goto label_4bbbb8;
        }
    }
    ctx->pc = 0x4BBB64u;
    // 0x4bbb64: 0xc147480  jal         func_51D200
    ctx->pc = 0x4BBB64u;
    SET_GPR_U32(ctx, 31, 0x4BBB6Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4BBB64u, 0x4BBB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB6Cu;
label_4bbb6c:
    // 0x4bbb6c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x4BBB6Cu;
    {
        const bool branch_taken_0x4bbb6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bbb6c) {
            ctx->pc = 0x4BBB70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BBB6Cu;
            // 0x4bbb70: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BBBB8u;
            goto label_4bbbb8;
        }
    }
    ctx->pc = 0x4BBB74u;
    // 0x4bbb74: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4BBB74u;
    SET_GPR_U32(ctx, 31, 0x4BBB7Cu);
    ctx->pc = 0x4BBB78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB74u;
    // 0x4bbb78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4BBB74u, 0x4BBB7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB7Cu;
label_4bbb7c:
    // 0x4bbb7c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4BBB7Cu;
    {
        const bool branch_taken_0x4bbb7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBB7Cu;
        // 0x4bbb80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbb7c) {
            ctx->pc = 0x4BBBB4u;
            goto label_4bbbb4;
        }
    }
    ctx->pc = 0x4BBB84u;
    // 0x4bbb84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bbb84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbb88: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BBB88u;
    SET_GPR_U32(ctx, 31, 0x4BBB90u);
    ctx->pc = 0x4BBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBB88u;
    // 0x4bbb8c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BBB88u, 0x4BBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBB90u;
label_4bbb90:
    // 0x4bbb90: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4bbb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4bbb94: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4bbb94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4bbb98: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4bbb98u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4bbb9c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4bbb9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4bbba0:
    // 0x4bbba0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4bbba0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbba4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4BBBA4u;
    SET_GPR_U32(ctx, 31, 0x4BBBACu);
    ctx->pc = 0x4BBBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBBA4u;
    // 0x4bbba8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4BBBA4u, 0x4BBBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBBACu;
label_4bbbac:
    // 0x4bbbac: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4BBBACu;
    {
        const bool branch_taken_0x4bbbac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBACu;
        // 0x4bbbb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbac) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBBB4u;
label_4bbbb4:
    // 0x4bbbb4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4bbbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4bbbb8:
    // 0x4bbbb8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4bbbb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4bbbbc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4BBBBCu;
    {
        const bool branch_taken_0x4bbbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBBCu;
        // 0x4bbbc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbbc) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBBC4u;
    // 0x4bbbc4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x4bbbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x4bbbc8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4bbbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4bbbcc: 0x440fff7  bltz        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4BBBCCu;
    {
        const bool branch_taken_0x4bbbcc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4BBBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBCCu;
        // 0x4bbbd0: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbcc) {
            ctx->pc = 0x4BBBACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4bbbac;
        }
    }
    ctx->pc = 0x4BBBD4u;
    // 0x4bbbd4: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x4bbbd4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4bbbd8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4BBBD8u;
    {
        const bool branch_taken_0x4bbbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BBBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBBD8u;
        // 0x4bbbdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbbd8) {
            ctx->pc = 0x4BBBFCu;
            goto label_4bbbfc;
        }
    }
    ctx->pc = 0x4BBBE0u;
    // 0x4bbbe0: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4bbbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bbbe4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bbbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bbbe8: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x4bbbe8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4bbbec: 0xae03020c  sw          $v1, 0x20C($s0)
    ctx->pc = 0x4bbbecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 3));
    // 0x4bbbf0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4bbbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4bbbf4: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x4bbbf4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x4bbbf8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4bbbf8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4bbbfc:
    // 0x4bbbfc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4bbbfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bbc00: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4bbc00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bbc04: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4bbc04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bbc08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4bbc08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bbc0c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBC0Cu;
        // 0x4bbc10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBC14u;
}
