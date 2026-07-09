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

// Function: FUN_002fbfd8
// Address: 0x2fbfd8 - 0x2fc1b0
void FUN_002fbfd8_0x2fbfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fbfd8_0x2fbfd8");
#endif

    switch (ctx->pc) {
        case 0x2fc00cu: goto label_2fc00c;
        case 0x2fc020u: goto label_2fc020;
        case 0x2fc038u: goto label_2fc038;
        case 0x2fc048u: goto label_2fc048;
        case 0x2fc054u: goto label_2fc054;
        case 0x2fc068u: goto label_2fc068;
        case 0x2fc080u: goto label_2fc080;
        case 0x2fc094u: goto label_2fc094;
        case 0x2fc0b8u: goto label_2fc0b8;
        case 0x2fc0ccu: goto label_2fc0cc;
        case 0x2fc0e0u: goto label_2fc0e0;
        case 0x2fc0fcu: goto label_2fc0fc;
        case 0x2fc110u: goto label_2fc110;
        case 0x2fc124u: goto label_2fc124;
        case 0x2fc140u: goto label_2fc140;
        case 0x2fc154u: goto label_2fc154;
        case 0x2fc168u: goto label_2fc168;
        case 0x2fc184u: goto label_2fc184;
        case 0x2fc18cu: goto label_2fc18c;
        default: break;
    }

    ctx->pc = 0x2fbfd8u;

    // 0x2fbfd8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2fbfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2fbfdc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2fbfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2fbfe0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2fbfe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2fbfe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fbfe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbfe8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2fbfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2fbfec: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2fbfecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbff0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2fbff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2fbff4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2fbff4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fbff8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2fbff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2fbffc: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2fbffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2fc000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fc000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fc004: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FC004u;
    SET_GPR_U32(ctx, 31, 0x2FC00Cu);
    ctx->pc = 0x2FC008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC004u;
    // 0x2fc008: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FC004u, 0x2FC00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC00Cu;
label_2fc00c:
    // 0x2fc00c: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x2fc00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2fc010: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC010u;
    {
        const bool branch_taken_0x2fc010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fc010) {
            ctx->pc = 0x2FC024u;
            goto label_2fc024;
        }
    }
    ctx->pc = 0x2FC018u;
    // 0x2fc018: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FC018u;
    SET_GPR_U32(ctx, 31, 0x2FC020u);
    ctx->pc = 0x2FC01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC018u;
    // 0x2fc01c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FC018u, 0x2FC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC020u;
label_2fc020:
    // 0x2fc020: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fc020u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc024:
    // 0x2fc024: 0x5620005a  bnel        $s1, $zero, . + 4 + (0x5A << 2)
    ctx->pc = 0x2FC024u;
    {
        const bool branch_taken_0x2fc024 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc024) {
            ctx->pc = 0x2FC028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC024u;
            // 0x2fc028: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC190u;
            goto label_2fc190;
        }
    }
    ctx->pc = 0x2FC02Cu;
    // 0x2fc02c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fc02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc030: 0xc0c49f0  jal         func_3127C0
    ctx->pc = 0x2FC030u;
    SET_GPR_U32(ctx, 31, 0x2FC038u);
    ctx->pc = 0x2FC034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC030u;
    // 0x2fc034: 0x8e150048  lw          $s5, 0x48($s0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3127C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3127C0u, 0x2FC030u, 0x2FC038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC038u;
label_2fc038:
    // 0x2fc038: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2fc038u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc03c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fc03cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc040: 0xc0c4a62  jal         func_312988
    ctx->pc = 0x2FC040u;
    SET_GPR_U32(ctx, 31, 0x2FC048u);
    ctx->pc = 0x2FC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC040u;
    // 0x2fc044: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312988u, 0x2FC040u, 0x2FC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC048u;
label_2fc048:
    // 0x2fc048: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2fc048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc04c: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FC04Cu;
    SET_GPR_U32(ctx, 31, 0x2FC054u);
    ctx->pc = 0x2FC050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC04Cu;
    // 0x2fc050: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FC04Cu, 0x2FC054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC054u;
label_2fc054:
    // 0x2fc054: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x2fc054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2fc058: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC058u;
    {
        const bool branch_taken_0x2fc058 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fc058) {
            ctx->pc = 0x2FC06Cu;
            goto label_2fc06c;
        }
    }
    ctx->pc = 0x2FC060u;
    // 0x2fc060: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FC060u;
    SET_GPR_U32(ctx, 31, 0x2FC068u);
    ctx->pc = 0x2FC064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC060u;
    // 0x2fc064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FC060u, 0x2FC068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC068u;
label_2fc068:
    // 0x2fc068: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fc068u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc06c:
    // 0x2fc06c: 0x5620000c  bnel        $s1, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x2FC06Cu;
    {
        const bool branch_taken_0x2fc06c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc06c) {
            ctx->pc = 0x2FC070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC06Cu;
            // 0x2fc070: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC0A0u;
            goto label_2fc0a0;
        }
    }
    ctx->pc = 0x2FC074u;
    // 0x2fc074: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc078: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FC078u;
    SET_GPR_U32(ctx, 31, 0x2FC080u);
    ctx->pc = 0x2FC07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC078u;
    // 0x2fc07c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FC078u, 0x2FC080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC080u;
label_2fc080:
    // 0x2fc080: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x2fc080u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2fc084: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC084u;
    {
        const bool branch_taken_0x2fc084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fc084) {
            ctx->pc = 0x2FC098u;
            goto label_2fc098;
        }
    }
    ctx->pc = 0x2FC08Cu;
    // 0x2fc08c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FC08Cu;
    SET_GPR_U32(ctx, 31, 0x2FC094u);
    ctx->pc = 0x2FC090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC08Cu;
    // 0x2fc090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FC08Cu, 0x2FC094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC094u;
label_2fc094:
    // 0x2fc094: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fc094u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc098:
    // 0x2fc098: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2FC098u;
    {
        const bool branch_taken_0x2fc098 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fc098) {
            ctx->pc = 0x2FC09Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FC098u;
            // 0x2fc09c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FC0A0u;
            goto label_2fc0a0;
        }
    }
    ctx->pc = 0x2FC0A0u;
label_2fc0a0:
    // 0x2fc0a0: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FC0A0u;
    {
        const bool branch_taken_0x2fc0a0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC0A0u;
        // 0x2fc0a4: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc0a0) {
            ctx->pc = 0x2FC0C0u;
            goto label_2fc0c0;
        }
    }
    ctx->pc = 0x2FC0A8u;
    // 0x2fc0a8: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2fc0a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2fc0ac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fc0acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc0b0: 0xc0c1330  jal         func_304CC0
    ctx->pc = 0x2FC0B0u;
    SET_GPR_U32(ctx, 31, 0x2FC0B8u);
    ctx->pc = 0x2FC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC0B0u;
    // 0x2fc0b4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304CC0u, 0x2FC0B0u, 0x2FC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC0B8u;
label_2fc0b8:
    // 0x2fc0b8: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2FC0B8u;
    {
        const bool branch_taken_0x2fc0b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc0b8) {
            ctx->pc = 0x2FC184u;
            goto label_2fc184;
        }
    }
    ctx->pc = 0x2FC0C0u;
label_2fc0c0:
    // 0x2fc0c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc0c4: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FC0C4u;
    SET_GPR_U32(ctx, 31, 0x2FC0CCu);
    ctx->pc = 0x2FC0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC0C4u;
    // 0x2fc0c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FC0C4u, 0x2FC0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC0CCu;
label_2fc0cc:
    // 0x2fc0cc: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x2fc0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2fc0d0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC0D0u;
    {
        const bool branch_taken_0x2fc0d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fc0d0) {
            ctx->pc = 0x2FC0E4u;
            goto label_2fc0e4;
        }
    }
    ctx->pc = 0x2FC0D8u;
    // 0x2fc0d8: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FC0D8u;
    SET_GPR_U32(ctx, 31, 0x2FC0E0u);
    ctx->pc = 0x2FC0DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC0D8u;
    // 0x2fc0dc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FC0D8u, 0x2FC0E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC0E0u;
label_2fc0e0:
    // 0x2fc0e0: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fc0e0u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc0e4:
    // 0x2fc0e4: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FC0E4u;
    {
        const bool branch_taken_0x2fc0e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC0E4u;
        // 0x2fc0e8: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc0e4) {
            ctx->pc = 0x2FC104u;
            goto label_2fc104;
        }
    }
    ctx->pc = 0x2FC0ECu;
    // 0x2fc0ec: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2fc0ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2fc0f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fc0f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc0f4: 0xc0c1330  jal         func_304CC0
    ctx->pc = 0x2FC0F4u;
    SET_GPR_U32(ctx, 31, 0x2FC0FCu);
    ctx->pc = 0x2FC0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC0F4u;
    // 0x2fc0f8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304CC0u, 0x2FC0F4u, 0x2FC0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC0FCu;
label_2fc0fc:
    // 0x2fc0fc: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2FC0FCu;
    {
        const bool branch_taken_0x2fc0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc0fc) {
            ctx->pc = 0x2FC184u;
            goto label_2fc184;
        }
    }
    ctx->pc = 0x2FC104u;
label_2fc104:
    // 0x2fc104: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc108: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FC108u;
    SET_GPR_U32(ctx, 31, 0x2FC110u);
    ctx->pc = 0x2FC10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC108u;
    // 0x2fc10c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FC108u, 0x2FC110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC110u;
label_2fc110:
    // 0x2fc110: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x2fc110u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2fc114: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC114u;
    {
        const bool branch_taken_0x2fc114 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fc114) {
            ctx->pc = 0x2FC128u;
            goto label_2fc128;
        }
    }
    ctx->pc = 0x2FC11Cu;
    // 0x2fc11c: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FC11Cu;
    SET_GPR_U32(ctx, 31, 0x2FC124u);
    ctx->pc = 0x2FC120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC11Cu;
    // 0x2fc120: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FC11Cu, 0x2FC124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC124u;
label_2fc124:
    // 0x2fc124: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fc124u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc128:
    // 0x2fc128: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2FC128u;
    {
        const bool branch_taken_0x2fc128 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FC12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC128u;
        // 0x2fc12c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc128) {
            ctx->pc = 0x2FC148u;
            goto label_2fc148;
        }
    }
    ctx->pc = 0x2FC130u;
    // 0x2fc130: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x2fc130u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2fc134: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2fc134u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc138: 0xc0c4a72  jal         func_3129C8
    ctx->pc = 0x2FC138u;
    SET_GPR_U32(ctx, 31, 0x2FC140u);
    ctx->pc = 0x2FC13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC138u;
    // 0x2fc13c: 0x24c60050  addiu       $a2, $a2, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3129C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3129C8u, 0x2FC138u, 0x2FC140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC140u;
label_2fc140:
    // 0x2fc140: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2FC140u;
    {
        const bool branch_taken_0x2fc140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fc140) {
            ctx->pc = 0x2FC184u;
            goto label_2fc184;
        }
    }
    ctx->pc = 0x2FC148u;
label_2fc148:
    // 0x2fc148: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fc148u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc14c: 0xc0ca38c  jal         func_328E30
    ctx->pc = 0x2FC14Cu;
    SET_GPR_U32(ctx, 31, 0x2FC154u);
    ctx->pc = 0x2FC150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC14Cu;
    // 0x2fc150: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2FC14Cu, 0x2FC154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC154u;
label_2fc154:
    // 0x2fc154: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x2fc154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2fc158: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2FC158u;
    {
        const bool branch_taken_0x2fc158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2fc158) {
            ctx->pc = 0x2FC16Cu;
            goto label_2fc16c;
        }
    }
    ctx->pc = 0x2FC160u;
    // 0x2fc160: 0xc0ca3f4  jal         func_328FD0
    ctx->pc = 0x2FC160u;
    SET_GPR_U32(ctx, 31, 0x2FC168u);
    ctx->pc = 0x2FC164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC160u;
    // 0x2fc164: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2FC160u, 0x2FC168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC168u;
label_2fc168:
    // 0x2fc168: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x2fc168u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2fc16c:
    // 0x2fc16c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2FC16Cu;
    {
        const bool branch_taken_0x2fc16c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x2FC170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC16Cu;
        // 0x2fc170: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fc16c) {
            ctx->pc = 0x2FC184u;
            goto label_2fc184;
        }
    }
    ctx->pc = 0x2FC174u;
    // 0x2fc174: 0x8ea40008  lw          $a0, 0x8($s5)
    ctx->pc = 0x2fc174u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x2fc178: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2fc178u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fc17c: 0xc0bccd6  jal         func_2F3358
    ctx->pc = 0x2FC17Cu;
    SET_GPR_U32(ctx, 31, 0x2FC184u);
    ctx->pc = 0x2FC180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC17Cu;
    // 0x2fc180: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F3358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F3358u, 0x2FC17Cu, 0x2FC184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC184u;
label_2fc184:
    // 0x2fc184: 0xc0c4a04  jal         func_312810
    ctx->pc = 0x2FC184u;
    SET_GPR_U32(ctx, 31, 0x2FC18Cu);
    ctx->pc = 0x2FC188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FC184u;
    // 0x2fc188: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312810u, 0x2FC184u, 0x2FC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FC18Cu;
label_2fc18c:
    // 0x2fc18c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2fc18cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2fc190:
    // 0x2fc190: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2fc190u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2fc194: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2fc194u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2fc198: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2fc198u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2fc19c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2fc19cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2fc1a0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2fc1a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2fc1a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fc1a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fc1a8: 0x3e00008  jr          $ra
    ctx->pc = 0x2FC1A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FC1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FC1A8u;
        // 0x2fc1ac: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FC1A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FC1B0u;
}
