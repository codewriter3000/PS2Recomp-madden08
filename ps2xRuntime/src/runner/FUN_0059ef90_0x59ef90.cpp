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

// Function: FUN_0059ef90
// Address: 0x59ef90 - 0x59f188
void FUN_0059ef90_0x59ef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059ef90_0x59ef90");
#endif

    switch (ctx->pc) {
        case 0x59efbcu: goto label_59efbc;
        case 0x59efc8u: goto label_59efc8;
        case 0x59efecu: goto label_59efec;
        case 0x59f000u: goto label_59f000;
        case 0x59f010u: goto label_59f010;
        case 0x59f024u: goto label_59f024;
        case 0x59f030u: goto label_59f030;
        case 0x59f044u: goto label_59f044;
        case 0x59f050u: goto label_59f050;
        case 0x59f068u: goto label_59f068;
        case 0x59f080u: goto label_59f080;
        case 0x59f090u: goto label_59f090;
        case 0x59f0a0u: goto label_59f0a0;
        case 0x59f0b4u: goto label_59f0b4;
        case 0x59f0c4u: goto label_59f0c4;
        case 0x59f0d8u: goto label_59f0d8;
        case 0x59f0e0u: goto label_59f0e0;
        case 0x59f0ecu: goto label_59f0ec;
        case 0x59f118u: goto label_59f118;
        case 0x59f134u: goto label_59f134;
        case 0x59f144u: goto label_59f144;
        case 0x59f14cu: goto label_59f14c;
        case 0x59f154u: goto label_59f154;
        case 0x59f164u: goto label_59f164;
        default: break;
    }

    ctx->pc = 0x59ef90u;

    // 0x59ef90: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x59ef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x59ef94: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x59ef94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x59ef98: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x59ef98u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ef9c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x59ef9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x59efa0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x59efa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x59efa4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x59efa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x59efa8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x59efa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x59efac: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x59efacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x59efb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59efb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59efb4: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EFB4u;
    SET_GPR_U32(ctx, 31, 0x59EFBCu);
    ctx->pc = 0x59EFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EFB4u;
    // 0x59efb8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EFB4u, 0x59EFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EFBCu;
label_59efbc:
    // 0x59efbc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x59efbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59efc0: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59EFC0u;
    SET_GPR_U32(ctx, 31, 0x59EFC8u);
    ctx->pc = 0x59EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59EFC0u;
    // 0x59efc4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59EFC0u, 0x59EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EFC8u;
label_59efc8:
    // 0x59efc8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59efc8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59efcc: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x59efccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x59efd0: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x59EFD0u;
    {
        const bool branch_taken_0x59efd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59EFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EFD0u;
        // 0x59efd4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59efd0) {
            ctx->pc = 0x59F168u;
            goto label_59f168;
        }
    }
    ctx->pc = 0x59EFD8u;
    // 0x59efd8: 0x90620004  lbu         $v0, 0x4($v1)
    ctx->pc = 0x59efd8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x59efdc: 0x14400063  bnez        $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x59EFDCu;
    {
        const bool branch_taken_0x59efdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59EFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59EFDCu;
        // 0x59efe0: 0x7bb10050  lq          $s1, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59efdc) {
            ctx->pc = 0x59F16Cu;
            goto label_59f16c;
        }
    }
    ctx->pc = 0x59EFE4u;
    // 0x59efe4: 0xc181624  jal         func_605890
    ctx->pc = 0x59EFE4u;
    SET_GPR_U32(ctx, 31, 0x59EFECu);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x59EFE4u, 0x59EFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59EFECu;
label_59efec:
    // 0x59efec: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x59efecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x59eff0: 0x5040005d  beql        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x59EFF0u;
    {
        const bool branch_taken_0x59eff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59eff0) {
            ctx->pc = 0x59EFF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59EFF0u;
            // 0x59eff4: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F168u;
            goto label_59f168;
        }
    }
    ctx->pc = 0x59EFF8u;
    // 0x59eff8: 0xc187750  jal         func_61DD40
    ctx->pc = 0x59EFF8u;
    SET_GPR_U32(ctx, 31, 0x59F000u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x59EFF8u, 0x59F000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F000u;
label_59f000:
    // 0x59f000: 0x54400059  bnel        $v0, $zero, . + 4 + (0x59 << 2)
    ctx->pc = 0x59F000u;
    {
        const bool branch_taken_0x59f000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x59f000) {
            ctx->pc = 0x59F004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59F000u;
            // 0x59f004: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59F168u;
            goto label_59f168;
        }
    }
    ctx->pc = 0x59F008u;
    // 0x59f008: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x59F008u;
    SET_GPR_U32(ctx, 31, 0x59F010u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x59F008u, 0x59F010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F010u;
label_59f010:
    // 0x59f010: 0x8c52011c  lw          $s2, 0x11C($v0)
    ctx->pc = 0x59f010u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 284)));
    // 0x59f014: 0x16400018  bnez        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x59F014u;
    {
        const bool branch_taken_0x59f014 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x59f014) {
            ctx->pc = 0x59F078u;
            goto label_59f078;
        }
    }
    ctx->pc = 0x59F01Cu;
    // 0x59f01c: 0xc16d9d4  jal         func_5B6750
    ctx->pc = 0x59F01Cu;
    SET_GPR_U32(ctx, 31, 0x59F024u);
    ctx->pc = 0x5B6750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6750u, 0x59F01Cu, 0x59F024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F024u;
label_59f024:
    // 0x59f024: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x59F024u;
    {
        const bool branch_taken_0x59f024 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F024u;
        // 0x59f028: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f024) {
            ctx->pc = 0x59F078u;
            goto label_59f078;
        }
    }
    ctx->pc = 0x59F02Cu;
    // 0x59f02c: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x59f02cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_59f030:
    // 0x59f030: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x59f030u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59f034: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x59F034u;
    {
        const bool branch_taken_0x59f034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f034) {
            ctx->pc = 0x59F0C8u;
            goto label_59f0c8;
        }
    }
    ctx->pc = 0x59F03Cu;
    // 0x59f03c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59F03Cu;
    SET_GPR_U32(ctx, 31, 0x59F044u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59F03Cu, 0x59F044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F044u;
label_59f044:
    // 0x59f044: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59f044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f048: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59F048u;
    SET_GPR_U32(ctx, 31, 0x59F050u);
    ctx->pc = 0x59F04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F048u;
    // 0x59f04c: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59F048u, 0x59F050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F050u;
label_59f050:
    // 0x59f050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59f050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59f054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f058: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x59f058u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x59f05c: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x59f05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x59f060: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x59F060u;
    SET_GPR_U32(ctx, 31, 0x59F068u);
    ctx->pc = 0x59F064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F060u;
    // 0x59f064: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x59F060u, 0x59F068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F068u;
label_59f068:
    // 0x59f068: 0x1054fff1  beq         $v0, $s4, . + 4 + (-0xF << 2)
    ctx->pc = 0x59F068u;
    {
        const bool branch_taken_0x59f068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x59F06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F068u;
        // 0x59f06c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f068) {
            ctx->pc = 0x59F030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59f030;
        }
    }
    ctx->pc = 0x59F070u;
    // 0x59f070: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x59F070u;
    {
        const bool branch_taken_0x59f070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F070u;
        // 0x59f074: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f070) {
            ctx->pc = 0x59F0C8u;
            goto label_59f0c8;
        }
    }
    ctx->pc = 0x59F078u;
label_59f078:
    // 0x59f078: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x59F078u;
    SET_GPR_U32(ctx, 31, 0x59F080u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x59F078u, 0x59F080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F080u;
label_59f080:
    // 0x59f080: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x59F080u;
    {
        const bool branch_taken_0x59f080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59f080) {
            ctx->pc = 0x59F0C8u;
            goto label_59f0c8;
        }
    }
    ctx->pc = 0x59F088u;
    // 0x59f088: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59F088u;
    SET_GPR_U32(ctx, 31, 0x59F090u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59F088u, 0x59F090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F090u;
label_59f090:
    // 0x59f090: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59f090u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f094: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x59f094u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59f098: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x59F098u;
    SET_GPR_U32(ctx, 31, 0x59F0A0u);
    ctx->pc = 0x59F09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F098u;
    // 0x59f09c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x59F098u, 0x59F0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F0A0u;
label_59f0a0:
    // 0x59f0a0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59f0a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f0a4: 0x16400008  bnez        $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x59F0A4u;
    {
        const bool branch_taken_0x59f0a4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x59f0a4) {
            ctx->pc = 0x59F0C8u;
            goto label_59f0c8;
        }
    }
    ctx->pc = 0x59F0ACu;
    // 0x59f0ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59F0ACu;
    SET_GPR_U32(ctx, 31, 0x59F0B4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59F0ACu, 0x59F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F0B4u;
label_59f0b4:
    // 0x59f0b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59f0b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f0b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x59f0b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59f0bc: 0xc14fc6c  jal         func_53F1B0
    ctx->pc = 0x59F0BCu;
    SET_GPR_U32(ctx, 31, 0x59F0C4u);
    ctx->pc = 0x59F0C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F0BCu;
    // 0x59f0c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F1B0u, 0x59F0BCu, 0x59F0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F0C4u;
label_59f0c4:
    // 0x59f0c4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x59f0c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_59f0c8:
    // 0x59f0c8: 0x3c11fffd  lui         $s1, 0xFFFD
    ctx->pc = 0x59f0c8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65533 << 16));
    // 0x59f0cc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x59f0ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f0d0: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x59f0d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x59f0d4: 0x0  nop
    ctx->pc = 0x59f0d4u;
    // NOP
label_59f0d8:
    // 0x59f0d8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F0D8u;
    SET_GPR_U32(ctx, 31, 0x59F0E0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F0D8u, 0x59F0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F0E0u;
label_59f0e0:
    // 0x59f0e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x59f0e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f0e4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x59F0E4u;
    SET_GPR_U32(ctx, 31, 0x59F0ECu);
    ctx->pc = 0x59F0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F0E4u;
    // 0x59f0e8: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x59F0E4u, 0x59F0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F0ECu;
label_59f0ec:
    // 0x59f0ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x59f0ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x59f0f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x59f0f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x59f0f4: 0x2e04000b  sltiu       $a0, $s0, 0xB
    ctx->pc = 0x59f0f4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x59f0f8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x59f0f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x59f0fc: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x59F0FCu;
    {
        const bool branch_taken_0x59f0fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x59F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F0FCu;
        // 0x59f100: 0xac43000c  sw          $v1, 0xC($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f0fc) {
            ctx->pc = 0x59F0D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_59f0d8;
        }
    }
    ctx->pc = 0x59F104u;
    // 0x59f104: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x59F104u;
    {
        const bool branch_taken_0x59f104 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F104u;
        // 0x59f108: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f104) {
            ctx->pc = 0x59F118u;
            goto label_59f118;
        }
    }
    ctx->pc = 0x59F10Cu;
    // 0x59f10c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x59f10cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x59f110: 0xc185da0  jal         func_617680
    ctx->pc = 0x59F110u;
    SET_GPR_U32(ctx, 31, 0x59F118u);
    ctx->pc = 0x59F114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F110u;
    // 0x59f114: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617680u, 0x59F110u, 0x59F118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F118u;
label_59f118:
    // 0x59f118: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x59f118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x59f11c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59f120: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x59f120u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x59f124: 0xa2750002  sb          $s5, 0x2($s3)
    ctx->pc = 0x59f124u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 21));
    // 0x59f128: 0xa2620001  sb          $v0, 0x1($s3)
    ctx->pc = 0x59f128u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x59f12c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59F12Cu;
    SET_GPR_U32(ctx, 31, 0x59F134u);
    ctx->pc = 0x59F130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F12Cu;
    // 0x59f130: 0x8f90a688  lw          $s0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59F12Cu, 0x59F134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F134u;
label_59f134:
    // 0x59f134: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59f134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f138: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x59f138u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59f13c: 0xc1a0bc8  jal         func_682F20
    ctx->pc = 0x59F13Cu;
    SET_GPR_U32(ctx, 31, 0x59F144u);
    ctx->pc = 0x59F140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F13Cu;
    // 0x59f140: 0x2406002f  addiu       $a2, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682F20u, 0x59F13Cu, 0x59F144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F144u;
label_59f144:
    // 0x59f144: 0xc167b9c  jal         func_59EE70
    ctx->pc = 0x59F144u;
    SET_GPR_U32(ctx, 31, 0x59F14Cu);
    ctx->pc = 0x59EE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59EE70u, 0x59F144u, 0x59F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F14Cu;
label_59f14c:
    // 0x59f14c: 0xc1c3824  jal         func_70E090
    ctx->pc = 0x59F14Cu;
    SET_GPR_U32(ctx, 31, 0x59F154u);
    ctx->pc = 0x70E090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70E090u, 0x59F14Cu, 0x59F154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F154u;
label_59f154:
    // 0x59f154: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59F154u;
    {
        const bool branch_taken_0x59f154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59F158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F154u;
        // 0x59f158: 0x24040066  addiu       $a0, $zero, 0x66 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59f154) {
            ctx->pc = 0x59F164u;
            goto label_59f164;
        }
    }
    ctx->pc = 0x59F15Cu;
    // 0x59f15c: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x59F15Cu;
    SET_GPR_U32(ctx, 31, 0x59F164u);
    ctx->pc = 0x59F160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59F15Cu;
    // 0x59f160: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x59F15Cu, 0x59F164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59F164u;
label_59f164:
    // 0x59f164: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x59f164u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_59f168:
    // 0x59f168: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x59f168u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_59f16c:
    // 0x59f16c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x59f16cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59f170: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x59f170u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59f174: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x59f174u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59f178: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x59f178u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59f17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59f17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59f180: 0x3e00008  jr          $ra
    ctx->pc = 0x59F180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59F184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59F180u;
        // 0x59f184: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59F180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59F188u;
}
