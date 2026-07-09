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

// Function: FUN_00394aa8
// Address: 0x394aa8 - 0x394b38
void FUN_00394aa8_0x394aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394aa8_0x394aa8");
#endif

    switch (ctx->pc) {
        case 0x394aa8u: goto label_394aa8;
        case 0x394aacu: goto label_394aac;
        case 0x394ab0u: goto label_394ab0;
        case 0x394ab4u: goto label_394ab4;
        case 0x394ab8u: goto label_394ab8;
        case 0x394abcu: goto label_394abc;
        case 0x394ac0u: goto label_394ac0;
        case 0x394ac4u: goto label_394ac4;
        case 0x394ac8u: goto label_394ac8;
        case 0x394accu: goto label_394acc;
        case 0x394ad0u: goto label_394ad0;
        case 0x394ad4u: goto label_394ad4;
        case 0x394ad8u: goto label_394ad8;
        case 0x394adcu: goto label_394adc;
        case 0x394ae0u: goto label_394ae0;
        case 0x394ae4u: goto label_394ae4;
        case 0x394ae8u: goto label_394ae8;
        case 0x394aecu: goto label_394aec;
        case 0x394af0u: goto label_394af0;
        case 0x394af4u: goto label_394af4;
        case 0x394af8u: goto label_394af8;
        case 0x394afcu: goto label_394afc;
        case 0x394b00u: goto label_394b00;
        case 0x394b04u: goto label_394b04;
        case 0x394b08u: goto label_394b08;
        case 0x394b0cu: goto label_394b0c;
        case 0x394b10u: goto label_394b10;
        case 0x394b14u: goto label_394b14;
        case 0x394b18u: goto label_394b18;
        case 0x394b1cu: goto label_394b1c;
        case 0x394b20u: goto label_394b20;
        case 0x394b24u: goto label_394b24;
        case 0x394b28u: goto label_394b28;
        case 0x394b2cu: goto label_394b2c;
        case 0x394b30u: goto label_394b30;
        case 0x394b34u: goto label_394b34;
        default: break;
    }

    ctx->pc = 0x394aa8u;

label_394aa8:
    // 0x394aa8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_394aac:
    // 0x394aac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_394ab0:
    // 0x394ab0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_394ab4:
    // 0x394ab4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x394ab4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_394ab8:
    // 0x394ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394abc:
    // 0x394abc: 0x8e250030  lw          $a1, 0x30($s1)
    ctx->pc = 0x394abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_394ac0:
    // 0x394ac0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x394ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_394ac4:
    // 0x394ac4: 0x84640100  lh          $a0, 0x100($v1)
    ctx->pc = 0x394ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 256)));
label_394ac8:
    // 0x394ac8: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x394ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
label_394acc:
    // 0x394acc: 0x40f809  jalr        $v0
label_394ad0:
    if (ctx->pc == 0x394AD0u) {
        ctx->pc = 0x394AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394ACCu;
        // 0x394ad0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394AD4u;
        goto label_394ad4;
    }
    ctx->pc = 0x394ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394AD4u);
        ctx->pc = 0x394AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394ACCu;
        // 0x394ad0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394ACCu, 0x394AD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394AD4u;
label_394ad4:
    // 0x394ad4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x394ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394ad8:
    // 0x394ad8: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_394adc:
    if (ctx->pc == 0x394ADCu) {
        ctx->pc = 0x394ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394AD8u;
        // 0x394adc: 0x26250018  addiu       $a1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394AE0u;
        goto label_394ae0;
    }
    ctx->pc = 0x394AD8u;
    {
        const bool branch_taken_0x394ad8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x394ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394AD8u;
        // 0x394adc: 0x26250018  addiu       $a1, $s1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394ad8) {
            ctx->pc = 0x394B0Cu;
            goto label_394b0c;
        }
    }
    ctx->pc = 0x394AE0u;
label_394ae0:
    // 0x394ae0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x394ae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_394ae4:
    // 0x394ae4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x394ae4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_394ae8:
    // 0x394ae8: 0x8c62004c  lw          $v0, 0x4C($v1)
    ctx->pc = 0x394ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_394aec:
    // 0x394aec: 0x40f809  jalr        $v0
label_394af0:
    if (ctx->pc == 0x394AF0u) {
        ctx->pc = 0x394AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394AECu;
        // 0x394af0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394AF4u;
        goto label_394af4;
    }
    ctx->pc = 0x394AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x394AF4u);
        ctx->pc = 0x394AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394AECu;
        // 0x394af0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394AECu, 0x394AF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394AF4u;
label_394af4:
    // 0x394af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x394af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_394af8:
    // 0x394af8: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x394af8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_394afc:
    // 0x394afc: 0xc115d5a  jal         func_457568
label_394b00:
    if (ctx->pc == 0x394B00u) {
        ctx->pc = 0x394B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394AFCu;
        // 0x394b00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B04u;
        goto label_394b04;
    }
    ctx->pc = 0x394AFCu;
    SET_GPR_U32(ctx, 31, 0x394B04u);
    ctx->pc = 0x394B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394AFCu;
    // 0x394b00: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394AFCu, 0x394B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394B04u;
label_394b04:
    // 0x394b04: 0x10000007  b           . + 4 + (0x7 << 2)
label_394b08:
    if (ctx->pc == 0x394B08u) {
        ctx->pc = 0x394B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B04u;
        // 0x394b08: 0xae300034  sw          $s0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B0Cu;
        goto label_394b0c;
    }
    ctx->pc = 0x394B04u;
    {
        const bool branch_taken_0x394b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B04u;
        // 0x394b08: 0xae300034  sw          $s0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394b04) {
            ctx->pc = 0x394B24u;
            goto label_394b24;
        }
    }
    ctx->pc = 0x394B0Cu;
label_394b0c:
    // 0x394b0c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_394b10:
    // 0x394b10: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394b10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_394b14:
    // 0x394b14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x394b14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_394b18:
    // 0x394b18: 0x24a50910  addiu       $a1, $a1, 0x910
    ctx->pc = 0x394b18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
label_394b1c:
    // 0x394b1c: 0xc0e3cea  jal         func_38F3A8
label_394b20:
    if (ctx->pc == 0x394B20u) {
        ctx->pc = 0x394B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B1Cu;
        // 0x394b20: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B24u;
        goto label_394b24;
    }
    ctx->pc = 0x394B1Cu;
    SET_GPR_U32(ctx, 31, 0x394B24u);
    ctx->pc = 0x394B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394B1Cu;
    // 0x394b20: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394B1Cu, 0x394B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394B24u;
label_394b24:
    // 0x394b24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394b28:
    // 0x394b28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_394b2c:
    // 0x394b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394b30:
    // 0x394b30: 0x3e00008  jr          $ra
label_394b34:
    if (ctx->pc == 0x394B34u) {
        ctx->pc = 0x394B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B30u;
        // 0x394b34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394B38u;
        goto label_fallthrough_0x394b30;
    }
    ctx->pc = 0x394B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394B30u;
        // 0x394b34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x394b30:
    ctx->pc = 0x394B38u;
}
