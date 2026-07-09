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

// Function: sub_0038EBD0
// Address: 0x38ebd0 - 0x38ec68
void sub_0038EBD0_0x38ebd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038EBD0_0x38ebd0");
#endif

    switch (ctx->pc) {
        case 0x38ebd0u: goto label_38ebd0;
        case 0x38ebd4u: goto label_38ebd4;
        case 0x38ebd8u: goto label_38ebd8;
        case 0x38ebdcu: goto label_38ebdc;
        case 0x38ebe0u: goto label_38ebe0;
        case 0x38ebe4u: goto label_38ebe4;
        case 0x38ebe8u: goto label_38ebe8;
        case 0x38ebecu: goto label_38ebec;
        case 0x38ebf0u: goto label_38ebf0;
        case 0x38ebf4u: goto label_38ebf4;
        case 0x38ebf8u: goto label_38ebf8;
        case 0x38ebfcu: goto label_38ebfc;
        case 0x38ec00u: goto label_38ec00;
        case 0x38ec04u: goto label_38ec04;
        case 0x38ec08u: goto label_38ec08;
        case 0x38ec0cu: goto label_38ec0c;
        case 0x38ec10u: goto label_38ec10;
        case 0x38ec14u: goto label_38ec14;
        case 0x38ec18u: goto label_38ec18;
        case 0x38ec1cu: goto label_38ec1c;
        case 0x38ec20u: goto label_38ec20;
        case 0x38ec24u: goto label_38ec24;
        case 0x38ec28u: goto label_38ec28;
        case 0x38ec2cu: goto label_38ec2c;
        case 0x38ec30u: goto label_38ec30;
        case 0x38ec34u: goto label_38ec34;
        case 0x38ec38u: goto label_38ec38;
        case 0x38ec3cu: goto label_38ec3c;
        case 0x38ec40u: goto label_38ec40;
        case 0x38ec44u: goto label_38ec44;
        case 0x38ec48u: goto label_38ec48;
        case 0x38ec4cu: goto label_38ec4c;
        case 0x38ec50u: goto label_38ec50;
        case 0x38ec54u: goto label_38ec54;
        case 0x38ec58u: goto label_38ec58;
        case 0x38ec5cu: goto label_38ec5c;
        case 0x38ec60u: goto label_38ec60;
        case 0x38ec64u: goto label_38ec64;
        default: break;
    }

    ctx->pc = 0x38ebd0u;

label_38ebd0:
    // 0x38ebd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38ebd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38ebd4:
    // 0x38ebd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38ebd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38ebd8:
    // 0x38ebd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38ebd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38ebdc:
    // 0x38ebdc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38ebdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38ebe0:
    // 0x38ebe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ebe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38ebe4:
    // 0x38ebe4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x38ebe4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_38ebe8:
    // 0x38ebe8: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x38ebe8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38ebec:
    // 0x38ebec: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38ebecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38ebf0:
    // 0x38ebf0: 0x846400e8  lh          $a0, 0xE8($v1)
    ctx->pc = 0x38ebf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 232)));
label_38ebf4:
    // 0x38ebf4: 0x8c6200ec  lw          $v0, 0xEC($v1)
    ctx->pc = 0x38ebf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 236)));
label_38ebf8:
    // 0x38ebf8: 0x40f809  jalr        $v0
label_38ebfc:
    if (ctx->pc == 0x38EBFCu) {
        ctx->pc = 0x38EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EBF8u;
        // 0x38ebfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC00u;
        goto label_38ec00;
    }
    ctx->pc = 0x38EBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EC00u);
        ctx->pc = 0x38EBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EBF8u;
        // 0x38ebfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EBF8u, 0x38EC00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EC00u;
label_38ec00:
    // 0x38ec00: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
label_38ec04:
    if (ctx->pc == 0x38EC04u) {
        ctx->pc = 0x38EC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC00u;
        // 0x38ec04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC08u;
        goto label_38ec08;
    }
    ctx->pc = 0x38EC00u;
    {
        const bool branch_taken_0x38ec00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38ec00) {
            ctx->pc = 0x38EC04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38EC00u;
            // 0x38ec04: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38EC4Cu;
            goto label_38ec4c;
        }
    }
    ctx->pc = 0x38EC08u;
label_38ec08:
    // 0x38ec08: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x38ec08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38ec0c:
    // 0x38ec0c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38ec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38ec10:
    // 0x38ec10: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x38ec10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_38ec14:
    // 0x38ec14: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x38ec14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_38ec18:
    // 0x38ec18: 0x40f809  jalr        $v0
label_38ec1c:
    if (ctx->pc == 0x38EC1Cu) {
        ctx->pc = 0x38EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC18u;
        // 0x38ec1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC20u;
        goto label_38ec20;
    }
    ctx->pc = 0x38EC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EC20u);
        ctx->pc = 0x38EC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC18u;
        // 0x38ec1c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EC18u, 0x38EC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EC20u;
label_38ec20:
    // 0x38ec20: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_38ec24:
    if (ctx->pc == 0x38EC24u) {
        ctx->pc = 0x38EC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC20u;
        // 0x38ec24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC28u;
        goto label_38ec28;
    }
    ctx->pc = 0x38EC20u;
    {
        const bool branch_taken_0x38ec20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x38ec20) {
            ctx->pc = 0x38EC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38EC20u;
            // 0x38ec24: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38EC4Cu;
            goto label_38ec4c;
        }
    }
    ctx->pc = 0x38EC28u;
label_38ec28:
    // 0x38ec28: 0x8e050034  lw          $a1, 0x34($s0)
    ctx->pc = 0x38ec28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_38ec2c:
    // 0x38ec2c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x38ec2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_38ec30:
    // 0x38ec30: 0x84640118  lh          $a0, 0x118($v1)
    ctx->pc = 0x38ec30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 280)));
label_38ec34:
    // 0x38ec34: 0x8c62011c  lw          $v0, 0x11C($v1)
    ctx->pc = 0x38ec34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 284)));
label_38ec38:
    // 0x38ec38: 0x40f809  jalr        $v0
label_38ec3c:
    if (ctx->pc == 0x38EC3Cu) {
        ctx->pc = 0x38EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC38u;
        // 0x38ec3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC40u;
        goto label_38ec40;
    }
    ctx->pc = 0x38EC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38EC40u);
        ctx->pc = 0x38EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC38u;
        // 0x38ec3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EC38u, 0x38EC40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EC40u;
label_38ec40:
    // 0x38ec40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_38ec44:
    if (ctx->pc == 0x38EC44u) {
        ctx->pc = 0x38EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC40u;
        // 0x38ec44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC48u;
        goto label_38ec48;
    }
    ctx->pc = 0x38EC40u;
    {
        const bool branch_taken_0x38ec40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x38EC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC40u;
        // 0x38ec44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ec40) {
            ctx->pc = 0x38EC50u;
            goto label_38ec50;
        }
    }
    ctx->pc = 0x38EC48u;
label_38ec48:
    // 0x38ec48: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x38ec48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38ec4c:
    // 0x38ec4c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x38ec4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38ec50:
    // 0x38ec50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38ec50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38ec54:
    // 0x38ec54: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38ec54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38ec58:
    // 0x38ec58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ec58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ec5c:
    // 0x38ec5c: 0x3e00008  jr          $ra
label_38ec60:
    if (ctx->pc == 0x38EC60u) {
        ctx->pc = 0x38EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC5Cu;
        // 0x38ec60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EC64u;
        goto label_38ec64;
    }
    ctx->pc = 0x38EC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EC5Cu;
        // 0x38ec60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38EC64u;
label_38ec64:
    // 0x38ec64: 0x0  nop
    ctx->pc = 0x38ec64u;
    // NOP
}
