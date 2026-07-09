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

// Function: FUN_003b6548
// Address: 0x3b6548 - 0x3b67c8
void FUN_003b6548_0x3b6548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b6548_0x3b6548");
#endif

    switch (ctx->pc) {
        case 0x3b6548u: goto label_3b6548;
        case 0x3b654cu: goto label_3b654c;
        case 0x3b6550u: goto label_3b6550;
        case 0x3b6554u: goto label_3b6554;
        case 0x3b6558u: goto label_3b6558;
        case 0x3b655cu: goto label_3b655c;
        case 0x3b6560u: goto label_3b6560;
        case 0x3b6564u: goto label_3b6564;
        case 0x3b6568u: goto label_3b6568;
        case 0x3b656cu: goto label_3b656c;
        case 0x3b6570u: goto label_3b6570;
        case 0x3b6574u: goto label_3b6574;
        case 0x3b6578u: goto label_3b6578;
        case 0x3b657cu: goto label_3b657c;
        case 0x3b6580u: goto label_3b6580;
        case 0x3b6584u: goto label_3b6584;
        case 0x3b6588u: goto label_3b6588;
        case 0x3b658cu: goto label_3b658c;
        case 0x3b6590u: goto label_3b6590;
        case 0x3b6594u: goto label_3b6594;
        case 0x3b6598u: goto label_3b6598;
        case 0x3b659cu: goto label_3b659c;
        case 0x3b65a0u: goto label_3b65a0;
        case 0x3b65a4u: goto label_3b65a4;
        case 0x3b65a8u: goto label_3b65a8;
        case 0x3b65acu: goto label_3b65ac;
        case 0x3b65b0u: goto label_3b65b0;
        case 0x3b65b4u: goto label_3b65b4;
        case 0x3b65b8u: goto label_3b65b8;
        case 0x3b65bcu: goto label_3b65bc;
        case 0x3b65c0u: goto label_3b65c0;
        case 0x3b65c4u: goto label_3b65c4;
        case 0x3b65c8u: goto label_3b65c8;
        case 0x3b65ccu: goto label_3b65cc;
        case 0x3b65d0u: goto label_3b65d0;
        case 0x3b65d4u: goto label_3b65d4;
        case 0x3b65d8u: goto label_3b65d8;
        case 0x3b65dcu: goto label_3b65dc;
        case 0x3b65e0u: goto label_3b65e0;
        case 0x3b65e4u: goto label_3b65e4;
        case 0x3b65e8u: goto label_3b65e8;
        case 0x3b65ecu: goto label_3b65ec;
        case 0x3b65f0u: goto label_3b65f0;
        case 0x3b65f4u: goto label_3b65f4;
        case 0x3b65f8u: goto label_3b65f8;
        case 0x3b65fcu: goto label_3b65fc;
        case 0x3b6600u: goto label_3b6600;
        case 0x3b6604u: goto label_3b6604;
        case 0x3b6608u: goto label_3b6608;
        case 0x3b660cu: goto label_3b660c;
        case 0x3b6610u: goto label_3b6610;
        case 0x3b6614u: goto label_3b6614;
        case 0x3b6618u: goto label_3b6618;
        case 0x3b661cu: goto label_3b661c;
        case 0x3b6620u: goto label_3b6620;
        case 0x3b6624u: goto label_3b6624;
        case 0x3b6628u: goto label_3b6628;
        case 0x3b662cu: goto label_3b662c;
        case 0x3b6630u: goto label_3b6630;
        case 0x3b6634u: goto label_3b6634;
        case 0x3b6638u: goto label_3b6638;
        case 0x3b663cu: goto label_3b663c;
        case 0x3b6640u: goto label_3b6640;
        case 0x3b6644u: goto label_3b6644;
        case 0x3b6648u: goto label_3b6648;
        case 0x3b664cu: goto label_3b664c;
        case 0x3b6650u: goto label_3b6650;
        case 0x3b6654u: goto label_3b6654;
        case 0x3b6658u: goto label_3b6658;
        case 0x3b665cu: goto label_3b665c;
        case 0x3b6660u: goto label_3b6660;
        case 0x3b6664u: goto label_3b6664;
        case 0x3b6668u: goto label_3b6668;
        case 0x3b666cu: goto label_3b666c;
        case 0x3b6670u: goto label_3b6670;
        case 0x3b6674u: goto label_3b6674;
        case 0x3b6678u: goto label_3b6678;
        case 0x3b667cu: goto label_3b667c;
        case 0x3b6680u: goto label_3b6680;
        case 0x3b6684u: goto label_3b6684;
        case 0x3b6688u: goto label_3b6688;
        case 0x3b668cu: goto label_3b668c;
        case 0x3b6690u: goto label_3b6690;
        case 0x3b6694u: goto label_3b6694;
        case 0x3b6698u: goto label_3b6698;
        case 0x3b669cu: goto label_3b669c;
        case 0x3b66a0u: goto label_3b66a0;
        case 0x3b66a4u: goto label_3b66a4;
        case 0x3b66a8u: goto label_3b66a8;
        case 0x3b66acu: goto label_3b66ac;
        case 0x3b66b0u: goto label_3b66b0;
        case 0x3b66b4u: goto label_3b66b4;
        case 0x3b66b8u: goto label_3b66b8;
        case 0x3b66bcu: goto label_3b66bc;
        case 0x3b66c0u: goto label_3b66c0;
        case 0x3b66c4u: goto label_3b66c4;
        case 0x3b66c8u: goto label_3b66c8;
        case 0x3b66ccu: goto label_3b66cc;
        case 0x3b66d0u: goto label_3b66d0;
        case 0x3b66d4u: goto label_3b66d4;
        case 0x3b66d8u: goto label_3b66d8;
        case 0x3b66dcu: goto label_3b66dc;
        case 0x3b66e0u: goto label_3b66e0;
        case 0x3b66e4u: goto label_3b66e4;
        case 0x3b66e8u: goto label_3b66e8;
        case 0x3b66ecu: goto label_3b66ec;
        case 0x3b66f0u: goto label_3b66f0;
        case 0x3b66f4u: goto label_3b66f4;
        case 0x3b66f8u: goto label_3b66f8;
        case 0x3b66fcu: goto label_3b66fc;
        case 0x3b6700u: goto label_3b6700;
        case 0x3b6704u: goto label_3b6704;
        case 0x3b6708u: goto label_3b6708;
        case 0x3b670cu: goto label_3b670c;
        case 0x3b6710u: goto label_3b6710;
        case 0x3b6714u: goto label_3b6714;
        case 0x3b6718u: goto label_3b6718;
        case 0x3b671cu: goto label_3b671c;
        case 0x3b6720u: goto label_3b6720;
        case 0x3b6724u: goto label_3b6724;
        case 0x3b6728u: goto label_3b6728;
        case 0x3b672cu: goto label_3b672c;
        case 0x3b6730u: goto label_3b6730;
        case 0x3b6734u: goto label_3b6734;
        case 0x3b6738u: goto label_3b6738;
        case 0x3b673cu: goto label_3b673c;
        case 0x3b6740u: goto label_3b6740;
        case 0x3b6744u: goto label_3b6744;
        case 0x3b6748u: goto label_3b6748;
        case 0x3b674cu: goto label_3b674c;
        case 0x3b6750u: goto label_3b6750;
        case 0x3b6754u: goto label_3b6754;
        case 0x3b6758u: goto label_3b6758;
        case 0x3b675cu: goto label_3b675c;
        case 0x3b6760u: goto label_3b6760;
        case 0x3b6764u: goto label_3b6764;
        case 0x3b6768u: goto label_3b6768;
        case 0x3b676cu: goto label_3b676c;
        case 0x3b6770u: goto label_3b6770;
        case 0x3b6774u: goto label_3b6774;
        case 0x3b6778u: goto label_3b6778;
        case 0x3b677cu: goto label_3b677c;
        case 0x3b6780u: goto label_3b6780;
        case 0x3b6784u: goto label_3b6784;
        case 0x3b6788u: goto label_3b6788;
        case 0x3b678cu: goto label_3b678c;
        case 0x3b6790u: goto label_3b6790;
        case 0x3b6794u: goto label_3b6794;
        case 0x3b6798u: goto label_3b6798;
        case 0x3b679cu: goto label_3b679c;
        case 0x3b67a0u: goto label_3b67a0;
        case 0x3b67a4u: goto label_3b67a4;
        case 0x3b67a8u: goto label_3b67a8;
        case 0x3b67acu: goto label_3b67ac;
        case 0x3b67b0u: goto label_3b67b0;
        case 0x3b67b4u: goto label_3b67b4;
        case 0x3b67b8u: goto label_3b67b8;
        case 0x3b67bcu: goto label_3b67bc;
        case 0x3b67c0u: goto label_3b67c0;
        case 0x3b67c4u: goto label_3b67c4;
        default: break;
    }

    ctx->pc = 0x3b6548u;

label_3b6548:
    // 0x3b6548: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x3b6548u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
label_3b654c:
    // 0x3b654c: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3b654cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
label_3b6550:
    // 0x3b6550: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x3b6550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
label_3b6554:
    // 0x3b6554: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x3b6554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
label_3b6558:
    // 0x3b6558: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x3b6558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
label_3b655c:
    // 0x3b655c: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x3b655cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
label_3b6560:
    // 0x3b6560: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x3b6560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
label_3b6564:
    // 0x3b6564: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x3b6564u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3b6568:
    // 0x3b6568: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x3b6568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
label_3b656c:
    // 0x3b656c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3b656cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3b6570:
    // 0x3b6570: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x3b6570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
label_3b6574:
    // 0x3b6574: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x3b6574u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6578:
    // 0x3b6578: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3b6578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
label_3b657c:
    // 0x3b657c: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x3b657cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
label_3b6580:
    // 0x3b6580: 0xc117a02  jal         func_45E808
label_3b6584:
    if (ctx->pc == 0x3B6584u) {
        ctx->pc = 0x3B6584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6580u;
        // 0x3b6584: 0x8c55000c  lw          $s5, 0xC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6588u;
        goto label_3b6588;
    }
    ctx->pc = 0x3B6580u;
    SET_GPR_U32(ctx, 31, 0x3B6588u);
    ctx->pc = 0x3B6584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6580u;
    // 0x3b6584: 0x8c55000c  lw          $s5, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B6580u, 0x3B6588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6588u;
label_3b6588:
    // 0x3b6588: 0xc117170  jal         func_45C5C0
label_3b658c:
    if (ctx->pc == 0x3B658Cu) {
        ctx->pc = 0x3B658Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6588u;
        // 0x3b658c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6590u;
        goto label_3b6590;
    }
    ctx->pc = 0x3B6588u;
    SET_GPR_U32(ctx, 31, 0x3B6590u);
    ctx->pc = 0x3B658Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6588u;
    // 0x3b658c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B6588u, 0x3B6590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6590u;
label_3b6590:
    // 0x3b6590: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b6590u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6594:
    // 0x3b6594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6598:
    // 0x3b6598: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b6598u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b659c:
    // 0x3b659c: 0xc115ce6  jal         func_457398
label_3b65a0:
    if (ctx->pc == 0x3B65A0u) {
        ctx->pc = 0x3B65A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B659Cu;
        // 0x3b65a0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B65A4u;
        goto label_3b65a4;
    }
    ctx->pc = 0x3B659Cu;
    SET_GPR_U32(ctx, 31, 0x3B65A4u);
    ctx->pc = 0x3B65A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B659Cu;
    // 0x3b65a0: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B659Cu, 0x3B65A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B65A4u;
label_3b65a4:
    // 0x3b65a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b65a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b65a8:
    // 0x3b65a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b65a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b65ac:
    // 0x3b65ac: 0xc115cd0  jal         func_457340
label_3b65b0:
    if (ctx->pc == 0x3B65B0u) {
        ctx->pc = 0x3B65B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B65ACu;
        // 0x3b65b0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B65B4u;
        goto label_3b65b4;
    }
    ctx->pc = 0x3B65ACu;
    SET_GPR_U32(ctx, 31, 0x3B65B4u);
    ctx->pc = 0x3B65B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B65ACu;
    // 0x3b65b0: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3B65ACu, 0x3B65B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B65B4u;
label_3b65b4:
    // 0x3b65b4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b65b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b65b8:
    // 0x3b65b8: 0x24631f38  addiu       $v1, $v1, 0x1F38
    ctx->pc = 0x3b65b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7992));
label_3b65bc:
    // 0x3b65bc: 0xc117170  jal         func_45C5C0
label_3b65c0:
    if (ctx->pc == 0x3B65C0u) {
        ctx->pc = 0x3B65C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B65BCu;
        // 0x3b65c0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B65C4u;
        goto label_3b65c4;
    }
    ctx->pc = 0x3B65BCu;
    SET_GPR_U32(ctx, 31, 0x3B65C4u);
    ctx->pc = 0x3B65C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B65BCu;
    // 0x3b65c0: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B65BCu, 0x3B65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B65C4u;
label_3b65c4:
    // 0x3b65c4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b65c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b65c8:
    // 0x3b65c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3b65c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b65cc:
    // 0x3b65cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b65ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b65d0:
    // 0x3b65d0: 0xc116ece  jal         func_45BB38
label_3b65d4:
    if (ctx->pc == 0x3B65D4u) {
        ctx->pc = 0x3B65D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B65D0u;
        // 0x3b65d4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B65D8u;
        goto label_3b65d8;
    }
    ctx->pc = 0x3B65D0u;
    SET_GPR_U32(ctx, 31, 0x3B65D8u);
    ctx->pc = 0x3B65D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B65D0u;
    // 0x3b65d4: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x3B65D0u, 0x3B65D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B65D8u;
label_3b65d8:
    // 0x3b65d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b65d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b65dc:
    // 0x3b65dc: 0xc117a4c  jal         func_45E930
label_3b65e0:
    if (ctx->pc == 0x3B65E0u) {
        ctx->pc = 0x3B65E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B65DCu;
        // 0x3b65e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B65E4u;
        goto label_3b65e4;
    }
    ctx->pc = 0x3B65DCu;
    SET_GPR_U32(ctx, 31, 0x3B65E4u);
    ctx->pc = 0x3B65E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B65DCu;
    // 0x3b65e0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B65DCu, 0x3B65E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B65E4u;
label_3b65e4:
    // 0x3b65e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b65e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b65e8:
    // 0x3b65e8: 0x8ea40010  lw          $a0, 0x10($s5)
    ctx->pc = 0x3b65e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_3b65ec:
    // 0x3b65ec: 0xc115d5a  jal         func_457568
label_3b65f0:
    if (ctx->pc == 0x3B65F0u) {
        ctx->pc = 0x3B65F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B65ECu;
        // 0x3b65f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B65F4u;
        goto label_3b65f4;
    }
    ctx->pc = 0x3B65ECu;
    SET_GPR_U32(ctx, 31, 0x3B65F4u);
    ctx->pc = 0x3B65F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B65ECu;
    // 0x3b65f0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B65ECu, 0x3B65F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B65F4u;
label_3b65f4:
    // 0x3b65f4: 0x1ac0003a  blez        $s6, . + 4 + (0x3A << 2)
label_3b65f8:
    if (ctx->pc == 0x3B65F8u) {
        ctx->pc = 0x3B65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B65F4u;
        // 0x3b65f8: 0xaeb00010  sw          $s0, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B65FCu;
        goto label_3b65fc;
    }
    ctx->pc = 0x3B65F4u;
    {
        const bool branch_taken_0x3b65f4 = (GPR_S32(ctx, 22) <= 0);
        ctx->pc = 0x3B65F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B65F4u;
        // 0x3b65f8: 0xaeb00010  sw          $s0, 0x10($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b65f4) {
            ctx->pc = 0x3B66E0u;
            goto label_3b66e0;
        }
    }
    ctx->pc = 0x3B65FCu;
label_3b65fc:
    // 0x3b65fc: 0x2e0982d  daddu       $s3, $s7, $zero
    ctx->pc = 0x3b65fcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b6600:
    // 0x3b6600: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b6600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b6604:
    // 0x3b6604: 0x0  nop
    ctx->pc = 0x3b6604u;
    // NOP
label_3b6608:
    // 0x3b6608: 0xc0fdd56  jal         func_3F7558
label_3b660c:
    if (ctx->pc == 0x3B660Cu) {
        ctx->pc = 0x3B660Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6608u;
        // 0x3b660c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6610u;
        goto label_3b6610;
    }
    ctx->pc = 0x3B6608u;
    SET_GPR_U32(ctx, 31, 0x3B6610u);
    ctx->pc = 0x3B660Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6608u;
    // 0x3b660c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F7558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F7558u, 0x3B6608u, 0x3B6610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6610u;
label_3b6610:
    // 0x3b6610: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b6610u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6614:
    // 0x3b6614: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b6614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b6618:
    // 0x3b6618: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3b6618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b661c:
    // 0x3b661c: 0xc0fe078  jal         func_3F81E0
label_3b6620:
    if (ctx->pc == 0x3B6620u) {
        ctx->pc = 0x3B6620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B661Cu;
        // 0x3b6620: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6624u;
        goto label_3b6624;
    }
    ctx->pc = 0x3B661Cu;
    SET_GPR_U32(ctx, 31, 0x3B6624u);
    ctx->pc = 0x3B6620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B661Cu;
    // 0x3b6620: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3B661Cu, 0x3B6624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6624u;
label_3b6624:
    // 0x3b6624: 0xc115ad6  jal         func_456B58
label_3b6628:
    if (ctx->pc == 0x3B6628u) {
        ctx->pc = 0x3B662Cu;
        goto label_3b662c;
    }
    ctx->pc = 0x3B6624u;
    SET_GPR_U32(ctx, 31, 0x3B662Cu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3B6624u, 0x3B662Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B662Cu;
label_3b662c:
    // 0x3b662c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3b662cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3b6630:
    // 0x3b6630: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3b6630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3b6634:
    // 0x3b6634: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3b6634u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3b6638:
    // 0x3b6638: 0xa0f809  jalr        $a1
label_3b663c:
    if (ctx->pc == 0x3B663Cu) {
        ctx->pc = 0x3B663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6638u;
        // 0x3b663c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6640u;
        goto label_3b6640;
    }
    ctx->pc = 0x3B6638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3B6640u);
        ctx->pc = 0x3B663Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6638u;
        // 0x3b663c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6638u, 0x3B6640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6640u;
label_3b6640:
    // 0x3b6640: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b6640u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b6644:
    // 0x3b6644: 0x27a5003c  addiu       $a1, $sp, 0x3C
    ctx->pc = 0x3b6644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
label_3b6648:
    // 0x3b6648: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3b6648u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3b664c:
    // 0x3b664c: 0x8c66007c  lw          $a2, 0x7C($v1)
    ctx->pc = 0x3b664cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3b6650:
    // 0x3b6650: 0xc0f809  jalr        $a2
label_3b6654:
    if (ctx->pc == 0x3B6654u) {
        ctx->pc = 0x3B6654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6650u;
        // 0x3b6654: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6658u;
        goto label_3b6658;
    }
    ctx->pc = 0x3B6650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B6658u);
        ctx->pc = 0x3B6654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6650u;
        // 0x3b6654: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B6650u, 0x3B6658u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B6658u;
label_3b6658:
    // 0x3b6658: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
label_3b665c:
    if (ctx->pc == 0x3B665Cu) {
        ctx->pc = 0x3B665Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6658u;
        // 0x3b665c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6660u;
        goto label_3b6660;
    }
    ctx->pc = 0x3B6658u;
    {
        const bool branch_taken_0x3b6658 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b6658) {
            ctx->pc = 0x3B665Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6658u;
            // 0x3b665c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B66D4u;
            goto label_3b66d4;
        }
    }
    ctx->pc = 0x3B6660u;
label_3b6660:
    // 0x3b6660: 0x8fb00064  lw          $s0, 0x64($sp)
    ctx->pc = 0x3b6660u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
label_3b6664:
    // 0x3b6664: 0xc0ed85a  jal         func_3B6168
label_3b6668:
    if (ctx->pc == 0x3B6668u) {
        ctx->pc = 0x3B6668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6664u;
        // 0x3b6668: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B666Cu;
        goto label_3b666c;
    }
    ctx->pc = 0x3B6664u;
    SET_GPR_U32(ctx, 31, 0x3B666Cu);
    ctx->pc = 0x3B6668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6664u;
    // 0x3b6668: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6168u, 0x3B6664u, 0x3B666Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B666Cu;
label_3b666c:
    // 0x3b666c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3b666cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_3b6670:
    // 0x3b6670: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
label_3b6674:
    if (ctx->pc == 0x3B6674u) {
        ctx->pc = 0x3B6674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6670u;
        // 0x3b6674: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6678u;
        goto label_3b6678;
    }
    ctx->pc = 0x3B6670u;
    {
        const bool branch_taken_0x3b6670 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b6670) {
            ctx->pc = 0x3B6674u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6670u;
            // 0x3b6674: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B66D4u;
            goto label_3b66d4;
        }
    }
    ctx->pc = 0x3B6678u;
label_3b6678:
    // 0x3b6678: 0x52000016  beql        $s0, $zero, . + 4 + (0x16 << 2)
label_3b667c:
    if (ctx->pc == 0x3B667Cu) {
        ctx->pc = 0x3B667Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6678u;
        // 0x3b667c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6680u;
        goto label_3b6680;
    }
    ctx->pc = 0x3B6678u;
    {
        const bool branch_taken_0x3b6678 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b6678) {
            ctx->pc = 0x3B667Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B6678u;
            // 0x3b667c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B66D4u;
            goto label_3b66d4;
        }
    }
    ctx->pc = 0x3B6680u;
label_3b6680:
    // 0x3b6680: 0x8eb10010  lw          $s1, 0x10($s5)
    ctx->pc = 0x3b6680u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
label_3b6684:
    // 0x3b6684: 0xc117a02  jal         func_45E808
label_3b6688:
    if (ctx->pc == 0x3B6688u) {
        ctx->pc = 0x3B6688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6684u;
        // 0x3b6688: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B668Cu;
        goto label_3b668c;
    }
    ctx->pc = 0x3B6684u;
    SET_GPR_U32(ctx, 31, 0x3B668Cu);
    ctx->pc = 0x3B6688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6684u;
    // 0x3b6688: 0x26f70001  addiu       $s7, $s7, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B6684u, 0x3B668Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B668Cu;
label_3b668c:
    // 0x3b668c: 0xc117170  jal         func_45C5C0
label_3b6690:
    if (ctx->pc == 0x3B6690u) {
        ctx->pc = 0x3B6690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B668Cu;
        // 0x3b6690: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6694u;
        goto label_3b6694;
    }
    ctx->pc = 0x3B668Cu;
    SET_GPR_U32(ctx, 31, 0x3B6694u);
    ctx->pc = 0x3B6690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B668Cu;
    // 0x3b6690: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B668Cu, 0x3B6694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6694u;
label_3b6694:
    // 0x3b6694: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b6694u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6698:
    // 0x3b6698: 0x240402b0  addiu       $a0, $zero, 0x2B0
    ctx->pc = 0x3b6698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
label_3b669c:
    // 0x3b669c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b669cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b66a0:
    // 0x3b66a0: 0xc115ce6  jal         func_457398
label_3b66a4:
    if (ctx->pc == 0x3B66A4u) {
        ctx->pc = 0x3B66A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66A0u;
        // 0x3b66a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B66A8u;
        goto label_3b66a8;
    }
    ctx->pc = 0x3B66A0u;
    SET_GPR_U32(ctx, 31, 0x3B66A8u);
    ctx->pc = 0x3B66A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B66A0u;
    // 0x3b66a4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B66A0u, 0x3B66A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B66A8u;
label_3b66a8:
    // 0x3b66a8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3b66a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b66ac:
    // 0x3b66ac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3b66acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b66b0:
    // 0x3b66b0: 0xc0eb858  jal         func_3AE160
label_3b66b4:
    if (ctx->pc == 0x3B66B4u) {
        ctx->pc = 0x3B66B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66B0u;
        // 0x3b66b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B66B8u;
        goto label_3b66b8;
    }
    ctx->pc = 0x3B66B0u;
    SET_GPR_U32(ctx, 31, 0x3B66B8u);
    ctx->pc = 0x3B66B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B66B0u;
    // 0x3b66b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE160u, 0x3B66B0u, 0x3B66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B66B8u;
label_3b66b8:
    // 0x3b66b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b66b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b66bc:
    // 0x3b66bc: 0xc117a4c  jal         func_45E930
label_3b66c0:
    if (ctx->pc == 0x3B66C0u) {
        ctx->pc = 0x3B66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66BCu;
        // 0x3b66c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B66C4u;
        goto label_3b66c4;
    }
    ctx->pc = 0x3B66BCu;
    SET_GPR_U32(ctx, 31, 0x3B66C4u);
    ctx->pc = 0x3B66C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B66BCu;
    // 0x3b66c0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B66BCu, 0x3B66C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B66C4u;
label_3b66c4:
    // 0x3b66c4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3b66c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_3b66c8:
    // 0x3b66c8: 0xc116f22  jal         func_45BC88
label_3b66cc:
    if (ctx->pc == 0x3B66CCu) {
        ctx->pc = 0x3B66CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66C8u;
        // 0x3b66cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B66D0u;
        goto label_3b66d0;
    }
    ctx->pc = 0x3B66C8u;
    SET_GPR_U32(ctx, 31, 0x3B66D0u);
    ctx->pc = 0x3B66CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B66C8u;
    // 0x3b66cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3B66C8u, 0x3B66D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B66D0u;
label_3b66d0:
    // 0x3b66d0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x3b66d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_3b66d4:
    // 0x3b66d4: 0x276102a  slt         $v0, $s3, $s6
    ctx->pc = 0x3b66d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 22)) ? 1 : 0);
label_3b66d8:
    // 0x3b66d8: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
label_3b66dc:
    if (ctx->pc == 0x3B66DCu) {
        ctx->pc = 0x3B66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66D8u;
        // 0x3b66dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B66E0u;
        goto label_3b66e0;
    }
    ctx->pc = 0x3B66D8u;
    {
        const bool branch_taken_0x3b66d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B66DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66D8u;
        // 0x3b66dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b66d8) {
            ctx->pc = 0x3B6608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3b6608;
        }
    }
    ctx->pc = 0x3B66E0u;
label_3b66e0:
    // 0x3b66e0: 0x52e0002a  beql        $s7, $zero, . + 4 + (0x2A << 2)
label_3b66e4:
    if (ctx->pc == 0x3B66E4u) {
        ctx->pc = 0x3B66E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66E0u;
        // 0x3b66e4: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B66E8u;
        goto label_3b66e8;
    }
    ctx->pc = 0x3B66E0u;
    {
        const bool branch_taken_0x3b66e0 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b66e0) {
            ctx->pc = 0x3B66E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B66E0u;
            // 0x3b66e4: 0x8ea40010  lw          $a0, 0x10($s5) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B678Cu;
            goto label_3b678c;
        }
    }
    ctx->pc = 0x3B66E8u;
label_3b66e8:
    // 0x3b66e8: 0xc117a02  jal         func_45E808
label_3b66ec:
    if (ctx->pc == 0x3B66ECu) {
        ctx->pc = 0x3B66F0u;
        goto label_3b66f0;
    }
    ctx->pc = 0x3B66E8u;
    SET_GPR_U32(ctx, 31, 0x3B66F0u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B66E8u, 0x3B66F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B66F0u;
label_3b66f0:
    // 0x3b66f0: 0xc117170  jal         func_45C5C0
label_3b66f4:
    if (ctx->pc == 0x3B66F4u) {
        ctx->pc = 0x3B66F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B66F0u;
        // 0x3b66f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B66F8u;
        goto label_3b66f8;
    }
    ctx->pc = 0x3B66F0u;
    SET_GPR_U32(ctx, 31, 0x3B66F8u);
    ctx->pc = 0x3B66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B66F0u;
    // 0x3b66f4: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B66F0u, 0x3B66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B66F8u;
label_3b66f8:
    // 0x3b66f8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b66f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b66fc:
    // 0x3b66fc: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3b66fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3b6700:
    // 0x3b6700: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6704:
    // 0x3b6704: 0xc115ce6  jal         func_457398
label_3b6708:
    if (ctx->pc == 0x3B6708u) {
        ctx->pc = 0x3B6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6704u;
        // 0x3b6708: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B670Cu;
        goto label_3b670c;
    }
    ctx->pc = 0x3B6704u;
    SET_GPR_U32(ctx, 31, 0x3B670Cu);
    ctx->pc = 0x3B6708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6704u;
    // 0x3b6708: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B6704u, 0x3B670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B670Cu;
label_3b670c:
    // 0x3b670c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3b670cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6710:
    // 0x3b6710: 0xc117a02  jal         func_45E808
label_3b6714:
    if (ctx->pc == 0x3B6714u) {
        ctx->pc = 0x3B6714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6710u;
        // 0x3b6714: 0x8eb30010  lw          $s3, 0x10($s5) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6718u;
        goto label_3b6718;
    }
    ctx->pc = 0x3B6710u;
    SET_GPR_U32(ctx, 31, 0x3B6718u);
    ctx->pc = 0x3B6714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6710u;
    // 0x3b6714: 0x8eb30010  lw          $s3, 0x10($s5) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B6710u, 0x3B6718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6718u;
label_3b6718:
    // 0x3b6718: 0xc11717c  jal         func_45C5F0
label_3b671c:
    if (ctx->pc == 0x3B671Cu) {
        ctx->pc = 0x3B671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6718u;
        // 0x3b671c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6720u;
        goto label_3b6720;
    }
    ctx->pc = 0x3B6718u;
    SET_GPR_U32(ctx, 31, 0x3B6720u);
    ctx->pc = 0x3B671Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6718u;
    // 0x3b671c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3B6718u, 0x3B6720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6720u;
label_3b6720:
    // 0x3b6720: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b6720u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6724:
    // 0x3b6724: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b6724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b6728:
    // 0x3b6728: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b6728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3b672c:
    // 0x3b672c: 0xc115ce6  jal         func_457398
label_3b6730:
    if (ctx->pc == 0x3B6730u) {
        ctx->pc = 0x3B6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B672Cu;
        // 0x3b6730: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6734u;
        goto label_3b6734;
    }
    ctx->pc = 0x3B672Cu;
    SET_GPR_U32(ctx, 31, 0x3B6734u);
    ctx->pc = 0x3B6730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B672Cu;
    // 0x3b6730: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B672Cu, 0x3B6734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6734u;
label_3b6734:
    // 0x3b6734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6738:
    // 0x3b6738: 0xc1197d0  jal         func_465F40
label_3b673c:
    if (ctx->pc == 0x3B673Cu) {
        ctx->pc = 0x3B673Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6738u;
        // 0x3b673c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6740u;
        goto label_3b6740;
    }
    ctx->pc = 0x3B6738u;
    SET_GPR_U32(ctx, 31, 0x3B6740u);
    ctx->pc = 0x3B673Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6738u;
    // 0x3b673c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F40u, 0x3B6738u, 0x3B6740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6740u;
label_3b6740:
    // 0x3b6740: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b6740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3b6744:
    // 0x3b6744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b6744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b6748:
    // 0x3b6748: 0x24631cb0  addiu       $v1, $v1, 0x1CB0
    ctx->pc = 0x3b6748u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 7344));
label_3b674c:
    // 0x3b674c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b674cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3b6750:
    // 0x3b6750: 0xc117a4c  jal         func_45E930
label_3b6754:
    if (ctx->pc == 0x3B6754u) {
        ctx->pc = 0x3B6754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6750u;
        // 0x3b6754: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6758u;
        goto label_3b6758;
    }
    ctx->pc = 0x3B6750u;
    SET_GPR_U32(ctx, 31, 0x3B6758u);
    ctx->pc = 0x3B6754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6750u;
    // 0x3b6754: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B6750u, 0x3B6758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6758u;
label_3b6758:
    // 0x3b6758: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3b6758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b675c:
    // 0x3b675c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3b675cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3b6760:
    // 0x3b6760: 0xc0ef294  jal         func_3BCA50
label_3b6764:
    if (ctx->pc == 0x3B6764u) {
        ctx->pc = 0x3B6764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6760u;
        // 0x3b6764: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6768u;
        goto label_3b6768;
    }
    ctx->pc = 0x3B6760u;
    SET_GPR_U32(ctx, 31, 0x3B6768u);
    ctx->pc = 0x3B6764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B6760u;
    // 0x3b6764: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BCA50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BCA50u, 0x3B6760u, 0x3B6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6768u;
label_3b6768:
    // 0x3b6768: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3b6768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3b676c:
    // 0x3b676c: 0xc117a4c  jal         func_45E930
label_3b6770:
    if (ctx->pc == 0x3B6770u) {
        ctx->pc = 0x3B6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B676Cu;
        // 0x3b6770: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6774u;
        goto label_3b6774;
    }
    ctx->pc = 0x3B676Cu;
    SET_GPR_U32(ctx, 31, 0x3B6774u);
    ctx->pc = 0x3B6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B676Cu;
    // 0x3b6770: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B676Cu, 0x3B6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6774u;
label_3b6774:
    // 0x3b6774: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b6774u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b6778:
    // 0x3b6778: 0x8ea40014  lw          $a0, 0x14($s5)
    ctx->pc = 0x3b6778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
label_3b677c:
    // 0x3b677c: 0xc115d5a  jal         func_457568
label_3b6780:
    if (ctx->pc == 0x3B6780u) {
        ctx->pc = 0x3B6780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B677Cu;
        // 0x3b6780: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6784u;
        goto label_3b6784;
    }
    ctx->pc = 0x3B677Cu;
    SET_GPR_U32(ctx, 31, 0x3B6784u);
    ctx->pc = 0x3B6780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B677Cu;
    // 0x3b6780: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B677Cu, 0x3B6784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6784u;
label_3b6784:
    // 0x3b6784: 0x10000004  b           . + 4 + (0x4 << 2)
label_3b6788:
    if (ctx->pc == 0x3B6788u) {
        ctx->pc = 0x3B6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6784u;
        // 0x3b6788: 0xaeb00014  sw          $s0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B678Cu;
        goto label_3b678c;
    }
    ctx->pc = 0x3B6784u;
    {
        const bool branch_taken_0x3b6784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B6788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B6784u;
        // 0x3b6788: 0xaeb00014  sw          $s0, 0x14($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 20), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b6784) {
            ctx->pc = 0x3B6798u;
            goto label_3b6798;
        }
    }
    ctx->pc = 0x3B678Cu;
label_3b678c:
    // 0x3b678c: 0xc115d5a  jal         func_457568
label_3b6790:
    if (ctx->pc == 0x3B6790u) {
        ctx->pc = 0x3B6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B678Cu;
        // 0x3b6790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B6794u;
        goto label_3b6794;
    }
    ctx->pc = 0x3B678Cu;
    SET_GPR_U32(ctx, 31, 0x3B6794u);
    ctx->pc = 0x3B6790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B678Cu;
    // 0x3b6790: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B678Cu, 0x3B6794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B6794u;
label_3b6794:
    // 0x3b6794: 0xaea00010  sw          $zero, 0x10($s5)
    ctx->pc = 0x3b6794u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 16), GPR_U32(ctx, 0));
label_3b6798:
    // 0x3b6798: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x3b6798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_3b679c:
    // 0x3b679c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x3b679cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
label_3b67a0:
    // 0x3b67a0: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x3b67a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
label_3b67a4:
    // 0x3b67a4: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x3b67a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
label_3b67a8:
    // 0x3b67a8: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x3b67a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
label_3b67ac:
    // 0x3b67ac: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x3b67acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
label_3b67b0:
    // 0x3b67b0: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x3b67b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_3b67b4:
    // 0x3b67b4: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x3b67b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3b67b8:
    // 0x3b67b8: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x3b67b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_3b67bc:
    // 0x3b67bc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3b67bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
label_3b67c0:
    // 0x3b67c0: 0x3e00008  jr          $ra
label_3b67c4:
    if (ctx->pc == 0x3B67C4u) {
        ctx->pc = 0x3B67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B67C0u;
        // 0x3b67c4: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B67C8u;
        goto label_fallthrough_0x3b67c0;
    }
    ctx->pc = 0x3B67C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B67C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B67C0u;
        // 0x3b67c4: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B67C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b67c0:
    ctx->pc = 0x3B67C8u;
}
