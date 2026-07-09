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

// Function: FUN_003456b8
// Address: 0x3456b8 - 0x3457e0
void FUN_003456b8_0x3456b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003456b8_0x3456b8");
#endif

    switch (ctx->pc) {
        case 0x3456b8u: goto label_3456b8;
        case 0x3456bcu: goto label_3456bc;
        case 0x3456c0u: goto label_3456c0;
        case 0x3456c4u: goto label_3456c4;
        case 0x3456c8u: goto label_3456c8;
        case 0x3456ccu: goto label_3456cc;
        case 0x3456d0u: goto label_3456d0;
        case 0x3456d4u: goto label_3456d4;
        case 0x3456d8u: goto label_3456d8;
        case 0x3456dcu: goto label_3456dc;
        case 0x3456e0u: goto label_3456e0;
        case 0x3456e4u: goto label_3456e4;
        case 0x3456e8u: goto label_3456e8;
        case 0x3456ecu: goto label_3456ec;
        case 0x3456f0u: goto label_3456f0;
        case 0x3456f4u: goto label_3456f4;
        case 0x3456f8u: goto label_3456f8;
        case 0x3456fcu: goto label_3456fc;
        case 0x345700u: goto label_345700;
        case 0x345704u: goto label_345704;
        case 0x345708u: goto label_345708;
        case 0x34570cu: goto label_34570c;
        case 0x345710u: goto label_345710;
        case 0x345714u: goto label_345714;
        case 0x345718u: goto label_345718;
        case 0x34571cu: goto label_34571c;
        case 0x345720u: goto label_345720;
        case 0x345724u: goto label_345724;
        case 0x345728u: goto label_345728;
        case 0x34572cu: goto label_34572c;
        case 0x345730u: goto label_345730;
        case 0x345734u: goto label_345734;
        case 0x345738u: goto label_345738;
        case 0x34573cu: goto label_34573c;
        case 0x345740u: goto label_345740;
        case 0x345744u: goto label_345744;
        case 0x345748u: goto label_345748;
        case 0x34574cu: goto label_34574c;
        case 0x345750u: goto label_345750;
        case 0x345754u: goto label_345754;
        case 0x345758u: goto label_345758;
        case 0x34575cu: goto label_34575c;
        case 0x345760u: goto label_345760;
        case 0x345764u: goto label_345764;
        case 0x345768u: goto label_345768;
        case 0x34576cu: goto label_34576c;
        case 0x345770u: goto label_345770;
        case 0x345774u: goto label_345774;
        case 0x345778u: goto label_345778;
        case 0x34577cu: goto label_34577c;
        case 0x345780u: goto label_345780;
        case 0x345784u: goto label_345784;
        case 0x345788u: goto label_345788;
        case 0x34578cu: goto label_34578c;
        case 0x345790u: goto label_345790;
        case 0x345794u: goto label_345794;
        case 0x345798u: goto label_345798;
        case 0x34579cu: goto label_34579c;
        case 0x3457a0u: goto label_3457a0;
        case 0x3457a4u: goto label_3457a4;
        case 0x3457a8u: goto label_3457a8;
        case 0x3457acu: goto label_3457ac;
        case 0x3457b0u: goto label_3457b0;
        case 0x3457b4u: goto label_3457b4;
        case 0x3457b8u: goto label_3457b8;
        case 0x3457bcu: goto label_3457bc;
        case 0x3457c0u: goto label_3457c0;
        case 0x3457c4u: goto label_3457c4;
        case 0x3457c8u: goto label_3457c8;
        case 0x3457ccu: goto label_3457cc;
        case 0x3457d0u: goto label_3457d0;
        case 0x3457d4u: goto label_3457d4;
        case 0x3457d8u: goto label_3457d8;
        case 0x3457dcu: goto label_3457dc;
        default: break;
    }

    ctx->pc = 0x3456b8u;

label_3456b8:
    // 0x3456b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x3456b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
label_3456bc:
    // 0x3456bc: 0x3c020098  lui         $v0, 0x98
    ctx->pc = 0x3456bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
label_3456c0:
    // 0x3456c0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x3456c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
label_3456c4:
    // 0x3456c4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x3456c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
label_3456c8:
    // 0x3456c8: 0x3c15810a  lui         $s5, 0x810A
    ctx->pc = 0x3456c8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)33034 << 16));
label_3456cc:
    // 0x3456cc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x3456ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
label_3456d0:
    // 0x3456d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3456d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3456d4:
    // 0x3456d4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x3456d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
label_3456d8:
    // 0x3456d8: 0x2452b310  addiu       $s2, $v0, -0x4CF0
    ctx->pc = 0x3456d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947600));
label_3456dc:
    // 0x3456dc: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x3456dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
label_3456e0:
    // 0x3456e0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3456e0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3456e4:
    // 0x3456e4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x3456e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
label_3456e8:
    // 0x3456e8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3456e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3456ec:
    // 0x3456ec: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x3456ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
label_3456f0:
    // 0x3456f0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x3456f0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3456f4:
    // 0x3456f4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x3456f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
label_3456f8:
    // 0x3456f8: 0xc0b82d  daddu       $s7, $a2, $zero
    ctx->pc = 0x3456f8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3456fc:
    // 0x3456fc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x3456fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
label_345700:
    // 0x345700: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x345700u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_345704:
    // 0x345704: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x345704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_345708:
    // 0x345708: 0x36b50071  ori         $s5, $s5, 0x71
    ctx->pc = 0x345708u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)113);
label_34570c:
    // 0x34570c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x34570cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_345710:
    // 0x345710: 0xc0d159e  jal         func_345678
label_345714:
    if (ctx->pc == 0x345714u) {
        ctx->pc = 0x345714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345710u;
        // 0x345714: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345718u;
        goto label_345718;
    }
    ctx->pc = 0x345710u;
    SET_GPR_U32(ctx, 31, 0x345718u);
    ctx->pc = 0x345714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345710u;
    // 0x345714: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345710u, 0x345718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345718u;
label_345718:
    // 0x345718: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x345718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34571c:
    // 0x34571c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_345720:
    if (ctx->pc == 0x345720u) {
        ctx->pc = 0x345724u;
        goto label_345724;
    }
    ctx->pc = 0x34571Cu;
    {
        const bool branch_taken_0x34571c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x34571c) {
            ctx->pc = 0x345730u;
            goto label_345730;
        }
    }
    ctx->pc = 0x345724u;
label_345724:
    // 0x345724: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x345724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_345728:
    // 0x345728: 0x2c0802d  daddu       $s0, $s6, $zero
    ctx->pc = 0x345728u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_34572c:
    // 0x34572c: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x34572cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_345730:
    // 0x345730: 0xc0d15a6  jal         func_345698
label_345734:
    if (ctx->pc == 0x345734u) {
        ctx->pc = 0x345734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345730u;
        // 0x345734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345738u;
        goto label_345738;
    }
    ctx->pc = 0x345730u;
    SET_GPR_U32(ctx, 31, 0x345738u);
    ctx->pc = 0x345734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345730u;
    // 0x345734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345730u, 0x345738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345738u;
label_345738:
    // 0x345738: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
label_34573c:
    if (ctx->pc == 0x34573Cu) {
        ctx->pc = 0x34573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345738u;
        // 0x34573c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345740u;
        goto label_345740;
    }
    ctx->pc = 0x345738u;
    {
        const bool branch_taken_0x345738 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x34573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345738u;
        // 0x34573c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345738) {
            ctx->pc = 0x345748u;
            goto label_345748;
        }
    }
    ctx->pc = 0x345740u;
label_345740:
    // 0x345740: 0x1000001b  b           . + 4 + (0x1B << 2)
label_345744:
    if (ctx->pc == 0x345744u) {
        ctx->pc = 0x345744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345740u;
        // 0x345744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345748u;
        goto label_345748;
    }
    ctx->pc = 0x345740u;
    {
        const bool branch_taken_0x345740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x345744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345740u;
        // 0x345744: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345740) {
            ctx->pc = 0x3457B0u;
            goto label_3457b0;
        }
    }
    ctx->pc = 0x345748u;
label_345748:
    // 0x345748: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x345748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_34574c:
    // 0x34574c: 0xc208e00  jal         func_823800
label_345750:
    if (ctx->pc == 0x345750u) {
        ctx->pc = 0x345750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34574Cu;
        // 0x345750: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345754u;
        goto label_345754;
    }
    ctx->pc = 0x34574Cu;
    SET_GPR_U32(ctx, 31, 0x345754u);
    ctx->pc = 0x345750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34574Cu;
    // 0x345750: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x823800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x823800u, 0x34574Cu, 0x345754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345754u;
label_345754:
    // 0x345754: 0x5054000a  beql        $v0, $s4, . + 4 + (0xA << 2)
label_345758:
    if (ctx->pc == 0x345758u) {
        ctx->pc = 0x345758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345754u;
        // 0x345758: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34575Cu;
        goto label_34575c;
    }
    ctx->pc = 0x345754u;
    {
        const bool branch_taken_0x345754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        if (branch_taken_0x345754) {
            ctx->pc = 0x345758u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x345754u;
            // 0x345758: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x345780u;
            goto label_345780;
        }
    }
    ctx->pc = 0x34575Cu;
label_34575c:
    // 0x34575c: 0x10550008  beq         $v0, $s5, . + 4 + (0x8 << 2)
label_345760:
    if (ctx->pc == 0x345760u) {
        ctx->pc = 0x345764u;
        goto label_345764;
    }
    ctx->pc = 0x34575Cu;
    {
        const bool branch_taken_0x34575c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x34575c) {
            ctx->pc = 0x345780u;
            goto label_345780;
        }
    }
    ctx->pc = 0x345764u;
label_345764:
    // 0x345764: 0xc0d159e  jal         func_345678
label_345768:
    if (ctx->pc == 0x345768u) {
        ctx->pc = 0x345768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345764u;
        // 0x345768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34576Cu;
        goto label_34576c;
    }
    ctx->pc = 0x345764u;
    SET_GPR_U32(ctx, 31, 0x34576Cu);
    ctx->pc = 0x345768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345764u;
    // 0x345768: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345678u, 0x345764u, 0x34576Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34576Cu;
label_34576c:
    // 0x34576c: 0xae360008  sw          $s6, 0x8($s1)
    ctx->pc = 0x34576cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 22));
label_345770:
    // 0x345770: 0xc0d15a6  jal         func_345698
label_345774:
    if (ctx->pc == 0x345774u) {
        ctx->pc = 0x345774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345770u;
        // 0x345774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345778u;
        goto label_345778;
    }
    ctx->pc = 0x345770u;
    SET_GPR_U32(ctx, 31, 0x345778u);
    ctx->pc = 0x345774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x345770u;
    // 0x345774: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x345698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x345698u, 0x345770u, 0x345778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x345778u;
label_345778:
    // 0x345778: 0x1000000d  b           . + 4 + (0xD << 2)
label_34577c:
    if (ctx->pc == 0x34577Cu) {
        ctx->pc = 0x34577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345778u;
        // 0x34577c: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x345780u;
        goto label_345780;
    }
    ctx->pc = 0x345778u;
    {
        const bool branch_taken_0x345778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x34577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345778u;
        // 0x34577c: 0x3a620001  xori        $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x345778) {
            ctx->pc = 0x3457B0u;
            goto label_3457b0;
        }
    }
    ctx->pc = 0x345780u;
label_345780:
    // 0x345780: 0x1660000a  bnez        $s3, . + 4 + (0xA << 2)
label_345784:
    if (ctx->pc == 0x345784u) {
        ctx->pc = 0x345784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345780u;
        // 0x345784: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x345788u;
        goto label_345788;
    }
    ctx->pc = 0x345780u;
    {
        const bool branch_taken_0x345780 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x345784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x345780u;
        // 0x345784: 0x3c020098  lui         $v0, 0x98 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)152 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x345780) {
            ctx->pc = 0x3457ACu;
            goto label_3457ac;
        }
    }
    ctx->pc = 0x345788u;
label_345788:
    // 0x345788: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x345788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_34578c:
    // 0x34578c: 0x8c46b304  lw          $a2, -0x4CFC($v0)
    ctx->pc = 0x34578cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294947588)));
label_345790:
    // 0x345790: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x345790u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_345794:
    // 0x345794: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x345794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_345798:
    // 0x345798: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x345798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_34579c:
    // 0x34579c: 0x60f809  jalr        $v1
label_3457a0:
    if (ctx->pc == 0x3457A0u) {
        ctx->pc = 0x3457A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34579Cu;
        // 0x3457a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3457A4u;
        goto label_3457a4;
    }
    ctx->pc = 0x34579Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3457A4u);
        ctx->pc = 0x3457A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34579Cu;
        // 0x3457a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34579Cu, 0x3457A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3457A4u;
label_3457a4:
    // 0x3457a4: 0x1000ffda  b           . + 4 + (-0x26 << 2)
label_3457a8:
    if (ctx->pc == 0x3457A8u) {
        ctx->pc = 0x3457A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457A4u;
        // 0x3457a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3457ACu;
        goto label_3457ac;
    }
    ctx->pc = 0x3457A4u;
    {
        const bool branch_taken_0x3457a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3457A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457A4u;
        // 0x3457a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3457a4) {
            ctx->pc = 0x345710u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_345710;
        }
    }
    ctx->pc = 0x3457ACu;
label_3457ac:
    // 0x3457ac: 0x3a620001  xori        $v0, $s3, 0x1
    ctx->pc = 0x3457acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ (uint64_t)(uint16_t)1);
label_3457b0:
    // 0x3457b0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x3457b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_3457b4:
    // 0x3457b4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x3457b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_3457b8:
    // 0x3457b8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x3457b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3457bc:
    // 0x3457bc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x3457bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3457c0:
    // 0x3457c0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x3457c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3457c4:
    // 0x3457c4: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x3457c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3457c8:
    // 0x3457c8: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x3457c8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3457cc:
    // 0x3457cc: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x3457ccu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3457d0:
    // 0x3457d0: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x3457d0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3457d4:
    // 0x3457d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3457d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3457d8:
    // 0x3457d8: 0x3e00008  jr          $ra
label_3457dc:
    if (ctx->pc == 0x3457DCu) {
        ctx->pc = 0x3457DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457D8u;
        // 0x3457dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3457E0u;
        goto label_fallthrough_0x3457d8;
    }
    ctx->pc = 0x3457D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3457DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3457D8u;
        // 0x3457dc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3457D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3457d8:
    ctx->pc = 0x3457E0u;
}
