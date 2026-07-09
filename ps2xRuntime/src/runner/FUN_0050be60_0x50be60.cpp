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

// Function: FUN_0050be60
// Address: 0x50be60 - 0x50c0e0
void FUN_0050be60_0x50be60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050be60_0x50be60");
#endif

    switch (ctx->pc) {
        case 0x50bea0u: goto label_50bea0;
        case 0x50beb4u: goto label_50beb4;
        case 0x50bec8u: goto label_50bec8;
        case 0x50bee4u: goto label_50bee4;
        case 0x50bef4u: goto label_50bef4;
        case 0x50bf08u: goto label_50bf08;
        case 0x50bf28u: goto label_50bf28;
        case 0x50bf34u: goto label_50bf34;
        case 0x50bf44u: goto label_50bf44;
        case 0x50bf68u: goto label_50bf68;
        case 0x50bf78u: goto label_50bf78;
        case 0x50bf84u: goto label_50bf84;
        case 0x50bf90u: goto label_50bf90;
        case 0x50bfacu: goto label_50bfac;
        case 0x50bfc8u: goto label_50bfc8;
        case 0x50bfd4u: goto label_50bfd4;
        case 0x50c018u: goto label_50c018;
        case 0x50c024u: goto label_50c024;
        case 0x50c030u: goto label_50c030;
        case 0x50c07cu: goto label_50c07c;
        case 0x50c08cu: goto label_50c08c;
        case 0x50c098u: goto label_50c098;
        case 0x50c0a0u: goto label_50c0a0;
        case 0x50c0b0u: goto label_50c0b0;
        case 0x50c0bcu: goto label_50c0bc;
        default: break;
    }

    ctx->pc = 0x50be60u;

    // 0x50be60: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x50be60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x50be64: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x50be64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x50be68: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x50be68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x50be6c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x50be6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50be70: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x50be70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x50be74: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x50be74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50be78: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x50be78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x50be7c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x50be7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x50be80: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x50be80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x50be84: 0x1220008d  beqz        $s1, . + 4 + (0x8D << 2)
    ctx->pc = 0x50BE84u;
    {
        const bool branch_taken_0x50be84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BE84u;
        // 0x50be88: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50be84) {
            ctx->pc = 0x50C0BCu;
            goto label_50c0bc;
        }
    }
    ctx->pc = 0x50BE8Cu;
    // 0x50be8c: 0x92820238  lbu         $v0, 0x238($s4)
    ctx->pc = 0x50be8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 568)));
    // 0x50be90: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x50BE90u;
    {
        const bool branch_taken_0x50be90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BE90u;
        // 0x50be94: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50be90) {
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BE98u;
    // 0x50be98: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50BE98u;
    SET_GPR_U32(ctx, 31, 0x50BEA0u);
    ctx->pc = 0x50BE9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BE98u;
    // 0x50be9c: 0x26840260  addiu       $a0, $s4, 0x260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50BE98u, 0x50BEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BEA0u;
label_50bea0:
    // 0x50bea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50bea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bea4: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x50BEA4u;
    {
        const bool branch_taken_0x50bea4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x50bea4) {
            ctx->pc = 0x50BED4u;
            goto label_50bed4;
        }
    }
    ctx->pc = 0x50BEACu;
    // 0x50beac: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50BEACu;
    SET_GPR_U32(ctx, 31, 0x50BEB4u);
    ctx->pc = 0x50BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BEACu;
    // 0x50beb0: 0x26840264  addiu       $a0, $s4, 0x264 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 612));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50BEACu, 0x50BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BEB4u;
label_50beb4:
    // 0x50beb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50beb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50beb8: 0x52000081  beql        $s0, $zero, . + 4 + (0x81 << 2)
    ctx->pc = 0x50BEB8u;
    {
        const bool branch_taken_0x50beb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x50beb8) {
            ctx->pc = 0x50BEBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BEB8u;
            // 0x50bebc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BEC0u;
    // 0x50bec0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50BEC0u;
    SET_GPR_U32(ctx, 31, 0x50BEC8u);
    ctx->pc = 0x50BEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BEC0u;
    // 0x50bec4: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50BEC0u, 0x50BEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BEC8u;
label_50bec8:
    // 0x50bec8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x50bec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50becc: 0x5200007c  beql        $s0, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x50BECCu;
    {
        const bool branch_taken_0x50becc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x50becc) {
            ctx->pc = 0x50BED0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BECCu;
            // 0x50bed0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BED4u;
label_50bed4:
    // 0x50bed4: 0x5230007a  beql        $s1, $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x50BED4u;
    {
        const bool branch_taken_0x50bed4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        if (branch_taken_0x50bed4) {
            ctx->pc = 0x50BED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BED4u;
            // 0x50bed8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BEDCu;
    // 0x50bedc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x50BEDCu;
    SET_GPR_U32(ctx, 31, 0x50BEE4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x50BEDCu, 0x50BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BEE4u;
label_50bee4:
    // 0x50bee4: 0x50400076  beql        $v0, $zero, . + 4 + (0x76 << 2)
    ctx->pc = 0x50BEE4u;
    {
        const bool branch_taken_0x50bee4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50bee4) {
            ctx->pc = 0x50BEE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BEE4u;
            // 0x50bee8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BEECu;
    // 0x50beec: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x50BEECu;
    SET_GPR_U32(ctx, 31, 0x50BEF4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x50BEECu, 0x50BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BEF4u;
label_50bef4:
    // 0x50bef4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x50bef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x50bef8: 0x50400071  beql        $v0, $zero, . + 4 + (0x71 << 2)
    ctx->pc = 0x50BEF8u;
    {
        const bool branch_taken_0x50bef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50bef8) {
            ctx->pc = 0x50BEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BEF8u;
            // 0x50befc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BF00u;
    // 0x50bf00: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x50BF00u;
    SET_GPR_U32(ctx, 31, 0x50BF08u);
    ctx->pc = 0x50BF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF00u;
    // 0x50bf04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x50BF00u, 0x50BF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF08u;
label_50bf08:
    // 0x50bf08: 0x5440006d  bnel        $v0, $zero, . + 4 + (0x6D << 2)
    ctx->pc = 0x50BF08u;
    {
        const bool branch_taken_0x50bf08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x50bf08) {
            ctx->pc = 0x50BF0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BF08u;
            // 0x50bf0c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BF10u;
    // 0x50bf10: 0x261501b0  addiu       $s5, $s0, 0x1B0
    ctx->pc = 0x50bf10u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x50bf14: 0x269201b0  addiu       $s2, $s4, 0x1B0
    ctx->pc = 0x50bf14u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x50bf18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50bf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf1c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x50bf1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf20: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50BF20u;
    SET_GPR_U32(ctx, 31, 0x50BF28u);
    ctx->pc = 0x50BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF20u;
    // 0x50bf24: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50BF20u, 0x50BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF28u;
label_50bf28:
    // 0x50bf28: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50bf28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50bf2c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50BF2Cu;
    SET_GPR_U32(ctx, 31, 0x50BF34u);
    ctx->pc = 0x50BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF2Cu;
    // 0x50bf30: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50BF2Cu, 0x50BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF34u;
label_50bf34:
    // 0x50bf34: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x50bf34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf38: 0x8e8501c8  lw          $a1, 0x1C8($s4)
    ctx->pc = 0x50bf38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x50bf3c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50BF3Cu;
    SET_GPR_U32(ctx, 31, 0x50BF44u);
    ctx->pc = 0x50BF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF3Cu;
    // 0x50bf40: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50BF3Cu, 0x50BF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF44u;
label_50bf44:
    // 0x50bf44: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x50bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x50bf48: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x50bf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x50bf4c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50bf4cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50bf50: 0x5460005b  bnel        $v1, $zero, . + 4 + (0x5B << 2)
    ctx->pc = 0x50BF50u;
    {
        const bool branch_taken_0x50bf50 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50bf50) {
            ctx->pc = 0x50BF54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BF50u;
            // 0x50bf54: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BF58u;
    // 0x50bf58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50bf58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x50bf5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf60: 0xc184082  jal         func_610208
    ctx->pc = 0x50BF60u;
    SET_GPR_U32(ctx, 31, 0x50BF68u);
    ctx->pc = 0x50BF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF60u;
    // 0x50bf64: 0x2406000a  addiu       $a2, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x50BF60u, 0x50BF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF68u;
label_50bf68:
    // 0x50bf68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50bf68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf6c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50bf6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf70: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50BF70u;
    SET_GPR_U32(ctx, 31, 0x50BF78u);
    ctx->pc = 0x50BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF70u;
    // 0x50bf74: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50BF70u, 0x50BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF78u;
label_50bf78:
    // 0x50bf78: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50bf78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50bf7c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50BF7Cu;
    SET_GPR_U32(ctx, 31, 0x50BF84u);
    ctx->pc = 0x50BF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF7Cu;
    // 0x50bf80: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50BF7Cu, 0x50BF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF84u;
label_50bf84:
    // 0x50bf84: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50bf84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bf88: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50BF88u;
    SET_GPR_U32(ctx, 31, 0x50BF90u);
    ctx->pc = 0x50BF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BF88u;
    // 0x50bf8c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50BF88u, 0x50BF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BF90u;
label_50bf90:
    // 0x50bf90: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x50bf90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x50bf94: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x50bf94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x50bf98: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50bf98u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50bf9c: 0x54600048  bnel        $v1, $zero, . + 4 + (0x48 << 2)
    ctx->pc = 0x50BF9Cu;
    {
        const bool branch_taken_0x50bf9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x50bf9c) {
            ctx->pc = 0x50BFA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x50BF9Cu;
            // 0x50bfa0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50BFA4u;
    // 0x50bfa4: 0xc14df20  jal         func_537C80
    ctx->pc = 0x50BFA4u;
    SET_GPR_U32(ctx, 31, 0x50BFACu);
    ctx->pc = 0x50BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BFA4u;
    // 0x50bfa8: 0x26040404  addiu       $a0, $s0, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x50BFA4u, 0x50BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BFACu;
label_50bfac:
    // 0x50bfac: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x50bfacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bfb0: 0x12400042  beqz        $s2, . + 4 + (0x42 << 2)
    ctx->pc = 0x50BFB0u;
    {
        const bool branch_taken_0x50bfb0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x50BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50BFB0u;
        // 0x50bfb4: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50bfb0) {
            ctx->pc = 0x50C0BCu;
            goto label_50c0bc;
        }
    }
    ctx->pc = 0x50BFB8u;
    // 0x50bfb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50bfb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bfbc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x50bfbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bfc0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50BFC0u;
    SET_GPR_U32(ctx, 31, 0x50BFC8u);
    ctx->pc = 0x50BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BFC0u;
    // 0x50bfc4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50BFC0u, 0x50BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BFC8u;
label_50bfc8:
    // 0x50bfc8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50bfc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50bfcc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50BFCCu;
    SET_GPR_U32(ctx, 31, 0x50BFD4u);
    ctx->pc = 0x50BFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50BFCCu;
    // 0x50bfd0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50BFCCu, 0x50BFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50BFD4u;
label_50bfd4:
    // 0x50bfd4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x50bfd4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x50bfd8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x50bfd8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x50bfdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x50bfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bfe0: 0xc62301d8  lwc1        $f3, 0x1D8($s1)
    ctx->pc = 0x50bfe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50bfe4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x50bfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bfe8: 0xc62201dc  lwc1        $f2, 0x1DC($s1)
    ctx->pc = 0x50bfe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50bfec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x50bfecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50bff0: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x50bff0u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x50bff4: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x50bff4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50bff8: 0x46041082  mul.s       $f2, $f2, $f4
    ctx->pc = 0x50bff8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[4]);
    // 0x50bffc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x50bffcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50c000: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x50c000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c004: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x50c004u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x50c008: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x50c008u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x50c00c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x50c00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x50c010: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50C010u;
    SET_GPR_U32(ctx, 31, 0x50C018u);
    ctx->pc = 0x50C014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C010u;
    // 0x50c014: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50C010u, 0x50C018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C018u;
label_50c018:
    // 0x50c018: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x50c018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50c01c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50C01Cu;
    SET_GPR_U32(ctx, 31, 0x50C024u);
    ctx->pc = 0x50C020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C01Cu;
    // 0x50c020: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50C01Cu, 0x50C024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C024u;
label_50c024:
    // 0x50c024: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x50c024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c028: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50C028u;
    SET_GPR_U32(ctx, 31, 0x50C030u);
    ctx->pc = 0x50C02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C028u;
    // 0x50c02c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50C028u, 0x50C030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C030u;
label_50c030:
    // 0x50c030: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x50c030u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x50c034: 0x3463e38e  ori         $v1, $v1, 0xE38E
    ctx->pc = 0x50c034u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58254);
    // 0x50c038: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x50c038u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50c03c: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x50C03Cu;
    {
        const bool branch_taken_0x50c03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C03Cu;
        // 0x50c040: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c03c) {
            ctx->pc = 0x50C0BCu;
            goto label_50c0bc;
        }
    }
    ctx->pc = 0x50C044u;
    // 0x50c044: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x50c044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x50c048: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x50C048u;
    {
        const bool branch_taken_0x50c048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C048u;
        // 0x50c04c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c048) {
            ctx->pc = 0x50C074u;
            goto label_50c074;
        }
    }
    ctx->pc = 0x50C050u;
    // 0x50c050: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x50C050u;
    {
        const bool branch_taken_0x50c050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C050u;
        // 0x50c054: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c050) {
            ctx->pc = 0x50C068u;
            goto label_50c068;
        }
    }
    ctx->pc = 0x50C058u;
    // 0x50c058: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x50C058u;
    {
        const bool branch_taken_0x50c058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x50C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C058u;
        // 0x50c05c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c058) {
            ctx->pc = 0x50C074u;
            goto label_50c074;
        }
    }
    ctx->pc = 0x50C060u;
    // 0x50c060: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x50C060u;
    {
        const bool branch_taken_0x50c060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C060u;
        // 0x50c064: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c060) {
            ctx->pc = 0x50C0C4u;
            goto label_50c0c4;
        }
    }
    ctx->pc = 0x50C068u;
label_50c068:
    // 0x50c068: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x50c068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x50c06c: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x50C06Cu;
    {
        const bool branch_taken_0x50c06c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x50C070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C06Cu;
        // 0x50c070: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50c06c) {
            ctx->pc = 0x50C0C0u;
            goto label_50c0c0;
        }
    }
    ctx->pc = 0x50C074u;
label_50c074:
    // 0x50c074: 0xc18165c  jal         func_605970
    ctx->pc = 0x50C074u;
    SET_GPR_U32(ctx, 31, 0x50C07Cu);
    ctx->pc = 0x50C078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C074u;
    // 0x50c078: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50C074u, 0x50C07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C07Cu;
label_50c07c:
    // 0x50c07c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x50c07cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50c080: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x50c080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c084: 0xc181632  jal         func_6058C8
    ctx->pc = 0x50C084u;
    SET_GPR_U32(ctx, 31, 0x50C08Cu);
    ctx->pc = 0x50C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C084u;
    // 0x50c088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x50C084u, 0x50C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C08Cu;
label_50c08c:
    // 0x50c08c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x50c08cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x50c090: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C090u;
    SET_GPR_U32(ctx, 31, 0x50C098u);
    ctx->pc = 0x50C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C090u;
    // 0x50c094: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C090u, 0x50C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C098u;
label_50c098:
    // 0x50c098: 0xc18165c  jal         func_605970
    ctx->pc = 0x50C098u;
    SET_GPR_U32(ctx, 31, 0x50C0A0u);
    ctx->pc = 0x50C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C098u;
    // 0x50c09c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50C098u, 0x50C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C0A0u;
label_50c0a0:
    // 0x50c0a0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50c0a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c0a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50c0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c0a8: 0xc181632  jal         func_6058C8
    ctx->pc = 0x50C0A8u;
    SET_GPR_U32(ctx, 31, 0x50C0B0u);
    ctx->pc = 0x50C0ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C0A8u;
    // 0x50c0ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6058C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6058C8u, 0x50C0A8u, 0x50C0B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C0B0u;
label_50c0b0:
    // 0x50c0b0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x50c0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50c0b4: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50C0B4u;
    SET_GPR_U32(ctx, 31, 0x50C0BCu);
    ctx->pc = 0x50C0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50C0B4u;
    // 0x50c0b8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50C0B4u, 0x50C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50C0BCu;
label_50c0bc:
    // 0x50c0bc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x50c0bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_50c0c0:
    // 0x50c0c0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x50c0c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_50c0c4:
    // 0x50c0c4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x50c0c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x50c0c8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x50c0c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x50c0cc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x50c0ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50c0d0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x50c0d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x50c0d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x50c0d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50c0d8: 0x3e00008  jr          $ra
    ctx->pc = 0x50C0D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50C0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50C0D8u;
        // 0x50c0dc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50C0D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50C0E0u;
}
