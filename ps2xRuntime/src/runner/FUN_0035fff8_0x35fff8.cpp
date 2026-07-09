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

// Function: FUN_0035fff8
// Address: 0x35fff8 - 0x360090
void FUN_0035fff8_0x35fff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035fff8_0x35fff8");
#endif

    switch (ctx->pc) {
        case 0x35fff8u: goto label_35fff8;
        case 0x35fffcu: goto label_35fffc;
        case 0x360000u: goto label_360000;
        case 0x360004u: goto label_360004;
        case 0x360008u: goto label_360008;
        case 0x36000cu: goto label_36000c;
        case 0x360010u: goto label_360010;
        case 0x360014u: goto label_360014;
        case 0x360018u: goto label_360018;
        case 0x36001cu: goto label_36001c;
        case 0x360020u: goto label_360020;
        case 0x360024u: goto label_360024;
        case 0x360028u: goto label_360028;
        case 0x36002cu: goto label_36002c;
        case 0x360030u: goto label_360030;
        case 0x360034u: goto label_360034;
        case 0x360038u: goto label_360038;
        case 0x36003cu: goto label_36003c;
        case 0x360040u: goto label_360040;
        case 0x360044u: goto label_360044;
        case 0x360048u: goto label_360048;
        case 0x36004cu: goto label_36004c;
        case 0x360050u: goto label_360050;
        case 0x360054u: goto label_360054;
        case 0x360058u: goto label_360058;
        case 0x36005cu: goto label_36005c;
        case 0x360060u: goto label_360060;
        case 0x360064u: goto label_360064;
        case 0x360068u: goto label_360068;
        case 0x36006cu: goto label_36006c;
        case 0x360070u: goto label_360070;
        case 0x360074u: goto label_360074;
        case 0x360078u: goto label_360078;
        case 0x36007cu: goto label_36007c;
        case 0x360080u: goto label_360080;
        case 0x360084u: goto label_360084;
        case 0x360088u: goto label_360088;
        case 0x36008cu: goto label_36008c;
        default: break;
    }

    ctx->pc = 0x35fff8u;

label_35fff8:
    // 0x35fff8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35fff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35fffc:
    // 0x35fffc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x35fffcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360000:
    // 0x360000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360004:
    // 0x360004: 0x8ce40054  lw          $a0, 0x54($a3)
    ctx->pc = 0x360004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
label_360008:
    // 0x360008: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
label_36000c:
    if (ctx->pc == 0x36000Cu) {
        ctx->pc = 0x36000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360008u;
        // 0x36000c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360010u;
        goto label_360010;
    }
    ctx->pc = 0x360008u;
    {
        const bool branch_taken_0x360008 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x36000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360008u;
        // 0x36000c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360008) {
            ctx->pc = 0x360048u;
            goto label_360048;
        }
    }
    ctx->pc = 0x360010u;
label_360010:
    // 0x360010: 0x8ce60048  lw          $a2, 0x48($a3)
    ctx->pc = 0x360010u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
label_360014:
    // 0x360014: 0x8ce30058  lw          $v1, 0x58($a3)
    ctx->pc = 0x360014u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 88)));
label_360018:
    // 0x360018: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x360018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36001c:
    // 0x36001c: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
label_360020:
    if (ctx->pc == 0x360020u) {
        ctx->pc = 0x360020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36001Cu;
        // 0x360020: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360024u;
        goto label_360024;
    }
    ctx->pc = 0x36001Cu;
    {
        const bool branch_taken_0x36001c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x360020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36001Cu;
        // 0x360020: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36001c) {
            ctx->pc = 0x360048u;
            goto label_360048;
        }
    }
    ctx->pc = 0x360024u;
label_360024:
    // 0x360024: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x360024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_360028:
    // 0x360028: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x360028u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36002c:
    // 0x36002c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x36002cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_360030:
    // 0x360030: 0xa8102b  sltu        $v0, $a1, $t0
    ctx->pc = 0x360030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
label_360034:
    // 0x360034: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_360038:
    if (ctx->pc == 0x360038u) {
        ctx->pc = 0x360038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360034u;
        // 0x360038: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36003Cu;
        goto label_36003c;
    }
    ctx->pc = 0x360034u;
    {
        const bool branch_taken_0x360034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x360038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360034u;
        // 0x360038: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360034) {
            ctx->pc = 0x360048u;
            goto label_360048;
        }
    }
    ctx->pc = 0x36003Cu;
label_36003c:
    // 0x36003c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x36003cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_360040:
    // 0x360040: 0x5444fffb  bnel        $v0, $a0, . + 4 + (-0x5 << 2)
label_360044:
    if (ctx->pc == 0x360044u) {
        ctx->pc = 0x360044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360040u;
        // 0x360044: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360048u;
        goto label_360048;
    }
    ctx->pc = 0x360040u;
    {
        const bool branch_taken_0x360040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x360040) {
            ctx->pc = 0x360044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x360040u;
            // 0x360044: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x360030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_360030;
        }
    }
    ctx->pc = 0x360048u;
label_360048:
    // 0x360048: 0x14a00003  bnez        $a1, . + 4 + (0x3 << 2)
label_36004c:
    if (ctx->pc == 0x36004Cu) {
        ctx->pc = 0x36004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360048u;
        // 0x36004c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360050u;
        goto label_360050;
    }
    ctx->pc = 0x360048u;
    {
        const bool branch_taken_0x360048 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x36004Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360048u;
        // 0x36004c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360048) {
            ctx->pc = 0x360058u;
            goto label_360058;
        }
    }
    ctx->pc = 0x360050u;
label_360050:
    // 0x360050: 0x8ce20054  lw          $v0, 0x54($a3)
    ctx->pc = 0x360050u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
label_360054:
    // 0x360054: 0x2445ffff  addiu       $a1, $v0, -0x1
    ctx->pc = 0x360054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_360058:
    // 0x360058: 0x8ce40048  lw          $a0, 0x48($a3)
    ctx->pc = 0x360058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 72)));
label_36005c:
    // 0x36005c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x36005cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_360060:
    // 0x360060: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x360060u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_360064:
    // 0x360064: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x360064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_360068:
    // 0x360068: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x360068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_36006c:
    // 0x36006c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36006cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_360070:
    // 0x360070: 0xace30058  sw          $v1, 0x58($a3)
    ctx->pc = 0x360070u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 88), GPR_U32(ctx, 3));
label_360074:
    // 0x360074: 0x84c40048  lh          $a0, 0x48($a2)
    ctx->pc = 0x360074u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 72)));
label_360078:
    // 0x360078: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x360078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_36007c:
    // 0x36007c: 0x40f809  jalr        $v0
label_360080:
    if (ctx->pc == 0x360080u) {
        ctx->pc = 0x360080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36007Cu;
        // 0x360080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360084u;
        goto label_360084;
    }
    ctx->pc = 0x36007Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x360084u);
        ctx->pc = 0x360080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36007Cu;
        // 0x360080: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36007Cu, 0x360084u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360084u;
label_360084:
    // 0x360084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x360084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_360088:
    // 0x360088: 0x3e00008  jr          $ra
label_36008c:
    if (ctx->pc == 0x36008Cu) {
        ctx->pc = 0x36008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360088u;
        // 0x36008c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360090u;
        goto label_fallthrough_0x360088;
    }
    ctx->pc = 0x360088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36008Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360088u;
        // 0x36008c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x360088:
    ctx->pc = 0x360090u;
}
