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

// Function: FUN_006b3fd8
// Address: 0x6b3fd8 - 0x6b42f8
void FUN_006b3fd8_0x6b3fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b3fd8_0x6b3fd8");
#endif

    switch (ctx->pc) {
        case 0x6b4048u: goto label_6b4048;
        case 0x6b4064u: goto label_6b4064;
        case 0x6b4094u: goto label_6b4094;
        case 0x6b40c8u: goto label_6b40c8;
        case 0x6b40ecu: goto label_6b40ec;
        case 0x6b4120u: goto label_6b4120;
        case 0x6b4150u: goto label_6b4150;
        case 0x6b4158u: goto label_6b4158;
        case 0x6b4160u: goto label_6b4160;
        case 0x6b4170u: goto label_6b4170;
        case 0x6b41a4u: goto label_6b41a4;
        case 0x6b41e0u: goto label_6b41e0;
        case 0x6b4240u: goto label_6b4240;
        case 0x6b42ccu: goto label_6b42cc;
        default: break;
    }

    ctx->pc = 0x6b3fd8u;

    // 0x6b3fd8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6b3fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6b3fdc: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b3fdcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b3fe0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6b3fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6b3fe4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6b3fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6b3fe8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6b3fe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3fec: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6b3fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6b3ff0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x6b3ff0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ff4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6b3ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6b3ff8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6b3ff8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3ffc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6b3ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6b4000: 0x30d600ff  andi        $s6, $a2, 0xFF
    ctx->pc = 0x6b4000u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6b4004: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6b4004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6b4008: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6b4008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6b400c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b400cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b4010: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x6b4010u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6b4014: 0x10520053  beq         $v0, $s2, . + 4 + (0x53 << 2)
    ctx->pc = 0x6B4014u;
    {
        const bool branch_taken_0x6b4014 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x6B4018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4014u;
        // 0x6b4018: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4014) {
            ctx->pc = 0x6B4164u;
            goto label_6b4164;
        }
    }
    ctx->pc = 0x6B401Cu;
    // 0x6b401c: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x6b401cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x6b4020: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b4020u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b4024: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x6b4024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x6b4028: 0x3c113254  lui         $s1, 0x3254
    ctx->pc = 0x6b4028u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12884 << 16));
    // 0x6b402c: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b402cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4030: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6b4030u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6b4034: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b4034u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b4038: 0x3c103144  lui         $s0, 0x3144
    ctx->pc = 0x6b4038u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12612 << 16));
    // 0x6b403c: 0x223200b  movn        $a0, $s1, $v1
    ctx->pc = 0x6b403cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    // 0x6b4040: 0xc1bcf1a  jal         func_6F3C68
    ctx->pc = 0x6B4040u;
    SET_GPR_U32(ctx, 31, 0x6B4048u);
    ctx->pc = 0x6B4044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4040u;
    // 0x6b4044: 0x36104250  ori         $s0, $s0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3C68u, 0x6B4040u, 0x6B4048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4048u;
label_6b4048:
    // 0x6b4048: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b404c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b404cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4050: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b4050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4054: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x6b4054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x6b4058: 0x90622a78  lbu         $v0, 0x2A78($v1)
    ctx->pc = 0x6b4058u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b405c: 0xc1bca80  jal         func_6F2A00
    ctx->pc = 0x6B405Cu;
    SET_GPR_U32(ctx, 31, 0x6B4064u);
    ctx->pc = 0x6B4060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B405Cu;
    // 0x6b4060: 0x202200a  movz        $a0, $s0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2A00u, 0x6B405Cu, 0x6B4064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4064u;
label_6b4064:
    // 0x6b4064: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4068: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6b4068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6b406c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b406cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b4070: 0x1242003c  beq         $s2, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x6B4070u;
    {
        const bool branch_taken_0x6b4070 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x6B4074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4070u;
        // 0x6b4074: 0xac72001c  sw          $s2, 0x1C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4070) {
            ctx->pc = 0x6B4164u;
            goto label_6b4164;
        }
    }
    ctx->pc = 0x6B4078u;
    // 0x6b4078: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x6b4078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6b407c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6b407cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b4080: 0x10400037  beqz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x6B4080u;
    {
        const bool branch_taken_0x6b4080 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4080u;
        // 0x6b4084: 0x731021  addu        $v0, $v1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4080) {
            ctx->pc = 0x6B4160u;
            goto label_6b4160;
        }
    }
    ctx->pc = 0x6B4088u;
    // 0x6b4088: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6b4088u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b408c: 0xc1bd404  jal         func_6F5010
    ctx->pc = 0x6B408Cu;
    SET_GPR_U32(ctx, 31, 0x6B4094u);
    ctx->pc = 0x6B4090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B408Cu;
    // 0x6b4090: 0x90452a78  lbu         $a1, 0x2A78($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5010u, 0x6B408Cu, 0x6B4094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4094u;
label_6b4094:
    // 0x6b4094: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b4094u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4098: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b4098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b409c: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x6b409cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x6b40a0: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b40a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b40a4: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6B40A4u;
    {
        const bool branch_taken_0x6b40a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B40A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B40A4u;
        // 0x6b40a8: 0x3c043254  lui         $a0, 0x3254 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b40a4) {
            ctx->pc = 0x6B40D0u;
            goto label_6b40d0;
        }
    }
    ctx->pc = 0x6B40ACu;
    // 0x6b40ac: 0x24a50028  addiu       $a1, $a1, 0x28
    ctx->pc = 0x6b40acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x6b40b0: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b40b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b40b4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6b40b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6b40b8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b40b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b40bc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b40bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b40c0: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x6B40C0u;
    SET_GPR_U32(ctx, 31, 0x6B40C8u);
    ctx->pc = 0x6B40C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B40C0u;
    // 0x6b40c4: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x6B40C0u, 0x6B40C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B40C8u;
label_6b40c8:
    // 0x6b40c8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B40C8u;
    {
        const bool branch_taken_0x6b40c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B40CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B40C8u;
        // 0x6b40cc: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b40c8) {
            ctx->pc = 0x6B40F0u;
            goto label_6b40f0;
        }
    }
    ctx->pc = 0x6B40D0u;
label_6b40d0:
    // 0x6b40d0: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b40d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b40d4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x6b40d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6b40d8: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b40d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b40dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6b40dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b40e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6b40e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b40e4: 0xc1bc9e4  jal         func_6F2790
    ctx->pc = 0x6B40E4u;
    SET_GPR_U32(ctx, 31, 0x6B40ECu);
    ctx->pc = 0x6B40E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B40E4u;
    // 0x6b40e8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2790u, 0x6B40E4u, 0x6B40ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B40ECu;
label_6b40ec:
    // 0x6b40ec: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b40ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b40f0:
    // 0x6b40f0: 0x3c130001  lui         $s3, 0x1
    ctx->pc = 0x6b40f0u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)1 << 16));
    // 0x6b40f4: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b40f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b40f8: 0x3c113254  lui         $s1, 0x3254
    ctx->pc = 0x6b40f8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)12884 << 16));
    // 0x6b40fc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x6b40fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x6b4100: 0x36314250  ori         $s1, $s1, 0x4250
    ctx->pc = 0x6b4100u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)16976);
    // 0x6b4104: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b4104u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4108: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b4108u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b410c: 0x3c103144  lui         $s0, 0x3144
    ctx->pc = 0x6b410cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12612 << 16));
    // 0x6b4110: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6b4110u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b4114: 0x223200b  movn        $a0, $s1, $v1
    ctx->pc = 0x6b4114u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 17));
    // 0x6b4118: 0xc1bceb8  jal         func_6F3AE0
    ctx->pc = 0x6B4118u;
    SET_GPR_U32(ctx, 31, 0x6B4120u);
    ctx->pc = 0x6B411Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4118u;
    // 0x6b411c: 0x36104250  ori         $s0, $s0, 0x4250 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16976);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3AE0u, 0x6B4118u, 0x6B4120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4120u;
label_6b4120:
    // 0x6b4120: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4124: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b4124u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b4128: 0x2408000b  addiu       $t0, $zero, 0xB
    ctx->pc = 0x6b4128u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6b412c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6b412cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4130: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x6b4130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x6b4134: 0x24a54918  addiu       $a1, $a1, 0x4918
    ctx->pc = 0x6b4134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18712));
    // 0x6b4138: 0x90622a78  lbu         $v0, 0x2A78($v1)
    ctx->pc = 0x6b4138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b413c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b413cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4140: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b4140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4144: 0x202300a  movz        $a2, $s0, $v0
    ctx->pc = 0x6b4144u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 16));
    // 0x6b4148: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B4148u;
    SET_GPR_U32(ctx, 31, 0x6B4150u);
    ctx->pc = 0x6B414Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4148u;
    // 0x6b414c: 0x242400b  movn        $t0, $s2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B4148u, 0x6B4150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4150u;
label_6b4150:
    // 0x6b4150: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x6B4150u;
    SET_GPR_U32(ctx, 31, 0x6B4158u);
    ctx->pc = 0x6B4154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4150u;
    // 0x6b4154: 0xa392b8be  sb          $s2, -0x4742($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949054), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x6B4150u, 0x6B4158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4158u;
label_6b4158:
    // 0x6b4158: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x6B4158u;
    SET_GPR_U32(ctx, 31, 0x6B4160u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x6B4158u, 0x6B4160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4160u;
label_6b4160:
    // 0x6b4160: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x6b4160u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b4164:
    // 0x6b4164: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6b4164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4168: 0xc1ad0dc  jal         func_6B4370
    ctx->pc = 0x6B4168u;
    SET_GPR_U32(ctx, 31, 0x6B4170u);
    ctx->pc = 0x6B416Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4168u;
    // 0x6b416c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4370u, 0x6B4168u, 0x6B4170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4170u;
label_6b4170:
    // 0x6b4170: 0x12c00056  beqz        $s6, . + 4 + (0x56 << 2)
    ctx->pc = 0x6B4170u;
    {
        const bool branch_taken_0x6b4170 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4170u;
        // 0x6b4174: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4170) {
            ctx->pc = 0x6B42CCu;
            goto label_6b42cc;
        }
    }
    ctx->pc = 0x6B4178u;
    // 0x6b4178: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x6B4178u;
    {
        const bool branch_taken_0x6b4178 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B417Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4178u;
        // 0x6b417c: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4178) {
            ctx->pc = 0x6B41B0u;
            goto label_6b41b0;
        }
    }
    ctx->pc = 0x6B4180u;
    // 0x6b4180: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b4180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b4184: 0x3c033144  lui         $v1, 0x3144
    ctx->pc = 0x6b4184u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12612 << 16));
    // 0x6b4188: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x6b4188u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x6b418c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6b418cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6b4190: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6b4190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6b4194: 0x90452a78  lbu         $a1, 0x2A78($v0)
    ctx->pc = 0x6b4194u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4198: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b4198u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b419c: 0xc1acef0  jal         func_6B3BC0
    ctx->pc = 0x6B419Cu;
    SET_GPR_U32(ctx, 31, 0x6B41A4u);
    ctx->pc = 0x6B41A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B419Cu;
    // 0x6b41a0: 0x65200a  movz        $a0, $v1, $a1 (Delay Slot)
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3BC0u, 0x6B419Cu, 0x6B41A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B41A4u;
label_6b41a4:
    // 0x6b41a4: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b41a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b41a8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6b41a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b41ac: 0xac620020  sw          $v0, 0x20($v1)
    ctx->pc = 0x6b41acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 2));
label_6b41b0:
    // 0x6b41b0: 0x12000046  beqz        $s0, . + 4 + (0x46 << 2)
    ctx->pc = 0x6B41B0u;
    {
        const bool branch_taken_0x6b41b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B41B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B41B0u;
        // 0x6b41b4: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b41b0) {
            ctx->pc = 0x6B42CCu;
            goto label_6b42cc;
        }
    }
    ctx->pc = 0x6B41B8u;
    // 0x6b41b8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6b41b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b41bc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x6b41bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b41c0: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x6B41C0u;
    {
        const bool branch_taken_0x6b41c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B41C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B41C0u;
        // 0x6b41c4: 0xac400010  sw          $zero, 0x10($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b41c0) {
            ctx->pc = 0x6B429Cu;
            goto label_6b429c;
        }
    }
    ctx->pc = 0x6B41C8u;
    // 0x6b41c8: 0x3c123254  lui         $s2, 0x3254
    ctx->pc = 0x6b41c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)12884 << 16));
    // 0x6b41cc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x6b41ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b41d0: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x6b41d0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x6b41d4: 0x36524250  ori         $s2, $s2, 0x4250
    ctx->pc = 0x6b41d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)16976);
    // 0x6b41d8: 0x24130528  addiu       $s3, $zero, 0x528
    ctx->pc = 0x6b41d8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1320));
    // 0x6b41dc: 0x0  nop
    ctx->pc = 0x6b41dcu;
    // NOP
label_6b41e0:
    // 0x6b41e0: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b41e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b41e4: 0x938021  addu        $s0, $a0, $s3
    ctx->pc = 0x6b41e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x6b41e8: 0x92060003  lbu         $a2, 0x3($s0)
    ctx->pc = 0x6b41e8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3)));
    // 0x6b41ec: 0x14d5000e  bne         $a2, $s5, . + 4 + (0xE << 2)
    ctx->pc = 0x6B41ECu;
    {
        const bool branch_taken_0x6b41ec = (GPR_U64(ctx, 6) != GPR_U64(ctx, 21));
        ctx->pc = 0x6B41F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B41ECu;
        // 0x6b41f0: 0x941021  addu        $v0, $a0, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b41ec) {
            ctx->pc = 0x6B4228u;
            goto label_6b4228;
        }
    }
    ctx->pc = 0x6B41F4u;
    // 0x6b41f4: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6b41f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x6b41f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6B41F8u;
    {
        const bool branch_taken_0x6b41f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B41FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B41F8u;
        // 0x6b41fc: 0x2445ffff  addiu       $a1, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b41f8) {
            ctx->pc = 0x6B4214u;
            goto label_6b4214;
        }
    }
    ctx->pc = 0x6B4200u;
    // 0x6b4200: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x6b4200u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6b4204: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x6b4204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b4208: 0x9043002b  lbu         $v1, 0x2B($v0)
    ctx->pc = 0x6b4208u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 43)));
    // 0x6b420c: 0x50660001  beql        $v1, $a2, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B420Cu;
    {
        const bool branch_taken_0x6b420c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x6b420c) {
            ctx->pc = 0x6B4210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B420Cu;
            // 0x6b4210: 0xac850010  sw          $a1, 0x10($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B4214u;
            goto label_6b4214;
        }
    }
    ctx->pc = 0x6B4214u;
label_6b4214:
    // 0x6b4214: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4218: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6b4218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b421c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b421cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b4220: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6B4220u;
    {
        const bool branch_taken_0x6b4220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B4224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4220u;
        // 0x6b4224: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4220) {
            ctx->pc = 0x6B4264u;
            goto label_6b4264;
        }
    }
    ctx->pc = 0x6B4228u;
label_6b4228:
    // 0x6b4228: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x6b4228u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6b422c: 0x90432a78  lbu         $v1, 0x2A78($v0)
    ctx->pc = 0x6b422cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b4230: 0x3c043144  lui         $a0, 0x3144
    ctx->pc = 0x6b4230u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12612 << 16));
    // 0x6b4234: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b4234u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b4238: 0xc1ad0be  jal         func_6B42F8
    ctx->pc = 0x6B4238u;
    SET_GPR_U32(ctx, 31, 0x6B4240u);
    ctx->pc = 0x6B423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4238u;
    // 0x6b423c: 0x243200b  movn        $a0, $s2, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B42F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B42F8u, 0x6B4238u, 0x6B4240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4240u;
label_6b4240:
    // 0x6b4240: 0x8f84b8d8  lw          $a0, -0x4728($gp)
    ctx->pc = 0x6b4240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4244: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x6b4244u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x6b4248: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6B4248u;
    {
        const bool branch_taken_0x6b4248 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6b4248) {
            ctx->pc = 0x6B424Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B4248u;
            // 0x6b424c: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B425Cu;
            goto label_6b425c;
        }
    }
    ctx->pc = 0x6B4250u;
    // 0x6b4250: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x6B4250u;
    {
        const bool branch_taken_0x6b4250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6B4254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4250u;
        // 0x6b4254: 0x8f83b8d8  lw          $v1, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4250) {
            ctx->pc = 0x6B4288u;
            goto label_6b4288;
        }
    }
    ctx->pc = 0x6B4258u;
    // 0x6b4258: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x6b4258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_6b425c:
    // 0x6b425c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b425cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b4260: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x6b4260u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6b4264:
    // 0x6b4264: 0x8a030003  lwl         $v1, 0x3($s0)
    ctx->pc = 0x6b4264u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x6b4268: 0x9a030000  lwr         $v1, 0x0($s0)
    ctx->pc = 0x6b4268u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x6b426c: 0xa843002b  swl         $v1, 0x2B($v0)
    ctx->pc = 0x6b426cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b4270: 0xb8430028  swr         $v1, 0x28($v0)
    ctx->pc = 0x6b4270u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b4274: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4274u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b4278: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6b4278u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6b427c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b427cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b4280: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x6b4280u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x6b4284: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b4284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b4288:
    // 0x6b4288: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6b4288u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6b428c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x6b428cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x6b4290: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6b4290u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b4294: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x6B4294u;
    {
        const bool branch_taken_0x6b4294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B4298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4294u;
        // 0x6b4298: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b4294) {
            ctx->pc = 0x6B41E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b41e0;
        }
    }
    ctx->pc = 0x6B429Cu;
label_6b429c:
    // 0x6b429c: 0x8f85b8d8  lw          $a1, -0x4728($gp)
    ctx->pc = 0x6b429cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b42a0: 0x8ca30010  lw          $v1, 0x10($a1)
    ctx->pc = 0x6b42a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x6b42a4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6B42A4u;
    {
        const bool branch_taken_0x6b42a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B42A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B42A4u;
        // 0x6b42a8: 0x2466ffff  addiu       $a2, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b42a4) {
            ctx->pc = 0x6B42C4u;
            goto label_6b42c4;
        }
    }
    ctx->pc = 0x6B42ACu;
    // 0x6b42ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b42acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b42b0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x6b42b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6b42b4: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x6b42b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x6b42b8: 0x9064002b  lbu         $a0, 0x2B($v1)
    ctx->pc = 0x6b42b8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 43)));
    // 0x6b42bc: 0x50820001  beql        $a0, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x6B42BCu;
    {
        const bool branch_taken_0x6b42bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x6b42bc) {
            ctx->pc = 0x6B42C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B42BCu;
            // 0x6b42c0: 0xaca60010  sw          $a2, 0x10($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B42C4u;
            goto label_6b42c4;
        }
    }
    ctx->pc = 0x6B42C4u;
label_6b42c4:
    // 0x6b42c4: 0xc1ad232  jal         func_6B48C8
    ctx->pc = 0x6B42C4u;
    SET_GPR_U32(ctx, 31, 0x6B42CCu);
    ctx->pc = 0x6B48C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B48C8u, 0x6B42C4u, 0x6B42CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B42CCu;
label_6b42cc:
    // 0x6b42cc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6b42ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b42d0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6b42d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b42d4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6b42d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b42d8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6b42d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b42dc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6b42dcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b42e0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6b42e0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b42e4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6b42e4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b42e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b42e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b42ec: 0xa380b8be  sb          $zero, -0x4742($gp)
    ctx->pc = 0x6b42ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949054), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b42f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6B42F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B42F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B42F0u;
        // 0x6b42f4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B42F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B42F8u;
}
