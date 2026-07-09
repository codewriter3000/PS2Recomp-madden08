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

// Function: FUN_00704228
// Address: 0x704228 - 0x704470
void FUN_00704228_0x704228(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00704228_0x704228");
#endif

    switch (ctx->pc) {
        case 0x704240u: goto label_704240;
        case 0x704284u: goto label_704284;
        case 0x704294u: goto label_704294;
        case 0x7042acu: goto label_7042ac;
        case 0x7042bcu: goto label_7042bc;
        case 0x7042ccu: goto label_7042cc;
        case 0x7042e4u: goto label_7042e4;
        case 0x7042f8u: goto label_7042f8;
        case 0x704300u: goto label_704300;
        case 0x70433cu: goto label_70433c;
        case 0x704344u: goto label_704344;
        case 0x704354u: goto label_704354;
        case 0x704364u: goto label_704364;
        case 0x70436cu: goto label_70436c;
        case 0x704378u: goto label_704378;
        case 0x704380u: goto label_704380;
        case 0x70439cu: goto label_70439c;
        case 0x7043acu: goto label_7043ac;
        case 0x7043c4u: goto label_7043c4;
        case 0x7043dcu: goto label_7043dc;
        case 0x7043ecu: goto label_7043ec;
        case 0x7043fcu: goto label_7043fc;
        case 0x70440cu: goto label_70440c;
        case 0x70441cu: goto label_70441c;
        case 0x70442cu: goto label_70442c;
        case 0x704450u: goto label_704450;
        default: break;
    }

    ctx->pc = 0x704228u;

    // 0x704228: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x704228u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70422c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x70422cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x704230: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x704230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x704234: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x704234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x704238: 0xc1c0f4c  jal         func_703D30
    ctx->pc = 0x704238u;
    SET_GPR_U32(ctx, 31, 0x704240u);
    ctx->pc = 0x70423Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704238u;
    // 0x70423c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703D30u, 0x704238u, 0x704240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704240u;
label_704240:
    // 0x704240: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x704240u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x704244: 0x8cc62b14  lw          $a2, 0x2B14($a2)
    ctx->pc = 0x704244u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912B14u));
    // 0x704248: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x704248u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x70424c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x70424cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704250: 0x2783c89c  addiu       $v1, $gp, -0x3764
    ctx->pc = 0x704250u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953116));
    // 0x704254: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x704254u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x704258: 0x24428450  addiu       $v0, $v0, -0x7BB0
    ctx->pc = 0x704258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935632));
    // 0x70425c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x70425cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x704260: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x704260u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x704264: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x704264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x704268: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x704268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x70426c: 0xa045000c  sb          $a1, 0xC($v0)
    ctx->pc = 0x70426cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x93845Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x93845Cu, _value); } while (0);
    // 0x704270: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x704270u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x938458u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938458u, _value); } while (0);
    // 0x704274: 0xa3a50010  sb          $a1, 0x10($sp)
    ctx->pc = 0x704274u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 5));
    // 0x704278: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x704278u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x70427c: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x70427Cu;
    SET_GPR_U32(ctx, 31, 0x704284u);
    ctx->pc = 0x704280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70427Cu;
    // 0x704280: 0xaf80c89c  sw          $zero, -0x3764($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953116), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x70427Cu, 0x704284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704284u;
label_704284:
    // 0x704284: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x704284u;
    {
        const bool branch_taken_0x704284 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x704284) {
            ctx->pc = 0x7042B4u;
            goto label_7042b4;
        }
    }
    ctx->pc = 0x70428Cu;
    // 0x70428c: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x70428Cu;
    SET_GPR_U32(ctx, 31, 0x704294u);
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x70428Cu, 0x704294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704294u;
label_704294:
    // 0x704294: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x704294u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x704298: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x704298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70429c: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x70429cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x7042a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7042a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7042a4: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x7042A4u;
    SET_GPR_U32(ctx, 31, 0x7042ACu);
    ctx->pc = 0x7042A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7042A4u;
    // 0x7042a8: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x7042A4u, 0x7042ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7042ACu;
label_7042ac:
    // 0x7042ac: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7042ACu;
    {
        const bool branch_taken_0x7042ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7042B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7042ACu;
        // 0x7042b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7042ac) {
            ctx->pc = 0x7042E8u;
            goto label_7042e8;
        }
    }
    ctx->pc = 0x7042B4u;
label_7042b4:
    // 0x7042b4: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x7042B4u;
    SET_GPR_U32(ctx, 31, 0x7042BCu);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x7042B4u, 0x7042BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7042BCu;
label_7042bc:
    // 0x7042bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7042BCu;
    {
        const bool branch_taken_0x7042bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7042C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7042BCu;
        // 0x7042c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7042bc) {
            ctx->pc = 0x7042E8u;
            goto label_7042e8;
        }
    }
    ctx->pc = 0x7042C4u;
    // 0x7042c4: 0xc0b4eec  jal         func_2D3BB0
    ctx->pc = 0x7042C4u;
    SET_GPR_U32(ctx, 31, 0x7042CCu);
    ctx->pc = 0x2D3BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3BB0u, 0x7042C4u, 0x7042CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7042CCu;
label_7042cc:
    // 0x7042cc: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x7042ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x7042d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7042d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7042d4: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x7042d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x7042d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7042d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7042dc: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x7042DCu;
    SET_GPR_U32(ctx, 31, 0x7042E4u);
    ctx->pc = 0x7042E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7042DCu;
    // 0x7042e0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x7042DCu, 0x7042E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7042E4u;
label_7042e4:
    // 0x7042e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7042e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7042e8:
    // 0x7042e8: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x7042e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7042ec: 0xa382c8a8  sb          $v0, -0x3758($gp)
    ctx->pc = 0x7042ecu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953128), (uint8_t)GPR_U32(ctx, 2));
    // 0x7042f0: 0xc1c2510  jal         func_709440
    ctx->pc = 0x7042F0u;
    SET_GPR_U32(ctx, 31, 0x7042F8u);
    ctx->pc = 0x7042F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7042F0u;
    // 0x7042f4: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709440u, 0x7042F0u, 0x7042F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7042F8u;
label_7042f8:
    // 0x7042f8: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x7042F8u;
    SET_GPR_U32(ctx, 31, 0x704300u);
    ctx->pc = 0x7042FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7042F8u;
    // 0x7042fc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x7042F8u, 0x704300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704300u;
label_704300:
    // 0x704300: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x704300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x704304: 0x26238450  addiu       $v1, $s1, -0x7BB0
    ctx->pc = 0x704304u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935632));
    // 0x704308: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x704308u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x70430c: 0x2483fffb  addiu       $v1, $a0, -0x5
    ctx->pc = 0x70430cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967291));
    // 0x704310: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x704310u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x704314: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x704314u;
    {
        const bool branch_taken_0x704314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x704318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704314u;
        // 0x704318: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x704314) {
            ctx->pc = 0x70445Cu;
            goto label_70445c;
        }
    }
    ctx->pc = 0x70431Cu;
    // 0x70431c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x70431cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x704320: 0x24423b50  addiu       $v0, $v0, 0x3B50
    ctx->pc = 0x704320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15184));
    // 0x704324: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x704324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x704328: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x704328u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70432c: 0x800008  jr          $a0
    ctx->pc = 0x70432Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x704334u: goto label_704334;
            case 0x7043B4u: goto label_7043b4;
            case 0x7043CCu: goto label_7043cc;
            case 0x7043E4u: goto label_7043e4;
            case 0x704404u: goto label_704404;
            case 0x704424u: goto label_704424;
            case 0x70445Cu: goto label_70445c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70432Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x704334u;
label_704334:
    // 0x704334: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x704334u;
    SET_GPR_U32(ctx, 31, 0x70433Cu);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x704334u, 0x70433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70433Cu;
label_70433c:
    // 0x70433c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x70433Cu;
    SET_GPR_U32(ctx, 31, 0x704344u);
    ctx->pc = 0x704340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70433Cu;
    // 0x704340: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x70433Cu, 0x704344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704344u;
label_704344:
    // 0x704344: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x704344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x704348: 0x8fa50024  lw          $a1, 0x24($sp)
    ctx->pc = 0x704348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x70434c: 0xc1c23ce  jal         func_708F38
    ctx->pc = 0x70434Cu;
    SET_GPR_U32(ctx, 31, 0x704354u);
    ctx->pc = 0x704350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70434Cu;
    // 0x704350: 0xaf82c8ac  sw          $v0, -0x3754($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708F38u, 0x70434Cu, 0x704354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704354u;
label_704354:
    // 0x704354: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x704354u;
    {
        const bool branch_taken_0x704354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x704354) {
            ctx->pc = 0x704378u;
            goto label_704378;
        }
    }
    ctx->pc = 0x70435Cu;
    // 0x70435c: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x70435Cu;
    SET_GPR_U32(ctx, 31, 0x704364u);
    ctx->pc = 0x704360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70435Cu;
    // 0x704360: 0x83a40024  lb          $a0, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x70435Cu, 0x704364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704364u;
label_704364:
    // 0x704364: 0xc19bc2a  jal         func_66F0A8
    ctx->pc = 0x704364u;
    SET_GPR_U32(ctx, 31, 0x70436Cu);
    ctx->pc = 0x704368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704364u;
    // 0x704368: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F0A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F0A8u, 0x704364u, 0x70436Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70436Cu;
label_70436c:
    // 0x70436c: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x70436cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x704370: 0xc1c21e4  jal         func_708790
    ctx->pc = 0x704370u;
    SET_GPR_U32(ctx, 31, 0x704378u);
    ctx->pc = 0x704374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704370u;
    // 0x704374: 0x8fa50024  lw          $a1, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x704370u, 0x704378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704378u;
label_704378:
    // 0x704378: 0xc19bbe4  jal         func_66EF90
    ctx->pc = 0x704378u;
    SET_GPR_U32(ctx, 31, 0x704380u);
    ctx->pc = 0x66EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EF90u, 0x704378u, 0x704380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704380u;
label_704380:
    // 0x704380: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x704380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704384: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x704384u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x704388: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x704388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x70438c: 0x10820031  beq         $a0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x70438Cu;
    {
        const bool branch_taken_0x70438c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x70438c) {
            ctx->pc = 0x704454u;
            goto label_704454;
        }
    }
    ctx->pc = 0x704394u;
    // 0x704394: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x704394u;
    SET_GPR_U32(ctx, 31, 0x70439Cu);
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x704394u, 0x70439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70439Cu;
label_70439c:
    // 0x70439c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x70439cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7043a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7043a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7043a4: 0xc19bd54  jal         func_66F550
    ctx->pc = 0x7043A4u;
    SET_GPR_U32(ctx, 31, 0x7043ACu);
    ctx->pc = 0x7043A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7043A4u;
    // 0x7043a8: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F550u, 0x7043A4u, 0x7043ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7043ACu;
label_7043ac:
    // 0x7043ac: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x7043ACu;
    {
        const bool branch_taken_0x7043ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7043B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7043ACu;
        // 0x7043b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7043ac) {
            ctx->pc = 0x704454u;
            goto label_704454;
        }
    }
    ctx->pc = 0x7043B4u;
label_7043b4:
    // 0x7043b4: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7043b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7043b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7043b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7043bc: 0xc19be96  jal         func_66FA58
    ctx->pc = 0x7043BCu;
    SET_GPR_U32(ctx, 31, 0x7043C4u);
    ctx->pc = 0x7043C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7043BCu;
    // 0x7043c0: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FA58u, 0x7043BCu, 0x7043C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7043C4u;
label_7043c4:
    // 0x7043c4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x7043C4u;
    {
        const bool branch_taken_0x7043c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7043C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7043C4u;
        // 0x7043c8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7043c4) {
            ctx->pc = 0x704454u;
            goto label_704454;
        }
    }
    ctx->pc = 0x7043CCu;
label_7043cc:
    // 0x7043cc: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7043ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7043d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7043d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7043d4: 0xc19b87e  jal         func_66E1F8
    ctx->pc = 0x7043D4u;
    SET_GPR_U32(ctx, 31, 0x7043DCu);
    ctx->pc = 0x7043D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7043D4u;
    // 0x7043d8: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E1F8u, 0x7043D4u, 0x7043DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7043DCu;
label_7043dc:
    // 0x7043dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7043DCu;
    {
        const bool branch_taken_0x7043dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7043E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7043DCu;
        // 0x7043e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7043dc) {
            ctx->pc = 0x704454u;
            goto label_704454;
        }
    }
    ctx->pc = 0x7043E4u;
label_7043e4:
    // 0x7043e4: 0xc19b910  jal         func_66E440
    ctx->pc = 0x7043E4u;
    SET_GPR_U32(ctx, 31, 0x7043ECu);
    ctx->pc = 0x66E440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E440u, 0x7043E4u, 0x7043ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7043ECu;
label_7043ec:
    // 0x7043ec: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7043ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7043f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7043f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7043f4: 0xc19b928  jal         func_66E4A0
    ctx->pc = 0x7043F4u;
    SET_GPR_U32(ctx, 31, 0x7043FCu);
    ctx->pc = 0x7043F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7043F4u;
    // 0x7043f8: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E4A0u, 0x7043F4u, 0x7043FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7043FCu;
label_7043fc:
    // 0x7043fc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x7043FCu;
    {
        const bool branch_taken_0x7043fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7043FCu;
        // 0x704400: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7043fc) {
            ctx->pc = 0x704454u;
            goto label_704454;
        }
    }
    ctx->pc = 0x704404u;
label_704404:
    // 0x704404: 0xc19b9a8  jal         func_66E6A0
    ctx->pc = 0x704404u;
    SET_GPR_U32(ctx, 31, 0x70440Cu);
    ctx->pc = 0x66E6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E6A0u, 0x704404u, 0x70440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70440Cu;
label_70440c:
    // 0x70440c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x70440cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x704410: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x704410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704414: 0xc19b9c0  jal         func_66E700
    ctx->pc = 0x704414u;
    SET_GPR_U32(ctx, 31, 0x70441Cu);
    ctx->pc = 0x704418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704414u;
    // 0x704418: 0x24a50ff8  addiu       $a1, $a1, 0xFF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E700u, 0x704414u, 0x70441Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70441Cu;
label_70441c:
    // 0x70441c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x70441Cu;
    {
        const bool branch_taken_0x70441c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x704420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70441Cu;
        // 0x704420: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70441c) {
            ctx->pc = 0x704454u;
            goto label_704454;
        }
    }
    ctx->pc = 0x704424u;
label_704424:
    // 0x704424: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x704424u;
    SET_GPR_U32(ctx, 31, 0x70442Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x704424u, 0x70442Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70442Cu;
label_70442c:
    // 0x70442c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x70442Cu;
    {
        const bool branch_taken_0x70442c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x704430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70442Cu;
        // 0x704430: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70442c) {
            ctx->pc = 0x704460u;
            goto label_704460;
        }
    }
    ctx->pc = 0x704434u;
    // 0x704434: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x704434u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x704438: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x704438u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x70443c: 0x24a50ff8  addiu       $a1, $a1, 0xFF8
    ctx->pc = 0x70443cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4088));
    // 0x704440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x704440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x704444: 0x38c6000d  xori        $a2, $a2, 0xD
    ctx->pc = 0x704444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)13);
    // 0x704448: 0xc1baf98  jal         func_6EBE60
    ctx->pc = 0x704448u;
    SET_GPR_U32(ctx, 31, 0x704450u);
    ctx->pc = 0x70444Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704448u;
    // 0x70444c: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EBE60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EBE60u, 0x704448u, 0x704450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704450u;
label_704450:
    // 0x704450: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x704450u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_704454:
    // 0x704454: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x704454u;
    {
        const bool branch_taken_0x704454 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x704454) {
            ctx->pc = 0x704458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x704454u;
            // 0x704458: 0xaf90c89c  sw          $s0, -0x3764($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294953116), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x70445Cu;
            goto label_70445c;
        }
    }
    ctx->pc = 0x70445Cu;
label_70445c:
    // 0x70445c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x70445cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_704460:
    // 0x704460: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x704460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x704464: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x704464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x704468: 0x3e00008  jr          $ra
    ctx->pc = 0x704468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70446Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704468u;
        // 0x70446c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704470u;
}
