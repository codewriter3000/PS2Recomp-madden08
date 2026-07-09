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

// Function: sub_00588648
// Address: 0x588648 - 0x588800
void sub_00588648_0x588648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00588648_0x588648");
#endif

    switch (ctx->pc) {
        case 0x58866cu: goto label_58866c;
        case 0x588694u: goto label_588694;
        case 0x5886b8u: goto label_5886b8;
        case 0x5886d0u: goto label_5886d0;
        case 0x58870cu: goto label_58870c;
        case 0x588738u: goto label_588738;
        case 0x588770u: goto label_588770;
        case 0x58877cu: goto label_58877c;
        case 0x588794u: goto label_588794;
        case 0x5887a8u: goto label_5887a8;
        case 0x5887c4u: goto label_5887c4;
        case 0x5887d8u: goto label_5887d8;
        case 0x5887e0u: goto label_5887e0;
        default: break;
    }

    ctx->pc = 0x588648u;

    // 0x588648: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x588648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x58864c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x58864cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x588650: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x588650u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588654: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x588654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x588658: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x588658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x58865c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x58865cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x588660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x588660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x588664: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x588664u;
    SET_GPR_U32(ctx, 31, 0x58866Cu);
    ctx->pc = 0x588668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588664u;
    // 0x588668: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x588664u, 0x58866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58866Cu;
label_58866c:
    // 0x58866c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58866cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588670: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x588670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x588674: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x588674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x588678: 0x1202000c  beq         $s0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x588678u;
    {
        const bool branch_taken_0x588678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x58867Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588678u;
        // 0x58867c: 0x3c020092  lui         $v0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588678) {
            ctx->pc = 0x5886ACu;
            goto label_5886ac;
        }
    }
    ctx->pc = 0x588680u;
    // 0x588680: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x588680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588684: 0x2443d8f8  addiu       $v1, $v0, -0x2708
    ctx->pc = 0x588684u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957304));
    // 0x588688: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x588688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58868c: 0xc160ade  jal         func_582B78
    ctx->pc = 0x58868Cu;
    SET_GPR_U32(ctx, 31, 0x588694u);
    ctx->pc = 0x588690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58868Cu;
    // 0x588690: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B78u, 0x58868Cu, 0x588694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588694u;
label_588694:
    // 0x588694: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x588694u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x588698: 0x24642d90  addiu       $a0, $v1, 0x2D90
    ctx->pc = 0x588698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 11664));
    // 0x58869c: 0x60902d  daddu       $s2, $v1, $zero
    ctx->pc = 0x58869cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5886a0: 0xac820030  sw          $v0, 0x30($a0)
    ctx->pc = 0x5886a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x862DC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x862DC0u, _value); } while (0);
    // 0x5886a4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5886A4u;
    {
        const bool branch_taken_0x5886a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5886A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5886A4u;
        // 0x5886a8: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5886a4) {
            ctx->pc = 0x5886DCu;
            goto label_5886dc;
        }
    }
    ctx->pc = 0x5886ACu;
label_5886ac:
    // 0x5886ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5886acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5886b0: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x5886B0u;
    SET_GPR_U32(ctx, 31, 0x5886B8u);
    ctx->pc = 0x5886B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5886B0u;
    // 0x5886b4: 0x3c110092  lui         $s1, 0x92 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x5886B0u, 0x5886B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5886B8u;
label_5886b8:
    // 0x5886b8: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5886B8u;
    {
        const bool branch_taken_0x5886b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5886BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5886B8u;
        // 0x5886bc: 0x3c120086  lui         $s2, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5886b8) {
            ctx->pc = 0x5886DCu;
            goto label_5886dc;
        }
    }
    ctx->pc = 0x5886C0u;
    // 0x5886c0: 0x2622d8f8  addiu       $v0, $s1, -0x2708
    ctx->pc = 0x5886c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957304));
    // 0x5886c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5886c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5886c8: 0xc160ade  jal         func_582B78
    ctx->pc = 0x5886C8u;
    SET_GPR_U32(ctx, 31, 0x5886D0u);
    ctx->pc = 0x5886CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5886C8u;
    // 0x5886cc: 0x8c44005c  lw          $a0, 0x5C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B78u, 0x5886C8u, 0x5886D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5886D0u;
label_5886d0:
    // 0x5886d0: 0x26432d90  addiu       $v1, $s2, 0x2D90
    ctx->pc = 0x5886d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 11664));
    // 0x5886d4: 0xac620030  sw          $v0, 0x30($v1)
    ctx->pc = 0x5886d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 2));
    // 0x5886d8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x5886d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_5886dc:
    // 0x5886dc: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x5886dcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x5886e0: 0x26522d90  addiu       $s2, $s2, 0x2D90
    ctx->pc = 0x5886e0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 11664));
    // 0x5886e4: 0x2610d998  addiu       $s0, $s0, -0x2668
    ctx->pc = 0x5886e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957464));
    // 0x5886e8: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x5886e8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x5886ec: 0x8d0827c4  lw          $t0, 0x27C4($t0)
    ctx->pc = 0x5886ecu;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9127C4u));
    // 0x5886f0: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x5886f0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x5886f4: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5886f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5886f8: 0x24c686c8  addiu       $a2, $a2, -0x7938
    ctx->pc = 0x5886f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936264));
    // 0x5886fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5886fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588700: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x588700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588704: 0xc204754  jal         func_811D50
    ctx->pc = 0x588704u;
    SET_GPR_U32(ctx, 31, 0x58870Cu);
    ctx->pc = 0x588708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588704u;
    // 0x588708: 0x24070006  addiu       $a3, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x588704u, 0x58870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58870Cu;
label_58870c:
    // 0x58870c: 0x2631d8f8  addiu       $s1, $s1, -0x2708
    ctx->pc = 0x58870cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294957304));
    // 0x588710: 0x3c080091  lui         $t0, 0x91
    ctx->pc = 0x588710u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)145 << 16));
    // 0x588714: 0x8d0827c4  lw          $t0, 0x27C4($t0)
    ctx->pc = 0x588714u;
    SET_GPR_S32(ctx, 8, (int32_t)FAST_READ32(0x9127C4u));
    // 0x588718: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x588718u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x58871c: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x58871cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x588720: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x588720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x588724: 0x26450028  addiu       $a1, $s2, 0x28
    ctx->pc = 0x588724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 40));
    // 0x588728: 0x24c686d8  addiu       $a2, $a2, -0x7928
    ctx->pc = 0x588728u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936280));
    // 0x58872c: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x58872cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x588730: 0xc204754  jal         func_811D50
    ctx->pc = 0x588730u;
    SET_GPR_U32(ctx, 31, 0x588738u);
    ctx->pc = 0x588734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588730u;
    // 0x588734: 0x2632003c  addiu       $s2, $s1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x588730u, 0x588738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588738u;
label_588738:
    // 0x588738: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x588738u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x58873c: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x58873cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x588740: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x588740u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x588744: 0x2403002b  addiu       $v1, $zero, 0x2B
    ctx->pc = 0x588744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x588748: 0x24422bc0  addiu       $v0, $v0, 0x2BC0
    ctx->pc = 0x588748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11200));
    // 0x58874c: 0x2610d8e0  addiu       $s0, $s0, -0x2720
    ctx->pc = 0x58874cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957280));
    // 0x588750: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x588750u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x588754: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x588754u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588758: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x588758u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x862BC8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x862BC8u, _value); } while (0);
    // 0x58875c: 0x24c66d20  addiu       $a2, $a2, 0x6D20
    ctx->pc = 0x58875cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27936));
    // 0x588760: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x588760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588764: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x588764u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x588768: 0xc204754  jal         func_811D50
    ctx->pc = 0x588768u;
    SET_GPR_U32(ctx, 31, 0x588770u);
    ctx->pc = 0x58876Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588768u;
    // 0x58876c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x588768u, 0x588770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588770u;
label_588770:
    // 0x588770: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x588770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588774: 0xc204876  jal         func_8121D8
    ctx->pc = 0x588774u;
    SET_GPR_U32(ctx, 31, 0x58877Cu);
    ctx->pc = 0x588778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588774u;
    // 0x588778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x588774u, 0x58877Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58877Cu;
label_58877c:
    // 0x58877c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x58877cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588780: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x588780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588784: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x588784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588788: 0x24062580  addiu       $a2, $zero, 0x2580
    ctx->pc = 0x588788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9600));
    // 0x58878c: 0xc203cec  jal         func_80F3B0
    ctx->pc = 0x58878Cu;
    SET_GPR_U32(ctx, 31, 0x588794u);
    ctx->pc = 0x588790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58878Cu;
    // 0x588790: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F3B0u, 0x58878Cu, 0x588794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x588794u;
label_588794:
    // 0x588794: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x588794u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588798: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x588798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58879c: 0x24062580  addiu       $a2, $zero, 0x2580
    ctx->pc = 0x58879cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9600));
    // 0x5887a0: 0xc203cec  jal         func_80F3B0
    ctx->pc = 0x5887A0u;
    SET_GPR_U32(ctx, 31, 0x5887A8u);
    ctx->pc = 0x5887A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5887A0u;
    // 0x5887a4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80F3B0u, 0x5887A0u, 0x5887A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5887A8u;
label_5887a8:
    // 0x5887a8: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x5887a8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5887ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5887acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5887b0: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x5887b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5887b4: 0x24070059  addiu       $a3, $zero, 0x59
    ctx->pc = 0x5887b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    // 0x5887b8: 0x26100032  addiu       $s0, $s0, 0x32
    ctx->pc = 0x5887b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    // 0x5887bc: 0xc16202c  jal         func_5880B0
    ctx->pc = 0x5887BCu;
    SET_GPR_U32(ctx, 31, 0x5887C4u);
    ctx->pc = 0x5887C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5887BCu;
    // 0x5887c0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5880B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5880B0u, 0x5887BCu, 0x5887C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5887C4u;
label_5887c4:
    // 0x5887c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5887c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5887c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5887c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5887cc: 0x24061000  addiu       $a2, $zero, 0x1000
    ctx->pc = 0x5887ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x5887d0: 0xc16202c  jal         func_5880B0
    ctx->pc = 0x5887D0u;
    SET_GPR_U32(ctx, 31, 0x5887D8u);
    ctx->pc = 0x5887D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5887D0u;
    // 0x5887d4: 0x24070059  addiu       $a3, $zero, 0x59 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 89));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5880B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5880B0u, 0x5887D0u, 0x5887D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5887D8u;
label_5887d8:
    // 0x5887d8: 0xc16206a  jal         func_5881A8
    ctx->pc = 0x5887D8u;
    SET_GPR_U32(ctx, 31, 0x5887E0u);
    ctx->pc = 0x5881A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5881A8u, 0x5887D8u, 0x5887E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5887E0u;
label_5887e0:
    // 0x5887e0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5887e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5887e4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5887e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5887e8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5887e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5887ec: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5887ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5887f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5887f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5887f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5887F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5887F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5887F4u;
        // 0x5887f8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5887F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5887FCu;
    // 0x5887fc: 0x0  nop
    ctx->pc = 0x5887fcu;
    // NOP
}
