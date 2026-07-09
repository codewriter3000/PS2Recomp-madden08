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

// Function: FUN_0035cdc0
// Address: 0x35cdc0 - 0x35ceb0
void FUN_0035cdc0_0x35cdc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035cdc0_0x35cdc0");
#endif

    switch (ctx->pc) {
        case 0x35cdc0u: goto label_35cdc0;
        case 0x35cdc4u: goto label_35cdc4;
        case 0x35cdc8u: goto label_35cdc8;
        case 0x35cdccu: goto label_35cdcc;
        case 0x35cdd0u: goto label_35cdd0;
        case 0x35cdd4u: goto label_35cdd4;
        case 0x35cdd8u: goto label_35cdd8;
        case 0x35cddcu: goto label_35cddc;
        case 0x35cde0u: goto label_35cde0;
        case 0x35cde4u: goto label_35cde4;
        case 0x35cde8u: goto label_35cde8;
        case 0x35cdecu: goto label_35cdec;
        case 0x35cdf0u: goto label_35cdf0;
        case 0x35cdf4u: goto label_35cdf4;
        case 0x35cdf8u: goto label_35cdf8;
        case 0x35cdfcu: goto label_35cdfc;
        case 0x35ce00u: goto label_35ce00;
        case 0x35ce04u: goto label_35ce04;
        case 0x35ce08u: goto label_35ce08;
        case 0x35ce0cu: goto label_35ce0c;
        case 0x35ce10u: goto label_35ce10;
        case 0x35ce14u: goto label_35ce14;
        case 0x35ce18u: goto label_35ce18;
        case 0x35ce1cu: goto label_35ce1c;
        case 0x35ce20u: goto label_35ce20;
        case 0x35ce24u: goto label_35ce24;
        case 0x35ce28u: goto label_35ce28;
        case 0x35ce2cu: goto label_35ce2c;
        case 0x35ce30u: goto label_35ce30;
        case 0x35ce34u: goto label_35ce34;
        case 0x35ce38u: goto label_35ce38;
        case 0x35ce3cu: goto label_35ce3c;
        case 0x35ce40u: goto label_35ce40;
        case 0x35ce44u: goto label_35ce44;
        case 0x35ce48u: goto label_35ce48;
        case 0x35ce4cu: goto label_35ce4c;
        case 0x35ce50u: goto label_35ce50;
        case 0x35ce54u: goto label_35ce54;
        case 0x35ce58u: goto label_35ce58;
        case 0x35ce5cu: goto label_35ce5c;
        case 0x35ce60u: goto label_35ce60;
        case 0x35ce64u: goto label_35ce64;
        case 0x35ce68u: goto label_35ce68;
        case 0x35ce6cu: goto label_35ce6c;
        case 0x35ce70u: goto label_35ce70;
        case 0x35ce74u: goto label_35ce74;
        case 0x35ce78u: goto label_35ce78;
        case 0x35ce7cu: goto label_35ce7c;
        case 0x35ce80u: goto label_35ce80;
        case 0x35ce84u: goto label_35ce84;
        case 0x35ce88u: goto label_35ce88;
        case 0x35ce8cu: goto label_35ce8c;
        case 0x35ce90u: goto label_35ce90;
        case 0x35ce94u: goto label_35ce94;
        case 0x35ce98u: goto label_35ce98;
        case 0x35ce9cu: goto label_35ce9c;
        case 0x35cea0u: goto label_35cea0;
        case 0x35cea4u: goto label_35cea4;
        case 0x35cea8u: goto label_35cea8;
        case 0x35ceacu: goto label_35ceac;
        default: break;
    }

    ctx->pc = 0x35cdc0u;

label_35cdc0:
    // 0x35cdc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35cdc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35cdc4:
    // 0x35cdc4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x35cdc4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35cdc8:
    // 0x35cdc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35cdc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35cdcc:
    // 0x35cdcc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35cdccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35cdd0:
    // 0x35cdd0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35cdd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35cdd4:
    // 0x35cdd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35cdd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35cdd8:
    // 0x35cdd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35cdd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35cddc:
    // 0x35cddc: 0x8e2200cc  lw          $v0, 0xCC($s1)
    ctx->pc = 0x35cddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35cde0:
    // 0x35cde0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_35cde4:
    if (ctx->pc == 0x35CDE4u) {
        ctx->pc = 0x35CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDE0u;
        // 0x35cde4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CDE8u;
        goto label_35cde8;
    }
    ctx->pc = 0x35CDE0u;
    {
        const bool branch_taken_0x35cde0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDE0u;
        // 0x35cde4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35cde0) {
            ctx->pc = 0x35CE0Cu;
            goto label_35ce0c;
        }
    }
    ctx->pc = 0x35CDE8u;
label_35cde8:
    // 0x35cde8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x35cde8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_35cdec:
    // 0x35cdec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35cdecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35cdf0:
    // 0x35cdf0: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x35cdf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35cdf4:
    // 0x35cdf4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x35cdf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_35cdf8:
    // 0x35cdf8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x35cdf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35cdfc:
    // 0x35cdfc: 0x60f809  jalr        $v1
label_35ce00:
    if (ctx->pc == 0x35CE00u) {
        ctx->pc = 0x35CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDFCu;
        // 0x35ce00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE04u;
        goto label_35ce04;
    }
    ctx->pc = 0x35CDFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35CE04u);
        ctx->pc = 0x35CE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CDFCu;
        // 0x35ce00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CDFCu, 0x35CE04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CE04u;
label_35ce04:
    // 0x35ce04: 0x10000024  b           . + 4 + (0x24 << 2)
label_35ce08:
    if (ctx->pc == 0x35CE08u) {
        ctx->pc = 0x35CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE04u;
        // 0x35ce08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE0Cu;
        goto label_35ce0c;
    }
    ctx->pc = 0x35CE04u;
    {
        const bool branch_taken_0x35ce04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35CE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE04u;
        // 0x35ce08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35ce04) {
            ctx->pc = 0x35CE98u;
            goto label_35ce98;
        }
    }
    ctx->pc = 0x35CE0Cu;
label_35ce0c:
    // 0x35ce0c: 0xc117a02  jal         func_45E808
label_35ce10:
    if (ctx->pc == 0x35CE10u) {
        ctx->pc = 0x35CE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE0Cu;
        // 0x35ce10: 0xae2700d0  sw          $a3, 0xD0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE14u;
        goto label_35ce14;
    }
    ctx->pc = 0x35CE0Cu;
    SET_GPR_U32(ctx, 31, 0x35CE14u);
    ctx->pc = 0x35CE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE0Cu;
    // 0x35ce10: 0xae2700d0  sw          $a3, 0xD0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 208), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35CE0Cu, 0x35CE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE14u;
label_35ce14:
    // 0x35ce14: 0xc117170  jal         func_45C5C0
label_35ce18:
    if (ctx->pc == 0x35CE18u) {
        ctx->pc = 0x35CE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE14u;
        // 0x35ce18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE1Cu;
        goto label_35ce1c;
    }
    ctx->pc = 0x35CE14u;
    SET_GPR_U32(ctx, 31, 0x35CE1Cu);
    ctx->pc = 0x35CE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE14u;
    // 0x35ce18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35CE14u, 0x35CE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE1Cu;
label_35ce1c:
    // 0x35ce1c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35ce1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ce20:
    // 0x35ce20: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x35ce20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_35ce24:
    // 0x35ce24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35ce24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ce28:
    // 0x35ce28: 0xc115ce6  jal         func_457398
label_35ce2c:
    if (ctx->pc == 0x35CE2Cu) {
        ctx->pc = 0x35CE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE28u;
        // 0x35ce2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE30u;
        goto label_35ce30;
    }
    ctx->pc = 0x35CE28u;
    SET_GPR_U32(ctx, 31, 0x35CE30u);
    ctx->pc = 0x35CE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE28u;
    // 0x35ce2c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35CE28u, 0x35CE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE30u;
label_35ce30:
    // 0x35ce30: 0x26260028  addiu       $a2, $s1, 0x28
    ctx->pc = 0x35ce30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
label_35ce34:
    // 0x35ce34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x35ce34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ce38:
    // 0x35ce38: 0xc0d6e88  jal         func_35BA20
label_35ce3c:
    if (ctx->pc == 0x35CE3Cu) {
        ctx->pc = 0x35CE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE38u;
        // 0x35ce3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE40u;
        goto label_35ce40;
    }
    ctx->pc = 0x35CE38u;
    SET_GPR_U32(ctx, 31, 0x35CE40u);
    ctx->pc = 0x35CE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE38u;
    // 0x35ce3c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35BA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35BA20u, 0x35CE38u, 0x35CE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE40u;
label_35ce40:
    // 0x35ce40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35ce40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ce44:
    // 0x35ce44: 0xc117a4c  jal         func_45E930
label_35ce48:
    if (ctx->pc == 0x35CE48u) {
        ctx->pc = 0x35CE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE44u;
        // 0x35ce48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE4Cu;
        goto label_35ce4c;
    }
    ctx->pc = 0x35CE44u;
    SET_GPR_U32(ctx, 31, 0x35CE4Cu);
    ctx->pc = 0x35CE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE44u;
    // 0x35ce48: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35CE44u, 0x35CE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE4Cu;
label_35ce4c:
    // 0x35ce4c: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35ce4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35ce50:
    // 0x35ce50: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x35ce50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_35ce54:
    // 0x35ce54: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x35ce54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_35ce58:
    // 0x35ce58: 0x24057530  addiu       $a1, $zero, 0x7530
    ctx->pc = 0x35ce58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30000));
label_35ce5c:
    // 0x35ce5c: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x35ce5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35ce60:
    // 0x35ce60: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35ce60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35ce64:
    // 0x35ce64: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x35ce64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_35ce68:
    // 0x35ce68: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x35ce68u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_35ce6c:
    // 0x35ce6c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x35ce6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_35ce70:
    // 0x35ce70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35ce70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35ce74:
    // 0x35ce74: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x35ce74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35ce78:
    // 0x35ce78: 0x40f809  jalr        $v0
label_35ce7c:
    if (ctx->pc == 0x35CE7Cu) {
        ctx->pc = 0x35CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE78u;
        // 0x35ce7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE80u;
        goto label_35ce80;
    }
    ctx->pc = 0x35CE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35CE80u);
        ctx->pc = 0x35CE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE78u;
        // 0x35ce7c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CE78u, 0x35CE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35CE80u;
label_35ce80:
    // 0x35ce80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35ce80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35ce84:
    // 0x35ce84: 0x8e2400cc  lw          $a0, 0xCC($s1)
    ctx->pc = 0x35ce84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 204)));
label_35ce88:
    // 0x35ce88: 0xc115d5a  jal         func_457568
label_35ce8c:
    if (ctx->pc == 0x35CE8Cu) {
        ctx->pc = 0x35CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CE88u;
        // 0x35ce8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CE90u;
        goto label_35ce90;
    }
    ctx->pc = 0x35CE88u;
    SET_GPR_U32(ctx, 31, 0x35CE90u);
    ctx->pc = 0x35CE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35CE88u;
    // 0x35ce8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x35CE88u, 0x35CE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35CE90u;
label_35ce90:
    // 0x35ce90: 0xae3000cc  sw          $s0, 0xCC($s1)
    ctx->pc = 0x35ce90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 204), GPR_U32(ctx, 16));
label_35ce94:
    // 0x35ce94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35ce94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35ce98:
    // 0x35ce98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35ce98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35ce9c:
    // 0x35ce9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35ce9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35cea0:
    // 0x35cea0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35cea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35cea4:
    // 0x35cea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35cea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35cea8:
    // 0x35cea8: 0x3e00008  jr          $ra
label_35ceac:
    if (ctx->pc == 0x35CEACu) {
        ctx->pc = 0x35CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CEA8u;
        // 0x35ceac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35CEB0u;
        goto label_fallthrough_0x35cea8;
    }
    ctx->pc = 0x35CEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35CEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35CEA8u;
        // 0x35ceac: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35CEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35cea8:
    ctx->pc = 0x35CEB0u;
}
