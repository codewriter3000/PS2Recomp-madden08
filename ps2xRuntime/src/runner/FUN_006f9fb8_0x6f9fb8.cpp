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

// Function: FUN_006f9fb8
// Address: 0x6f9fb8 - 0x6fa0b0
void FUN_006f9fb8_0x6f9fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9fb8_0x6f9fb8");
#endif

    switch (ctx->pc) {
        case 0x6f9fd8u: goto label_6f9fd8;
        case 0x6fa000u: goto label_6fa000;
        default: break;
    }

    ctx->pc = 0x6f9fb8u;

    // 0x6f9fb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f9fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f9fbc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f9fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f9fc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f9fc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f9fc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f9fc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9fc8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f9fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f9fcc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f9fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f9fd0: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6F9FD0u;
    SET_GPR_U32(ctx, 31, 0x6F9FD8u);
    ctx->pc = 0x6F9FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9FD0u;
    // 0x6f9fd4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6F9FD0u, 0x6F9FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9FD8u;
label_6f9fd8:
    // 0x6f9fd8: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x6F9FD8u;
    {
        const bool branch_taken_0x6f9fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9FD8u;
        // 0x6f9fdc: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9fd8) {
            ctx->pc = 0x6FA094u;
            goto label_6fa094;
        }
    }
    ctx->pc = 0x6F9FE0u;
    // 0x6f9fe0: 0x3c07008f  lui         $a3, 0x8F
    ctx->pc = 0x6f9fe0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)143 << 16));
    // 0x6f9fe4: 0x96040008  lhu         $a0, 0x8($s0)
    ctx->pc = 0x6f9fe4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6f9fe8: 0x24c63620  addiu       $a2, $a2, 0x3620
    ctx->pc = 0x6f9fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13856));
    // 0x6f9fec: 0x24e73630  addiu       $a3, $a3, 0x3630
    ctx->pc = 0x6f9fecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 13872));
    // 0x6f9ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f9ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9ff4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x6f9ff4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f9ff8: 0xc1bd982  jal         func_6F6608
    ctx->pc = 0x6F9FF8u;
    SET_GPR_U32(ctx, 31, 0x6FA000u);
    ctx->pc = 0x6F9FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9FF8u;
    // 0x6f9ffc: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6608u, 0x6F9FF8u, 0x6FA000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA000u;
label_6fa000:
    // 0x6fa000: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x6fa000u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6fa004: 0x9782c800  lhu         $v0, -0x3800($gp)
    ctx->pc = 0x6fa004u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952960)));
    // 0x6fa008: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FA008u;
    {
        const bool branch_taken_0x6fa008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FA00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA008u;
        // 0x6fa00c: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa008) {
            ctx->pc = 0x6FA01Cu;
            goto label_6fa01c;
        }
    }
    ctx->pc = 0x6FA010u;
    // 0x6fa010: 0xa780c802  sh          $zero, -0x37FE($gp)
    ctx->pc = 0x6fa010u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952962), (uint16_t)GPR_U32(ctx, 0));
    // 0x6fa014: 0xa780c804  sh          $zero, -0x37FC($gp)
    ctx->pc = 0x6fa014u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952964), (uint16_t)GPR_U32(ctx, 0));
    // 0x6fa018: 0xa780c806  sh          $zero, -0x37FA($gp)
    ctx->pc = 0x6fa018u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952966), (uint16_t)GPR_U32(ctx, 0));
label_6fa01c:
    // 0x6fa01c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6fa01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa020: 0x1c800006  bgtz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FA020u;
    {
        const bool branch_taken_0x6fa020 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x6FA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA020u;
        // 0x6fa024: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa020) {
            ctx->pc = 0x6FA03Cu;
            goto label_6fa03c;
        }
    }
    ctx->pc = 0x6FA028u;
    // 0x6fa028: 0x1c600005  bgtz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FA028u;
    {
        const bool branch_taken_0x6fa028 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x6FA02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA028u;
        // 0x6fa02c: 0x9782c802  lhu         $v0, -0x37FE($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952962)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa028) {
            ctx->pc = 0x6FA040u;
            goto label_6fa040;
        }
    }
    ctx->pc = 0x6FA030u;
    // 0x6fa030: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6fa030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fa034: 0x18400018  blez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6FA034u;
    {
        const bool branch_taken_0x6fa034 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6FA038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA034u;
        // 0x6fa038: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa034) {
            ctx->pc = 0x6FA098u;
            goto label_6fa098;
        }
    }
    ctx->pc = 0x6FA03Cu;
label_6fa03c:
    // 0x6fa03c: 0x9782c802  lhu         $v0, -0x37FE($gp)
    ctx->pc = 0x6fa03cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952962)));
label_6fa040:
    // 0x6fa040: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x6fa040u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fa044: 0x5c40000b  bgtzl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6FA044u;
    {
        const bool branch_taken_0x6fa044 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x6fa044) {
            ctx->pc = 0x6FA048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA044u;
            // 0x6fa048: 0x96250000  lhu         $a1, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA074u;
            goto label_6fa074;
        }
    }
    ctx->pc = 0x6FA04Cu;
    // 0x6fa04c: 0x9782c804  lhu         $v0, -0x37FC($gp)
    ctx->pc = 0x6fa04cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952964)));
    // 0x6fa050: 0x821023  subu        $v0, $a0, $v0
    ctx->pc = 0x6fa050u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6fa054: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6fa054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fa058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FA058u;
    {
        const bool branch_taken_0x6fa058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA058u;
        // 0x6fa05c: 0x9783c806  lhu         $v1, -0x37FA($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952966)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa058) {
            ctx->pc = 0x6FA070u;
            goto label_6fa070;
        }
    }
    ctx->pc = 0x6FA060u;
    // 0x6fa060: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x6fa060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fa064: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x6fa064u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fa068: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6FA068u;
    {
        const bool branch_taken_0x6fa068 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x6FA06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA068u;
        // 0x6fa06c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa068) {
            ctx->pc = 0x6FA098u;
            goto label_6fa098;
        }
    }
    ctx->pc = 0x6FA070u;
label_6fa070:
    // 0x6fa070: 0x96250000  lhu         $a1, 0x0($s1)
    ctx->pc = 0x6fa070u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
label_6fa074:
    // 0x6fa074: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6fa074u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fa078: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6fa078u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa07c: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x6fa07cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6fa080: 0x97a40008  lhu         $a0, 0x8($sp)
    ctx->pc = 0x6fa080u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6fa084: 0xa785c808  sh          $a1, -0x37F8($gp)
    ctx->pc = 0x6fa084u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952968), (uint16_t)GPR_U32(ctx, 5));
    // 0x6fa088: 0xa782c80c  sh          $v0, -0x37F4($gp)
    ctx->pc = 0x6fa088u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952972), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fa08c: 0xa783c80a  sh          $v1, -0x37F6($gp)
    ctx->pc = 0x6fa08cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952970), (uint16_t)GPR_U32(ctx, 3));
    // 0x6fa090: 0xa784c80e  sh          $a0, -0x37F2($gp)
    ctx->pc = 0x6fa090u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294952974), (uint16_t)GPR_U32(ctx, 4));
label_6fa094:
    // 0x6fa094: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6fa094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fa098:
    // 0x6fa098: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fa098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fa09c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fa09cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fa0a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6fa0a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fa0a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6fa0a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fa0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA0A8u;
        // 0x6fa0ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA0B0u;
}
