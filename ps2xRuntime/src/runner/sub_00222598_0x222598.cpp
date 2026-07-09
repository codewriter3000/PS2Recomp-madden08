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

// Function: sub_00222598
// Address: 0x222598 - 0x222770
void sub_00222598_0x222598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00222598_0x222598");
#endif

    switch (ctx->pc) {
        case 0x2225f0u: goto label_2225f0;
        case 0x22260cu: goto label_22260c;
        case 0x222638u: goto label_222638;
        case 0x22265cu: goto label_22265c;
        case 0x222688u: goto label_222688;
        case 0x2226acu: goto label_2226ac;
        case 0x2226dcu: goto label_2226dc;
        case 0x22270cu: goto label_22270c;
        case 0x222738u: goto label_222738;
        case 0x222758u: goto label_222758;
        default: break;
    }

    ctx->pc = 0x222598u;

    // 0x222598: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x222598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22259c: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x22259cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2225a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2225a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2225a4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2225a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2225a8: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x2225a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x2225ac: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2225acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2225b0: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x2225b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x2225b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2225b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2225b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2225b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2225bc: 0x24a52b88  addiu       $a1, $a1, 0x2B88
    ctx->pc = 0x2225bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11144));
    // 0x2225c0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x2225c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x2225c4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2225c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2225c8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2225c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2225cc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x2225ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2225d0: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2225d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2225d4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2225d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2225d8: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x2225d8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x2225dc: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x2225dcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2225e0: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x2225e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x2225e4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2225e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2225e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2225E8u;
    SET_GPR_U32(ctx, 31, 0x2225F0u);
    ctx->pc = 0x2225ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2225E8u;
    // 0x2225ec: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2225E8u, 0x2225F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2225F0u;
label_2225f0:
    // 0x2225f0: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x2225f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2225f4: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2225F4u;
    {
        const bool branch_taken_0x2225f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2225F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2225F4u;
        // 0x2225f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2225f4) {
            ctx->pc = 0x222610u;
            goto label_222610;
        }
    }
    ctx->pc = 0x2225FCu;
    // 0x2225fc: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2225FCu;
    {
        const bool branch_taken_0x2225fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x222600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2225FCu;
        // 0x222600: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2225fc) {
            ctx->pc = 0x222614u;
            goto label_222614;
        }
    }
    ctx->pc = 0x222604u;
    // 0x222604: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x222604u;
    SET_GPR_U32(ctx, 31, 0x22260Cu);
    ctx->pc = 0x222608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222604u;
    // 0x222608: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x222604u, 0x22260Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22260Cu;
label_22260c:
    // 0x22260c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22260cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222610:
    // 0x222610: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x222610u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_222614:
    // 0x222614: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222614u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222618: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x222618u;
    {
        const bool branch_taken_0x222618 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222618u;
        // 0x22261c: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222618) {
            ctx->pc = 0x22263Cu;
            goto label_22263c;
        }
    }
    ctx->pc = 0x222620u;
    // 0x222620: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222620u;
    {
        const bool branch_taken_0x222620 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x222620) {
            ctx->pc = 0x22263Cu;
            goto label_22263c;
        }
    }
    ctx->pc = 0x222628u;
    // 0x222628: 0x14800019  bnez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x222628u;
    {
        const bool branch_taken_0x222628 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22262Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222628u;
        // 0x22262c: 0x93a30002  lbu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222628) {
            ctx->pc = 0x222690u;
            goto label_222690;
        }
    }
    ctx->pc = 0x222630u;
    // 0x222630: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x222630u;
    SET_GPR_U32(ctx, 31, 0x222638u);
    ctx->pc = 0x222634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222630u;
    // 0x222634: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x222630u, 0x222638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222638u;
label_222638:
    // 0x222638: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_22263c:
    // 0x22263c: 0x14800014  bnez        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x22263Cu;
    {
        const bool branch_taken_0x22263c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x222640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22263Cu;
        // 0x222640: 0x93a30002  lbu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22263c) {
            ctx->pc = 0x222690u;
            goto label_222690;
        }
    }
    ctx->pc = 0x222644u;
    // 0x222644: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x222644u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222648: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22264c: 0x24a52be0  addiu       $a1, $a1, 0x2BE0
    ctx->pc = 0x22264cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11232));
    // 0x222650: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x222650u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x222654: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222654u;
    SET_GPR_U32(ctx, 31, 0x22265Cu);
    ctx->pc = 0x222658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222654u;
    // 0x222658: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222654u, 0x22265Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22265Cu;
label_22265c:
    // 0x22265c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22265cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222660: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x222660u;
    {
        const bool branch_taken_0x222660 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x222664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222660u;
        // 0x222664: 0x93a30002  lbu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222660) {
            ctx->pc = 0x222690u;
            goto label_222690;
        }
    }
    ctx->pc = 0x222668u;
    // 0x222668: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x222668u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22266c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22266cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222670: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222674: 0x24a52c18  addiu       $a1, $a1, 0x2C18
    ctx->pc = 0x222674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11288));
    // 0x222678: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x222678u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x22267c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x22267cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x222680: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222680u;
    SET_GPR_U32(ctx, 31, 0x222688u);
    ctx->pc = 0x222684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222680u;
    // 0x222684: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222680u, 0x222688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222688u;
label_222688:
    // 0x222688: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22268c: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x22268cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
label_222690:
    // 0x222690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x222690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x222694: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x222694u;
    {
        const bool branch_taken_0x222694 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x222698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222694u;
        // 0x222698: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222694) {
            ctx->pc = 0x2226B4u;
            goto label_2226b4;
        }
    }
    ctx->pc = 0x22269Cu;
    // 0x22269c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22269Cu;
    {
        const bool branch_taken_0x22269c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2226A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22269Cu;
        // 0x2226a0: 0x2c42004c  sltiu       $v0, $v0, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x22269c) {
            ctx->pc = 0x2226B8u;
            goto label_2226b8;
        }
    }
    ctx->pc = 0x2226A4u;
    // 0x2226a4: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x2226A4u;
    SET_GPR_U32(ctx, 31, 0x2226ACu);
    ctx->pc = 0x2226A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2226A4u;
    // 0x2226a8: 0x24040033  addiu       $a0, $zero, 0x33 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x2226A4u, 0x2226ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2226ACu;
label_2226ac:
    // 0x2226ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2226acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2226b0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2226b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2226b4:
    // 0x2226b4: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x2226b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
label_2226b8:
    // 0x2226b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2226B8u;
    {
        const bool branch_taken_0x2226b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2226BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2226B8u;
        // 0x2226bc: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2226b8) {
            ctx->pc = 0x2226E0u;
            goto label_2226e0;
        }
    }
    ctx->pc = 0x2226C0u;
    // 0x2226c0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2226c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2226c4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2226C4u;
    {
        const bool branch_taken_0x2226c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2226C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2226C4u;
        // 0x2226c8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2226c4) {
            ctx->pc = 0x2226E4u;
            goto label_2226e4;
        }
    }
    ctx->pc = 0x2226CCu;
    // 0x2226cc: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2226CCu;
    {
        const bool branch_taken_0x2226cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2226D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2226CCu;
        // 0x2226d0: 0x2c420051  sltiu       $v0, $v0, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2226cc) {
            ctx->pc = 0x2226E8u;
            goto label_2226e8;
        }
    }
    ctx->pc = 0x2226D4u;
    // 0x2226d4: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x2226D4u;
    SET_GPR_U32(ctx, 31, 0x2226DCu);
    ctx->pc = 0x2226D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2226D4u;
    // 0x2226d8: 0x24040037  addiu       $a0, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x2226D4u, 0x2226DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2226DCu;
label_2226dc:
    // 0x2226dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2226dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2226e0:
    // 0x2226e0: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2226e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2226e4:
    // 0x2226e4: 0x2c420051  sltiu       $v0, $v0, 0x51
    ctx->pc = 0x2226e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
label_2226e8:
    // 0x2226e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2226E8u;
    {
        const bool branch_taken_0x2226e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2226ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2226E8u;
        // 0x2226ec: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2226e8) {
            ctx->pc = 0x222710u;
            goto label_222710;
        }
    }
    ctx->pc = 0x2226F0u;
    // 0x2226f0: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2226f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2226f4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2226F4u;
    {
        const bool branch_taken_0x2226f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2226f4) {
            ctx->pc = 0x222710u;
            goto label_222710;
        }
    }
    ctx->pc = 0x2226FCu;
    // 0x2226fc: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2226FCu;
    {
        const bool branch_taken_0x2226fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x222700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2226FCu;
        // 0x222700: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2226fc) {
            ctx->pc = 0x222740u;
            goto label_222740;
        }
    }
    ctx->pc = 0x222704u;
    // 0x222704: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x222704u;
    SET_GPR_U32(ctx, 31, 0x22270Cu);
    ctx->pc = 0x222708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222704u;
    // 0x222708: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x222704u, 0x22270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22270Cu;
label_22270c:
    // 0x22270c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22270cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_222710:
    // 0x222710: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x222710u;
    {
        const bool branch_taken_0x222710 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x222714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222710u;
        // 0x222714: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222710) {
            ctx->pc = 0x222740u;
            goto label_222740;
        }
    }
    ctx->pc = 0x222718u;
    // 0x222718: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x222718u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22271c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22271cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x222720: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x222720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222724: 0x24a52c70  addiu       $a1, $a1, 0x2C70
    ctx->pc = 0x222724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11376));
    // 0x222728: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x222728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x22272c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x22272cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x222730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x222730u;
    SET_GPR_U32(ctx, 31, 0x222738u);
    ctx->pc = 0x222734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222730u;
    // 0x222734: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x222730u, 0x222738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222738u;
label_222738:
    // 0x222738: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22273c: 0x8fa20018  lw          $v0, 0x18($sp)
    ctx->pc = 0x22273cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_222740:
    // 0x222740: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x222740u;
    {
        const bool branch_taken_0x222740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x222744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222740u;
        // 0x222744: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222740) {
            ctx->pc = 0x222760u;
            goto label_222760;
        }
    }
    ctx->pc = 0x222748u;
    // 0x222748: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x222748u;
    {
        const bool branch_taken_0x222748 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x22274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222748u;
        // 0x22274c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x222748) {
            ctx->pc = 0x222764u;
            goto label_222764;
        }
    }
    ctx->pc = 0x222750u;
    // 0x222750: 0xc088afa  jal         func_222BE8
    ctx->pc = 0x222750u;
    SET_GPR_U32(ctx, 31, 0x222758u);
    ctx->pc = 0x222754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x222750u;
    // 0x222754: 0x24040034  addiu       $a0, $zero, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222BE8u, 0x222750u, 0x222758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x222758u;
label_222758:
    // 0x222758: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x222758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22275c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22275cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_222760:
    // 0x222760: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x222760u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_222764:
    // 0x222764: 0x3e00008  jr          $ra
    ctx->pc = 0x222764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x222768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x222764u;
        // 0x222768: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x222764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22276Cu;
    // 0x22276c: 0x0  nop
    ctx->pc = 0x22276cu;
    // NOP
}
