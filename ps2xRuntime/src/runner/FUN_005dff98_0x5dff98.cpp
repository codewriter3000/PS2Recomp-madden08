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

// Function: FUN_005dff98
// Address: 0x5dff98 - 0x5e02e8
void FUN_005dff98_0x5dff98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005dff98_0x5dff98");
#endif

    switch (ctx->pc) {
        case 0x5dffccu: goto label_5dffcc;
        case 0x5dffd8u: goto label_5dffd8;
        case 0x5dffecu: goto label_5dffec;
        case 0x5e0054u: goto label_5e0054;
        case 0x5e0070u: goto label_5e0070;
        case 0x5e0094u: goto label_5e0094;
        case 0x5e011cu: goto label_5e011c;
        case 0x5e02c8u: goto label_5e02c8;
        case 0x5e02d0u: goto label_5e02d0;
        default: break;
    }

    ctx->pc = 0x5dff98u;

    // 0x5dff98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5dff98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5dff9c: 0x3c087363  lui         $t0, 0x7363
    ctx->pc = 0x5dff9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29539 << 16));
    // 0x5dffa0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5dffa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5dffa4: 0x27859a24  addiu       $a1, $gp, -0x65DC
    ctx->pc = 0x5dffa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941220));
    // 0x5dffa8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5dffa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5dffac: 0x24060138  addiu       $a2, $zero, 0x138
    ctx->pc = 0x5dffacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 312));
    // 0x5dffb0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5dffb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5dffb4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5dffb4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dffb8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5dffb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5dffbc: 0x35087275  ori         $t0, $t0, 0x7275
    ctx->pc = 0x5dffbcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29301);
    // 0x5dffc0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x5dffc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x5dffc4: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5DFFC4u;
    SET_GPR_U32(ctx, 31, 0x5DFFCCu);
    ctx->pc = 0x5DFFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFFC4u;
    // 0x5dffc8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5DFFC4u, 0x5DFFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFFCCu;
label_5dffcc:
    // 0x5dffcc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5dffccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dffd0: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5DFFD0u;
    SET_GPR_U32(ctx, 31, 0x5DFFD8u);
    ctx->pc = 0x5DFFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFFD0u;
    // 0x5dffd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5DFFD0u, 0x5DFFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFFD8u;
label_5dffd8:
    // 0x5dffd8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5dffd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dffdc: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x5dffdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x5dffe0: 0xa2200049  sb          $zero, 0x49($s1)
    ctx->pc = 0x5dffe0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 73), (uint8_t)GPR_U32(ctx, 0));
    // 0x5dffe4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5DFFE4u;
    SET_GPR_U32(ctx, 31, 0x5DFFECu);
    ctx->pc = 0x5DFFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DFFE4u;
    // 0x5dffe8: 0xa220004b  sb          $zero, 0x4B($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 75), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5DFFE4u, 0x5DFFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DFFECu;
label_5dffec:
    // 0x5dffec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5dffecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dfff0: 0x1200000f  beqz        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x5DFFF0u;
    {
        const bool branch_taken_0x5dfff0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DFFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFFF0u;
        // 0x5dfff4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfff0) {
            ctx->pc = 0x5E0030u;
            goto label_5e0030;
        }
    }
    ctx->pc = 0x5DFFF8u;
    // 0x5dfff8: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5DFFF8u;
    {
        const bool branch_taken_0x5dfff8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DFFFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DFFF8u;
        // 0x5dfffc: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dfff8) {
            ctx->pc = 0x5E0030u;
            goto label_5e0030;
        }
    }
    ctx->pc = 0x5E0000u;
    // 0x5e0000: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E0000u;
    {
        const bool branch_taken_0x5e0000 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E0004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0000u;
        // 0x5e0004: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0000) {
            ctx->pc = 0x5E0030u;
            goto label_5e0030;
        }
    }
    ctx->pc = 0x5E0008u;
    // 0x5e0008: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E0008u;
    {
        const bool branch_taken_0x5e0008 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0008u;
        // 0x5e000c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0008) {
            ctx->pc = 0x5E0030u;
            goto label_5e0030;
        }
    }
    ctx->pc = 0x5E0010u;
    // 0x5e0010: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E0010u;
    {
        const bool branch_taken_0x5e0010 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E0014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0010u;
        // 0x5e0014: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0010) {
            ctx->pc = 0x5E0030u;
            goto label_5e0030;
        }
    }
    ctx->pc = 0x5E0018u;
    // 0x5e0018: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E0018u;
    {
        const bool branch_taken_0x5e0018 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E001Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0018u;
        // 0x5e001c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0018) {
            ctx->pc = 0x5E0030u;
            goto label_5e0030;
        }
    }
    ctx->pc = 0x5E0020u;
    // 0x5e0020: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E0020u;
    {
        const bool branch_taken_0x5e0020 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E0024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0020u;
        // 0x5e0024: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0020) {
            ctx->pc = 0x5E0030u;
            goto label_5e0030;
        }
    }
    ctx->pc = 0x5E0028u;
    // 0x5e0028: 0x1602000b  bne         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E0028u;
    {
        const bool branch_taken_0x5e0028 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E002Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0028u;
        // 0x5e002c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0028) {
            ctx->pc = 0x5E0058u;
            goto label_5e0058;
        }
    }
    ctx->pc = 0x5E0030u;
label_5e0030:
    // 0x5e0030: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5e0030u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5e0034: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x5e0034u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x5e0038: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E0038u;
    {
        const bool branch_taken_0x5e0038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0038u;
        // 0x5e003c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0038) {
            ctx->pc = 0x5E0058u;
            goto label_5e0058;
        }
    }
    ctx->pc = 0x5E0040u;
    // 0x5e0040: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5e0040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5e0044: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e0044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0048: 0x24a5d138  addiu       $a1, $a1, -0x2EC8
    ctx->pc = 0x5e0048u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955320));
    // 0x5e004c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5E004Cu;
    SET_GPR_U32(ctx, 31, 0x5E0054u);
    ctx->pc = 0x5E0050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E004Cu;
    // 0x5e0050: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5E004Cu, 0x5E0054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0054u;
label_5e0054:
    // 0x5e0054: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x5e0054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_5e0058:
    // 0x5e0058: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5E0058u;
    {
        const bool branch_taken_0x5e0058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0058u;
        // 0x5e005c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0058) {
            ctx->pc = 0x5E0078u;
            goto label_5e0078;
        }
    }
    ctx->pc = 0x5E0060u;
    // 0x5e0060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5e0060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0064: 0x24a5d650  addiu       $a1, $a1, -0x29B0
    ctx->pc = 0x5e0064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956624));
    // 0x5e0068: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5E0068u;
    SET_GPR_U32(ctx, 31, 0x5E0070u);
    ctx->pc = 0x5E006Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0068u;
    // 0x5e006c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5E0068u, 0x5E0070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0070u;
label_5e0070:
    // 0x5e0070: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x5E0070u;
    {
        const bool branch_taken_0x5e0070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5e0070) {
            ctx->pc = 0x5E02C0u;
            goto label_5e02c0;
        }
    }
    ctx->pc = 0x5E0078u;
label_5e0078:
    // 0x5e0078: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x5e0078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5e007c: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5E007Cu;
    {
        const bool branch_taken_0x5e007c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E0080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E007Cu;
        // 0x5e0080: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e007c) {
            ctx->pc = 0x5E00DCu;
            goto label_5e00dc;
        }
    }
    ctx->pc = 0x5E0084u;
    // 0x5e0084: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E0084u;
    {
        const bool branch_taken_0x5e0084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0084u;
        // 0x5e0088: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0084) {
            ctx->pc = 0x5E009Cu;
            goto label_5e009c;
        }
    }
    ctx->pc = 0x5E008Cu;
    // 0x5e008c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x5E008Cu;
    SET_GPR_U32(ctx, 31, 0x5E0094u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x5E008Cu, 0x5E0094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E0094u;
label_5e0094:
    // 0x5e0094: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5E0094u;
    {
        const bool branch_taken_0x5e0094 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E0098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0094u;
        // 0x5e0098: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0094) {
            ctx->pc = 0x5E00A0u;
            goto label_5e00a0;
        }
    }
    ctx->pc = 0x5E009Cu;
label_5e009c:
    // 0x5e009c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5e009cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5e00a0:
    // 0x5e00a0: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5E00A0u;
    {
        const bool branch_taken_0x5e00a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E00A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E00A0u;
        // 0x5e00a4: 0x27a60044  addiu       $a2, $sp, 0x44 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e00a0) {
            ctx->pc = 0x5E00E0u;
            goto label_5e00e0;
        }
    }
    ctx->pc = 0x5E00A8u;
    // 0x5e00a8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5e00a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5e00ac: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5E00ACu;
    {
        const bool branch_taken_0x5e00ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E00B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E00ACu;
        // 0x5e00b0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e00ac) {
            ctx->pc = 0x5E00E0u;
            goto label_5e00e0;
        }
    }
    ctx->pc = 0x5E00B4u;
    // 0x5e00b4: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5E00B4u;
    {
        const bool branch_taken_0x5e00b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E00B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E00B4u;
        // 0x5e00b8: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e00b4) {
            ctx->pc = 0x5E00E0u;
            goto label_5e00e0;
        }
    }
    ctx->pc = 0x5E00BCu;
    // 0x5e00bc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5E00BCu;
    {
        const bool branch_taken_0x5e00bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E00C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E00BCu;
        // 0x5e00c0: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e00bc) {
            ctx->pc = 0x5E00E0u;
            goto label_5e00e0;
        }
    }
    ctx->pc = 0x5E00C4u;
    // 0x5e00c4: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E00C4u;
    {
        const bool branch_taken_0x5e00c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E00C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E00C4u;
        // 0x5e00c8: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e00c4) {
            ctx->pc = 0x5E00E0u;
            goto label_5e00e0;
        }
    }
    ctx->pc = 0x5E00CCu;
    // 0x5e00cc: 0x12020004  beq         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E00CCu;
    {
        const bool branch_taken_0x5e00cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E00D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E00CCu;
        // 0x5e00d0: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e00cc) {
            ctx->pc = 0x5E00E0u;
            goto label_5e00e0;
        }
    }
    ctx->pc = 0x5E00D4u;
    // 0x5e00d4: 0x1602006e  bne         $s0, $v0, . + 4 + (0x6E << 2)
    ctx->pc = 0x5E00D4u;
    {
        const bool branch_taken_0x5e00d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E00D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E00D4u;
        // 0x5e00d8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e00d4) {
            ctx->pc = 0x5E0290u;
            goto label_5e0290;
        }
    }
    ctx->pc = 0x5E00DCu;
label_5e00dc:
    // 0x5e00dc: 0x27a60044  addiu       $a2, $sp, 0x44
    ctx->pc = 0x5e00dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
label_5e00e0:
    // 0x5e00e0: 0x27a2003c  addiu       $v0, $sp, 0x3C
    ctx->pc = 0x5e00e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x5e00e4: 0x27a30040  addiu       $v1, $sp, 0x40
    ctx->pc = 0x5e00e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5e00e8: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x5e00e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x5e00ec: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5e00ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5e00f0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x5e00f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x5e00f4: 0x24a5d678  addiu       $a1, $a1, -0x2988
    ctx->pc = 0x5e00f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956664));
    // 0x5e00f8: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5e00f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5e00fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e00fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e0100: 0x27a60024  addiu       $a2, $sp, 0x24
    ctx->pc = 0x5e0100u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x5e0104: 0x27a70028  addiu       $a3, $sp, 0x28
    ctx->pc = 0x5e0104u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x5e0108: 0x27a8002c  addiu       $t0, $sp, 0x2C
    ctx->pc = 0x5e0108u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x5e010c: 0x27a90030  addiu       $t1, $sp, 0x30
    ctx->pc = 0x5e010cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5e0110: 0x27aa0034  addiu       $t2, $sp, 0x34
    ctx->pc = 0x5e0110u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x5e0114: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5E0114u;
    SET_GPR_U32(ctx, 31, 0x5E011Cu);
    ctx->pc = 0x5E0118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E0114u;
    // 0x5e0118: 0x27ab0038  addiu       $t3, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5E0114u, 0x5E011Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E011Cu;
label_5e011c:
    // 0x5e011c: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5e011cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5e0120: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x5e0120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x5e0124: 0xe6210010  swc1        $f1, 0x10($s1)
    ctx->pc = 0x5e0124u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x5e0128: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x5e0128u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e012c: 0xe6210028  swc1        $f1, 0x28($s1)
    ctx->pc = 0x5e012cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x5e0130: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x5e0130u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x5e0134: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x5e0134u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x5e0138: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5e0138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5e013c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5e013cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5e0140: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e0140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e0144: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5E0144u;
    {
        const bool branch_taken_0x5e0144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5e0144) {
            ctx->pc = 0x5E0148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E0144u;
            // 0x5e0148: 0xc7a00028  lwc1        $f0, 0x28($sp) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E014Cu;
            goto label_5e014c;
        }
    }
    ctx->pc = 0x5E014Cu;
label_5e014c:
    // 0x5e014c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x5e014cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x5e0150: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x5e0150u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5e0154: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x5e0154u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e0158: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5e0158u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5e015c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e015cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e0160: 0x0  nop
    ctx->pc = 0x5e0160u;
    // NOP
    // 0x5e0164: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5e0164u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0168: 0x0  nop
    ctx->pc = 0x5e0168u;
    // NOP
    // 0x5e016c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5E016Cu;
    {
        const bool branch_taken_0x5e016c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5e016c) {
            ctx->pc = 0x5E0170u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E016Cu;
            // 0x5e0170: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E0174u;
            goto label_5e0174;
        }
    }
    ctx->pc = 0x5E0174u;
label_5e0174:
    // 0x5e0174: 0x8fa2002c  lw          $v0, 0x2C($sp)
    ctx->pc = 0x5e0174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x5e0178: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x5e0178u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x5e017c: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x5e017cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x5e0180: 0x1460003d  bnez        $v1, . + 4 + (0x3D << 2)
    ctx->pc = 0x5E0180u;
    {
        const bool branch_taken_0x5e0180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E0184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0180u;
        // 0x5e0184: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0180) {
            ctx->pc = 0x5E0278u;
            goto label_5e0278;
        }
    }
    ctx->pc = 0x5E0188u;
    // 0x5e0188: 0x8fa50044  lw          $a1, 0x44($sp)
    ctx->pc = 0x5e0188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x5e018c: 0x8fa40040  lw          $a0, 0x40($sp)
    ctx->pc = 0x5e018cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e0190: 0x54a4000b  bnel        $a1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x5E0190u;
    {
        const bool branch_taken_0x5e0190 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        if (branch_taken_0x5e0190) {
            ctx->pc = 0x5E0194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E0190u;
            // 0x5e0194: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E01C0u;
            goto label_5e01c0;
        }
    }
    ctx->pc = 0x5E0198u;
    // 0x5e0198: 0x8fa3003c  lw          $v1, 0x3C($sp)
    ctx->pc = 0x5e0198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x5e019c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e019cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e01a0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E01A0u;
    {
        const bool branch_taken_0x5e01a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E01A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01A0u;
        // 0x5e01a4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01a0) {
            ctx->pc = 0x5E01B8u;
            goto label_5e01b8;
        }
    }
    ctx->pc = 0x5E01A8u;
    // 0x5e01a8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E01A8u;
    {
        const bool branch_taken_0x5e01a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E01ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01A8u;
        // 0x5e01ac: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01a8) {
            ctx->pc = 0x5E01B8u;
            goto label_5e01b8;
        }
    }
    ctx->pc = 0x5E01B0u;
    // 0x5e01b0: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E01B0u;
    {
        const bool branch_taken_0x5e01b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5e01b0) {
            ctx->pc = 0x5E01B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E01B0u;
            // 0x5e01b4: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E01C0u;
            goto label_5e01c0;
        }
    }
    ctx->pc = 0x5E01B8u;
label_5e01b8:
    // 0x5e01b8: 0x10a4002e  beq         $a1, $a0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5E01B8u;
    {
        const bool branch_taken_0x5e01b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x5E01BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01B8u;
        // 0x5e01bc: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01b8) {
            ctx->pc = 0x5E0274u;
            goto label_5e0274;
        }
    }
    ctx->pc = 0x5E01C0u;
label_5e01c0:
    // 0x5e01c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e01c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e01c4: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E01C4u;
    {
        const bool branch_taken_0x5e01c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E01C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01C4u;
        // 0x5e01c8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01c4) {
            ctx->pc = 0x5E01DCu;
            goto label_5e01dc;
        }
    }
    ctx->pc = 0x5E01CCu;
    // 0x5e01cc: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E01CCu;
    {
        const bool branch_taken_0x5e01cc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E01D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01CCu;
        // 0x5e01d0: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01cc) {
            ctx->pc = 0x5E01E0u;
            goto label_5e01e0;
        }
    }
    ctx->pc = 0x5E01D4u;
    // 0x5e01d4: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E01D4u;
    {
        const bool branch_taken_0x5e01d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E01D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01D4u;
        // 0x5e01d8: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01d4) {
            ctx->pc = 0x5E01FCu;
            goto label_5e01fc;
        }
    }
    ctx->pc = 0x5E01DCu;
label_5e01dc:
    // 0x5e01dc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x5e01dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5e01e0:
    // 0x5e01e0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E01E0u;
    {
        const bool branch_taken_0x5e01e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E01E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01E0u;
        // 0x5e01e4: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01e0) {
            ctx->pc = 0x5E01FCu;
            goto label_5e01fc;
        }
    }
    ctx->pc = 0x5E01E8u;
    // 0x5e01e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e01e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e01ec: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5E01ECu;
    {
        const bool branch_taken_0x5e01ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E01F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E01ECu;
        // 0x5e01f0: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e01ec) {
            ctx->pc = 0x5E023Cu;
            goto label_5e023c;
        }
    }
    ctx->pc = 0x5E01F4u;
    // 0x5e01f4: 0x50620012  beql        $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5E01F4u;
    {
        const bool branch_taken_0x5e01f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e01f4) {
            ctx->pc = 0x5E01F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E01F4u;
            // 0x5e01f8: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E0240u;
            goto label_5e0240;
        }
    }
    ctx->pc = 0x5E01FCu;
label_5e01fc:
    // 0x5e01fc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e01fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e0200: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E0200u;
    {
        const bool branch_taken_0x5e0200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E0204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0200u;
        // 0x5e0204: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0200) {
            ctx->pc = 0x5E0218u;
            goto label_5e0218;
        }
    }
    ctx->pc = 0x5E0208u;
    // 0x5e0208: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E0208u;
    {
        const bool branch_taken_0x5e0208 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5e0208) {
            ctx->pc = 0x5E020Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5E0208u;
            // 0x5e020c: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5E021Cu;
            goto label_5e021c;
        }
    }
    ctx->pc = 0x5E0210u;
    // 0x5e0210: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x5E0210u;
    {
        const bool branch_taken_0x5e0210 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5E0214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0210u;
        // 0x5e0214: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0210) {
            ctx->pc = 0x5E0278u;
            goto label_5e0278;
        }
    }
    ctx->pc = 0x5E0218u;
label_5e0218:
    // 0x5e0218: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x5e0218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_5e021c:
    // 0x5e021c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e021cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e0220: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5E0220u;
    {
        const bool branch_taken_0x5e0220 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E0224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0220u;
        // 0x5e0224: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0220) {
            ctx->pc = 0x5E0278u;
            goto label_5e0278;
        }
    }
    ctx->pc = 0x5E0228u;
    // 0x5e0228: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5e0228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e022c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E022Cu;
    {
        const bool branch_taken_0x5e022c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E0230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E022Cu;
        // 0x5e0230: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e022c) {
            ctx->pc = 0x5E023Cu;
            goto label_5e023c;
        }
    }
    ctx->pc = 0x5E0234u;
    // 0x5e0234: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5E0234u;
    {
        const bool branch_taken_0x5e0234 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5E0238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0234u;
        // 0x5e0238: 0x93a20030  lbu         $v0, 0x30($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0234) {
            ctx->pc = 0x5E0278u;
            goto label_5e0278;
        }
    }
    ctx->pc = 0x5E023Cu;
label_5e023c:
    // 0x5e023c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x5e023cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5e0240:
    // 0x5e0240: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5e0240u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5e0244: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x5e0244u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x5e0248: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5e0248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e024c: 0x0  nop
    ctx->pc = 0x5e024cu;
    // NOP
    // 0x5e0250: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x5e0250u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5e0254: 0x0  nop
    ctx->pc = 0x5e0254u;
    // NOP
    // 0x5e0258: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5E0258u;
    {
        const bool branch_taken_0x5e0258 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5E025Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0258u;
        // 0x5e025c: 0xa222009e  sb          $v0, 0x9E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 158), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0258) {
            ctx->pc = 0x5E0274u;
            goto label_5e0274;
        }
    }
    ctx->pc = 0x5E0260u;
    // 0x5e0260: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x5e0260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x5e0264: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e0264u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e0268: 0x0  nop
    ctx->pc = 0x5e0268u;
    // NOP
    // 0x5e026c: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x5e026cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x5e0270: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x5e0270u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_5e0274:
    // 0x5e0274: 0x93a20030  lbu         $v0, 0x30($sp)
    ctx->pc = 0x5e0274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 48)));
label_5e0278:
    // 0x5e0278: 0xa2220048  sb          $v0, 0x48($s1)
    ctx->pc = 0x5e0278u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 72), (uint8_t)GPR_U32(ctx, 2));
    // 0x5e027c: 0x97a30034  lhu         $v1, 0x34($sp)
    ctx->pc = 0x5e027cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x5e0280: 0xa623004c  sh          $v1, 0x4C($s1)
    ctx->pc = 0x5e0280u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 76), (uint16_t)GPR_U32(ctx, 3));
    // 0x5e0284: 0x97a20038  lhu         $v0, 0x38($sp)
    ctx->pc = 0x5e0284u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x5e0288: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E0288u;
    {
        const bool branch_taken_0x5e0288 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E028Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E0288u;
        // 0x5e028c: 0xa622004e  sh          $v0, 0x4E($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 78), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e0288) {
            ctx->pc = 0x5E02ACu;
            goto label_5e02ac;
        }
    }
    ctx->pc = 0x5E0290u;
label_5e0290:
    // 0x5e0290: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x5e0290u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x5e0294: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x5e0294u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x5e0298: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x5e0298u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x5e029c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x5e029cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x5e02a0: 0xa2200048  sb          $zero, 0x48($s1)
    ctx->pc = 0x5e02a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 72), (uint8_t)GPR_U32(ctx, 0));
    // 0x5e02a4: 0xa620004c  sh          $zero, 0x4C($s1)
    ctx->pc = 0x5e02a4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 76), (uint16_t)GPR_U32(ctx, 0));
    // 0x5e02a8: 0xa620004e  sh          $zero, 0x4E($s1)
    ctx->pc = 0x5e02a8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 78), (uint16_t)GPR_U32(ctx, 0));
label_5e02ac:
    // 0x5e02ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e02acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e02b0: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x5e02b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x5e02b4: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x5e02b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
    // 0x5e02b8: 0xae20001c  sw          $zero, 0x1C($s1)
    ctx->pc = 0x5e02b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
    // 0x5e02bc: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x5e02bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_5e02c0:
    // 0x5e02c0: 0xc206862  jal         func_81A188
    ctx->pc = 0x5E02C0u;
    SET_GPR_U32(ctx, 31, 0x5E02C8u);
    ctx->pc = 0x5E02C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E02C0u;
    // 0x5e02c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5E02C0u, 0x5E02C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E02C8u;
label_5e02c8:
    // 0x5e02c8: 0xc1758c8  jal         func_5D6320
    ctx->pc = 0x5E02C8u;
    SET_GPR_U32(ctx, 31, 0x5E02D0u);
    ctx->pc = 0x5D6320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6320u, 0x5E02C8u, 0x5E02D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E02D0u;
label_5e02d0:
    // 0x5e02d0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5e02d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5e02d4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5e02d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5e02d8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5e02d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5e02dc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5e02dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5e02e0: 0x3e00008  jr          $ra
    ctx->pc = 0x5E02E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E02E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E02E0u;
        // 0x5e02e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E02E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E02E8u;
}
