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

// Function: sub_00578F50
// Address: 0x578f50 - 0x579040
void sub_00578F50_0x578f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00578F50_0x578f50");
#endif

    ctx->pc = 0x578f50u;

    // 0x578f50: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x578f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x578f54: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x578f54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x578f58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x578f58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x578f5c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x578f5cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x578f60: 0x2442cf30  addiu       $v0, $v0, -0x30D0
    ctx->pc = 0x578f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954800));
    // 0x578f64: 0x9785931e  lhu         $a1, -0x6CE2($gp)
    ctx->pc = 0x578f64u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x578f68: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x578f68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x578f6c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x578f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x578f70: 0x14a30004  bne         $a1, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x578F70u;
    {
        const bool branch_taken_0x578f70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x578F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578F70u;
        // 0x578f74: 0x8c870000  lw          $a3, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578f70) {
            ctx->pc = 0x578F84u;
            goto label_578f84;
        }
    }
    ctx->pc = 0x578F78u;
    // 0x578f78: 0xaf809314  sw          $zero, -0x6CEC($gp)
    ctx->pc = 0x578f78u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939412), GPR_U32(ctx, 0));
    // 0x578f7c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x578F7Cu;
    {
        const bool branch_taken_0x578f7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578F7Cu;
        // 0x578f80: 0xaf809318  sw          $zero, -0x6CE8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294939416), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578f7c) {
            ctx->pc = 0x578FCCu;
            goto label_578fcc;
        }
    }
    ctx->pc = 0x578F84u;
label_578f84:
    // 0x578f84: 0x8f829314  lw          $v0, -0x6CEC($gp)
    ctx->pc = 0x578f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939412)));
    // 0x578f88: 0x14e20005  bne         $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x578F88u;
    {
        const bool branch_taken_0x578f88 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        ctx->pc = 0x578F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578F88u;
        // 0x578f8c: 0x8f829318  lw          $v0, -0x6CE8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578f88) {
            ctx->pc = 0x578FA0u;
            goto label_578fa0;
        }
    }
    ctx->pc = 0x578F90u;
    // 0x578f90: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x578f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x578f94: 0xaf829314  sw          $v0, -0x6CEC($gp)
    ctx->pc = 0x578f94u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939412), GPR_U32(ctx, 2));
    // 0x578f98: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x578F98u;
    {
        const bool branch_taken_0x578f98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578F98u;
        // 0x578f9c: 0xac40002c  sw          $zero, 0x2C($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578f98) {
            ctx->pc = 0x578FCCu;
            goto label_578fcc;
        }
    }
    ctx->pc = 0x578FA0u;
label_578fa0:
    // 0x578fa0: 0x54e20005  bnel        $a3, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x578FA0u;
    {
        const bool branch_taken_0x578fa0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 2));
        if (branch_taken_0x578fa0) {
            ctx->pc = 0x578FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x578FA0u;
            // 0x578fa4: 0x8ce20028  lw          $v0, 0x28($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x578FB8u;
            goto label_578fb8;
        }
    }
    ctx->pc = 0x578FA8u;
    // 0x578fa8: 0x8ce2002c  lw          $v0, 0x2C($a3)
    ctx->pc = 0x578fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x578fac: 0xaf829318  sw          $v0, -0x6CE8($gp)
    ctx->pc = 0x578facu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939416), GPR_U32(ctx, 2));
    // 0x578fb0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x578FB0u;
    {
        const bool branch_taken_0x578fb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x578FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578FB0u;
        // 0x578fb4: 0xac400028  sw          $zero, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578fb0) {
            ctx->pc = 0x578FCCu;
            goto label_578fcc;
        }
    }
    ctx->pc = 0x578FB8u;
label_578fb8:
    // 0x578fb8: 0x8ce3002c  lw          $v1, 0x2C($a3)
    ctx->pc = 0x578fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x578fbc: 0xac620028  sw          $v0, 0x28($v1)
    ctx->pc = 0x578fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 2));
    // 0x578fc0: 0x8ce40028  lw          $a0, 0x28($a3)
    ctx->pc = 0x578fc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x578fc4: 0x8ce2002c  lw          $v0, 0x2C($a3)
    ctx->pc = 0x578fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 44)));
    // 0x578fc8: 0xac82002c  sw          $v0, 0x2C($a0)
    ctx->pc = 0x578fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 44), GPR_U32(ctx, 2));
label_578fcc:
    // 0x578fcc: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x578fccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x578fd0: 0x94e40024  lhu         $a0, 0x24($a3)
    ctx->pc = 0x578fd0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x578fd4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x578fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x578fd8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x578FD8u;
    {
        const bool branch_taken_0x578fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x578FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578FD8u;
        // 0x578fdc: 0x24c5cf30  addiu       $a1, $a2, -0x30D0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x578fd8) {
            ctx->pc = 0x579020u;
            goto label_579020;
        }
    }
    ctx->pc = 0x578FE0u;
    // 0x578fe0: 0x9783931e  lhu         $v1, -0x6CE2($gp)
    ctx->pc = 0x578fe0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x578fe4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x578fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x578fe8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x578fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x578fec: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x578fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x578ff0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x578ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x578ff4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x578ff4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x578ff8: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x578ff8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x578ffc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x578ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x579000: 0xac860000  sw          $a2, 0x0($a0)
    ctx->pc = 0x579000u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
    // 0x579004: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x579004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x579008: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x579008u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
    // 0x57900c: 0x94e40024  lhu         $a0, 0x24($a3)
    ctx->pc = 0x57900cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 36)));
    // 0x579010: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x579010u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x579014: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x579014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x579018: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x579018u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x57901c: 0xa4640024  sh          $a0, 0x24($v1)
    ctx->pc = 0x57901cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 36), (uint16_t)GPR_U32(ctx, 4));
label_579020:
    // 0x579020: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x579020u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x579024: 0xa4e00024  sh          $zero, 0x24($a3)
    ctx->pc = 0x579024u;
    WRITE16(ADD32(GPR_U32(ctx, 7), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x579028: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x579028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x57902c: 0xace00028  sw          $zero, 0x28($a3)
    ctx->pc = 0x57902cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 40), GPR_U32(ctx, 0));
    // 0x579030: 0xace0002c  sw          $zero, 0x2C($a3)
    ctx->pc = 0x579030u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 44), GPR_U32(ctx, 0));
    // 0x579034: 0x3e00008  jr          $ra
    ctx->pc = 0x579034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579034u;
        // 0x579038: 0xa782931e  sh          $v0, -0x6CE2($gp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 28), 4294939422), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57903Cu;
    // 0x57903c: 0x0  nop
    ctx->pc = 0x57903cu;
    // NOP
}
