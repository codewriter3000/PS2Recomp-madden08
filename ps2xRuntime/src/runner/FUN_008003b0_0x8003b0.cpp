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

// Function: FUN_008003b0
// Address: 0x8003b0 - 0x8006a8
void FUN_008003b0_0x8003b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008003b0_0x8003b0");
#endif

    switch (ctx->pc) {
        case 0x800404u: goto label_800404;
        case 0x800440u: goto label_800440;
        case 0x80047cu: goto label_80047c;
        case 0x8004c8u: goto label_8004c8;
        case 0x8004ecu: goto label_8004ec;
        case 0x800544u: goto label_800544;
        case 0x800564u: goto label_800564;
        case 0x800590u: goto label_800590;
        case 0x8005f8u: goto label_8005f8;
        case 0x80061cu: goto label_80061c;
        case 0x80064cu: goto label_80064c;
        case 0x80065cu: goto label_80065c;
        case 0x80066cu: goto label_80066c;
        case 0x800680u: goto label_800680;
        default: break;
    }

    ctx->pc = 0x8003b0u;

    // 0x8003b0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x8003b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x8003b4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x8003b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x8003b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x8003b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x8003bc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x8003bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x8003c0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x8003c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8003c4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x8003c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x8003c8: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x8003c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x8003cc: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x8003ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x8003d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8003d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8003d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8003d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8003d8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x8003d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8003dc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x8003dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8003e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8003e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8003e4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x8003e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8003e8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8003e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8003ec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8003ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x8003f0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8003f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8003f4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8003f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x8003f8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8003f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8003fc: 0xc200600  jal         func_801800
    ctx->pc = 0x8003FCu;
    SET_GPR_U32(ctx, 31, 0x800404u);
    ctx->pc = 0x800400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8003FCu;
    // 0x800400: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8003FCu, 0x800404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800404u;
label_800404:
    // 0x800404: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x800404u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x800408: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x800408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x80040c: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x80040Cu;
    {
        const bool branch_taken_0x80040c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x800410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80040Cu;
        // 0x800410: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80040c) {
            ctx->pc = 0x80056Cu;
            goto label_80056c;
        }
    }
    ctx->pc = 0x800414u;
    // 0x800414: 0x1462009c  bne         $v1, $v0, . + 4 + (0x9C << 2)
    ctx->pc = 0x800414u;
    {
        const bool branch_taken_0x800414 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x800418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800414u;
        // 0x800418: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800414) {
            ctx->pc = 0x800688u;
            goto label_800688;
        }
    }
    ctx->pc = 0x80041Cu;
    // 0x80041c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x80041cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800424: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800428: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x800428u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x80042c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80042cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800430: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800430u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800434: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800434u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800438: 0xc200600  jal         func_801800
    ctx->pc = 0x800438u;
    SET_GPR_U32(ctx, 31, 0x800440u);
    ctx->pc = 0x80043Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800438u;
    // 0x80043c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800438u, 0x800440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800440u;
label_800440:
    // 0x800440: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x800440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x800444: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x800444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x800448: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x800448u;
    {
        const bool branch_taken_0x800448 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x800448) {
            ctx->pc = 0x80044Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x800448u;
            // 0x80044c: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x800484u;
            goto label_800484;
        }
    }
    ctx->pc = 0x800450u;
    // 0x800450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x800450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800454: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800458: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x800458u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x80045c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x80045cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800460: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x800460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800464: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x800464u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x800468: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x800468u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80046c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x80046cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x800470: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x800470u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800474: 0xc200600  jal         func_801800
    ctx->pc = 0x800474u;
    SET_GPR_U32(ctx, 31, 0x80047Cu);
    ctx->pc = 0x800478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800474u;
    // 0x800478: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800474u, 0x80047Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80047Cu;
label_80047c:
    // 0x80047c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x80047Cu;
    {
        const bool branch_taken_0x80047c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80047Cu;
        // 0x800480: 0x8e430000  lw          $v1, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80047c) {
            ctx->pc = 0x800488u;
            goto label_800488;
        }
    }
    ctx->pc = 0x800484u;
label_800484:
    // 0x800484: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x800484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_800488:
    // 0x800488: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x800488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x80048c: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x80048cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x800490: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x800490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x800494: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x800494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x800498: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800498u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80049c: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x80049cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
    // 0x8004a0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8004a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8004a4: 0x8c62fff8  lw          $v0, -0x8($v1)
    ctx->pc = 0x8004a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967288)));
    // 0x8004a8: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x8004a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    // 0x8004ac: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x8004acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8004b0: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x8004b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x8004b4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8004b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8004b8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8004b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x8004bc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8004bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8004c0: 0xc200600  jal         func_801800
    ctx->pc = 0x8004C0u;
    SET_GPR_U32(ctx, 31, 0x8004C8u);
    ctx->pc = 0x8004C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8004C0u;
    // 0x8004c4: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8004C0u, 0x8004C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8004C8u;
label_8004c8:
    // 0x8004c8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x8004c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8004cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8004ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8004d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8004d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8004d4: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x8004d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x8004d8: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x8004d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8004dc: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x8004dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x8004e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x8004e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8004e4: 0xc200600  jal         func_801800
    ctx->pc = 0x8004E4u;
    SET_GPR_U32(ctx, 31, 0x8004ECu);
    ctx->pc = 0x8004E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8004E4u;
    // 0x8004e8: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8004E4u, 0x8004ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8004ECu;
label_8004ec:
    // 0x8004ec: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x8004ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x8004f0: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x8004f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x8004f4: 0x2468d880  addiu       $t0, $v1, -0x2780
    ctx->pc = 0x8004f4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957184));
    // 0x8004f8: 0x8c64d880  lw          $a0, -0x2780($v1)
    ctx->pc = 0x8004f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x95D880u));
    // 0x8004fc: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x8004fcu;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x95D888u));
    // 0x800500: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x800500u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800504: 0x8d06000c  lw          $a2, 0xC($t0)
    ctx->pc = 0x800504u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x95D88Cu));
    // 0x800508: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x800508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x80050c: 0xe43818  mult        $a3, $a3, $a0
    ctx->pc = 0x80050cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x800510: 0xae420024  sw          $v0, 0x24($s2)
    ctx->pc = 0x800510u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 2));
    // 0x800514: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x800514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x800518: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800518u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80051c: 0x1234818  mult        $t1, $t1, $v1
    ctx->pc = 0x80051cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x800520: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x800520u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800524: 0xc73021  addu        $a2, $a2, $a3
    ctx->pc = 0x800524u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x800528: 0xae460028  sw          $a2, 0x28($s2)
    ctx->pc = 0x800528u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 6));
    // 0x80052c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x80052cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x800530: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x800530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x800534: 0xad020008  sw          $v0, 0x8($t0)
    ctx->pc = 0x800534u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 2));
    // 0x800538: 0x8e500028  lw          $s0, 0x28($s2)
    ctx->pc = 0x800538u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x80053c: 0xc1ffa4c  jal         func_7FE930
    ctx->pc = 0x80053Cu;
    SET_GPR_U32(ctx, 31, 0x800544u);
    ctx->pc = 0x800540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80053Cu;
    // 0x800540: 0x2098021  addu        $s0, $s0, $t1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE930u, 0x80053Cu, 0x800544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800544u;
label_800544:
    // 0x800544: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x800544u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x800548: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x800548u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x80054c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x80054cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800550: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x800550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x800554: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x800554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x800558: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800558u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80055c: 0xc1ffe1e  jal         func_7FF878
    ctx->pc = 0x80055Cu;
    SET_GPR_U32(ctx, 31, 0x800564u);
    ctx->pc = 0x800560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80055Cu;
    // 0x800560: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF878u, 0x80055Cu, 0x800564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800564u;
label_800564:
    // 0x800564: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x800564u;
    {
        const bool branch_taken_0x800564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800564u;
        // 0x800568: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800564) {
            ctx->pc = 0x800684u;
            goto label_800684;
        }
    }
    ctx->pc = 0x80056Cu;
label_80056c:
    // 0x80056c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x80056cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800570: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800574: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800578: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x800578u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x80057c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x80057cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x800580: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x800580u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800584: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800584u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800588: 0xc200600  jal         func_801800
    ctx->pc = 0x800588u;
    SET_GPR_U32(ctx, 31, 0x800590u);
    ctx->pc = 0x80058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800588u;
    // 0x80058c: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800588u, 0x800590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800590u;
label_800590:
    // 0x800590: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x800590u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x800594: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x800594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x800598: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x800598u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x80059c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x80059cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x8005a0: 0x8c44fff8  lw          $a0, -0x8($v0)
    ctx->pc = 0x8005a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967288)));
    // 0x8005a4: 0xae440014  sw          $a0, 0x14($s2)
    ctx->pc = 0x8005a4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 4));
    // 0x8005a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x8005a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x8005ac: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x8005ACu;
    {
        const bool branch_taken_0x8005ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x8005B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8005ACu;
        // 0x8005b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8005ac) {
            ctx->pc = 0x8005C4u;
            goto label_8005c4;
        }
    }
    ctx->pc = 0x8005B4u;
    // 0x8005b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x8005b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8005b8: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x8005b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x8005bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8005BCu;
    {
        const bool branch_taken_0x8005bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8005C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8005BCu;
        // 0x8005c0: 0xac92000c  sw          $s2, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8005bc) {
            ctx->pc = 0x8005CCu;
            goto label_8005cc;
        }
    }
    ctx->pc = 0x8005C4u;
label_8005c4:
    // 0x8005c4: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x8005c4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x8005c8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x8005c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_8005cc:
    // 0x8005cc: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x8005ccu;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x8005d0: 0x26300010  addiu       $s0, $s1, 0x10
    ctx->pc = 0x8005d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x8005d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8005d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8005d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x8005d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8005dc: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x8005dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8005e0: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8005e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x8005e4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x8005e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x8005e8: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x8005e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x8005ec: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x8005ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x8005f0: 0xc200600  jal         func_801800
    ctx->pc = 0x8005F0u;
    SET_GPR_U32(ctx, 31, 0x8005F8u);
    ctx->pc = 0x8005F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8005F0u;
    // 0x8005f4: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x8005F0u, 0x8005F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8005F8u;
label_8005f8:
    // 0x8005f8: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x8005f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x8005fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8005fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800600: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800600u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800604: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x800604u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x800608: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80060c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80060cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800610: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800610u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800614: 0xc200600  jal         func_801800
    ctx->pc = 0x800614u;
    SET_GPR_U32(ctx, 31, 0x80061Cu);
    ctx->pc = 0x800618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800614u;
    // 0x800618: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800614u, 0x80061Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80061Cu;
label_80061c:
    // 0x80061c: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x80061cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x800620: 0x24020041  addiu       $v0, $zero, 0x41
    ctx->pc = 0x800620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x800624: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x800624u;
    {
        const bool branch_taken_0x800624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x800628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x800624u;
        // 0x800628: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x800624) {
            ctx->pc = 0x800674u;
            goto label_800674;
        }
    }
    ctx->pc = 0x80062Cu;
    // 0x80062c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x80062cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x800630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x800630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800634: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x800634u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x800638: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x800638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x80063c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x80063cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x800640: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x800640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x800644: 0xc200600  jal         func_801800
    ctx->pc = 0x800644u;
    SET_GPR_U32(ctx, 31, 0x80064Cu);
    ctx->pc = 0x800648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800644u;
    // 0x800648: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x800644u, 0x80064Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80064Cu;
label_80064c:
    // 0x80064c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x80064cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800650: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800654: 0xc1ffe48  jal         func_7FF920
    ctx->pc = 0x800654u;
    SET_GPR_U32(ctx, 31, 0x80065Cu);
    ctx->pc = 0x800658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800654u;
    // 0x800658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF920u, 0x800654u, 0x80065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80065Cu;
label_80065c:
    // 0x80065c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x80065cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800660: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x800660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800664: 0xc1ffe1e  jal         func_7FF878
    ctx->pc = 0x800664u;
    SET_GPR_U32(ctx, 31, 0x80066Cu);
    ctx->pc = 0x800668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800664u;
    // 0x800668: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF878u, 0x800664u, 0x80066Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80066Cu;
label_80066c:
    // 0x80066c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x80066Cu;
    {
        const bool branch_taken_0x80066c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x800670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80066Cu;
        // 0x800670: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80066c) {
            ctx->pc = 0x800684u;
            goto label_800684;
        }
    }
    ctx->pc = 0x800674u;
label_800674:
    // 0x800674: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x800674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x800678: 0xc200076  jal         func_8001D8
    ctx->pc = 0x800678u;
    SET_GPR_U32(ctx, 31, 0x800680u);
    ctx->pc = 0x80067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x800678u;
    // 0x80067c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8001D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8001D8u, 0x800678u, 0x800680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x800680u;
label_800680:
    // 0x800680: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x800680u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_800684:
    // 0x800684: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x800684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_800688:
    // 0x800688: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x800688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x80068c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x80068cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x800690: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x800690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x800694: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x800694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x800698: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x800698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80069c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80069cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8006a0: 0x3e00008  jr          $ra
    ctx->pc = 0x8006A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8006A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8006A0u;
        // 0x8006a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8006A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8006A8u;
}
