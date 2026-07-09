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

// Function: FUN_0080be88
// Address: 0x80be88 - 0x80bf58
void FUN_0080be88_0x80be88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0080be88_0x80be88");
#endif

    switch (ctx->pc) {
        case 0x80be88u: goto label_80be88;
        case 0x80be8cu: goto label_80be8c;
        case 0x80be90u: goto label_80be90;
        case 0x80be94u: goto label_80be94;
        case 0x80be98u: goto label_80be98;
        case 0x80be9cu: goto label_80be9c;
        case 0x80bea0u: goto label_80bea0;
        case 0x80bea4u: goto label_80bea4;
        case 0x80bea8u: goto label_80bea8;
        case 0x80beacu: goto label_80beac;
        case 0x80beb0u: goto label_80beb0;
        case 0x80beb4u: goto label_80beb4;
        case 0x80beb8u: goto label_80beb8;
        case 0x80bebcu: goto label_80bebc;
        case 0x80bec0u: goto label_80bec0;
        case 0x80bec4u: goto label_80bec4;
        case 0x80bec8u: goto label_80bec8;
        case 0x80beccu: goto label_80becc;
        case 0x80bed0u: goto label_80bed0;
        case 0x80bed4u: goto label_80bed4;
        case 0x80bed8u: goto label_80bed8;
        case 0x80bedcu: goto label_80bedc;
        case 0x80bee0u: goto label_80bee0;
        case 0x80bee4u: goto label_80bee4;
        case 0x80bee8u: goto label_80bee8;
        case 0x80beecu: goto label_80beec;
        case 0x80bef0u: goto label_80bef0;
        case 0x80bef4u: goto label_80bef4;
        case 0x80bef8u: goto label_80bef8;
        case 0x80befcu: goto label_80befc;
        case 0x80bf00u: goto label_80bf00;
        case 0x80bf04u: goto label_80bf04;
        case 0x80bf08u: goto label_80bf08;
        case 0x80bf0cu: goto label_80bf0c;
        case 0x80bf10u: goto label_80bf10;
        case 0x80bf14u: goto label_80bf14;
        case 0x80bf18u: goto label_80bf18;
        case 0x80bf1cu: goto label_80bf1c;
        case 0x80bf20u: goto label_80bf20;
        case 0x80bf24u: goto label_80bf24;
        case 0x80bf28u: goto label_80bf28;
        case 0x80bf2cu: goto label_80bf2c;
        case 0x80bf30u: goto label_80bf30;
        case 0x80bf34u: goto label_80bf34;
        case 0x80bf38u: goto label_80bf38;
        case 0x80bf3cu: goto label_80bf3c;
        case 0x80bf40u: goto label_80bf40;
        case 0x80bf44u: goto label_80bf44;
        case 0x80bf48u: goto label_80bf48;
        case 0x80bf4cu: goto label_80bf4c;
        case 0x80bf50u: goto label_80bf50;
        case 0x80bf54u: goto label_80bf54;
        default: break;
    }

    ctx->pc = 0x80be88u;

label_80be88:
    // 0x80be88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x80be88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_80be8c:
    // 0x80be8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x80be8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_80be90:
    // 0x80be90: 0x8f902060  lw          $s0, 0x2060($gp)
    ctx->pc = 0x80be90u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8288)));
label_80be94:
    // 0x80be94: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x80be94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_80be98:
    // 0x80be98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x80be98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_80be9c:
    // 0x80be9c: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
label_80bea0:
    if (ctx->pc == 0x80BEA0u) {
        ctx->pc = 0x80BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BE9Cu;
        // 0x80bea0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BEA4u;
        goto label_80bea4;
    }
    ctx->pc = 0x80BE9Cu;
    {
        const bool branch_taken_0x80be9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BE9Cu;
        // 0x80bea0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80be9c) {
            ctx->pc = 0x80BF40u;
            goto label_80bf40;
        }
    }
    ctx->pc = 0x80BEA4u;
label_80bea4:
    // 0x80bea4: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x80bea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_80bea8:
    // 0x80bea8: 0x2411fffb  addiu       $s1, $zero, -0x5
    ctx->pc = 0x80bea8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
label_80beac:
    // 0x80beac: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80beacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80beb0:
    // 0x80beb0: 0x50400021  beql        $v0, $zero, . + 4 + (0x21 << 2)
label_80beb4:
    if (ctx->pc == 0x80BEB4u) {
        ctx->pc = 0x80BEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BEB0u;
        // 0x80beb4: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BEB8u;
        goto label_80beb8;
    }
    ctx->pc = 0x80BEB0u;
    {
        const bool branch_taken_0x80beb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80beb0) {
            ctx->pc = 0x80BEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BEB0u;
            // 0x80beb4: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BF38u;
            goto label_80bf38;
        }
    }
    ctx->pc = 0x80BEB8u;
label_80beb8:
    // 0x80beb8: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x80beb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_80bebc:
    // 0x80bebc: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x80bebcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
label_80bec0:
    // 0x80bec0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_80bec4:
    if (ctx->pc == 0x80BEC4u) {
        ctx->pc = 0x80BEC8u;
        goto label_80bec8;
    }
    ctx->pc = 0x80BEC0u;
    {
        const bool branch_taken_0x80bec0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x80bec0) {
            ctx->pc = 0x80BED8u;
            goto label_80bed8;
        }
    }
    ctx->pc = 0x80BEC8u;
label_80bec8:
    // 0x80bec8: 0x50720019  beql        $v1, $s2, . + 4 + (0x19 << 2)
label_80becc:
    if (ctx->pc == 0x80BECCu) {
        ctx->pc = 0x80BECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BEC8u;
        // 0x80becc: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BED0u;
        goto label_80bed0;
    }
    ctx->pc = 0x80BEC8u;
    {
        const bool branch_taken_0x80bec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x80bec8) {
            ctx->pc = 0x80BECCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BEC8u;
            // 0x80becc: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BF30u;
            goto label_80bf30;
        }
    }
    ctx->pc = 0x80BED0u;
label_80bed0:
    // 0x80bed0: 0x10000019  b           . + 4 + (0x19 << 2)
label_80bed4:
    if (ctx->pc == 0x80BED4u) {
        ctx->pc = 0x80BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BED0u;
        // 0x80bed4: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BED8u;
        goto label_80bed8;
    }
    ctx->pc = 0x80BED0u;
    {
        const bool branch_taken_0x80bed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BED0u;
        // 0x80bed4: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bed0) {
            ctx->pc = 0x80BF38u;
            goto label_80bf38;
        }
    }
    ctx->pc = 0x80BED8u;
label_80bed8:
    // 0x80bed8: 0x5460000c  bnel        $v1, $zero, . + 4 + (0xC << 2)
label_80bedc:
    if (ctx->pc == 0x80BEDCu) {
        ctx->pc = 0x80BEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BED8u;
        // 0x80bedc: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BEE0u;
        goto label_80bee0;
    }
    ctx->pc = 0x80BED8u;
    {
        const bool branch_taken_0x80bed8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x80bed8) {
            ctx->pc = 0x80BEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BED8u;
            // 0x80bedc: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BF0Cu;
            goto label_80bf0c;
        }
    }
    ctx->pc = 0x80BEE0u;
label_80bee0:
    // 0x80bee0: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x80bee0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_80bee4:
    // 0x80bee4: 0x8c830028  lw          $v1, 0x28($a0)
    ctx->pc = 0x80bee4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 40)));
label_80bee8:
    // 0x80bee8: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x80bee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
label_80beec:
    // 0x80beec: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
label_80bef0:
    if (ctx->pc == 0x80BEF0u) {
        ctx->pc = 0x80BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BEECu;
        // 0x80bef0: 0x711024  and         $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BEF4u;
        goto label_80bef4;
    }
    ctx->pc = 0x80BEECu;
    {
        const bool branch_taken_0x80beec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BEECu;
        // 0x80bef0: 0x711024  and         $v0, $v1, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80beec) {
            ctx->pc = 0x80BF34u;
            goto label_80bf34;
        }
    }
    ctx->pc = 0x80BEF4u;
label_80bef4:
    // 0x80bef4: 0xac820028  sw          $v0, 0x28($a0)
    ctx->pc = 0x80bef4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 2));
label_80bef8:
    // 0x80bef8: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x80bef8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80befc:
    // 0x80befc: 0x60f809  jalr        $v1
label_80bf00:
    if (ctx->pc == 0x80BF00u) {
        ctx->pc = 0x80BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BEFCu;
        // 0x80bf00: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BF04u;
        goto label_80bf04;
    }
    ctx->pc = 0x80BEFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x80BF04u);
        ctx->pc = 0x80BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BEFCu;
        // 0x80bf00: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80BEFCu, 0x80BF04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80BF04u;
label_80bf04:
    // 0x80bf04: 0x1000000c  b           . + 4 + (0xC << 2)
label_80bf08:
    if (ctx->pc == 0x80BF08u) {
        ctx->pc = 0x80BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF04u;
        // 0x80bf08: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BF0Cu;
        goto label_80bf0c;
    }
    ctx->pc = 0x80BF04u;
    {
        const bool branch_taken_0x80bf04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF04u;
        // 0x80bf08: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bf04) {
            ctx->pc = 0x80BF38u;
            goto label_80bf38;
        }
    }
    ctx->pc = 0x80BF0Cu;
label_80bf0c:
    // 0x80bf0c: 0x90620032  lbu         $v0, 0x32($v1)
    ctx->pc = 0x80bf0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 50)));
label_80bf10:
    // 0x80bf10: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_80bf14:
    if (ctx->pc == 0x80BF14u) {
        ctx->pc = 0x80BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF10u;
        // 0x80bf14: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BF18u;
        goto label_80bf18;
    }
    ctx->pc = 0x80BF10u;
    {
        const bool branch_taken_0x80bf10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80bf10) {
            ctx->pc = 0x80BF14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BF10u;
            // 0x80bf14: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BF38u;
            goto label_80bf38;
        }
    }
    ctx->pc = 0x80BF18u;
label_80bf18:
    // 0x80bf18: 0xa0600032  sb          $zero, 0x32($v1)
    ctx->pc = 0x80bf18u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 0));
label_80bf1c:
    // 0x80bf1c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_80bf20:
    // 0x80bf20: 0x40f809  jalr        $v0
label_80bf24:
    if (ctx->pc == 0x80BF24u) {
        ctx->pc = 0x80BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF20u;
        // 0x80bf24: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BF28u;
        goto label_80bf28;
    }
    ctx->pc = 0x80BF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x80BF28u);
        ctx->pc = 0x80BF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF20u;
        // 0x80bf24: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80BF20u, 0x80BF28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80BF28u;
label_80bf28:
    // 0x80bf28: 0x10000003  b           . + 4 + (0x3 << 2)
label_80bf2c:
    if (ctx->pc == 0x80BF2Cu) {
        ctx->pc = 0x80BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF28u;
        // 0x80bf2c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BF30u;
        goto label_80bf30;
    }
    ctx->pc = 0x80BF28u;
    {
        const bool branch_taken_0x80bf28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80BF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF28u;
        // 0x80bf2c: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80bf28) {
            ctx->pc = 0x80BF38u;
            goto label_80bf38;
        }
    }
    ctx->pc = 0x80BF30u;
label_80bf30:
    // 0x80bf30: 0xa0400040  sb          $zero, 0x40($v0)
    ctx->pc = 0x80bf30u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 64), (uint8_t)GPR_U32(ctx, 0));
label_80bf34:
    // 0x80bf34: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x80bf34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_80bf38:
    // 0x80bf38: 0x5600ffdd  bnel        $s0, $zero, . + 4 + (-0x23 << 2)
label_80bf3c:
    if (ctx->pc == 0x80BF3Cu) {
        ctx->pc = 0x80BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF38u;
        // 0x80bf3c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BF40u;
        goto label_80bf40;
    }
    ctx->pc = 0x80BF38u;
    {
        const bool branch_taken_0x80bf38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x80bf38) {
            ctx->pc = 0x80BF3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80BF38u;
            // 0x80bf3c: 0x8e020008  lw          $v0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x80BEB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80beb0;
        }
    }
    ctx->pc = 0x80BF40u;
label_80bf40:
    // 0x80bf40: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x80bf40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_80bf44:
    // 0x80bf44: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x80bf44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_80bf48:
    // 0x80bf48: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x80bf48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_80bf4c:
    // 0x80bf4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80bf4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_80bf50:
    // 0x80bf50: 0x3e00008  jr          $ra
label_80bf54:
    if (ctx->pc == 0x80BF54u) {
        ctx->pc = 0x80BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF50u;
        // 0x80bf54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80BF58u;
        goto label_fallthrough_0x80bf50;
    }
    ctx->pc = 0x80BF50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80BF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80BF50u;
        // 0x80bf54: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80BF50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x80bf50:
    ctx->pc = 0x80BF58u;
}
