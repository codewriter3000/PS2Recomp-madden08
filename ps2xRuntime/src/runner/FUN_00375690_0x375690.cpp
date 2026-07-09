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

// Function: FUN_00375690
// Address: 0x375690 - 0x3757c0
void FUN_00375690_0x375690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00375690_0x375690");
#endif

    switch (ctx->pc) {
        case 0x375690u: goto label_375690;
        case 0x375694u: goto label_375694;
        case 0x375698u: goto label_375698;
        case 0x37569cu: goto label_37569c;
        case 0x3756a0u: goto label_3756a0;
        case 0x3756a4u: goto label_3756a4;
        case 0x3756a8u: goto label_3756a8;
        case 0x3756acu: goto label_3756ac;
        case 0x3756b0u: goto label_3756b0;
        case 0x3756b4u: goto label_3756b4;
        case 0x3756b8u: goto label_3756b8;
        case 0x3756bcu: goto label_3756bc;
        case 0x3756c0u: goto label_3756c0;
        case 0x3756c4u: goto label_3756c4;
        case 0x3756c8u: goto label_3756c8;
        case 0x3756ccu: goto label_3756cc;
        case 0x3756d0u: goto label_3756d0;
        case 0x3756d4u: goto label_3756d4;
        case 0x3756d8u: goto label_3756d8;
        case 0x3756dcu: goto label_3756dc;
        case 0x3756e0u: goto label_3756e0;
        case 0x3756e4u: goto label_3756e4;
        case 0x3756e8u: goto label_3756e8;
        case 0x3756ecu: goto label_3756ec;
        case 0x3756f0u: goto label_3756f0;
        case 0x3756f4u: goto label_3756f4;
        case 0x3756f8u: goto label_3756f8;
        case 0x3756fcu: goto label_3756fc;
        case 0x375700u: goto label_375700;
        case 0x375704u: goto label_375704;
        case 0x375708u: goto label_375708;
        case 0x37570cu: goto label_37570c;
        case 0x375710u: goto label_375710;
        case 0x375714u: goto label_375714;
        case 0x375718u: goto label_375718;
        case 0x37571cu: goto label_37571c;
        case 0x375720u: goto label_375720;
        case 0x375724u: goto label_375724;
        case 0x375728u: goto label_375728;
        case 0x37572cu: goto label_37572c;
        case 0x375730u: goto label_375730;
        case 0x375734u: goto label_375734;
        case 0x375738u: goto label_375738;
        case 0x37573cu: goto label_37573c;
        case 0x375740u: goto label_375740;
        case 0x375744u: goto label_375744;
        case 0x375748u: goto label_375748;
        case 0x37574cu: goto label_37574c;
        case 0x375750u: goto label_375750;
        case 0x375754u: goto label_375754;
        case 0x375758u: goto label_375758;
        case 0x37575cu: goto label_37575c;
        case 0x375760u: goto label_375760;
        case 0x375764u: goto label_375764;
        case 0x375768u: goto label_375768;
        case 0x37576cu: goto label_37576c;
        case 0x375770u: goto label_375770;
        case 0x375774u: goto label_375774;
        case 0x375778u: goto label_375778;
        case 0x37577cu: goto label_37577c;
        case 0x375780u: goto label_375780;
        case 0x375784u: goto label_375784;
        case 0x375788u: goto label_375788;
        case 0x37578cu: goto label_37578c;
        case 0x375790u: goto label_375790;
        case 0x375794u: goto label_375794;
        case 0x375798u: goto label_375798;
        case 0x37579cu: goto label_37579c;
        case 0x3757a0u: goto label_3757a0;
        case 0x3757a4u: goto label_3757a4;
        case 0x3757a8u: goto label_3757a8;
        case 0x3757acu: goto label_3757ac;
        case 0x3757b0u: goto label_3757b0;
        case 0x3757b4u: goto label_3757b4;
        case 0x3757b8u: goto label_3757b8;
        case 0x3757bcu: goto label_3757bc;
        default: break;
    }

    ctx->pc = 0x375690u;

label_375690:
    // 0x375690: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x375690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_375694:
    // 0x375694: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x375694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_375698:
    // 0x375698: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x375698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_37569c:
    // 0x37569c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x37569cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3756a0:
    // 0x3756a0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3756a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_3756a4:
    // 0x3756a4: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x3756a4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3756a8:
    // 0x3756a8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3756a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_3756ac:
    // 0x3756ac: 0x26a20038  addiu       $v0, $s5, 0x38
    ctx->pc = 0x3756acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 56));
label_3756b0:
    // 0x3756b0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3756b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_3756b4:
    // 0x3756b4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3756b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_3756b8:
    // 0x3756b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3756b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_3756bc:
    // 0x3756bc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x3756bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_3756c0:
    // 0x3756c0: 0x12e00034  beqz        $s7, . + 4 + (0x34 << 2)
label_3756c4:
    if (ctx->pc == 0x3756C4u) {
        ctx->pc = 0x3756C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756C0u;
        // 0x3756c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756C8u;
        goto label_3756c8;
    }
    ctx->pc = 0x3756C0u;
    {
        const bool branch_taken_0x3756c0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3756C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756C0u;
        // 0x3756c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3756c0) {
            ctx->pc = 0x375794u;
            goto label_375794;
        }
    }
    ctx->pc = 0x3756C8u;
label_3756c8:
    // 0x3756c8: 0x8ef6000c  lw          $s6, 0xC($s7)
    ctx->pc = 0x3756c8u;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 12)));
label_3756cc:
    // 0x3756cc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3756ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3756d0:
    // 0x3756d0: 0x8eb1004c  lw          $s1, 0x4C($s5)
    ctx->pc = 0x3756d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 76)));
label_3756d4:
    // 0x3756d4: 0x236102b  sltu        $v0, $s1, $s6
    ctx->pc = 0x3756d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_3756d8:
    // 0x3756d8: 0xc117a02  jal         func_45E808
label_3756dc:
    if (ctx->pc == 0x3756DCu) {
        ctx->pc = 0x3756DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756D8u;
        // 0x3756dc: 0x2c2880a  movz        $s1, $s6, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756E0u;
        goto label_3756e0;
    }
    ctx->pc = 0x3756D8u;
    SET_GPR_U32(ctx, 31, 0x3756E0u);
    ctx->pc = 0x3756DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3756D8u;
    // 0x3756dc: 0x2c2880a  movz        $s1, $s6, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3756D8u, 0x3756E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3756E0u;
label_3756e0:
    // 0x3756e0: 0xc117170  jal         func_45C5C0
label_3756e4:
    if (ctx->pc == 0x3756E4u) {
        ctx->pc = 0x3756E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756E0u;
        // 0x3756e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756E8u;
        goto label_3756e8;
    }
    ctx->pc = 0x3756E0u;
    SET_GPR_U32(ctx, 31, 0x3756E8u);
    ctx->pc = 0x3756E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3756E0u;
    // 0x3756e4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3756E0u, 0x3756E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3756E8u;
label_3756e8:
    // 0x3756e8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3756e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3756ec:
    // 0x3756ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3756ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3756f0:
    // 0x3756f0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3756f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3756f4:
    // 0x3756f4: 0xc115ce6  jal         func_457398
label_3756f8:
    if (ctx->pc == 0x3756F8u) {
        ctx->pc = 0x3756F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3756F4u;
        // 0x3756f8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3756FCu;
        goto label_3756fc;
    }
    ctx->pc = 0x3756F4u;
    SET_GPR_U32(ctx, 31, 0x3756FCu);
    ctx->pc = 0x3756F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3756F4u;
    // 0x3756f8: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3756F4u, 0x3756FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3756FCu;
label_3756fc:
    // 0x3756fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3756fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375700:
    // 0x375700: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x375700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_375704:
    // 0x375704: 0xc115cd0  jal         func_457340
label_375708:
    if (ctx->pc == 0x375708u) {
        ctx->pc = 0x375708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375704u;
        // 0x375708: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37570Cu;
        goto label_37570c;
    }
    ctx->pc = 0x375704u;
    SET_GPR_U32(ctx, 31, 0x37570Cu);
    ctx->pc = 0x375708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375704u;
    // 0x375708: 0x26120008  addiu       $s2, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x375704u, 0x37570Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37570Cu;
label_37570c:
    // 0x37570c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x37570cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_375710:
    // 0x375710: 0x24635be8  addiu       $v1, $v1, 0x5BE8
    ctx->pc = 0x375710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23528));
label_375714:
    // 0x375714: 0xc117170  jal         func_45C5C0
label_375718:
    if (ctx->pc == 0x375718u) {
        ctx->pc = 0x375718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375714u;
        // 0x375718: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37571Cu;
        goto label_37571c;
    }
    ctx->pc = 0x375714u;
    SET_GPR_U32(ctx, 31, 0x37571Cu);
    ctx->pc = 0x375718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375714u;
    // 0x375718: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x375714u, 0x37571Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37571Cu;
label_37571c:
    // 0x37571c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x37571cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375720:
    // 0x375720: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x375720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375724:
    // 0x375724: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x375724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_375728:
    // 0x375728: 0xc116ece  jal         func_45BB38
label_37572c:
    if (ctx->pc == 0x37572Cu) {
        ctx->pc = 0x37572Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375728u;
        // 0x37572c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375730u;
        goto label_375730;
    }
    ctx->pc = 0x375728u;
    SET_GPR_U32(ctx, 31, 0x375730u);
    ctx->pc = 0x37572Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375728u;
    // 0x37572c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x375728u, 0x375730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375730u;
label_375730:
    // 0x375730: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x375730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_375734:
    // 0x375734: 0xc117a4c  jal         func_45E930
label_375738:
    if (ctx->pc == 0x375738u) {
        ctx->pc = 0x375738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375734u;
        // 0x375738: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37573Cu;
        goto label_37573c;
    }
    ctx->pc = 0x375734u;
    SET_GPR_U32(ctx, 31, 0x37573Cu);
    ctx->pc = 0x375738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375734u;
    // 0x375738: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x375734u, 0x37573Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37573Cu;
label_37573c:
    // 0x37573c: 0x12c00014  beqz        $s6, . + 4 + (0x14 << 2)
label_375740:
    if (ctx->pc == 0x375740u) {
        ctx->pc = 0x375740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37573Cu;
        // 0x375740: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375744u;
        goto label_375744;
    }
    ctx->pc = 0x37573Cu;
    {
        const bool branch_taken_0x37573c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x375740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37573Cu;
        // 0x375740: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37573c) {
            ctx->pc = 0x375790u;
            goto label_375790;
        }
    }
    ctx->pc = 0x375744u;
label_375744:
    // 0x375744: 0x8eb00004  lw          $s0, 0x4($s5)
    ctx->pc = 0x375744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_375748:
    // 0x375748: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x375748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_37574c:
    // 0x37574c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x37574cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_375750:
    // 0x375750: 0x86110018  lh          $s1, 0x18($s0)
    ctx->pc = 0x375750u;
    SET_GPR_S32(ctx, 17, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_375754:
    // 0x375754: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x375754u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_375758:
    // 0x375758: 0xc0dde3a  jal         func_3778E8
label_37575c:
    if (ctx->pc == 0x37575Cu) {
        ctx->pc = 0x37575Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375758u;
        // 0x37575c: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375760u;
        goto label_375760;
    }
    ctx->pc = 0x375758u;
    SET_GPR_U32(ctx, 31, 0x375760u);
    ctx->pc = 0x37575Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375758u;
    // 0x37575c: 0x2b18821  addu        $s1, $s5, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3778E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3778E8u, 0x375758u, 0x375760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375760u;
label_375760:
    // 0x375760: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x375760u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_375764:
    // 0x375764: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x375764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_375768:
    // 0x375768: 0x60f809  jalr        $v1
label_37576c:
    if (ctx->pc == 0x37576Cu) {
        ctx->pc = 0x37576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375768u;
        // 0x37576c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375770u;
        goto label_375770;
    }
    ctx->pc = 0x375768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x375770u);
        ctx->pc = 0x37576Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375768u;
        // 0x37576c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x375768u, 0x375770u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x375770u;
label_375770:
    // 0x375770: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_375774:
    if (ctx->pc == 0x375774u) {
        ctx->pc = 0x375774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375770u;
        // 0x375774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375778u;
        goto label_375778;
    }
    ctx->pc = 0x375770u;
    {
        const bool branch_taken_0x375770 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x375774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375770u;
        // 0x375774: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x375770) {
            ctx->pc = 0x375780u;
            goto label_375780;
        }
    }
    ctx->pc = 0x375778u;
label_375778:
    // 0x375778: 0xc116f22  jal         func_45BC88
label_37577c:
    if (ctx->pc == 0x37577Cu) {
        ctx->pc = 0x37577Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375778u;
        // 0x37577c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375780u;
        goto label_375780;
    }
    ctx->pc = 0x375778u;
    SET_GPR_U32(ctx, 31, 0x375780u);
    ctx->pc = 0x37577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x375778u;
    // 0x37577c: 0x26440008  addiu       $a0, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x375778u, 0x375780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x375780u;
label_375780:
    // 0x375780: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x375780u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_375784:
    // 0x375784: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x375784u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
label_375788:
    // 0x375788: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
label_37578c:
    if (ctx->pc == 0x37578Cu) {
        ctx->pc = 0x37578Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x375788u;
        // 0x37578c: 0x8eb00004  lw          $s0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x375790u;
        goto label_375790;
    }
    ctx->pc = 0x375788u;
    {
        const bool branch_taken_0x375788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x375788) {
            ctx->pc = 0x37578Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x375788u;
            // 0x37578c: 0x8eb00004  lw          $s0, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x375748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_375748;
        }
    }
    ctx->pc = 0x375790u;
label_375790:
    // 0x375790: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x375790u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_375794:
    // 0x375794: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x375794u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_375798:
    // 0x375798: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x375798u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_37579c:
    // 0x37579c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x37579cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3757a0:
    // 0x3757a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3757a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3757a4:
    // 0x3757a4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3757a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3757a8:
    // 0x3757a8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3757a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3757ac:
    // 0x3757ac: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3757acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3757b0:
    // 0x3757b0: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3757b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3757b4:
    // 0x3757b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3757b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3757b8:
    // 0x3757b8: 0x3e00008  jr          $ra
label_3757bc:
    if (ctx->pc == 0x3757BCu) {
        ctx->pc = 0x3757BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757B8u;
        // 0x3757bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3757C0u;
        goto label_fallthrough_0x3757b8;
    }
    ctx->pc = 0x3757B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3757BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3757B8u;
        // 0x3757bc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3757B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3757b8:
    ctx->pc = 0x3757C0u;
}
