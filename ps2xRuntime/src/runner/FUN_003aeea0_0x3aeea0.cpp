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

// Function: FUN_003aeea0
// Address: 0x3aeea0 - 0x3aef58
void FUN_003aeea0_0x3aeea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003aeea0_0x3aeea0");
#endif

    switch (ctx->pc) {
        case 0x3aeea0u: goto label_3aeea0;
        case 0x3aeea4u: goto label_3aeea4;
        case 0x3aeea8u: goto label_3aeea8;
        case 0x3aeeacu: goto label_3aeeac;
        case 0x3aeeb0u: goto label_3aeeb0;
        case 0x3aeeb4u: goto label_3aeeb4;
        case 0x3aeeb8u: goto label_3aeeb8;
        case 0x3aeebcu: goto label_3aeebc;
        case 0x3aeec0u: goto label_3aeec0;
        case 0x3aeec4u: goto label_3aeec4;
        case 0x3aeec8u: goto label_3aeec8;
        case 0x3aeeccu: goto label_3aeecc;
        case 0x3aeed0u: goto label_3aeed0;
        case 0x3aeed4u: goto label_3aeed4;
        case 0x3aeed8u: goto label_3aeed8;
        case 0x3aeedcu: goto label_3aeedc;
        case 0x3aeee0u: goto label_3aeee0;
        case 0x3aeee4u: goto label_3aeee4;
        case 0x3aeee8u: goto label_3aeee8;
        case 0x3aeeecu: goto label_3aeeec;
        case 0x3aeef0u: goto label_3aeef0;
        case 0x3aeef4u: goto label_3aeef4;
        case 0x3aeef8u: goto label_3aeef8;
        case 0x3aeefcu: goto label_3aeefc;
        case 0x3aef00u: goto label_3aef00;
        case 0x3aef04u: goto label_3aef04;
        case 0x3aef08u: goto label_3aef08;
        case 0x3aef0cu: goto label_3aef0c;
        case 0x3aef10u: goto label_3aef10;
        case 0x3aef14u: goto label_3aef14;
        case 0x3aef18u: goto label_3aef18;
        case 0x3aef1cu: goto label_3aef1c;
        case 0x3aef20u: goto label_3aef20;
        case 0x3aef24u: goto label_3aef24;
        case 0x3aef28u: goto label_3aef28;
        case 0x3aef2cu: goto label_3aef2c;
        case 0x3aef30u: goto label_3aef30;
        case 0x3aef34u: goto label_3aef34;
        case 0x3aef38u: goto label_3aef38;
        case 0x3aef3cu: goto label_3aef3c;
        case 0x3aef40u: goto label_3aef40;
        case 0x3aef44u: goto label_3aef44;
        case 0x3aef48u: goto label_3aef48;
        case 0x3aef4cu: goto label_3aef4c;
        case 0x3aef50u: goto label_3aef50;
        case 0x3aef54u: goto label_3aef54;
        default: break;
    }

    ctx->pc = 0x3aeea0u;

label_3aeea0:
    // 0x3aeea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aeea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3aeea4:
    // 0x3aeea4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aeea4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aeea8:
    // 0x3aeea8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aeea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3aeeac:
    // 0x3aeeac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3aeeacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3aeeb0:
    // 0x3aeeb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aeeb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3aeeb4:
    // 0x3aeeb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3aeeb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3aeeb8:
    // 0x3aeeb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aeeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3aeebc:
    // 0x3aeebc: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x3aeebcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_3aeec0:
    // 0x3aeec0: 0x24421738  addiu       $v0, $v0, 0x1738
    ctx->pc = 0x3aeec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5944));
label_3aeec4:
    // 0x3aeec4: 0x24631710  addiu       $v1, $v1, 0x1710
    ctx->pc = 0x3aeec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5904));
label_3aeec8:
    // 0x3aeec8: 0x24841768  addiu       $a0, $a0, 0x1768
    ctx->pc = 0x3aeec8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5992));
label_3aeecc:
    // 0x3aeecc: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x3aeeccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3aeed0:
    // 0x3aeed0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3aeed0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3aeed4:
    // 0x3aeed4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3aeed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3aeed8:
    // 0x3aeed8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3aeed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_3aeedc:
    // 0x3aeedc: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3aeee0:
    if (ctx->pc == 0x3AEEE0u) {
        ctx->pc = 0x3AEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEDCu;
        // 0x3aeee0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEEE4u;
        goto label_3aeee4;
    }
    ctx->pc = 0x3AEEDCu;
    {
        const bool branch_taken_0x3aeedc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEDCu;
        // 0x3aeee0: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aeedc) {
            ctx->pc = 0x3AEEF8u;
            goto label_3aeef8;
        }
    }
    ctx->pc = 0x3AEEE4u;
label_3aeee4:
    // 0x3aeee4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3aeee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3aeee8:
    // 0x3aeee8: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3aeee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3aeeec:
    // 0x3aeeec: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3aeeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3aeef0:
    // 0x3aeef0: 0x60f809  jalr        $v1
label_3aeef4:
    if (ctx->pc == 0x3AEEF4u) {
        ctx->pc = 0x3AEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEF0u;
        // 0x3aeef4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEEF8u;
        goto label_3aeef8;
    }
    ctx->pc = 0x3AEEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AEEF8u);
        ctx->pc = 0x3AEEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEF0u;
        // 0x3aeef4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEEF0u, 0x3AEEF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AEEF8u;
label_3aeef8:
    // 0x3aeef8: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3aeef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3aeefc:
    // 0x3aeefc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3aef00:
    if (ctx->pc == 0x3AEF00u) {
        ctx->pc = 0x3AEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEFCu;
        // 0x3aef00: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF04u;
        goto label_3aef04;
    }
    ctx->pc = 0x3AEEFCu;
    {
        const bool branch_taken_0x3aeefc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AEF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEEFCu;
        // 0x3aef00: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aeefc) {
            ctx->pc = 0x3AEF10u;
            goto label_3aef10;
        }
    }
    ctx->pc = 0x3AEF04u;
label_3aef04:
    // 0x3aef04: 0xc115d3c  jal         func_4574F0
label_3aef08:
    if (ctx->pc == 0x3AEF08u) {
        ctx->pc = 0x3AEF0Cu;
        goto label_3aef0c;
    }
    ctx->pc = 0x3AEF04u;
    SET_GPR_U32(ctx, 31, 0x3AEF0Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3AEF04u, 0x3AEF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF0Cu;
label_3aef0c:
    // 0x3aef0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3aef10:
    // 0x3aef10: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3aef10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3aef14:
    // 0x3aef14: 0x24421780  addiu       $v0, $v0, 0x1780
    ctx->pc = 0x3aef14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6016));
label_3aef18:
    // 0x3aef18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3aef18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3aef1c:
    // 0x3aef1c: 0xc1197b6  jal         func_465ED8
label_3aef20:
    if (ctx->pc == 0x3AEF20u) {
        ctx->pc = 0x3AEF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF1Cu;
        // 0x3aef20: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF24u;
        goto label_3aef24;
    }
    ctx->pc = 0x3AEF1Cu;
    SET_GPR_U32(ctx, 31, 0x3AEF24u);
    ctx->pc = 0x3AEF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEF1Cu;
    // 0x3aef20: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x3AEF1Cu, 0x3AEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF24u;
label_3aef24:
    // 0x3aef24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3aef24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3aef28:
    // 0x3aef28: 0xc115cda  jal         func_457368
label_3aef2c:
    if (ctx->pc == 0x3AEF2Cu) {
        ctx->pc = 0x3AEF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF28u;
        // 0x3aef2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF30u;
        goto label_3aef30;
    }
    ctx->pc = 0x3AEF28u;
    SET_GPR_U32(ctx, 31, 0x3AEF30u);
    ctx->pc = 0x3AEF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEF28u;
    // 0x3aef2c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3AEF28u, 0x3AEF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF30u;
label_3aef30:
    // 0x3aef30: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3aef30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3aef34:
    // 0x3aef34: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3aef38:
    if (ctx->pc == 0x3AEF38u) {
        ctx->pc = 0x3AEF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF34u;
        // 0x3aef38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF3Cu;
        goto label_3aef3c;
    }
    ctx->pc = 0x3AEF34u;
    {
        const bool branch_taken_0x3aef34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3aef34) {
            ctx->pc = 0x3AEF38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AEF34u;
            // 0x3aef38: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AEF48u;
            goto label_3aef48;
        }
    }
    ctx->pc = 0x3AEF3Cu;
label_3aef3c:
    // 0x3aef3c: 0xc115cfa  jal         func_4573E8
label_3aef40:
    if (ctx->pc == 0x3AEF40u) {
        ctx->pc = 0x3AEF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF3Cu;
        // 0x3aef40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF44u;
        goto label_3aef44;
    }
    ctx->pc = 0x3AEF3Cu;
    SET_GPR_U32(ctx, 31, 0x3AEF44u);
    ctx->pc = 0x3AEF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AEF3Cu;
    // 0x3aef40: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3AEF3Cu, 0x3AEF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AEF44u;
label_3aef44:
    // 0x3aef44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aef44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3aef48:
    // 0x3aef48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aef48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3aef4c:
    // 0x3aef4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aef4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3aef50:
    // 0x3aef50: 0x3e00008  jr          $ra
label_3aef54:
    if (ctx->pc == 0x3AEF54u) {
        ctx->pc = 0x3AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF50u;
        // 0x3aef54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AEF58u;
        goto label_fallthrough_0x3aef50;
    }
    ctx->pc = 0x3AEF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AEF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AEF50u;
        // 0x3aef54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AEF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3aef50:
    ctx->pc = 0x3AEF58u;
}
