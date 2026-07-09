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

// Function: FUN_00273388
// Address: 0x273388 - 0x2736a0
void FUN_00273388_0x273388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00273388_0x273388");
#endif

    switch (ctx->pc) {
        case 0x2733b8u: goto label_2733b8;
        case 0x2733ccu: goto label_2733cc;
        case 0x2733e4u: goto label_2733e4;
        case 0x273448u: goto label_273448;
        case 0x273494u: goto label_273494;
        case 0x2734c0u: goto label_2734c0;
        case 0x2734f4u: goto label_2734f4;
        case 0x273540u: goto label_273540;
        case 0x273574u: goto label_273574;
        case 0x2735b0u: goto label_2735b0;
        case 0x2735b8u: goto label_2735b8;
        case 0x273600u: goto label_273600;
        case 0x273618u: goto label_273618;
        case 0x273650u: goto label_273650;
        default: break;
    }

    ctx->pc = 0x273388u;

    // 0x273388: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x273388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x27338c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x27338cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x273390: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x273390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x273394: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x273394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273398: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x273398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x27339c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x27339cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2733a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2733a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2733a4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2733a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2733a8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2733a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2733ac: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2733acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2733b0: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2733B0u;
    SET_GPR_U32(ctx, 31, 0x2733B8u);
    ctx->pc = 0x2733B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2733B0u;
    // 0x2733b4: 0xafa60020  sw          $a2, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2733B0u, 0x2733B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2733B8u;
label_2733b8:
    // 0x2733b8: 0x2c42000d  sltiu       $v0, $v0, 0xD
    ctx->pc = 0x2733b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2733bc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2733BCu;
    {
        const bool branch_taken_0x2733bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2733C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2733BCu;
        // 0x2733c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2733bc) {
            ctx->pc = 0x2733D4u;
            goto label_2733d4;
        }
    }
    ctx->pc = 0x2733C4u;
    // 0x2733c4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2733C4u;
    SET_GPR_U32(ctx, 31, 0x2733CCu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2733C4u, 0x2733CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2733CCu;
label_2733cc:
    // 0x2733cc: 0x2c51001b  sltiu       $s1, $v0, 0x1B
    ctx->pc = 0x2733ccu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)27) ? 1 : 0);
    // 0x2733d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2733d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2733d4:
    // 0x2733d4: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2733D4u;
    {
        const bool branch_taken_0x2733d4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x2733D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2733D4u;
        // 0x2733d8: 0x8f83f064  lw          $v1, -0xF9C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963300)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2733d4) {
            ctx->pc = 0x2733F4u;
            goto label_2733f4;
        }
    }
    ctx->pc = 0x2733DCu;
    // 0x2733dc: 0xc069756  jal         func_1A5D58
    ctx->pc = 0x2733DCu;
    SET_GPR_U32(ctx, 31, 0x2733E4u);
    ctx->pc = 0x2733E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2733DCu;
    // 0x2733e0: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A5D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A5D58u, 0x2733DCu, 0x2733E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2733E4u;
label_2733e4:
    // 0x2733e4: 0x8fa30020  lw          $v1, 0x20($sp)
    ctx->pc = 0x2733e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2733e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2733e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2733ec: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2733ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2733f0: 0x8f83f064  lw          $v1, -0xF9C($gp)
    ctx->pc = 0x2733f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963300)));
label_2733f4:
    // 0x2733f4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x2733f4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x2733f8: 0x243102b  sltu        $v0, $s2, $v1
    ctx->pc = 0x2733f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2733fc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2733FCu;
    {
        const bool branch_taken_0x2733fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x273400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2733FCu;
        // 0x273400: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2733fc) {
            ctx->pc = 0x27343Cu;
            goto label_27343c;
        }
    }
    ctx->pc = 0x273404u;
    // 0x273404: 0x8f82f068  lw          $v0, -0xF98($gp)
    ctx->pc = 0x273404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963304)));
    // 0x273408: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x273408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27340c: 0x244182b  sltu        $v1, $s2, $a0
    ctx->pc = 0x27340cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x273410: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x273410u;
    {
        const bool branch_taken_0x273410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x273414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273410u;
        // 0x273414: 0x3c114449  lui         $s1, 0x4449 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17481 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273410) {
            ctx->pc = 0x273420u;
            goto label_273420;
        }
    }
    ctx->pc = 0x273418u;
    // 0x273418: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x273418u;
    {
        const bool branch_taken_0x273418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273418u;
        // 0x27341c: 0x36314743  ori         $s1, $s1, 0x4743 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18243);
        ctx->in_delay_slot = false;
        if (branch_taken_0x273418) {
            ctx->pc = 0x27343Cu;
            goto label_27343c;
        }
    }
    ctx->pc = 0x273420u;
label_273420:
    // 0x273420: 0x8f82f06c  lw          $v0, -0xF94($gp)
    ctx->pc = 0x273420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963308)));
    // 0x273424: 0x3c034449  lui         $v1, 0x4449
    ctx->pc = 0x273424u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17481 << 16));
    // 0x273428: 0x36314754  ori         $s1, $s1, 0x4754
    ctx->pc = 0x273428u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)18260);
    // 0x27342c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x27342cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x273430: 0x34634744  ori         $v1, $v1, 0x4744
    ctx->pc = 0x273430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)18244);
    // 0x273434: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x273434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x273438: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x273438u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_27343c:
    // 0x27343c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27343cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273440: 0xc19aa24  jal         func_66A890
    ctx->pc = 0x273440u;
    SET_GPR_U32(ctx, 31, 0x273448u);
    ctx->pc = 0x273444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273440u;
    // 0x273444: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A890u, 0x273440u, 0x273448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273448u;
label_273448:
    // 0x273448: 0x8f83f064  lw          $v1, -0xF9C($gp)
    ctx->pc = 0x273448u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963300)));
    // 0x27344c: 0x243182b  sltu        $v1, $s2, $v1
    ctx->pc = 0x27344cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x273450: 0x1060002a  beqz        $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x273450u;
    {
        const bool branch_taken_0x273450 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x273454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273450u;
        // 0x273454: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273450) {
            ctx->pc = 0x2734FCu;
            goto label_2734fc;
        }
    }
    ctx->pc = 0x273458u;
    // 0x273458: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x273458u;
    {
        const bool branch_taken_0x273458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x27345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273458u;
        // 0x27345c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273458) {
            ctx->pc = 0x273470u;
            goto label_273470;
        }
    }
    ctx->pc = 0x273460u;
    // 0x273460: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x273460u;
    {
        const bool branch_taken_0x273460 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x273464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273460u;
        // 0x273464: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273460) {
            ctx->pc = 0x27349Cu;
            goto label_27349c;
        }
    }
    ctx->pc = 0x273468u;
    // 0x273468: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x273468u;
    {
        const bool branch_taken_0x273468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27346Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273468u;
        // 0x27346c: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273468) {
            ctx->pc = 0x2734C8u;
            goto label_2734c8;
        }
    }
    ctx->pc = 0x273470u;
label_273470:
    // 0x273470: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x273470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x273474: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273474u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273478: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x273478u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27347c: 0x24a5e7f8  addiu       $a1, $a1, -0x1808
    ctx->pc = 0x27347cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961144));
    // 0x273480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x273480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x273484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273488: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x273488u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27348c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27348Cu;
    SET_GPR_U32(ctx, 31, 0x273494u);
    ctx->pc = 0x273490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27348Cu;
    // 0x273490: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27348Cu, 0x273494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273494u;
label_273494:
    // 0x273494: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x273494u;
    {
        const bool branch_taken_0x273494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x273494) {
            ctx->pc = 0x2735B0u;
            goto label_2735b0;
        }
    }
    ctx->pc = 0x27349Cu;
label_27349c:
    // 0x27349c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x27349cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2734a0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2734a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2734a4: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2734a4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2734a8: 0x24a5e8e8  addiu       $a1, $a1, -0x1718
    ctx->pc = 0x2734a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961384));
    // 0x2734ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2734acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2734b0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2734b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2734b4: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x2734b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2734b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2734B8u;
    SET_GPR_U32(ctx, 31, 0x2734C0u);
    ctx->pc = 0x2734BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2734B8u;
    // 0x2734bc: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2734B8u, 0x2734C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2734C0u;
label_2734c0:
    // 0x2734c0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x2734C0u;
    {
        const bool branch_taken_0x2734c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2734c0) {
            ctx->pc = 0x2735B0u;
            goto label_2735b0;
        }
    }
    ctx->pc = 0x2734C8u;
label_2734c8:
    // 0x2734c8: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x2734c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x2734cc: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x2734ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2734d0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2734d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2734d4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2734d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2734d8: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x2734d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2734dc: 0x24a5e9e0  addiu       $a1, $a1, -0x1620
    ctx->pc = 0x2734dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961632));
    // 0x2734e0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x2734e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2734e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2734e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2734e8: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x2734e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2734ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2734ECu;
    SET_GPR_U32(ctx, 31, 0x2734F4u);
    ctx->pc = 0x2734F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2734ECu;
    // 0x2734f0: 0x120802d  daddu       $s0, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2734ECu, 0x2734F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2734F4u;
label_2734f4:
    // 0x2734f4: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2734F4u;
    {
        const bool branch_taken_0x2734f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2734f4) {
            ctx->pc = 0x2735B0u;
            goto label_2735b0;
        }
    }
    ctx->pc = 0x2734FCu;
label_2734fc:
    // 0x2734fc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2734FCu;
    {
        const bool branch_taken_0x2734fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x273500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2734FCu;
        // 0x273500: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2734fc) {
            ctx->pc = 0x273514u;
            goto label_273514;
        }
    }
    ctx->pc = 0x273504u;
    // 0x273504: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x273504u;
    {
        const bool branch_taken_0x273504 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x273508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273504u;
        // 0x273508: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273504) {
            ctx->pc = 0x273548u;
            goto label_273548;
        }
    }
    ctx->pc = 0x27350Cu;
    // 0x27350c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x27350Cu;
    {
        const bool branch_taken_0x27350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27350Cu;
        // 0x273510: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27350c) {
            ctx->pc = 0x27357Cu;
            goto label_27357c;
        }
    }
    ctx->pc = 0x273514u;
label_273514:
    // 0x273514: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x273514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x273518: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27351c: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x27351cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273520: 0x24a5eab8  addiu       $a1, $a1, -0x1548
    ctx->pc = 0x273520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961848));
    // 0x273524: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x273524u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273528: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x273528u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27352c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27352cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273530: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x273530u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273534: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x273534u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273538: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x273538u;
    SET_GPR_U32(ctx, 31, 0x273540u);
    ctx->pc = 0x27353Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273538u;
    // 0x27353c: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x273538u, 0x273540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273540u;
label_273540:
    // 0x273540: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x273540u;
    {
        const bool branch_taken_0x273540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x273540) {
            ctx->pc = 0x2735B0u;
            goto label_2735b0;
        }
    }
    ctx->pc = 0x273548u;
label_273548:
    // 0x273548: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x273548u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x27354c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27354cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273550: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x273550u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273554: 0x24a5ebc0  addiu       $a1, $a1, -0x1440
    ctx->pc = 0x273554u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962112));
    // 0x273558: 0x220502d  daddu       $t2, $s1, $zero
    ctx->pc = 0x273558u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27355c: 0x260582d  daddu       $t3, $s3, $zero
    ctx->pc = 0x27355cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x273560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273564: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x273564u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273568: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x273568u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x27356c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27356Cu;
    SET_GPR_U32(ctx, 31, 0x273574u);
    ctx->pc = 0x273570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27356Cu;
    // 0x273570: 0x2409000c  addiu       $t1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27356Cu, 0x273574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273574u;
label_273574:
    // 0x273574: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x273574u;
    {
        const bool branch_taken_0x273574 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x273574) {
            ctx->pc = 0x2735B0u;
            goto label_2735b0;
        }
    }
    ctx->pc = 0x27357Cu;
label_27357c:
    // 0x27357c: 0x244217d0  addiu       $v0, $v0, 0x17D0
    ctx->pc = 0x27357cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6096));
    // 0x273580: 0x27ab0010  addiu       $t3, $sp, 0x10
    ctx->pc = 0x273580u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x273584: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x273584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x273588: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273588u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27358c: 0x8c680000  lw          $t0, 0x0($v1)
    ctx->pc = 0x27358cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x273590: 0x24a5ecc8  addiu       $a1, $a1, -0x1338
    ctx->pc = 0x273590u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962376));
    // 0x273594: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x273594u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x273598: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x273598u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27359c: 0x260502d  daddu       $t2, $s3, $zero
    ctx->pc = 0x27359cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2735a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2735a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2735a4: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x2735a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2735a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2735A8u;
    SET_GPR_U32(ctx, 31, 0x2735B0u);
    ctx->pc = 0x2735ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2735A8u;
    // 0x2735ac: 0x160802d  daddu       $s0, $t3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2735A8u, 0x2735B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2735B0u;
label_2735b0:
    // 0x2735b0: 0xc19a9b4  jal         func_66A6D0
    ctx->pc = 0x2735B0u;
    SET_GPR_U32(ctx, 31, 0x2735B8u);
    ctx->pc = 0x2735B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2735B0u;
    // 0x2735b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A6D0u, 0x2735B0u, 0x2735B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2735B8u;
label_2735b8:
    // 0x2735b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x2735b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2735bc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2735BCu;
    {
        const bool branch_taken_0x2735bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2735C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2735BCu;
        // 0x2735c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2735bc) {
            ctx->pc = 0x2735E0u;
            goto label_2735e0;
        }
    }
    ctx->pc = 0x2735C4u;
    // 0x2735c4: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2735c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2735c8: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2735C8u;
    {
        const bool branch_taken_0x2735c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2735CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2735C8u;
        // 0x2735cc: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2735c8) {
            ctx->pc = 0x2735E0u;
            goto label_2735e0;
        }
    }
    ctx->pc = 0x2735D0u;
    // 0x2735d0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2735D0u;
    {
        const bool branch_taken_0x2735d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2735D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2735D0u;
        // 0x2735d4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2735d0) {
            ctx->pc = 0x2735E0u;
            goto label_2735e0;
        }
    }
    ctx->pc = 0x2735D8u;
    // 0x2735d8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2735D8u;
    {
        const bool branch_taken_0x2735d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2735DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2735D8u;
        // 0x2735dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2735d8) {
            ctx->pc = 0x2735E8u;
            goto label_2735e8;
        }
    }
    ctx->pc = 0x2735E0u;
label_2735e0:
    // 0x2735e0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2735e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2735e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2735e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2735e8:
    // 0x2735e8: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2735E8u;
    {
        const bool branch_taken_0x2735e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2735ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2735E8u;
        // 0x2735ec: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2735e8) {
            ctx->pc = 0x273608u;
            goto label_273608;
        }
    }
    ctx->pc = 0x2735F0u;
    // 0x2735f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2735F0u;
    {
        const bool branch_taken_0x2735f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2735F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2735F0u;
        // 0x2735f4: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2735f0) {
            ctx->pc = 0x27361Cu;
            goto label_27361c;
        }
    }
    ctx->pc = 0x2735F8u;
    // 0x2735f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2735F8u;
    SET_GPR_U32(ctx, 31, 0x273600u);
    ctx->pc = 0x2735FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2735F8u;
    // 0x2735fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2735F8u, 0x273600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273600u;
label_273600:
    // 0x273600: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x273600u;
    {
        const bool branch_taken_0x273600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273600u;
        // 0x273604: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273600) {
            ctx->pc = 0x27361Cu;
            goto label_27361c;
        }
    }
    ctx->pc = 0x273608u;
label_273608:
    // 0x273608: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x273608u;
    {
        const bool branch_taken_0x273608 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273608u;
        // 0x27360c: 0x3c040088  lui         $a0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273608) {
            ctx->pc = 0x27361Cu;
            goto label_27361c;
        }
    }
    ctx->pc = 0x273610u;
    // 0x273610: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x273610u;
    SET_GPR_U32(ctx, 31, 0x273618u);
    ctx->pc = 0x273614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273610u;
    // 0x273614: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x273610u, 0x273618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273618u;
label_273618:
    // 0x273618: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x273618u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
label_27361c:
    // 0x27361c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27361cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x273620: 0x24835600  addiu       $v1, $a0, 0x5600
    ctx->pc = 0x273620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 22016));
    // 0x273624: 0xac805600  sw          $zero, 0x5600($a0)
    ctx->pc = 0x273624u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 22016), GPR_U32(ctx, 0));
    // 0x273628: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x273628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27362c: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x27362cu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x273630: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x273630u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x273634: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x273634u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x273638: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x273638u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x27363c: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x27363cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273640: 0x24a5edb8  addiu       $a1, $a1, -0x1248
    ctx->pc = 0x273640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962616));
    // 0x273644: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x273644u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x273648u;
    SET_GPR_U32(ctx, 31, 0x273650u);
    ctx->pc = 0x27364Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273648u;
    // 0x27364c: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x273648u, 0x273650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273650u;
label_273650:
    // 0x273650: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x273650u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273654: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x273654u;
    {
        const bool branch_taken_0x273654 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x273658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273654u;
        // 0x273658: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273654) {
            ctx->pc = 0x273664u;
            goto label_273664;
        }
    }
    ctx->pc = 0x27365Cu;
    // 0x27365c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27365Cu;
    {
        const bool branch_taken_0x27365c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27365Cu;
        // 0x273660: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27365c) {
            ctx->pc = 0x273680u;
            goto label_273680;
        }
    }
    ctx->pc = 0x273664u;
label_273664:
    // 0x273664: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x273664u;
    {
        const bool branch_taken_0x273664 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x273668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273664u;
        // 0x273668: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273664) {
            ctx->pc = 0x273674u;
            goto label_273674;
        }
    }
    ctx->pc = 0x27366Cu;
    // 0x27366c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x27366Cu;
    {
        const bool branch_taken_0x27366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x273670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27366Cu;
        // 0x273670: 0xaf80f078  sw          $zero, -0xF88($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963320), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27366c) {
            ctx->pc = 0x273684u;
            goto label_273684;
        }
    }
    ctx->pc = 0x273674u;
label_273674:
    // 0x273674: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x273674u;
    {
        const bool branch_taken_0x273674 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x273678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273674u;
        // 0x273678: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x273674) {
            ctx->pc = 0x273688u;
            goto label_273688;
        }
    }
    ctx->pc = 0x27367Cu;
    // 0x27367c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x27367cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_273680:
    // 0x273680: 0xaf82f078  sw          $v0, -0xF88($gp)
    ctx->pc = 0x273680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963320), GPR_U32(ctx, 2));
label_273684:
    // 0x273684: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x273684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_273688:
    // 0x273688: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x273688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x27368c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x27368cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x273690: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x273690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x273694: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x273694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x273698: 0x3e00008  jr          $ra
    ctx->pc = 0x273698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273698u;
        // 0x27369c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2736A0u;
}
