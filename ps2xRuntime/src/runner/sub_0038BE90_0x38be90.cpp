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

// Function: sub_0038BE90
// Address: 0x38be90 - 0x38bf88
void sub_0038BE90_0x38be90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038BE90_0x38be90");
#endif

    switch (ctx->pc) {
        case 0x38be90u: goto label_38be90;
        case 0x38be94u: goto label_38be94;
        case 0x38be98u: goto label_38be98;
        case 0x38be9cu: goto label_38be9c;
        case 0x38bea0u: goto label_38bea0;
        case 0x38bea4u: goto label_38bea4;
        case 0x38bea8u: goto label_38bea8;
        case 0x38beacu: goto label_38beac;
        case 0x38beb0u: goto label_38beb0;
        case 0x38beb4u: goto label_38beb4;
        case 0x38beb8u: goto label_38beb8;
        case 0x38bebcu: goto label_38bebc;
        case 0x38bec0u: goto label_38bec0;
        case 0x38bec4u: goto label_38bec4;
        case 0x38bec8u: goto label_38bec8;
        case 0x38beccu: goto label_38becc;
        case 0x38bed0u: goto label_38bed0;
        case 0x38bed4u: goto label_38bed4;
        case 0x38bed8u: goto label_38bed8;
        case 0x38bedcu: goto label_38bedc;
        case 0x38bee0u: goto label_38bee0;
        case 0x38bee4u: goto label_38bee4;
        case 0x38bee8u: goto label_38bee8;
        case 0x38beecu: goto label_38beec;
        case 0x38bef0u: goto label_38bef0;
        case 0x38bef4u: goto label_38bef4;
        case 0x38bef8u: goto label_38bef8;
        case 0x38befcu: goto label_38befc;
        case 0x38bf00u: goto label_38bf00;
        case 0x38bf04u: goto label_38bf04;
        case 0x38bf08u: goto label_38bf08;
        case 0x38bf0cu: goto label_38bf0c;
        case 0x38bf10u: goto label_38bf10;
        case 0x38bf14u: goto label_38bf14;
        case 0x38bf18u: goto label_38bf18;
        case 0x38bf1cu: goto label_38bf1c;
        case 0x38bf20u: goto label_38bf20;
        case 0x38bf24u: goto label_38bf24;
        case 0x38bf28u: goto label_38bf28;
        case 0x38bf2cu: goto label_38bf2c;
        case 0x38bf30u: goto label_38bf30;
        case 0x38bf34u: goto label_38bf34;
        case 0x38bf38u: goto label_38bf38;
        case 0x38bf3cu: goto label_38bf3c;
        case 0x38bf40u: goto label_38bf40;
        case 0x38bf44u: goto label_38bf44;
        case 0x38bf48u: goto label_38bf48;
        case 0x38bf4cu: goto label_38bf4c;
        case 0x38bf50u: goto label_38bf50;
        case 0x38bf54u: goto label_38bf54;
        case 0x38bf58u: goto label_38bf58;
        case 0x38bf5cu: goto label_38bf5c;
        case 0x38bf60u: goto label_38bf60;
        case 0x38bf64u: goto label_38bf64;
        case 0x38bf68u: goto label_38bf68;
        case 0x38bf6cu: goto label_38bf6c;
        case 0x38bf70u: goto label_38bf70;
        case 0x38bf74u: goto label_38bf74;
        case 0x38bf78u: goto label_38bf78;
        case 0x38bf7cu: goto label_38bf7c;
        case 0x38bf80u: goto label_38bf80;
        case 0x38bf84u: goto label_38bf84;
        default: break;
    }

    ctx->pc = 0x38be90u;

label_38be90:
    // 0x38be90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38be90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38be94:
    // 0x38be94: 0x3c060018  lui         $a2, 0x18
    ctx->pc = 0x38be94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24 << 16));
label_38be98:
    // 0x38be98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38be98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38be9c:
    // 0x38be9c: 0x24c60be8  addiu       $a2, $a2, 0xBE8
    ctx->pc = 0x38be9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3048));
label_38bea0:
    // 0x38bea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38bea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38bea4:
    // 0x38bea4: 0xc0e3caa  jal         func_38F2A8
label_38bea8:
    if (ctx->pc == 0x38BEA8u) {
        ctx->pc = 0x38BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BEA4u;
        // 0x38bea8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BEACu;
        goto label_38beac;
    }
    ctx->pc = 0x38BEA4u;
    SET_GPR_U32(ctx, 31, 0x38BEACu);
    ctx->pc = 0x38BEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BEA4u;
    // 0x38bea8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F2A8u, 0x38BEA4u, 0x38BEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BEACu;
label_38beac:
    // 0x38beac: 0xc0de606  jal         func_379818
label_38beb0:
    if (ctx->pc == 0x38BEB0u) {
        ctx->pc = 0x38BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BEACu;
        // 0x38beb0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BEB4u;
        goto label_38beb4;
    }
    ctx->pc = 0x38BEACu;
    SET_GPR_U32(ctx, 31, 0x38BEB4u);
    ctx->pc = 0x38BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BEACu;
    // 0x38beb0: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379818u, 0x38BEACu, 0x38BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BEB4u;
label_38beb4:
    // 0x38beb4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38beb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38beb8:
    // 0x38beb8: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x38beb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_38bebc:
    // 0x38bebc: 0x2463dee8  addiu       $v1, $v1, -0x2118
    ctx->pc = 0x38bebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958824));
label_38bec0:
    // 0x38bec0: 0x2484df08  addiu       $a0, $a0, -0x20F8
    ctx->pc = 0x38bec0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958856));
label_38bec4:
    // 0x38bec4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x38bec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_38bec8:
    // 0x38bec8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38bec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38becc:
    // 0x38becc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x38beccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_38bed0:
    // 0x38bed0: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x38bed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_38bed4:
    // 0x38bed4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38bed4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38bed8:
    // 0x38bed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38bed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38bedc:
    // 0x38bedc: 0x3e00008  jr          $ra
label_38bee0:
    if (ctx->pc == 0x38BEE0u) {
        ctx->pc = 0x38BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BEDCu;
        // 0x38bee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BEE4u;
        goto label_38bee4;
    }
    ctx->pc = 0x38BEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BEDCu;
        // 0x38bee0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38BEE4u;
label_38bee4:
    // 0x38bee4: 0x0  nop
    ctx->pc = 0x38bee4u;
    // NOP
label_38bee8:
    // 0x38bee8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38bee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38beec:
    // 0x38beec: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x38beecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_38bef0:
    // 0x38bef0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38bef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38bef4:
    // 0x38bef4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x38bef4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_38bef8:
    // 0x38bef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38befc:
    // 0x38befc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38befcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38bf00:
    // 0x38bf00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38bf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38bf04:
    // 0x38bf04: 0x2442dee8  addiu       $v0, $v0, -0x2118
    ctx->pc = 0x38bf04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958824));
label_38bf08:
    // 0x38bf08: 0x2463df08  addiu       $v1, $v1, -0x20F8
    ctx->pc = 0x38bf08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294958856));
label_38bf0c:
    // 0x38bf0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x38bf0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38bf10:
    // 0x38bf10: 0x8e06001c  lw          $a2, 0x1C($s0)
    ctx->pc = 0x38bf10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38bf14:
    // 0x38bf14: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x38bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_38bf18:
    // 0x38bf18: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_38bf1c:
    if (ctx->pc == 0x38BF1Cu) {
        ctx->pc = 0x38BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF18u;
        // 0x38bf1c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF20u;
        goto label_38bf20;
    }
    ctx->pc = 0x38BF18u;
    {
        const bool branch_taken_0x38bf18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF18u;
        // 0x38bf1c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38bf18) {
            ctx->pc = 0x38BF34u;
            goto label_38bf34;
        }
    }
    ctx->pc = 0x38BF20u;
label_38bf20:
    // 0x38bf20: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x38bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38bf24:
    // 0x38bf24: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x38bf24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38bf28:
    // 0x38bf28: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38bf28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38bf2c:
    // 0x38bf2c: 0x60f809  jalr        $v1
label_38bf30:
    if (ctx->pc == 0x38BF30u) {
        ctx->pc = 0x38BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF2Cu;
        // 0x38bf30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF34u;
        goto label_38bf34;
    }
    ctx->pc = 0x38BF2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38BF34u);
        ctx->pc = 0x38BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF2Cu;
        // 0x38bf30: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BF2Cu, 0x38BF34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38BF34u;
label_38bf34:
    // 0x38bf34: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x38bf34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_38bf38:
    // 0x38bf38: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_38bf3c:
    if (ctx->pc == 0x38BF3Cu) {
        ctx->pc = 0x38BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF38u;
        // 0x38bf3c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF40u;
        goto label_38bf40;
    }
    ctx->pc = 0x38BF38u;
    {
        const bool branch_taken_0x38bf38 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x38bf38) {
            ctx->pc = 0x38BF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38BF38u;
            // 0x38bf3c: 0x26040018  addiu       $a0, $s0, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38BF4Cu;
            goto label_38bf4c;
        }
    }
    ctx->pc = 0x38BF40u;
label_38bf40:
    // 0x38bf40: 0xc115d3c  jal         func_4574F0
label_38bf44:
    if (ctx->pc == 0x38BF44u) {
        ctx->pc = 0x38BF48u;
        goto label_38bf48;
    }
    ctx->pc = 0x38BF40u;
    SET_GPR_U32(ctx, 31, 0x38BF48u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x38BF40u, 0x38BF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BF48u;
label_38bf48:
    // 0x38bf48: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x38bf48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_38bf4c:
    // 0x38bf4c: 0xc0de60c  jal         func_379830
label_38bf50:
    if (ctx->pc == 0x38BF50u) {
        ctx->pc = 0x38BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF4Cu;
        // 0x38bf50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF54u;
        goto label_38bf54;
    }
    ctx->pc = 0x38BF4Cu;
    SET_GPR_U32(ctx, 31, 0x38BF54u);
    ctx->pc = 0x38BF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BF4Cu;
    // 0x38bf50: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x379830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x379830u, 0x38BF4Cu, 0x38BF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BF54u;
label_38bf54:
    // 0x38bf54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x38bf54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38bf58:
    // 0x38bf58: 0xc0e3ccc  jal         func_38F330
label_38bf5c:
    if (ctx->pc == 0x38BF5Cu) {
        ctx->pc = 0x38BF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF58u;
        // 0x38bf5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF60u;
        goto label_38bf60;
    }
    ctx->pc = 0x38BF58u;
    SET_GPR_U32(ctx, 31, 0x38BF60u);
    ctx->pc = 0x38BF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BF58u;
    // 0x38bf5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F330u, 0x38BF58u, 0x38BF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BF60u;
label_38bf60:
    // 0x38bf60: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x38bf60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_38bf64:
    // 0x38bf64: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_38bf68:
    if (ctx->pc == 0x38BF68u) {
        ctx->pc = 0x38BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF64u;
        // 0x38bf68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF6Cu;
        goto label_38bf6c;
    }
    ctx->pc = 0x38BF64u;
    {
        const bool branch_taken_0x38bf64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x38bf64) {
            ctx->pc = 0x38BF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38BF64u;
            // 0x38bf68: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38BF78u;
            goto label_38bf78;
        }
    }
    ctx->pc = 0x38BF6Cu;
label_38bf6c:
    // 0x38bf6c: 0xc115cfa  jal         func_4573E8
label_38bf70:
    if (ctx->pc == 0x38BF70u) {
        ctx->pc = 0x38BF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF6Cu;
        // 0x38bf70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF74u;
        goto label_38bf74;
    }
    ctx->pc = 0x38BF6Cu;
    SET_GPR_U32(ctx, 31, 0x38BF74u);
    ctx->pc = 0x38BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BF6Cu;
    // 0x38bf70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x38BF6Cu, 0x38BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BF74u;
label_38bf74:
    // 0x38bf74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38bf74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38bf78:
    // 0x38bf78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38bf78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38bf7c:
    // 0x38bf7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38bf7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38bf80:
    // 0x38bf80: 0x3e00008  jr          $ra
label_38bf84:
    if (ctx->pc == 0x38BF84u) {
        ctx->pc = 0x38BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF80u;
        // 0x38bf84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38BF88u;
        goto label_fallthrough_0x38bf80;
    }
    ctx->pc = 0x38BF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BF80u;
        // 0x38bf84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38bf80:
    ctx->pc = 0x38BF88u;
}
