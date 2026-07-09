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

// Function: sub_007D6610
// Address: 0x7d6610 - 0x7d6798
void sub_007D6610_0x7d6610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D6610_0x7d6610");
#endif

    switch (ctx->pc) {
        case 0x7d6610u: goto label_7d6610;
        case 0x7d6614u: goto label_7d6614;
        case 0x7d6618u: goto label_7d6618;
        case 0x7d661cu: goto label_7d661c;
        case 0x7d6620u: goto label_7d6620;
        case 0x7d6624u: goto label_7d6624;
        case 0x7d6628u: goto label_7d6628;
        case 0x7d662cu: goto label_7d662c;
        case 0x7d6630u: goto label_7d6630;
        case 0x7d6634u: goto label_7d6634;
        case 0x7d6638u: goto label_7d6638;
        case 0x7d663cu: goto label_7d663c;
        case 0x7d6640u: goto label_7d6640;
        case 0x7d6644u: goto label_7d6644;
        case 0x7d6648u: goto label_7d6648;
        case 0x7d664cu: goto label_7d664c;
        case 0x7d6650u: goto label_7d6650;
        case 0x7d6654u: goto label_7d6654;
        case 0x7d6658u: goto label_7d6658;
        case 0x7d665cu: goto label_7d665c;
        case 0x7d6660u: goto label_7d6660;
        case 0x7d6664u: goto label_7d6664;
        case 0x7d6668u: goto label_7d6668;
        case 0x7d666cu: goto label_7d666c;
        case 0x7d6670u: goto label_7d6670;
        case 0x7d6674u: goto label_7d6674;
        case 0x7d6678u: goto label_7d6678;
        case 0x7d667cu: goto label_7d667c;
        case 0x7d6680u: goto label_7d6680;
        case 0x7d6684u: goto label_7d6684;
        case 0x7d6688u: goto label_7d6688;
        case 0x7d668cu: goto label_7d668c;
        case 0x7d6690u: goto label_7d6690;
        case 0x7d6694u: goto label_7d6694;
        case 0x7d6698u: goto label_7d6698;
        case 0x7d669cu: goto label_7d669c;
        case 0x7d66a0u: goto label_7d66a0;
        case 0x7d66a4u: goto label_7d66a4;
        case 0x7d66a8u: goto label_7d66a8;
        case 0x7d66acu: goto label_7d66ac;
        case 0x7d66b0u: goto label_7d66b0;
        case 0x7d66b4u: goto label_7d66b4;
        case 0x7d66b8u: goto label_7d66b8;
        case 0x7d66bcu: goto label_7d66bc;
        case 0x7d66c0u: goto label_7d66c0;
        case 0x7d66c4u: goto label_7d66c4;
        case 0x7d66c8u: goto label_7d66c8;
        case 0x7d66ccu: goto label_7d66cc;
        case 0x7d66d0u: goto label_7d66d0;
        case 0x7d66d4u: goto label_7d66d4;
        case 0x7d66d8u: goto label_7d66d8;
        case 0x7d66dcu: goto label_7d66dc;
        case 0x7d66e0u: goto label_7d66e0;
        case 0x7d66e4u: goto label_7d66e4;
        case 0x7d66e8u: goto label_7d66e8;
        case 0x7d66ecu: goto label_7d66ec;
        case 0x7d66f0u: goto label_7d66f0;
        case 0x7d66f4u: goto label_7d66f4;
        case 0x7d66f8u: goto label_7d66f8;
        case 0x7d66fcu: goto label_7d66fc;
        case 0x7d6700u: goto label_7d6700;
        case 0x7d6704u: goto label_7d6704;
        case 0x7d6708u: goto label_7d6708;
        case 0x7d670cu: goto label_7d670c;
        case 0x7d6710u: goto label_7d6710;
        case 0x7d6714u: goto label_7d6714;
        case 0x7d6718u: goto label_7d6718;
        case 0x7d671cu: goto label_7d671c;
        case 0x7d6720u: goto label_7d6720;
        case 0x7d6724u: goto label_7d6724;
        case 0x7d6728u: goto label_7d6728;
        case 0x7d672cu: goto label_7d672c;
        case 0x7d6730u: goto label_7d6730;
        case 0x7d6734u: goto label_7d6734;
        case 0x7d6738u: goto label_7d6738;
        case 0x7d673cu: goto label_7d673c;
        case 0x7d6740u: goto label_7d6740;
        case 0x7d6744u: goto label_7d6744;
        case 0x7d6748u: goto label_7d6748;
        case 0x7d674cu: goto label_7d674c;
        case 0x7d6750u: goto label_7d6750;
        case 0x7d6754u: goto label_7d6754;
        case 0x7d6758u: goto label_7d6758;
        case 0x7d675cu: goto label_7d675c;
        case 0x7d6760u: goto label_7d6760;
        case 0x7d6764u: goto label_7d6764;
        case 0x7d6768u: goto label_7d6768;
        case 0x7d676cu: goto label_7d676c;
        case 0x7d6770u: goto label_7d6770;
        case 0x7d6774u: goto label_7d6774;
        case 0x7d6778u: goto label_7d6778;
        case 0x7d677cu: goto label_7d677c;
        case 0x7d6780u: goto label_7d6780;
        case 0x7d6784u: goto label_7d6784;
        case 0x7d6788u: goto label_7d6788;
        case 0x7d678cu: goto label_7d678c;
        case 0x7d6790u: goto label_7d6790;
        case 0x7d6794u: goto label_7d6794;
        default: break;
    }

    ctx->pc = 0x7d6610u;

label_7d6610:
    // 0x7d6610: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7d6610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_7d6614:
    // 0x7d6614: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7d6614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_7d6618:
    // 0x7d6618: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7d6618u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d661c:
    // 0x7d661c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7d661cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_7d6620:
    // 0x7d6620: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7d6620u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
label_7d6624:
    // 0x7d6624: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7d6624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_7d6628:
    // 0x7d6628: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7d6628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7d662c:
    // 0x7d662c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7d662cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_7d6630:
    // 0x7d6630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7d6630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7d6634:
    // 0x7d6634: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7d6634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7d6638:
    // 0x7d6638: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d6638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d663c:
    // 0x7d663c: 0xc1f824e  jal         func_7E0938
label_7d6640:
    if (ctx->pc == 0x7D6640u) {
        ctx->pc = 0x7D6640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D663Cu;
        // 0x7d6640: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6644u;
        goto label_7d6644;
    }
    ctx->pc = 0x7D663Cu;
    SET_GPR_U32(ctx, 31, 0x7D6644u);
    ctx->pc = 0x7D6640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D663Cu;
    // 0x7d6640: 0x24849710  addiu       $a0, $a0, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7D663Cu, 0x7D6644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6644u;
label_7d6644:
    // 0x7d6644: 0x93821e10  lbu         $v0, 0x1E10($gp)
    ctx->pc = 0x7d6644u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7696)));
label_7d6648:
    // 0x7d6648: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7d664c:
    if (ctx->pc == 0x7D664Cu) {
        ctx->pc = 0x7D664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6648u;
        // 0x7d664c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6650u;
        goto label_7d6650;
    }
    ctx->pc = 0x7D6648u;
    {
        const bool branch_taken_0x7d6648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7D664Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6648u;
        // 0x7d664c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6648) {
            ctx->pc = 0x7D665Cu;
            goto label_7d665c;
        }
    }
    ctx->pc = 0x7D6650u;
label_7d6650:
    // 0x7d6650: 0x3c10000f  lui         $s0, 0xF
    ctx->pc = 0x7d6650u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)15 << 16));
label_7d6654:
    // 0x7d6654: 0x10000037  b           . + 4 + (0x37 << 2)
label_7d6658:
    if (ctx->pc == 0x7D6658u) {
        ctx->pc = 0x7D6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6654u;
        // 0x7d6658: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D665Cu;
        goto label_7d665c;
    }
    ctx->pc = 0x7D6654u;
    {
        const bool branch_taken_0x7d6654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6654u;
        // 0x7d6658: 0x36100002  ori         $s0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6654) {
            ctx->pc = 0x7D6734u;
            goto label_7d6734;
        }
    }
    ctx->pc = 0x7D665Cu;
label_7d665c:
    // 0x7d665c: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7d665cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
label_7d6660:
    // 0x7d6660: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d6660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
label_7d6664:
    // 0x7d6664: 0x250841f8  addiu       $t0, $t0, 0x41F8
    ctx->pc = 0x7d6664u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16888));
label_7d6668:
    // 0x7d6668: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d6668u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d666c:
    // 0x7d666c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d666cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d6670:
    // 0x7d6670: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7d6670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d6674:
    // 0x7d6674: 0xc1ecf8c  jal         func_7B3E30
label_7d6678:
    if (ctx->pc == 0x7D6678u) {
        ctx->pc = 0x7D6678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6674u;
        // 0x7d6678: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D667Cu;
        goto label_7d667c;
    }
    ctx->pc = 0x7D6674u;
    SET_GPR_U32(ctx, 31, 0x7D667Cu);
    ctx->pc = 0x7D6678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6674u;
    // 0x7d6678: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x7D6674u, 0x7D667Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D667Cu;
label_7d667c:
    // 0x7d667c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d667cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d6680:
    // 0x7d6680: 0x5460002a  bnel        $v1, $zero, . + 4 + (0x2A << 2)
label_7d6684:
    if (ctx->pc == 0x7D6684u) {
        ctx->pc = 0x7D6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6680u;
        // 0x7d6684: 0x8c62009c  lw          $v0, 0x9C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6688u;
        goto label_7d6688;
    }
    ctx->pc = 0x7D6680u;
    {
        const bool branch_taken_0x7d6680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7d6680) {
            ctx->pc = 0x7D6684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D6680u;
            // 0x7d6684: 0x8c62009c  lw          $v0, 0x9C($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D672Cu;
            goto label_7d672c;
        }
    }
    ctx->pc = 0x7D6688u;
label_7d6688:
    // 0x7d6688: 0xc1ece52  jal         func_7B3948
label_7d668c:
    if (ctx->pc == 0x7D668Cu) {
        ctx->pc = 0x7D668Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6688u;
        // 0x7d668c: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6690u;
        goto label_7d6690;
    }
    ctx->pc = 0x7D6688u;
    SET_GPR_U32(ctx, 31, 0x7D6690u);
    ctx->pc = 0x7D668Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6688u;
    // 0x7d668c: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7D6688u, 0x7D6690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6690u;
label_7d6690:
    // 0x7d6690: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_7d6694:
    if (ctx->pc == 0x7D6694u) {
        ctx->pc = 0x7D6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6690u;
        // 0x7d6694: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6698u;
        goto label_7d6698;
    }
    ctx->pc = 0x7D6690u;
    {
        const bool branch_taken_0x7d6690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6690u;
        // 0x7d6694: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6690) {
            ctx->pc = 0x7D66CCu;
            goto label_7d66cc;
        }
    }
    ctx->pc = 0x7D6698u;
label_7d6698:
    // 0x7d6698: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7d6698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d669c:
    // 0x7d669c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7d669cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d66a0:
    // 0x7d66a0: 0xc1eb53a  jal         func_7AD4E8
label_7d66a4:
    if (ctx->pc == 0x7D66A4u) {
        ctx->pc = 0x7D66A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66A0u;
        // 0x7d66a4: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D66A8u;
        goto label_7d66a8;
    }
    ctx->pc = 0x7D66A0u;
    SET_GPR_U32(ctx, 31, 0x7D66A8u);
    ctx->pc = 0x7D66A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D66A0u;
    // 0x7d66a4: 0x240600b4  addiu       $a2, $zero, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7D66A0u, 0x7D66A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D66A8u;
label_7d66a8:
    // 0x7d66a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7d66a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7d66ac:
    // 0x7d66ac: 0xc1edaea  jal         func_7B6BA8
label_7d66b0:
    if (ctx->pc == 0x7D66B0u) {
        ctx->pc = 0x7D66B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66ACu;
        // 0x7d66b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D66B4u;
        goto label_7d66b4;
    }
    ctx->pc = 0x7D66ACu;
    SET_GPR_U32(ctx, 31, 0x7D66B4u);
    ctx->pc = 0x7D66B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D66ACu;
    // 0x7d66b0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6BA8u, 0x7D66ACu, 0x7D66B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D66B4u;
label_7d66b4:
    // 0x7d66b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d66b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d66b8:
    // 0x7d66b8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7d66b8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7d66bc:
    // 0x7d66bc: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7d66bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d66c0:
    // 0x7d66c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7d66c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7d66c4:
    // 0x7d66c4: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
label_7d66c8:
    if (ctx->pc == 0x7D66C8u) {
        ctx->pc = 0x7D66CCu;
        goto label_7d66cc;
    }
    ctx->pc = 0x7D66C4u;
    {
        const bool branch_taken_0x7d66c4 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7d66c4) {
            ctx->pc = 0x7D66DCu;
            goto label_7d66dc;
        }
    }
    ctx->pc = 0x7D66CCu;
label_7d66cc:
    // 0x7d66cc: 0xc1f808e  jal         func_7E0238
label_7d66d0:
    if (ctx->pc == 0x7D66D0u) {
        ctx->pc = 0x7D66D4u;
        goto label_7d66d4;
    }
    ctx->pc = 0x7D66CCu;
    SET_GPR_U32(ctx, 31, 0x7D66D4u);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7D66CCu, 0x7D66D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D66D4u;
label_7d66d4:
    // 0x7d66d4: 0x10000017  b           . + 4 + (0x17 << 2)
label_7d66d8:
    if (ctx->pc == 0x7D66D8u) {
        ctx->pc = 0x7D66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66D4u;
        // 0x7d66d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D66DCu;
        goto label_7d66dc;
    }
    ctx->pc = 0x7D66D4u;
    {
        const bool branch_taken_0x7d66d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D66D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66D4u;
        // 0x7d66d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d66d4) {
            ctx->pc = 0x7D6734u;
            goto label_7d6734;
        }
    }
    ctx->pc = 0x7D66DCu;
label_7d66dc:
    // 0x7d66dc: 0xc1f5530  jal         func_7D54C0
label_7d66e0:
    if (ctx->pc == 0x7D66E0u) {
        ctx->pc = 0x7D66E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66DCu;
        // 0x7d66e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D66E4u;
        goto label_7d66e4;
    }
    ctx->pc = 0x7D66DCu;
    SET_GPR_U32(ctx, 31, 0x7D66E4u);
    ctx->pc = 0x7D66E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D66DCu;
    // 0x7d66e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D54C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D54C0u, 0x7D66DCu, 0x7D66E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D66E4u;
label_7d66e4:
    // 0x7d66e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7d66e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7d66e8:
    // 0x7d66e8: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
label_7d66ec:
    if (ctx->pc == 0x7D66ECu) {
        ctx->pc = 0x7D66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66E8u;
        // 0x7d66ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D66F0u;
        goto label_7d66f0;
    }
    ctx->pc = 0x7D66E8u;
    {
        const bool branch_taken_0x7d66e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D66ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66E8u;
        // 0x7d66ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d66e8) {
            ctx->pc = 0x7D6700u;
            goto label_7d6700;
        }
    }
    ctx->pc = 0x7D66F0u;
label_7d66f0:
    // 0x7d66f0: 0xc1edb36  jal         func_7B6CD8
label_7d66f4:
    if (ctx->pc == 0x7D66F4u) {
        ctx->pc = 0x7D66F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D66F0u;
        // 0x7d66f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D66F8u;
        goto label_7d66f8;
    }
    ctx->pc = 0x7D66F0u;
    SET_GPR_U32(ctx, 31, 0x7D66F8u);
    ctx->pc = 0x7D66F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D66F0u;
    // 0x7d66f4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6CD8u, 0x7D66F0u, 0x7D66F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D66F8u;
label_7d66f8:
    // 0x7d66f8: 0x1000000e  b           . + 4 + (0xE << 2)
label_7d66fc:
    if (ctx->pc == 0x7D66FCu) {
        ctx->pc = 0x7D6700u;
        goto label_7d6700;
    }
    ctx->pc = 0x7D66F8u;
    {
        const bool branch_taken_0x7d66f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7d66f8) {
            ctx->pc = 0x7D6734u;
            goto label_7d6734;
        }
    }
    ctx->pc = 0x7D6700u;
label_7d6700:
    // 0x7d6700: 0x93821e2c  lbu         $v0, 0x1E2C($gp)
    ctx->pc = 0x7d6700u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7724)));
label_7d6704:
    // 0x7d6704: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7d6708:
    if (ctx->pc == 0x7D6708u) {
        ctx->pc = 0x7D6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6704u;
        // 0x7d6708: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D670Cu;
        goto label_7d670c;
    }
    ctx->pc = 0x7D6704u;
    {
        const bool branch_taken_0x7d6704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6704u;
        // 0x7d6708: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6704) {
            ctx->pc = 0x7D6714u;
            goto label_7d6714;
        }
    }
    ctx->pc = 0x7D670Cu;
label_7d670c:
    // 0x7d670c: 0xc1f69d0  jal         func_7DA740
label_7d6710:
    if (ctx->pc == 0x7D6710u) {
        ctx->pc = 0x7D6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D670Cu;
        // 0x7d6710: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6714u;
        goto label_7d6714;
    }
    ctx->pc = 0x7D670Cu;
    SET_GPR_U32(ctx, 31, 0x7D6714u);
    ctx->pc = 0x7D6710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D670Cu;
    // 0x7d6710: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA740u, 0x7D670Cu, 0x7D6714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6714u;
label_7d6714:
    // 0x7d6714: 0x8f8459d4  lw          $a0, 0x59D4($gp)
    ctx->pc = 0x7d6714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
label_7d6718:
    // 0x7d6718: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7d6718u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d671c:
    // 0x7d671c: 0xc1ece7c  jal         func_7B39F0
label_7d6720:
    if (ctx->pc == 0x7D6720u) {
        ctx->pc = 0x7D6720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D671Cu;
        // 0x7d6720: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6724u;
        goto label_7d6724;
    }
    ctx->pc = 0x7D671Cu;
    SET_GPR_U32(ctx, 31, 0x7D6724u);
    ctx->pc = 0x7D6720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D671Cu;
    // 0x7d6720: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7D671Cu, 0x7D6724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6724u;
label_7d6724:
    // 0x7d6724: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7d6724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d6728:
    // 0x7d6728: 0x8c62009c  lw          $v0, 0x9C($v1)
    ctx->pc = 0x7d6728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_7d672c:
    // 0x7d672c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d672cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7d6730:
    // 0x7d6730: 0xac62009c  sw          $v0, 0x9C($v1)
    ctx->pc = 0x7d6730u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 2));
label_7d6734:
    // 0x7d6734: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
label_7d6738:
    if (ctx->pc == 0x7D6738u) {
        ctx->pc = 0x7D6738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6734u;
        // 0x7d6738: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D673Cu;
        goto label_7d673c;
    }
    ctx->pc = 0x7D6734u;
    {
        const bool branch_taken_0x7d6734 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6734u;
        // 0x7d6738: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6734) {
            ctx->pc = 0x7D6764u;
            goto label_7d6764;
        }
    }
    ctx->pc = 0x7D673Cu;
label_7d673c:
    // 0x7d673c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
label_7d6740:
    if (ctx->pc == 0x7D6740u) {
        ctx->pc = 0x7D6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D673Cu;
        // 0x7d6740: 0x8f821e28  lw          $v0, 0x1E28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7720)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6744u;
        goto label_7d6744;
    }
    ctx->pc = 0x7D673Cu;
    {
        const bool branch_taken_0x7d673c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D673Cu;
        // 0x7d6740: 0x8f821e28  lw          $v0, 0x1E28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d673c) {
            ctx->pc = 0x7D6754u;
            goto label_7d6754;
        }
    }
    ctx->pc = 0x7D6744u;
label_7d6744:
    // 0x7d6744: 0xc1ecee0  jal         func_7B3B80
label_7d6748:
    if (ctx->pc == 0x7D6748u) {
        ctx->pc = 0x7D6748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6744u;
        // 0x7d6748: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D674Cu;
        goto label_7d674c;
    }
    ctx->pc = 0x7D6744u;
    SET_GPR_U32(ctx, 31, 0x7D674Cu);
    ctx->pc = 0x7D6748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6744u;
    // 0x7d6748: 0x8f8459d4  lw          $a0, 0x59D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22996)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7D6744u, 0x7D674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D674Cu;
label_7d674c:
    // 0x7d674c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7d674cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_7d6750:
    // 0x7d6750: 0x8f821e28  lw          $v0, 0x1E28($gp)
    ctx->pc = 0x7d6750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7720)));
label_7d6754:
    // 0x7d6754: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7d6758:
    if (ctx->pc == 0x7D6758u) {
        ctx->pc = 0x7D6758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6754u;
        // 0x7d6758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D675Cu;
        goto label_7d675c;
    }
    ctx->pc = 0x7D6754u;
    {
        const bool branch_taken_0x7d6754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D6758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6754u;
        // 0x7d6758: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d6754) {
            ctx->pc = 0x7D6764u;
            goto label_7d6764;
        }
    }
    ctx->pc = 0x7D675Cu;
label_7d675c:
    // 0x7d675c: 0x40f809  jalr        $v0
label_7d6760:
    if (ctx->pc == 0x7D6760u) {
        ctx->pc = 0x7D6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D675Cu;
        // 0x7d6760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6764u;
        goto label_7d6764;
    }
    ctx->pc = 0x7D675Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7D6764u);
        ctx->pc = 0x7D6760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D675Cu;
        // 0x7d6760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D675Cu, 0x7D6764u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7D6764u;
label_7d6764:
    // 0x7d6764: 0xc1f8272  jal         func_7E09C8
label_7d6768:
    if (ctx->pc == 0x7D6768u) {
        ctx->pc = 0x7D6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D6764u;
        // 0x7d6768: 0x26649710  addiu       $a0, $s3, -0x68F0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940432));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D676Cu;
        goto label_7d676c;
    }
    ctx->pc = 0x7D6764u;
    SET_GPR_U32(ctx, 31, 0x7D676Cu);
    ctx->pc = 0x7D6768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D6764u;
    // 0x7d6768: 0x26649710  addiu       $a0, $s3, -0x68F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294940432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7D6764u, 0x7D676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D676Cu;
label_7d676c:
    // 0x7d676c: 0xc1f8062  jal         func_7E0188
label_7d6770:
    if (ctx->pc == 0x7D6770u) {
        ctx->pc = 0x7D6770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D676Cu;
        // 0x7d6770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6774u;
        goto label_7d6774;
    }
    ctx->pc = 0x7D676Cu;
    SET_GPR_U32(ctx, 31, 0x7D6774u);
    ctx->pc = 0x7D6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D676Cu;
    // 0x7d6770: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D676Cu, 0x7D6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D6774u;
label_7d6774:
    // 0x7d6774: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7d6774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7d6778:
    // 0x7d6778: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7d6778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7d677c:
    // 0x7d677c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7d677cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7d6780:
    // 0x7d6780: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7d6780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7d6784:
    // 0x7d6784: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7d6784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7d6788:
    // 0x7d6788: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7d6788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7d678c:
    // 0x7d678c: 0x3e00008  jr          $ra
label_7d6790:
    if (ctx->pc == 0x7D6790u) {
        ctx->pc = 0x7D6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D678Cu;
        // 0x7d6790: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7D6794u;
        goto label_7d6794;
    }
    ctx->pc = 0x7D678Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D6790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D678Cu;
        // 0x7d6790: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D678Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D6794u;
label_7d6794:
    // 0x7d6794: 0x0  nop
    ctx->pc = 0x7d6794u;
    // NOP
}
