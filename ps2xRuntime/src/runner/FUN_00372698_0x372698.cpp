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

// Function: FUN_00372698
// Address: 0x372698 - 0x3727ac
void FUN_00372698_0x372698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372698_0x372698");
#endif

    switch (ctx->pc) {
        case 0x372698u: goto label_372698;
        case 0x37269cu: goto label_37269c;
        case 0x3726a0u: goto label_3726a0;
        case 0x3726a4u: goto label_3726a4;
        case 0x3726a8u: goto label_3726a8;
        case 0x3726acu: goto label_3726ac;
        case 0x3726b0u: goto label_3726b0;
        case 0x3726b4u: goto label_3726b4;
        case 0x3726b8u: goto label_3726b8;
        case 0x3726bcu: goto label_3726bc;
        case 0x3726c0u: goto label_3726c0;
        case 0x3726c4u: goto label_3726c4;
        case 0x3726c8u: goto label_3726c8;
        case 0x3726ccu: goto label_3726cc;
        case 0x3726d0u: goto label_3726d0;
        case 0x3726d4u: goto label_3726d4;
        case 0x3726d8u: goto label_3726d8;
        case 0x3726dcu: goto label_3726dc;
        case 0x3726e0u: goto label_3726e0;
        case 0x3726e4u: goto label_3726e4;
        case 0x3726e8u: goto label_3726e8;
        case 0x3726ecu: goto label_3726ec;
        case 0x3726f0u: goto label_3726f0;
        case 0x3726f4u: goto label_3726f4;
        case 0x3726f8u: goto label_3726f8;
        case 0x3726fcu: goto label_3726fc;
        case 0x372700u: goto label_372700;
        case 0x372704u: goto label_372704;
        case 0x372708u: goto label_372708;
        case 0x37270cu: goto label_37270c;
        case 0x372710u: goto label_372710;
        case 0x372714u: goto label_372714;
        case 0x372718u: goto label_372718;
        case 0x37271cu: goto label_37271c;
        case 0x372720u: goto label_372720;
        case 0x372724u: goto label_372724;
        case 0x372728u: goto label_372728;
        case 0x37272cu: goto label_37272c;
        case 0x372730u: goto label_372730;
        case 0x372734u: goto label_372734;
        case 0x372738u: goto label_372738;
        case 0x37273cu: goto label_37273c;
        case 0x372740u: goto label_372740;
        case 0x372744u: goto label_372744;
        case 0x372748u: goto label_372748;
        case 0x37274cu: goto label_37274c;
        case 0x372750u: goto label_372750;
        case 0x372754u: goto label_372754;
        case 0x372758u: goto label_372758;
        case 0x37275cu: goto label_37275c;
        case 0x372760u: goto label_372760;
        case 0x372764u: goto label_372764;
        case 0x372768u: goto label_372768;
        case 0x37276cu: goto label_37276c;
        case 0x372770u: goto label_372770;
        case 0x372774u: goto label_372774;
        case 0x372778u: goto label_372778;
        case 0x37277cu: goto label_37277c;
        case 0x372780u: goto label_372780;
        case 0x372784u: goto label_372784;
        case 0x372788u: goto label_372788;
        case 0x37278cu: goto label_37278c;
        case 0x372790u: goto label_372790;
        case 0x372794u: goto label_372794;
        case 0x372798u: goto label_372798;
        case 0x37279cu: goto label_37279c;
        case 0x3727a0u: goto label_3727a0;
        case 0x3727a4u: goto label_3727a4;
        case 0x3727a8u: goto label_3727a8;
        default: break;
    }

    ctx->pc = 0x372698u;

label_372698:
    // 0x372698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x372698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_37269c:
    // 0x37269c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x37269cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3726a0:
    // 0x3726a0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3726a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3726a4:
    // 0x3726a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3726a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3726a8:
    // 0x3726a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3726a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3726ac:
    // 0x3726ac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3726acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3726b0:
    // 0x3726b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3726b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3726b4:
    // 0x3726b4: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x3726b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3726b8:
    // 0x3726b8: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_3726bc:
    if (ctx->pc == 0x3726BCu) {
        ctx->pc = 0x3726BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726B8u;
        // 0x3726bc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726C0u;
        goto label_3726c0;
    }
    ctx->pc = 0x3726B8u;
    {
        const bool branch_taken_0x3726b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3726BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726B8u;
        // 0x3726bc: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3726b8) {
            ctx->pc = 0x3726E8u;
            goto label_3726e8;
        }
    }
    ctx->pc = 0x3726C0u;
label_3726c0:
    // 0x3726c0: 0x5260000a  beql        $s3, $zero, . + 4 + (0xA << 2)
label_3726c4:
    if (ctx->pc == 0x3726C4u) {
        ctx->pc = 0x3726C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726C0u;
        // 0x3726c4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726C8u;
        goto label_3726c8;
    }
    ctx->pc = 0x3726C0u;
    {
        const bool branch_taken_0x3726c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x3726c0) {
            ctx->pc = 0x3726C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3726C0u;
            // 0x3726c4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3726ECu;
            goto label_3726ec;
        }
    }
    ctx->pc = 0x3726C8u;
label_3726c8:
    // 0x3726c8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x3726c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_3726cc:
    // 0x3726cc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3726ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3726d0:
    // 0x3726d0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3726d0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3726d4:
    // 0x3726d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3726d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3726d8:
    // 0x3726d8: 0x60f809  jalr        $v1
label_3726dc:
    if (ctx->pc == 0x3726DCu) {
        ctx->pc = 0x3726DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726D8u;
        // 0x3726dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726E0u;
        goto label_3726e0;
    }
    ctx->pc = 0x3726D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3726E0u);
        ctx->pc = 0x3726DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726D8u;
        // 0x3726dc: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3726D8u, 0x3726E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3726E0u;
label_3726e0:
    // 0x3726e0: 0x1000002b  b           . + 4 + (0x2B << 2)
label_3726e4:
    if (ctx->pc == 0x3726E4u) {
        ctx->pc = 0x3726E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726E0u;
        // 0x3726e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3726E8u;
        goto label_3726e8;
    }
    ctx->pc = 0x3726E0u;
    {
        const bool branch_taken_0x3726e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3726E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726E0u;
        // 0x3726e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3726e0) {
            ctx->pc = 0x372790u;
            goto label_372790;
        }
    }
    ctx->pc = 0x3726E8u;
label_3726e8:
    // 0x3726e8: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3726e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3726ec:
    // 0x3726ec: 0x2411fff3  addiu       $s1, $zero, -0xD
    ctx->pc = 0x3726ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967283));
label_3726f0:
    // 0x3726f0: 0x511024  and         $v0, $v0, $s1
    ctx->pc = 0x3726f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
label_3726f4:
    // 0x3726f4: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x3726f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_3726f8:
    // 0x3726f8: 0xc117a02  jal         func_45E808
label_3726fc:
    if (ctx->pc == 0x3726FCu) {
        ctx->pc = 0x3726FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3726F8u;
        // 0x3726fc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372700u;
        goto label_372700;
    }
    ctx->pc = 0x3726F8u;
    SET_GPR_U32(ctx, 31, 0x372700u);
    ctx->pc = 0x3726FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3726F8u;
    // 0x3726fc: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3726F8u, 0x372700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372700u;
label_372700:
    // 0x372700: 0xc117170  jal         func_45C5C0
label_372704:
    if (ctx->pc == 0x372704u) {
        ctx->pc = 0x372704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372700u;
        // 0x372704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372708u;
        goto label_372708;
    }
    ctx->pc = 0x372700u;
    SET_GPR_U32(ctx, 31, 0x372708u);
    ctx->pc = 0x372704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372700u;
    // 0x372704: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372700u, 0x372708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372708u;
label_372708:
    // 0x372708: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_37270c:
    // 0x37270c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x37270cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
label_372710:
    // 0x372710: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x372710u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372714:
    // 0x372714: 0xc115ce6  jal         func_457398
label_372718:
    if (ctx->pc == 0x372718u) {
        ctx->pc = 0x372718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372714u;
        // 0x372718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37271Cu;
        goto label_37271c;
    }
    ctx->pc = 0x372714u;
    SET_GPR_U32(ctx, 31, 0x37271Cu);
    ctx->pc = 0x372718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372714u;
    // 0x372718: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x372714u, 0x37271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37271Cu;
label_37271c:
    // 0x37271c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x37271cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_372720:
    // 0x372720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x372720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372724:
    // 0x372724: 0xc0dc55c  jal         func_371570
label_372728:
    if (ctx->pc == 0x372728u) {
        ctx->pc = 0x372728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372724u;
        // 0x372728: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37272Cu;
        goto label_37272c;
    }
    ctx->pc = 0x372724u;
    SET_GPR_U32(ctx, 31, 0x37272Cu);
    ctx->pc = 0x372728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372724u;
    // 0x372728: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x371570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x371570u, 0x372724u, 0x37272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37272Cu;
label_37272c:
    // 0x37272c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37272cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372730:
    // 0x372730: 0xc117a4c  jal         func_45E930
label_372734:
    if (ctx->pc == 0x372734u) {
        ctx->pc = 0x372734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372730u;
        // 0x372734: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x372738u;
        goto label_372738;
    }
    ctx->pc = 0x372730u;
    SET_GPR_U32(ctx, 31, 0x372738u);
    ctx->pc = 0x372734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372730u;
    // 0x372734: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x372730u, 0x372738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372738u;
label_372738:
    // 0x372738: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x372738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_37273c:
    // 0x37273c: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x37273cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_372740:
    // 0x372740: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x372740u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_372744:
    // 0x372744: 0x24054e20  addiu       $a1, $zero, 0x4E20
    ctx->pc = 0x372744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20000));
label_372748:
    // 0x372748: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x372748u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_37274c:
    // 0x37274c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x37274cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_372750:
    // 0x372750: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x372750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_372754:
    // 0x372754: 0x8c48000c  lw          $t0, 0xC($v0)
    ctx->pc = 0x372754u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_372758:
    // 0x372758: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x372758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_37275c:
    // 0x37275c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37275cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_372760:
    // 0x372760: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x372760u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_372764:
    // 0x372764: 0x40f809  jalr        $v0
label_372768:
    if (ctx->pc == 0x372768u) {
        ctx->pc = 0x372768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372764u;
        // 0x372768: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37276Cu;
        goto label_37276c;
    }
    ctx->pc = 0x372764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x37276Cu);
        ctx->pc = 0x372768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372764u;
        // 0x372768: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372764u, 0x37276Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37276Cu;
label_37276c:
    // 0x37276c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x37276cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_372770:
    // 0x372770: 0x8e440014  lw          $a0, 0x14($s2)
    ctx->pc = 0x372770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_372774:
    // 0x372774: 0xc115d5a  jal         func_457568
label_372778:
    if (ctx->pc == 0x372778u) {
        ctx->pc = 0x372778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372774u;
        // 0x372778: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37277Cu;
        goto label_37277c;
    }
    ctx->pc = 0x372774u;
    SET_GPR_U32(ctx, 31, 0x37277Cu);
    ctx->pc = 0x372778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372774u;
    // 0x372778: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x372774u, 0x37277Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37277Cu;
label_37277c:
    // 0x37277c: 0x8e430010  lw          $v1, 0x10($s2)
    ctx->pc = 0x37277cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_372780:
    // 0x372780: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372780u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_372784:
    // 0x372784: 0xae500014  sw          $s0, 0x14($s2)
    ctx->pc = 0x372784u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 16));
label_372788:
    // 0x372788: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x372788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
label_37278c:
    // 0x37278c: 0xae430010  sw          $v1, 0x10($s2)
    ctx->pc = 0x37278cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 3));
label_372790:
    // 0x372790: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x372790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_372794:
    // 0x372794: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x372794u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_372798:
    // 0x372798: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x372798u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37279c:
    // 0x37279c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x37279cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3727a0:
    // 0x3727a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3727a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3727a4:
    // 0x3727a4: 0x3e00008  jr          $ra
label_3727a8:
    if (ctx->pc == 0x3727A8u) {
        ctx->pc = 0x3727A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727A4u;
        // 0x3727a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3727ACu;
        goto label_fallthrough_0x3727a4;
    }
    ctx->pc = 0x3727A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3727A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3727A4u;
        // 0x3727a8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3727A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3727a4:
    ctx->pc = 0x3727ACu;
}
