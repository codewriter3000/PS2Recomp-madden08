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

// Function: FUN_006eff28
// Address: 0x6eff28 - 0x6f02d8
void FUN_006eff28_0x6eff28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006eff28_0x6eff28");
#endif

    switch (ctx->pc) {
        case 0x6eff70u: goto label_6eff70;
        case 0x6eff88u: goto label_6eff88;
        case 0x6effa0u: goto label_6effa0;
        case 0x6effd0u: goto label_6effd0;
        case 0x6efff8u: goto label_6efff8;
        case 0x6f001cu: goto label_6f001c;
        case 0x6f0040u: goto label_6f0040;
        case 0x6f0060u: goto label_6f0060;
        case 0x6f00a8u: goto label_6f00a8;
        case 0x6f00d8u: goto label_6f00d8;
        case 0x6f00f0u: goto label_6f00f0;
        case 0x6f0108u: goto label_6f0108;
        case 0x6f0134u: goto label_6f0134;
        case 0x6f0148u: goto label_6f0148;
        case 0x6f0158u: goto label_6f0158;
        case 0x6f0178u: goto label_6f0178;
        case 0x6f01c0u: goto label_6f01c0;
        case 0x6f01d8u: goto label_6f01d8;
        case 0x6f0220u: goto label_6f0220;
        case 0x6f0238u: goto label_6f0238;
        case 0x6f0284u: goto label_6f0284;
        case 0x6f029cu: goto label_6f029c;
        case 0x6f02a8u: goto label_6f02a8;
        default: break;
    }

    ctx->pc = 0x6eff28u;

    // 0x6eff28: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x6eff28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x6eff2c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6eff2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6eff30: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x6eff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x6eff34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6eff34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eff38: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6eff38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eff3c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x6eff3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x6eff40: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x6eff40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x6eff44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6eff44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eff48: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x6eff48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x6eff4c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x6eff4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x6eff50: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x6eff50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x6eff54: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x6eff54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x6eff58: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x6eff58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x6eff5c: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x6eff5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x6eff60: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x6eff60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x6eff64: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x6eff64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x6eff68: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EFF68u;
    SET_GPR_U32(ctx, 31, 0x6EFF70u);
    ctx->pc = 0x6EFF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFF68u;
    // 0x6eff6c: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EFF68u, 0x6EFF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFF70u;
label_6eff70:
    // 0x6eff70: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6eff70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6eff74: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x6eff74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x6eff78: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6eff78u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eff7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6eff7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eff80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EFF80u;
    SET_GPR_U32(ctx, 31, 0x6EFF88u);
    ctx->pc = 0x6EFF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFF80u;
    // 0x6eff84: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EFF80u, 0x6EFF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFF88u;
label_6eff88:
    // 0x6eff88: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6eff88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6eff8c: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x6eff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x6eff90: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6eff90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eff94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6eff94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6eff98: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6EFF98u;
    SET_GPR_U32(ctx, 31, 0x6EFFA0u);
    ctx->pc = 0x6EFF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFF98u;
    // 0x6eff9c: 0x24060010  addiu       $a2, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6EFF98u, 0x6EFFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFFA0u;
label_6effa0:
    // 0x6effa0: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6effa0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6effa4: 0xafb00028  sw          $s0, 0x28($sp)
    ctx->pc = 0x6effa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    // 0x6effa8: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x6effa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x6effac: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6effacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6effb0: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x6effb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x6effb4: 0x3c050008  lui         $a1, 0x8
    ctx->pc = 0x6effb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)8 << 16));
    // 0x6effb8: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x6effb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x6effbc: 0xafa00074  sw          $zero, 0x74($sp)
    ctx->pc = 0x6effbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
    // 0x6effc0: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x6effc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x6effc4: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x6effc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x6effc8: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x6EFFC8u;
    SET_GPR_U32(ctx, 31, 0x6EFFD0u);
    ctx->pc = 0x6EFFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFFC8u;
    // 0x6effcc: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x6EFFC8u, 0x6EFFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFFD0u;
label_6effd0:
    // 0x6effd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6effd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6effd4: 0x160000b5  bnez        $s0, . + 4 + (0xB5 << 2)
    ctx->pc = 0x6EFFD4u;
    {
        const bool branch_taken_0x6effd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EFFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFFD4u;
        // 0x6effd8: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6effd4) {
            ctx->pc = 0x6F02ACu;
            goto label_6f02ac;
        }
    }
    ctx->pc = 0x6EFFDCu;
    // 0x6effdc: 0x3c050085  lui         $a1, 0x85
    ctx->pc = 0x6effdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)133 << 16));
    // 0x6effe0: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6effe0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6effe4: 0x24a52058  addiu       $a1, $a1, 0x2058
    ctx->pc = 0x6effe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8280));
    // 0x6effe8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6effe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6effec: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6effecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6efff0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x6EFFF0u;
    SET_GPR_U32(ctx, 31, 0x6EFFF8u);
    ctx->pc = 0x6EFFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EFFF0u;
    // 0x6efff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x6EFFF0u, 0x6EFFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EFFF8u;
label_6efff8:
    // 0x6efff8: 0x144000a9  bnez        $v0, . + 4 + (0xA9 << 2)
    ctx->pc = 0x6EFFF8u;
    {
        const bool branch_taken_0x6efff8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EFFF8u;
        // 0x6efffc: 0x3c045042  lui         $a0, 0x5042 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6efff8) {
            ctx->pc = 0x6F02A0u;
            goto label_6f02a0;
        }
    }
    ctx->pc = 0x6F0000u;
    // 0x6f0000: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f0000u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f0004: 0x3c065042  lui         $a2, 0x5042
    ctx->pc = 0x6f0004u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20546 << 16));
    // 0x6f0008: 0x24a50148  addiu       $a1, $a1, 0x148
    ctx->pc = 0x6f0008u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 328));
    // 0x6f000c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f000cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0010: 0x34c65450  ori         $a2, $a2, 0x5450
    ctx->pc = 0x6f0010u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21584);
    // 0x6f0014: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0014u;
    SET_GPR_U32(ctx, 31, 0x6F001Cu);
    ctx->pc = 0x6F0018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0014u;
    // 0x6f0018: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0014u, 0x6F001Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F001Cu;
label_6f001c:
    // 0x6f001c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f001cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0020: 0x16000087  bnez        $s0, . + 4 + (0x87 << 2)
    ctx->pc = 0x6F0020u;
    {
        const bool branch_taken_0x6f0020 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0020u;
        // 0x6f0024: 0x27a20030  addiu       $v0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0020) {
            ctx->pc = 0x6F0240u;
            goto label_6f0240;
        }
    }
    ctx->pc = 0x6F0028u;
    // 0x6f0028: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6f0028u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f002c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x6f002cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x6f0030: 0x241e0015  addiu       $fp, $zero, 0x15
    ctx->pc = 0x6f0030u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x6f0034: 0x24170014  addiu       $s7, $zero, 0x14
    ctx->pc = 0x6f0034u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6f0038: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6f0038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6f003c: 0x0  nop
    ctx->pc = 0x6f003cu;
    // NOP
label_6f0040:
    // 0x6f0040: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0044: 0x24650180  addiu       $a1, $v1, 0x180
    ctx->pc = 0x6f0044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 384));
    // 0x6f0048: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6f0048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f004c: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x6f004cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x6f0050: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x6f0050u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6f0054: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x6f0054u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x6f0058: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0058u;
    SET_GPR_U32(ctx, 31, 0x6F0060u);
    ctx->pc = 0x6F005Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0058u;
    // 0x6f005c: 0x27aa0078  addiu       $t2, $sp, 0x78 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0058u, 0x6F0060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0060u;
label_6f0060:
    // 0x6f0060: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x6f0060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x6f0064: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f0064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0068: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x6f0068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x6f006c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6f006cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6f0070: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F0070u;
    {
        const bool branch_taken_0x6f0070 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0070u;
        // 0x6f0074: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0070) {
            ctx->pc = 0x6F008Cu;
            goto label_6f008c;
        }
    }
    ctx->pc = 0x6F0078u;
    // 0x6f0078: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6f0078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6f007c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F007Cu;
    {
        const bool branch_taken_0x6f007c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F0080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F007Cu;
        // 0x6f0080: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f007c) {
            ctx->pc = 0x6F008Cu;
            goto label_6f008c;
        }
    }
    ctx->pc = 0x6F0084u;
    // 0x6f0084: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F0084u;
    {
        const bool branch_taken_0x6f0084 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6f0084) {
            ctx->pc = 0x6F0090u;
            goto label_6f0090;
        }
    }
    ctx->pc = 0x6F008Cu;
label_6f008c:
    // 0x6f008c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x6f008cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f0090:
    // 0x6f0090: 0x16200069  bnez        $s1, . + 4 + (0x69 << 2)
    ctx->pc = 0x6F0090u;
    {
        const bool branch_taken_0x6f0090 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0090u;
        // 0x6f0094: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0090) {
            ctx->pc = 0x6F0238u;
            goto label_6f0238;
        }
    }
    ctx->pc = 0x6F0098u;
    // 0x6f0098: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x6f0098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x6f009c: 0x2445f810  addiu       $a1, $v0, -0x7F0
    ctx->pc = 0x6f009cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965264));
    // 0x6f00a0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x6F00A0u;
    SET_GPR_U32(ctx, 31, 0x6F00A8u);
    ctx->pc = 0x6F00A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F00A0u;
    // 0x6f00a4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x6F00A0u, 0x6F00A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F00A8u;
label_6f00a8:
    // 0x6f00a8: 0x262880a  movz        $s1, $s3, $v0
    ctx->pc = 0x6f00a8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
    // 0x6f00ac: 0x16200062  bnez        $s1, . + 4 + (0x62 << 2)
    ctx->pc = 0x6F00ACu;
    {
        const bool branch_taken_0x6f00ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f00ac) {
            ctx->pc = 0x6F0238u;
            goto label_6f0238;
        }
    }
    ctx->pc = 0x6F00B4u;
    // 0x6f00b4: 0x16000062  bnez        $s0, . + 4 + (0x62 << 2)
    ctx->pc = 0x6F00B4u;
    {
        const bool branch_taken_0x6f00b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F00B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F00B4u;
        // 0x6f00b8: 0x3c03008f  lui         $v1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f00b4) {
            ctx->pc = 0x6F0240u;
            goto label_6f0240;
        }
    }
    ctx->pc = 0x6F00BCu;
    // 0x6f00bc: 0x3c065042  lui         $a2, 0x5042
    ctx->pc = 0x6f00bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20546 << 16));
    // 0x6f00c0: 0x8fa80070  lw          $t0, 0x70($sp)
    ctx->pc = 0x6f00c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6f00c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f00c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f00c8: 0x246501d8  addiu       $a1, $v1, 0x1D8
    ctx->pc = 0x6f00c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 472));
    // 0x6f00cc: 0x34c65450  ori         $a2, $a2, 0x5450
    ctx->pc = 0x6f00ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21584);
    // 0x6f00d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F00D0u;
    SET_GPR_U32(ctx, 31, 0x6F00D8u);
    ctx->pc = 0x6F00D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F00D0u;
    // 0x6f00d4: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F00D0u, 0x6F00D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F00D8u;
label_6f00d8:
    // 0x6f00d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f00d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f00dc: 0x16000040  bnez        $s0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6F00DCu;
    {
        const bool branch_taken_0x6f00dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f00dc) {
            ctx->pc = 0x6F01E0u;
            goto label_6f01e0;
        }
    }
    ctx->pc = 0x6F00E4u;
    // 0x6f00e4: 0x3c16008f  lui         $s6, 0x8F
    ctx->pc = 0x6f00e4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)143 << 16));
    // 0x6f00e8: 0x3c15008f  lui         $s5, 0x8F
    ctx->pc = 0x6f00e8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)143 << 16));
    // 0x6f00ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f00ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_6f00f0:
    // 0x6f00f0: 0x26c50220  addiu       $a1, $s6, 0x220
    ctx->pc = 0x6f00f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 544));
    // 0x6f00f4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6f00f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f00f8: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x6f00f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x6f00fc: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x6f00fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x6f0100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0100u;
    SET_GPR_U32(ctx, 31, 0x6F0108u);
    ctx->pc = 0x6F0104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0100u;
    // 0x6f0104: 0x27a90084  addiu       $t1, $sp, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0100u, 0x6F0108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0108u;
label_6f0108:
    // 0x6f0108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f0108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f010c: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6F010Cu;
    {
        const bool branch_taken_0x6f010c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F010Cu;
        // 0x6f0110: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f010c) {
            ctx->pc = 0x6F01E0u;
            goto label_6f01e0;
        }
    }
    ctx->pc = 0x6F0114u;
    // 0x6f0114: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x6F0114u;
    {
        const bool branch_taken_0x6f0114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0114u;
        // 0x6f0118: 0x3c065042  lui         $a2, 0x5042 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)20546 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0114) {
            ctx->pc = 0x6F01D8u;
            goto label_6f01d8;
        }
    }
    ctx->pc = 0x6F011Cu;
    // 0x6f011c: 0x8fa80084  lw          $t0, 0x84($sp)
    ctx->pc = 0x6f011cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6f0120: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0124: 0x26a50260  addiu       $a1, $s5, 0x260
    ctx->pc = 0x6f0124u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 608));
    // 0x6f0128: 0x34c65450  ori         $a2, $a2, 0x5450
    ctx->pc = 0x6f0128u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21584);
    // 0x6f012c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F012Cu;
    SET_GPR_U32(ctx, 31, 0x6F0134u);
    ctx->pc = 0x6F0130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F012Cu;
    // 0x6f0130: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F012Cu, 0x6F0134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0134u;
label_6f0134:
    // 0x6f0134: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f0134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0138: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6F0138u;
    {
        const bool branch_taken_0x6f0138 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F013Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0138u;
        // 0x6f013c: 0x3c11008f  lui         $s1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0138) {
            ctx->pc = 0x6F0180u;
            goto label_6f0180;
        }
    }
    ctx->pc = 0x6F0140u;
    // 0x6f0140: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f0140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0144: 0x0  nop
    ctx->pc = 0x6f0144u;
    // NOP
label_6f0148:
    // 0x6f0148: 0x262502b8  addiu       $a1, $s1, 0x2B8
    ctx->pc = 0x6f0148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 696));
    // 0x6f014c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f014cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0150: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F0150u;
    SET_GPR_U32(ctx, 31, 0x6F0158u);
    ctx->pc = 0x6F0154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0150u;
    // 0x6f0154: 0x27a70088  addiu       $a3, $sp, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F0150u, 0x6F0158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0158u;
label_6f0158:
    // 0x6f0158: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f0158u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f015c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F015Cu;
    {
        const bool branch_taken_0x6f015c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F0160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F015Cu;
        // 0x6f0160: 0x8fa60088  lw          $a2, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f015c) {
            ctx->pc = 0x6F0180u;
            goto label_6f0180;
        }
    }
    ctx->pc = 0x6F0164u;
    // 0x6f0164: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6f0164u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
    // 0x6f0168: 0x8fa50084  lw          $a1, 0x84($sp)
    ctx->pc = 0x6f0168u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x6f016c: 0x34845450  ori         $a0, $a0, 0x5450
    ctx->pc = 0x6f016cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    // 0x6f0170: 0xc1bba8a  jal         func_6EEA28
    ctx->pc = 0x6F0170u;
    SET_GPR_U32(ctx, 31, 0x6F0178u);
    ctx->pc = 0x6F0174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0170u;
    // 0x6f0174: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EEA28u, 0x6F0170u, 0x6F0178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0178u;
label_6f0178:
    // 0x6f0178: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x6F0178u;
    {
        const bool branch_taken_0x6f0178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F017Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0178u;
        // 0x6f017c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0178) {
            ctx->pc = 0x6F0148u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0148;
        }
    }
    ctx->pc = 0x6F0180u;
label_6f0180:
    // 0x6f0180: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F0180u;
    {
        const bool branch_taken_0x6f0180 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0180u;
        // 0x6f0184: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0180) {
            ctx->pc = 0x6F01A4u;
            goto label_6f01a4;
        }
    }
    ctx->pc = 0x6F0188u;
    // 0x6f0188: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6f0188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f018c: 0x52030006  beql        $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F018Cu;
    {
        const bool branch_taken_0x6f018c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x6f018c) {
            ctx->pc = 0x6F0190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F018Cu;
            // 0x6f0190: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F01A8u;
            goto label_6f01a8;
        }
    }
    ctx->pc = 0x6F0194u;
    // 0x6f0194: 0x521e0004  beql        $s0, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F0194u;
    {
        const bool branch_taken_0x6f0194 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x6f0194) {
            ctx->pc = 0x6F0198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F0194u;
            // 0x6f0198: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F01A8u;
            goto label_6f01a8;
        }
    }
    ctx->pc = 0x6F019Cu;
    // 0x6f019c: 0x16170002  bne         $s0, $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F019Cu;
    {
        const bool branch_taken_0x6f019c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x6f019c) {
            ctx->pc = 0x6F01A8u;
            goto label_6f01a8;
        }
    }
    ctx->pc = 0x6F01A4u;
label_6f01a4:
    // 0x6f01a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f01a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f01a8:
    // 0x6f01a8: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F01A8u;
    {
        const bool branch_taken_0x6f01a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6F01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F01A8u;
        // 0x6f01ac: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f01a8) {
            ctx->pc = 0x6F01C8u;
            goto label_6f01c8;
        }
    }
    ctx->pc = 0x6F01B0u;
    // 0x6f01b0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F01B0u;
    {
        const bool branch_taken_0x6f01b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F01B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F01B0u;
        // 0x6f01b4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f01b0) {
            ctx->pc = 0x6F01D8u;
            goto label_6f01d8;
        }
    }
    ctx->pc = 0x6F01B8u;
    // 0x6f01b8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F01B8u;
    SET_GPR_U32(ctx, 31, 0x6F01C0u);
    ctx->pc = 0x6F01BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F01B8u;
    // 0x6f01bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F01B8u, 0x6F01C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F01C0u;
label_6f01c0:
    // 0x6f01c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6F01C0u;
    {
        const bool branch_taken_0x6f01c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F01C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F01C0u;
        // 0x6f01c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f01c0) {
            ctx->pc = 0x6F01D8u;
            goto label_6f01d8;
        }
    }
    ctx->pc = 0x6F01C8u;
label_6f01c8:
    // 0x6f01c8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F01C8u;
    {
        const bool branch_taken_0x6f01c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f01c8) {
            ctx->pc = 0x6F01D8u;
            goto label_6f01d8;
        }
    }
    ctx->pc = 0x6F01D0u;
    // 0x6f01d0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F01D0u;
    SET_GPR_U32(ctx, 31, 0x6F01D8u);
    ctx->pc = 0x6F01D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F01D0u;
    // 0x6f01d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F01D0u, 0x6F01D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F01D8u;
label_6f01d8:
    // 0x6f01d8: 0x5200ffc5  beql        $s0, $zero, . + 4 + (-0x3B << 2)
    ctx->pc = 0x6F01D8u;
    {
        const bool branch_taken_0x6f01d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f01d8) {
            ctx->pc = 0x6F01DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F01D8u;
            // 0x6f01dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F00F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f00f0;
        }
    }
    ctx->pc = 0x6F01E0u;
label_6f01e0:
    // 0x6f01e0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F01E0u;
    {
        const bool branch_taken_0x6f01e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F01E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F01E0u;
        // 0x6f01e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f01e0) {
            ctx->pc = 0x6F0204u;
            goto label_6f0204;
        }
    }
    ctx->pc = 0x6F01E8u;
    // 0x6f01e8: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6f01e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f01ec: 0x52030006  beql        $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F01ECu;
    {
        const bool branch_taken_0x6f01ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        if (branch_taken_0x6f01ec) {
            ctx->pc = 0x6F01F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F01ECu;
            // 0x6f01f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0208u;
            goto label_6f0208;
        }
    }
    ctx->pc = 0x6F01F4u;
    // 0x6f01f4: 0x521e0004  beql        $s0, $fp, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F01F4u;
    {
        const bool branch_taken_0x6f01f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        if (branch_taken_0x6f01f4) {
            ctx->pc = 0x6F01F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F01F4u;
            // 0x6f01f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0208u;
            goto label_6f0208;
        }
    }
    ctx->pc = 0x6F01FCu;
    // 0x6f01fc: 0x16170002  bne         $s0, $s7, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F01FCu;
    {
        const bool branch_taken_0x6f01fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 23));
        if (branch_taken_0x6f01fc) {
            ctx->pc = 0x6F0208u;
            goto label_6f0208;
        }
    }
    ctx->pc = 0x6F0204u;
label_6f0204:
    // 0x6f0204: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f0204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f0208:
    // 0x6f0208: 0x14530007  bne         $v0, $s3, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F0208u;
    {
        const bool branch_taken_0x6f0208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x6F020Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0208u;
        // 0x6f020c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0208) {
            ctx->pc = 0x6F0228u;
            goto label_6f0228;
        }
    }
    ctx->pc = 0x6F0210u;
    // 0x6f0210: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F0210u;
    {
        const bool branch_taken_0x6f0210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0210u;
        // 0x6f0214: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0210) {
            ctx->pc = 0x6F0238u;
            goto label_6f0238;
        }
    }
    ctx->pc = 0x6F0218u;
    // 0x6f0218: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F0218u;
    SET_GPR_U32(ctx, 31, 0x6F0220u);
    ctx->pc = 0x6F021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0218u;
    // 0x6f021c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F0218u, 0x6F0220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0220u;
label_6f0220:
    // 0x6f0220: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6F0220u;
    {
        const bool branch_taken_0x6f0220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0220u;
        // 0x6f0224: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0220) {
            ctx->pc = 0x6F0238u;
            goto label_6f0238;
        }
    }
    ctx->pc = 0x6F0228u;
label_6f0228:
    // 0x6f0228: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F0228u;
    {
        const bool branch_taken_0x6f0228 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f0228) {
            ctx->pc = 0x6F0238u;
            goto label_6f0238;
        }
    }
    ctx->pc = 0x6F0230u;
    // 0x6f0230: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F0230u;
    SET_GPR_U32(ctx, 31, 0x6F0238u);
    ctx->pc = 0x6F0234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0230u;
    // 0x6f0234: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F0230u, 0x6F0238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0238u;
label_6f0238:
    // 0x6f0238: 0x1200ff81  beqz        $s0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x6F0238u;
    {
        const bool branch_taken_0x6f0238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0238u;
        // 0x6f023c: 0x3c03008f  lui         $v1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0238) {
            ctx->pc = 0x6F0040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f0040;
        }
    }
    ctx->pc = 0x6F0240u;
label_6f0240:
    // 0x6f0240: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F0240u;
    {
        const bool branch_taken_0x6f0240 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0240u;
        // 0x6f0244: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0240) {
            ctx->pc = 0x6F0264u;
            goto label_6f0264;
        }
    }
    ctx->pc = 0x6F0248u;
    // 0x6f0248: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x6f0248u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6f024c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6F024Cu;
    {
        const bool branch_taken_0x6f024c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F0250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F024Cu;
        // 0x6f0250: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f024c) {
            ctx->pc = 0x6F0264u;
            goto label_6f0264;
        }
    }
    ctx->pc = 0x6F0254u;
    // 0x6f0254: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F0254u;
    {
        const bool branch_taken_0x6f0254 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F0258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0254u;
        // 0x6f0258: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0254) {
            ctx->pc = 0x6F0264u;
            goto label_6f0264;
        }
    }
    ctx->pc = 0x6F025Cu;
    // 0x6f025c: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F025Cu;
    {
        const bool branch_taken_0x6f025c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F0260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F025Cu;
        // 0x6f0260: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f025c) {
            ctx->pc = 0x6F026Cu;
            goto label_6f026c;
        }
    }
    ctx->pc = 0x6F0264u;
label_6f0264:
    // 0x6f0264: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6f0264u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6f0268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6f0268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6f026c:
    // 0x6f026c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6F026Cu;
    {
        const bool branch_taken_0x6f026c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6F0270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F026Cu;
        // 0x6f0270: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f026c) {
            ctx->pc = 0x6F028Cu;
            goto label_6f028c;
        }
    }
    ctx->pc = 0x6F0274u;
    // 0x6f0274: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F0274u;
    {
        const bool branch_taken_0x6f0274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0274u;
        // 0x6f0278: 0x3c045042  lui         $a0, 0x5042 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0274) {
            ctx->pc = 0x6F02A0u;
            goto label_6f02a0;
        }
    }
    ctx->pc = 0x6F027Cu;
    // 0x6f027c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F027Cu;
    SET_GPR_U32(ctx, 31, 0x6F0284u);
    ctx->pc = 0x6F0280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F027Cu;
    // 0x6f0280: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F027Cu, 0x6F0284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0284u;
label_6f0284:
    // 0x6f0284: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6F0284u;
    {
        const bool branch_taken_0x6f0284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F0288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0284u;
        // 0x6f0288: 0x3c045042  lui         $a0, 0x5042 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0284) {
            ctx->pc = 0x6F02A0u;
            goto label_6f02a0;
        }
    }
    ctx->pc = 0x6F028Cu;
label_6f028c:
    // 0x6f028c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F028Cu;
    {
        const bool branch_taken_0x6f028c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f028c) {
            ctx->pc = 0x6F0290u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F028Cu;
            // 0x6f0290: 0x3c045042  lui         $a0, 0x5042 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F02A0u;
            goto label_6f02a0;
        }
    }
    ctx->pc = 0x6F0294u;
    // 0x6f0294: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6F0294u;
    SET_GPR_U32(ctx, 31, 0x6F029Cu);
    ctx->pc = 0x6F0298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0294u;
    // 0x6f0298: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6F0294u, 0x6F029Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F029Cu;
label_6f029c:
    // 0x6f029c: 0x3c045042  lui         $a0, 0x5042
    ctx->pc = 0x6f029cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20546 << 16));
label_6f02a0:
    // 0x6f02a0: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x6F02A0u;
    SET_GPR_U32(ctx, 31, 0x6F02A8u);
    ctx->pc = 0x6F02A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F02A0u;
    // 0x6f02a4: 0x34845450  ori         $a0, $a0, 0x5450 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21584);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x6F02A0u, 0x6F02A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F02A8u;
label_6f02a8:
    // 0x6f02a8: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x6f02a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_6f02ac:
    // 0x6f02ac: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x6f02acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6f02b0: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x6f02b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6f02b4: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x6f02b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x6f02b8: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x6f02b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x6f02bc: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x6f02bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x6f02c0: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x6f02c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x6f02c4: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x6f02c4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x6f02c8: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x6f02c8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6f02cc: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x6f02ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6f02d0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F02D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F02D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F02D0u;
        // 0x6f02d4: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F02D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F02D8u;
}
