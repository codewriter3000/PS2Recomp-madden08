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

// Function: FUN_00362440
// Address: 0x362440 - 0x362534
void FUN_00362440_0x362440(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00362440_0x362440");
#endif

    switch (ctx->pc) {
        case 0x362440u: goto label_362440;
        case 0x362444u: goto label_362444;
        case 0x362448u: goto label_362448;
        case 0x36244cu: goto label_36244c;
        case 0x362450u: goto label_362450;
        case 0x362454u: goto label_362454;
        case 0x362458u: goto label_362458;
        case 0x36245cu: goto label_36245c;
        case 0x362460u: goto label_362460;
        case 0x362464u: goto label_362464;
        case 0x362468u: goto label_362468;
        case 0x36246cu: goto label_36246c;
        case 0x362470u: goto label_362470;
        case 0x362474u: goto label_362474;
        case 0x362478u: goto label_362478;
        case 0x36247cu: goto label_36247c;
        case 0x362480u: goto label_362480;
        case 0x362484u: goto label_362484;
        case 0x362488u: goto label_362488;
        case 0x36248cu: goto label_36248c;
        case 0x362490u: goto label_362490;
        case 0x362494u: goto label_362494;
        case 0x362498u: goto label_362498;
        case 0x36249cu: goto label_36249c;
        case 0x3624a0u: goto label_3624a0;
        case 0x3624a4u: goto label_3624a4;
        case 0x3624a8u: goto label_3624a8;
        case 0x3624acu: goto label_3624ac;
        case 0x3624b0u: goto label_3624b0;
        case 0x3624b4u: goto label_3624b4;
        case 0x3624b8u: goto label_3624b8;
        case 0x3624bcu: goto label_3624bc;
        case 0x3624c0u: goto label_3624c0;
        case 0x3624c4u: goto label_3624c4;
        case 0x3624c8u: goto label_3624c8;
        case 0x3624ccu: goto label_3624cc;
        case 0x3624d0u: goto label_3624d0;
        case 0x3624d4u: goto label_3624d4;
        case 0x3624d8u: goto label_3624d8;
        case 0x3624dcu: goto label_3624dc;
        case 0x3624e0u: goto label_3624e0;
        case 0x3624e4u: goto label_3624e4;
        case 0x3624e8u: goto label_3624e8;
        case 0x3624ecu: goto label_3624ec;
        case 0x3624f0u: goto label_3624f0;
        case 0x3624f4u: goto label_3624f4;
        case 0x3624f8u: goto label_3624f8;
        case 0x3624fcu: goto label_3624fc;
        case 0x362500u: goto label_362500;
        case 0x362504u: goto label_362504;
        case 0x362508u: goto label_362508;
        case 0x36250cu: goto label_36250c;
        case 0x362510u: goto label_362510;
        case 0x362514u: goto label_362514;
        case 0x362518u: goto label_362518;
        case 0x36251cu: goto label_36251c;
        case 0x362520u: goto label_362520;
        case 0x362524u: goto label_362524;
        case 0x362528u: goto label_362528;
        case 0x36252cu: goto label_36252c;
        case 0x362530u: goto label_362530;
        default: break;
    }

    ctx->pc = 0x362440u;

label_362440:
    // 0x362440: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x362440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_362444:
    // 0x362444: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x362444u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_362448:
    // 0x362448: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x362448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_36244c:
    // 0x36244c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36244cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_362450:
    // 0x362450: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x362450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_362454:
    // 0x362454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x362454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_362458:
    // 0x362458: 0xc115ad6  jal         func_456B58
label_36245c:
    if (ctx->pc == 0x36245Cu) {
        ctx->pc = 0x36245Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362458u;
        // 0x36245c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362460u;
        goto label_362460;
    }
    ctx->pc = 0x362458u;
    SET_GPR_U32(ctx, 31, 0x362460u);
    ctx->pc = 0x36245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x362458u;
    // 0x36245c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x362458u, 0x362460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x362460u;
label_362460:
    // 0x362460: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x362460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_362464:
    // 0x362464: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x362464u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_362468:
    // 0x362468: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x362468u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36246c:
    // 0x36246c: 0xa0f809  jalr        $a1
label_362470:
    if (ctx->pc == 0x362470u) {
        ctx->pc = 0x362470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36246Cu;
        // 0x362470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362474u;
        goto label_362474;
    }
    ctx->pc = 0x36246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x362474u);
        ctx->pc = 0x362470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36246Cu;
        // 0x362470: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36246Cu, 0x362474u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362474u;
label_362474:
    // 0x362474: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x362474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_362478:
    // 0x362478: 0x50a00029  beql        $a1, $zero, . + 4 + (0x29 << 2)
label_36247c:
    if (ctx->pc == 0x36247Cu) {
        ctx->pc = 0x36247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362478u;
        // 0x36247c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362480u;
        goto label_362480;
    }
    ctx->pc = 0x362478u;
    {
        const bool branch_taken_0x362478 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x362478) {
            ctx->pc = 0x36247Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x362478u;
            // 0x36247c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x362520u;
            goto label_362520;
        }
    }
    ctx->pc = 0x362480u;
label_362480:
    // 0x362480: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x362480u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_362484:
    // 0x362484: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x362484u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_362488:
    // 0x362488: 0x8c6200dc  lw          $v0, 0xDC($v1)
    ctx->pc = 0x362488u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_36248c:
    // 0x36248c: 0x40f809  jalr        $v0
label_362490:
    if (ctx->pc == 0x362490u) {
        ctx->pc = 0x362490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36248Cu;
        // 0x362490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362494u;
        goto label_362494;
    }
    ctx->pc = 0x36248Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x362494u);
        ctx->pc = 0x362490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36248Cu;
        // 0x362490: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36248Cu, 0x362494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x362494u;
label_362494:
    // 0x362494: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x362494u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_362498:
    // 0x362498: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x362498u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_36249c:
    // 0x36249c: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x36249cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_3624a0:
    // 0x3624a0: 0xa0f809  jalr        $a1
label_3624a4:
    if (ctx->pc == 0x3624A4u) {
        ctx->pc = 0x3624A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624A0u;
        // 0x3624a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624A8u;
        goto label_3624a8;
    }
    ctx->pc = 0x3624A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3624A8u);
        ctx->pc = 0x3624A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624A0u;
        // 0x3624a4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3624A0u, 0x3624A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3624A8u;
label_3624a8:
    // 0x3624a8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3624a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3624ac:
    // 0x3624ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3624acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3624b0:
    // 0x3624b0: 0x56220009  bnel        $s1, $v0, . + 4 + (0x9 << 2)
label_3624b4:
    if (ctx->pc == 0x3624B4u) {
        ctx->pc = 0x3624B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624B0u;
        // 0x3624b4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624B8u;
        goto label_3624b8;
    }
    ctx->pc = 0x3624B0u;
    {
        const bool branch_taken_0x3624b0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x3624b0) {
            ctx->pc = 0x3624B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3624B0u;
            // 0x3624b4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3624D8u;
            goto label_3624d8;
        }
    }
    ctx->pc = 0x3624B8u;
label_3624b8:
    // 0x3624b8: 0xae1100c8  sw          $s1, 0xC8($s0)
    ctx->pc = 0x3624b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 17));
label_3624bc:
    // 0x3624bc: 0x8e0500a8  lw          $a1, 0xA8($s0)
    ctx->pc = 0x3624bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 168)));
label_3624c0:
    // 0x3624c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3624c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3624c4:
    // 0x3624c4: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x3624c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_3624c8:
    // 0x3624c8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3624c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3624cc:
    // 0x3624cc: 0x60f809  jalr        $v1
label_3624d0:
    if (ctx->pc == 0x3624D0u) {
        ctx->pc = 0x3624D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624CCu;
        // 0x3624d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624D4u;
        goto label_3624d4;
    }
    ctx->pc = 0x3624CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3624D4u);
        ctx->pc = 0x3624D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624CCu;
        // 0x3624d0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3624CCu, 0x3624D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3624D4u;
label_3624d4:
    // 0x3624d4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3624d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3624d8:
    // 0x3624d8: 0x3c100018  lui         $s0, 0x18
    ctx->pc = 0x3624d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)24 << 16));
label_3624dc:
    // 0x3624dc: 0x2610ec38  addiu       $s0, $s0, -0x13C8
    ctx->pc = 0x3624dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962232));
label_3624e0:
    // 0x3624e0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3624e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3624e4:
    // 0x3624e4: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x3624e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_3624e8:
    // 0x3624e8: 0x40f809  jalr        $v0
label_3624ec:
    if (ctx->pc == 0x3624ECu) {
        ctx->pc = 0x3624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624E8u;
        // 0x3624ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3624F0u;
        goto label_3624f0;
    }
    ctx->pc = 0x3624E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3624F0u);
        ctx->pc = 0x3624ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3624E8u;
        // 0x3624ec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3624E8u, 0x3624F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3624F0u;
label_3624f0:
    // 0x3624f0: 0x8e480004  lw          $t0, 0x4($s2)
    ctx->pc = 0x3624f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3624f4:
    // 0x3624f4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3624f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3624f8:
    // 0x3624f8: 0x222182a  slt         $v1, $s1, $v0
    ctx->pc = 0x3624f8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3624fc:
    // 0x3624fc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x3624fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362500:
    // 0x362500: 0x85040070  lh          $a0, 0x70($t0)
    ctx->pc = 0x362500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 112)));
label_362504:
    // 0x362504: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x362504u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_362508:
    // 0x362508: 0x8d020074  lw          $v0, 0x74($t0)
    ctx->pc = 0x362508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 116)));
label_36250c:
    // 0x36250c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x36250cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_362510:
    // 0x362510: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x362510u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_362514:
    // 0x362514: 0x40f809  jalr        $v0
label_362518:
    if (ctx->pc == 0x362518u) {
        ctx->pc = 0x362518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362514u;
        // 0x362518: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36251Cu;
        goto label_36251c;
    }
    ctx->pc = 0x362514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36251Cu);
        ctx->pc = 0x362518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x362514u;
        // 0x362518: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x362514u, 0x36251Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36251Cu;
label_36251c:
    // 0x36251c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36251cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_362520:
    // 0x362520: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x362520u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_362524:
    // 0x362524: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x362524u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_362528:
    // 0x362528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x362528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36252c:
    // 0x36252c: 0x3e00008  jr          $ra
label_362530:
    if (ctx->pc == 0x362530u) {
        ctx->pc = 0x362530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36252Cu;
        // 0x362530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x362534u;
        goto label_fallthrough_0x36252c;
    }
    ctx->pc = 0x36252Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x362530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36252Cu;
        // 0x362530: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36252Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36252c:
    ctx->pc = 0x362534u;
}
