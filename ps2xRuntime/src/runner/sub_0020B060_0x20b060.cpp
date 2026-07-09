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

// Function: sub_0020B060
// Address: 0x20b060 - 0x20b3d0
void sub_0020B060_0x20b060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0020B060_0x20b060");
#endif

    switch (ctx->pc) {
        case 0x20b07cu: goto label_20b07c;
        case 0x20b0a4u: goto label_20b0a4;
        case 0x20b0c8u: goto label_20b0c8;
        case 0x20b0dcu: goto label_20b0dc;
        case 0x20b0f0u: goto label_20b0f0;
        case 0x20b108u: goto label_20b108;
        case 0x20b130u: goto label_20b130;
        case 0x20b140u: goto label_20b140;
        case 0x20b148u: goto label_20b148;
        case 0x20b1bcu: goto label_20b1bc;
        case 0x20b230u: goto label_20b230;
        case 0x20b290u: goto label_20b290;
        case 0x20b384u: goto label_20b384;
        case 0x20b39cu: goto label_20b39c;
        default: break;
    }

    ctx->pc = 0x20b060u;

    // 0x20b060: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x20b060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x20b064: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x20b064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x20b068: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x20b068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x20b06c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x20b06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x20b070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x20b070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x20b074: 0xc082070  jal         func_2081C0
    ctx->pc = 0x20B074u;
    SET_GPR_U32(ctx, 31, 0x20B07Cu);
    ctx->pc = 0x2081C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2081C0u, 0x20B074u, 0x20B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B07Cu;
label_20b07c:
    // 0x20b07c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b07cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b080: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x20B080u;
    {
        const bool branch_taken_0x20b080 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B080u;
        // 0x20b084: 0x3c040021  lui         $a0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b080) {
            ctx->pc = 0x20B0CCu;
            goto label_20b0cc;
        }
    }
    ctx->pc = 0x20B088u;
    // 0x20b088: 0x8f84d8f8  lw          $a0, -0x2708($gp)
    ctx->pc = 0x20b088u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20b08c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x20b08cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b090: 0x9082002c  lbu         $v0, 0x2C($a0)
    ctx->pc = 0x20b090u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 44)));
    // 0x20b094: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x20B094u;
    {
        const bool branch_taken_0x20b094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x20b094) {
            ctx->pc = 0x20B0A8u;
            goto label_20b0a8;
        }
    }
    ctx->pc = 0x20B09Cu;
    // 0x20b09c: 0xc082bcc  jal         func_20AF30
    ctx->pc = 0x20B09Cu;
    SET_GPR_U32(ctx, 31, 0x20B0A4u);
    ctx->pc = 0x20B0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B09Cu;
    // 0x20b0a0: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF30u, 0x20B09Cu, 0x20B0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B0A4u;
label_20b0a4:
    // 0x20b0a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b0a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_20b0a8:
    // 0x20b0a8: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x20B0A8u;
    {
        const bool branch_taken_0x20b0a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0A8u;
        // 0x20b0ac: 0x3c040021  lui         $a0, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0a8) {
            ctx->pc = 0x20B0CCu;
            goto label_20b0cc;
        }
    }
    ctx->pc = 0x20B0B0u;
    // 0x20b0b0: 0x8f83d8f8  lw          $v1, -0x2708($gp)
    ctx->pc = 0x20b0b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957304)));
    // 0x20b0b4: 0x9062005c  lbu         $v0, 0x5C($v1)
    ctx->pc = 0x20b0b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 92)));
    // 0x20b0b8: 0x54510005  bnel        $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B0B8u;
    {
        const bool branch_taken_0x20b0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x20b0b8) {
            ctx->pc = 0x20B0BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B0B8u;
            // 0x20b0bc: 0x3c054557  lui         $a1, 0x4557 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17751 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B0D0u;
            goto label_20b0d0;
        }
    }
    ctx->pc = 0x20B0C0u;
    // 0x20b0c0: 0xc082bcc  jal         func_20AF30
    ctx->pc = 0x20B0C0u;
    SET_GPR_U32(ctx, 31, 0x20B0C8u);
    ctx->pc = 0x20B0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B0C0u;
    // 0x20b0c4: 0x8c640030  lw          $a0, 0x30($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20AF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20AF30u, 0x20B0C0u, 0x20B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B0C8u;
label_20b0c8:
    // 0x20b0c8: 0x3c040021  lui         $a0, 0x21
    ctx->pc = 0x20b0c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)33 << 16));
label_20b0cc:
    // 0x20b0cc: 0x3c054557  lui         $a1, 0x4557
    ctx->pc = 0x20b0ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17751 << 16));
label_20b0d0:
    // 0x20b0d0: 0x2484a0f8  addiu       $a0, $a0, -0x5F08
    ctx->pc = 0x20b0d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942968));
    // 0x20b0d4: 0xc1feb36  jal         func_7FACD8
    ctx->pc = 0x20B0D4u;
    SET_GPR_U32(ctx, 31, 0x20B0DCu);
    ctx->pc = 0x20B0D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B0D4u;
    // 0x20b0d8: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FACD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FACD8u, 0x20B0D4u, 0x20B0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B0DCu;
label_20b0dc:
    // 0x20b0dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b0dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b0e0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x20B0E0u;
    {
        const bool branch_taken_0x20b0e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0E0u;
        // 0x20b0e4: 0x2e120001  sltiu       $s2, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0e0) {
            ctx->pc = 0x20B114u;
            goto label_20b114;
        }
    }
    ctx->pc = 0x20B0E8u;
    // 0x20b0e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x20B0E8u;
    {
        const bool branch_taken_0x20b0e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B0ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0E8u;
        // 0x20b0ec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0e8) {
            ctx->pc = 0x20B0F4u;
            goto label_20b0f4;
        }
    }
    ctx->pc = 0x20B0F0u;
label_20b0f0:
    // 0x20b0f0: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x20b0f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_20b0f4:
    // 0x20b0f4: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x20b0f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x20b0f8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20B0F8u;
    {
        const bool branch_taken_0x20b0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B0F8u;
        // 0x20b0fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b0f8) {
            ctx->pc = 0x20B118u;
            goto label_20b118;
        }
    }
    ctx->pc = 0x20B100u;
    // 0x20b100: 0xc082980  jal         func_20A600
    ctx->pc = 0x20B100u;
    SET_GPR_U32(ctx, 31, 0x20B108u);
    ctx->pc = 0x20B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B100u;
    // 0x20b104: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20A600u, 0x20B100u, 0x20B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B108u;
label_20b108:
    // 0x20b108: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x20b108u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b10c: 0x1200fff8  beqz        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x20B10Cu;
    {
        const bool branch_taken_0x20b10c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B10Cu;
        // 0x20b110: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b10c) {
            ctx->pc = 0x20B0F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20b0f0;
        }
    }
    ctx->pc = 0x20B114u;
label_20b114:
    // 0x20b114: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20b114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_20b118:
    // 0x20b118: 0x16420009  bne         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x20B118u;
    {
        const bool branch_taken_0x20b118 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x20b118) {
            ctx->pc = 0x20B140u;
            goto label_20b140;
        }
    }
    ctx->pc = 0x20B120u;
    // 0x20b120: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B120u;
    {
        const bool branch_taken_0x20b120 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B120u;
        // 0x20b124: 0x3c044557  lui         $a0, 0x4557 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17751 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b120) {
            ctx->pc = 0x20B138u;
            goto label_20b138;
        }
    }
    ctx->pc = 0x20B128u;
    // 0x20b128: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x20B128u;
    SET_GPR_U32(ctx, 31, 0x20B130u);
    ctx->pc = 0x20B12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B128u;
    // 0x20b12c: 0x34845250  ori         $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x20B128u, 0x20B130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B130u;
label_20b130:
    // 0x20b130: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x20B130u;
    {
        const bool branch_taken_0x20b130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B130u;
        // 0x20b134: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b130) {
            ctx->pc = 0x20B140u;
            goto label_20b140;
        }
    }
    ctx->pc = 0x20B138u;
label_20b138:
    // 0x20b138: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x20B138u;
    SET_GPR_U32(ctx, 31, 0x20B140u);
    ctx->pc = 0x20B13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B138u;
    // 0x20b13c: 0x34845250  ori         $a0, $a0, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x20B138u, 0x20B140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B140u;
label_20b140:
    // 0x20b140: 0xc082134  jal         func_2084D0
    ctx->pc = 0x20B140u;
    SET_GPR_U32(ctx, 31, 0x20B148u);
    ctx->pc = 0x2084D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2084D0u, 0x20B140u, 0x20B148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B148u;
label_20b148:
    // 0x20b148: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x20b148u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b14c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x20b14cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x20b150: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x20b150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x20b154: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x20b154u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x20b158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x20b158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x20b15c: 0x3e00008  jr          $ra
    ctx->pc = 0x20B15Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B15Cu;
        // 0x20b160: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B15Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B164u;
    // 0x20b164: 0x0  nop
    ctx->pc = 0x20b164u;
    // NOP
    // 0x20b168: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x20b168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x20b16c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x20b16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x20b170: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x20b170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x20b174: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x20b174u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b178: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x20b178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x20b17c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x20b17cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b180: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x20b180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x20b184: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x20b184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x20b188: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x20b188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x20b18c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x20b18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x20b190: 0x16a00005  bnez        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x20B190u;
    {
        const bool branch_taken_0x20b190 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B190u;
        // 0x20b194: 0xffbf0050  sd          $ra, 0x50($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b190) {
            ctx->pc = 0x20B1A8u;
            goto label_20b1a8;
        }
    }
    ctx->pc = 0x20B198u;
    // 0x20b198: 0x56c00083  bnel        $s6, $zero, . + 4 + (0x83 << 2)
    ctx->pc = 0x20B198u;
    {
        const bool branch_taken_0x20b198 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b198) {
            ctx->pc = 0x20B19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B198u;
            // 0x20b19c: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B3A8u;
            goto label_20b3a8;
        }
    }
    ctx->pc = 0x20B1A0u;
    // 0x20b1a0: 0x10000082  b           . + 4 + (0x82 << 2)
    ctx->pc = 0x20B1A0u;
    {
        const bool branch_taken_0x20b1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1A0u;
        // 0x20b1a4: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b1a0) {
            ctx->pc = 0x20B3ACu;
            goto label_20b3ac;
        }
    }
    ctx->pc = 0x20B1A8u;
label_20b1a8:
    // 0x20b1a8: 0x12c0007f  beqz        $s6, . + 4 + (0x7F << 2)
    ctx->pc = 0x20B1A8u;
    {
        const bool branch_taken_0x20b1a8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1A8u;
        // 0x20b1ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b1a8) {
            ctx->pc = 0x20B3A8u;
            goto label_20b3a8;
        }
    }
    ctx->pc = 0x20B1B0u;
    // 0x20b1b0: 0x8ea50010  lw          $a1, 0x10($s5)
    ctx->pc = 0x20b1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x20b1b4: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x20B1B4u;
    SET_GPR_U32(ctx, 31, 0x20B1BCu);
    ctx->pc = 0x20B1B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B1B4u;
    // 0x20b1b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x20B1B4u, 0x20B1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B1BCu;
label_20b1bc:
    // 0x20b1bc: 0x8ea60050  lw          $a2, 0x50($s5)
    ctx->pc = 0x20b1bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 80)));
    // 0x20b1c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x20b1c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b1c4: 0x28c2003c  slti        $v0, $a2, 0x3C
    ctx->pc = 0x20b1c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x20b1c8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x20B1C8u;
    {
        const bool branch_taken_0x20b1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1C8u;
        // 0x20b1cc: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b1c8) {
            ctx->pc = 0x20B208u;
            goto label_20b208;
        }
    }
    ctx->pc = 0x20B1D0u;
    // 0x20b1d0: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x20b1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
    // 0x20b1d4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x20b1d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x20b1d8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x20B1D8u;
    {
        const bool branch_taken_0x20b1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1D8u;
        // 0x20b1dc: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b1d8) {
            ctx->pc = 0x20B208u;
            goto label_20b208;
        }
    }
    ctx->pc = 0x20B1E0u;
    // 0x20b1e0: 0x24c2ffba  addiu       $v0, $a2, -0x46
    ctx->pc = 0x20b1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967226));
    // 0x20b1e4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20b1e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20b1e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x20B1E8u;
    {
        const bool branch_taken_0x20b1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B1E8u;
        // 0x20b1ec: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b1e8) {
            ctx->pc = 0x20B208u;
            goto label_20b208;
        }
    }
    ctx->pc = 0x20B1F0u;
    // 0x20b1f0: 0x24c2ffb4  addiu       $v0, $a2, -0x4C
    ctx->pc = 0x20b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967220));
    // 0x20b1f4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x20b1f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x20b1f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B1F8u;
    {
        const bool branch_taken_0x20b1f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20b1f8) {
            ctx->pc = 0x20B1FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B1F8u;
            // 0x20b1fc: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B208u;
            goto label_20b208;
        }
    }
    ctx->pc = 0x20B200u;
    // 0x20b200: 0x24d0ffae  addiu       $s0, $a2, -0x52
    ctx->pc = 0x20b200u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967214));
    // 0x20b204: 0x2e100008  sltiu       $s0, $s0, 0x8
    ctx->pc = 0x20b204u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_20b208:
    // 0x20b208: 0x8ea30030  lw          $v1, 0x30($s5)
    ctx->pc = 0x20b208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x20b20c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x20b20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b210: 0x8ea20040  lw          $v0, 0x40($s5)
    ctx->pc = 0x20b210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x20b214: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x20b214u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x20b218: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x20b218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x20b21c: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x20b21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b220: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x20b220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b224: 0xaea30030  sw          $v1, 0x30($s5)
    ctx->pc = 0x20b224u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 48), GPR_U32(ctx, 3));
    // 0x20b228: 0xc1949fc  jal         func_6527F0
    ctx->pc = 0x20B228u;
    SET_GPR_U32(ctx, 31, 0x20B230u);
    ctx->pc = 0x20B22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B228u;
    // 0x20b22c: 0xaea20040  sw          $v0, 0x40($s5) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 21), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6527F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6527F0u, 0x20B228u, 0x20B230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B230u;
label_20b230:
    // 0x20b230: 0x8ea40040  lw          $a0, 0x40($s5)
    ctx->pc = 0x20b230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x20b234: 0x240703cc  addiu       $a3, $zero, 0x3CC
    ctx->pc = 0x20b234u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 972));
    // 0x20b238: 0x8ea50030  lw          $a1, 0x30($s5)
    ctx->pc = 0x20b238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x20b23c: 0x240600a2  addiu       $a2, $zero, 0xA2
    ctx->pc = 0x20b23cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 162));
    // 0x20b240: 0x8f8cd8f0  lw          $t4, -0x2710($gp)
    ctx->pc = 0x20b240u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957296)));
    // 0x20b244: 0x2063018  mult        $a2, $s0, $a2
    ctx->pc = 0x20b244u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x20b248: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x20b248u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x20b24c: 0x2273818  mult        $a3, $s1, $a3
    ctx->pc = 0x20b24cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x20b250: 0x24a5ffe8  addiu       $a1, $a1, -0x18
    ctx->pc = 0x20b250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967272));
    // 0x20b254: 0x2c630019  sltiu       $v1, $v1, 0x19
    ctx->pc = 0x20b254u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x20b258: 0xa3200a  movz        $a0, $a1, $v1
    ctx->pc = 0x20b258u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x20b25c: 0xaea20020  sw          $v0, 0x20($s5)
    ctx->pc = 0x20b25cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 32), GPR_U32(ctx, 2));
    // 0x20b260: 0x2c820012  sltiu       $v0, $a0, 0x12
    ctx->pc = 0x20b260u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x20b264: 0x24080011  addiu       $t0, $zero, 0x11
    ctx->pc = 0x20b264u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x20b268: 0x102200a  movz        $a0, $t0, $v0
    ctx->pc = 0x20b268u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 8));
    // 0x20b26c: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x20b26cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x20b270: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x20b270u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x20b274: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x20b274u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x20b278: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x20b278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20b27c: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x20b27cu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b280: 0x240e0063  addiu       $t6, $zero, 0x63
    ctx->pc = 0x20b280u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x20b284: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x20b284u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b288: 0xe23021  addu        $a2, $a3, $v0
    ctx->pc = 0x20b288u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x20b28c: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x20b28cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
label_20b290:
    // 0x20b290: 0xc91821  addu        $v1, $a2, $t1
    ctx->pc = 0x20b290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x20b294: 0x24420070  addiu       $v0, $v0, 0x70
    ctx->pc = 0x20b294u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 112));
    // 0x20b298: 0x1831821  addu        $v1, $t4, $v1
    ctx->pc = 0x20b298u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 3)));
    // 0x20b29c: 0x2a24021  addu        $t0, $s5, $v0
    ctx->pc = 0x20b29cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x20b2a0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x20b2a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x20b2a4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x20b2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x20b2a8: 0x514f0001  beql        $t2, $t7, . + 4 + (0x1 << 2)
    ctx->pc = 0x20B2A8u;
    {
        const bool branch_taken_0x20b2a8 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 15));
        if (branch_taken_0x20b2a8) {
            ctx->pc = 0x20B2ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B2A8u;
            // 0x20b2ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B2B0u;
            goto label_20b2b0;
        }
    }
    ctx->pc = 0x20B2B0u;
label_20b2b0:
    // 0x20b2b0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x20b2b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x20b2b4: 0x4a001a  div         $zero, $v0, $t2
    ctx->pc = 0x20b2b4u;
    { int32_t divisor = GPR_S32(ctx, 10);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x20b2b8: 0x1012  mflo        $v0
    ctx->pc = 0x20b2b8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x20b2bc: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x20B2BCu;
    {
        const bool branch_taken_0x20b2bc = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x20B2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B2BCu;
        // 0x20b2c0: 0xad020000  sw          $v0, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b2bc) {
            ctx->pc = 0x20B2CCu;
            goto label_20b2cc;
        }
    }
    ctx->pc = 0x20B2C4u;
    // 0x20b2c4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x20B2C4u;
    {
        const bool branch_taken_0x20b2c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x20B2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B2C4u;
        // 0x20b2c8: 0xad000000  sw          $zero, 0x0($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b2c4) {
            ctx->pc = 0x20B2D8u;
            goto label_20b2d8;
        }
    }
    ctx->pc = 0x20B2CCu;
label_20b2cc:
    // 0x20b2cc: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x20b2ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x20b2d0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x20B2D0u;
    {
        const bool branch_taken_0x20b2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x20b2d0) {
            ctx->pc = 0x20B2D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20B2D0u;
            // 0x20b2d4: 0xad0e0000  sw          $t6, 0x0($t0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 14));
            ctx->in_delay_slot = false;
            ctx->pc = 0x20B2D8u;
            goto label_20b2d8;
        }
    }
    ctx->pc = 0x20B2D8u;
label_20b2d8:
    // 0x20b2d8: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x20b2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x20b2dc: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x20b2dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x20b2e0: 0x2d230009  sltiu       $v1, $t1, 0x9
    ctx->pc = 0x20b2e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x20b2e4: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x20B2E4u;
    {
        const bool branch_taken_0x20b2e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x20B2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B2E4u;
        // 0x20b2e8: 0x91100  sll         $v0, $t1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x20b2e4) {
            ctx->pc = 0x20B290u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_20b290;
        }
    }
    ctx->pc = 0x20B2ECu;
    // 0x20b2ec: 0x8ea300a0  lw          $v1, 0xA0($s5)
    ctx->pc = 0x20b2ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 160)));
    // 0x20b2f0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x20b2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b2f4: 0x8ea70110  lw          $a3, 0x110($s5)
    ctx->pc = 0x20b2f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 272)));
    // 0x20b2f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x20b2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b2fc: 0x8ea80120  lw          $t0, 0x120($s5)
    ctx->pc = 0x20b2fcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 288)));
    // 0x20b300: 0x8ea900b0  lw          $t1, 0xB0($s5)
    ctx->pc = 0x20b300u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 176)));
    // 0x20b304: 0x8eaa0130  lw          $t2, 0x130($s5)
    ctx->pc = 0x20b304u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 304)));
    // 0x20b308: 0x8eab00c0  lw          $t3, 0xC0($s5)
    ctx->pc = 0x20b308u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 192)));
    // 0x20b30c: 0x8eac0140  lw          $t4, 0x140($s5)
    ctx->pc = 0x20b30cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 320)));
    // 0x20b310: 0x8ead0150  lw          $t5, 0x150($s5)
    ctx->pc = 0x20b310u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 336)));
    // 0x20b314: 0x8eae0160  lw          $t6, 0x160($s5)
    ctx->pc = 0x20b314u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 352)));
    // 0x20b318: 0x8eaf0170  lw          $t7, 0x170($s5)
    ctx->pc = 0x20b318u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 368)));
    // 0x20b31c: 0x8ea20090  lw          $v0, 0x90($s5)
    ctx->pc = 0x20b31cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 144)));
    // 0x20b320: 0x8ea40100  lw          $a0, 0x100($s5)
    ctx->pc = 0x20b320u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 256)));
    // 0x20b324: 0x8eb40070  lw          $s4, 0x70($s5)
    ctx->pc = 0x20b324u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 112)));
    // 0x20b328: 0x8eb30080  lw          $s3, 0x80($s5)
    ctx->pc = 0x20b328u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 128)));
    // 0x20b32c: 0x8eb00180  lw          $s0, 0x180($s5)
    ctx->pc = 0x20b32cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 384)));
    // 0x20b330: 0x8eb100d0  lw          $s1, 0xD0($s5)
    ctx->pc = 0x20b330u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 208)));
    // 0x20b334: 0x8eb20190  lw          $s2, 0x190($s5)
    ctx->pc = 0x20b334u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 400)));
    // 0x20b338: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x20b338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x20b33c: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x20b33cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x20b340: 0xafb30004  sw          $s3, 0x4($sp)
    ctx->pc = 0x20b340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 19));
    // 0x20b344: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x20b344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x20b348: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x20b348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x20b34c: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x20b34cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x20b350: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x20b350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x20b354: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x20b354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x20b358: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x20b358u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x20b35c: 0xafab0024  sw          $t3, 0x24($sp)
    ctx->pc = 0x20b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 11));
    // 0x20b360: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x20b360u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x20b364: 0xafad002c  sw          $t5, 0x2C($sp)
    ctx->pc = 0x20b364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 13));
    // 0x20b368: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x20b368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x20b36c: 0xafaf0034  sw          $t7, 0x34($sp)
    ctx->pc = 0x20b36cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 15));
    // 0x20b370: 0xafb00038  sw          $s0, 0x38($sp)
    ctx->pc = 0x20b370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 16));
    // 0x20b374: 0xafb1003c  sw          $s1, 0x3C($sp)
    ctx->pc = 0x20b374u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 17));
    // 0x20b378: 0xafb20040  sw          $s2, 0x40($sp)
    ctx->pc = 0x20b378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 18));
    // 0x20b37c: 0xc18dff8  jal         func_637FE0
    ctx->pc = 0x20B37Cu;
    SET_GPR_U32(ctx, 31, 0x20B384u);
    ctx->pc = 0x20B380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B37Cu;
    // 0x20b380: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x637FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637FE0u, 0x20B37Cu, 0x20B384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B384u;
label_20b384:
    // 0x20b384: 0x8ea50040  lw          $a1, 0x40($s5)
    ctx->pc = 0x20b384u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x20b388: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20b388u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20b38c: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x20b38cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    // 0x20b390: 0xaea20050  sw          $v0, 0x50($s5)
    ctx->pc = 0x20b390u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 80), GPR_U32(ctx, 2));
    // 0x20b394: 0xc0684e0  jal         func_1A1380
    ctx->pc = 0x20B394u;
    SET_GPR_U32(ctx, 31, 0x20B39Cu);
    ctx->pc = 0x20B398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x20B394u;
    // 0x20b398: 0x2ca50001  sltiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A1380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A1380u, 0x20B394u, 0x20B39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20B39Cu;
label_20b39c:
    // 0x20b39c: 0xaea20060  sw          $v0, 0x60($s5)
    ctx->pc = 0x20b39cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 96), GPR_U32(ctx, 2));
    // 0x20b3a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x20b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x20b3a4: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x20b3a4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
label_20b3a8:
    // 0x20b3a8: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x20b3a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_20b3ac:
    // 0x20b3ac: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x20b3acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x20b3b0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x20b3b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x20b3b4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x20b3b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x20b3b8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x20b3b8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x20b3bc: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x20b3bcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x20b3c0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x20b3c0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x20b3c4: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x20b3c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x20b3c8: 0x3e00008  jr          $ra
    ctx->pc = 0x20B3C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x20B3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x20B3C8u;
        // 0x20b3cc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x20B3C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x20B3D0u;
}
