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

// Function: FUN_003b3660
// Address: 0x3b3660 - 0x3b3780
void FUN_003b3660_0x3b3660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3660_0x3b3660");
#endif

    switch (ctx->pc) {
        case 0x3b3674u: goto label_3b3674;
        case 0x3b3684u: goto label_3b3684;
        case 0x3b3698u: goto label_3b3698;
        case 0x3b36a0u: goto label_3b36a0;
        case 0x3b36a8u: goto label_3b36a8;
        case 0x3b36b8u: goto label_3b36b8;
        case 0x3b36ccu: goto label_3b36cc;
        case 0x3b36d4u: goto label_3b36d4;
        case 0x3b36dcu: goto label_3b36dc;
        case 0x3b36ecu: goto label_3b36ec;
        case 0x3b3700u: goto label_3b3700;
        case 0x3b3708u: goto label_3b3708;
        case 0x3b3710u: goto label_3b3710;
        case 0x3b3720u: goto label_3b3720;
        case 0x3b3734u: goto label_3b3734;
        case 0x3b373cu: goto label_3b373c;
        case 0x3b3744u: goto label_3b3744;
        case 0x3b3754u: goto label_3b3754;
        case 0x3b3768u: goto label_3b3768;
        case 0x3b3770u: goto label_3b3770;
        default: break;
    }

    ctx->pc = 0x3b3660u;

    // 0x3b3660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b3664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b3668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b366c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3B366Cu;
    SET_GPR_U32(ctx, 31, 0x3B3674u);
    ctx->pc = 0x3B3670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B366Cu;
    // 0x3b3670: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3B366Cu, 0x3B3674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3674u;
label_3b3674:
    // 0x3b3674: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b3674u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3678: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x3b3678u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x3b367c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3B367Cu;
    SET_GPR_U32(ctx, 31, 0x3B3684u);
    ctx->pc = 0x3B3680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B367Cu;
    // 0x3b3680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3B367Cu, 0x3B3684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3684u;
label_3b3684:
    // 0x3b3684: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b3684u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b3688: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3b3688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3b368c: 0x24632230  addiu       $v1, $v1, 0x2230
    ctx->pc = 0x3b368cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8752));
    // 0x3b3690: 0xc0ee5a4  jal         func_3B9690
    ctx->pc = 0x3B3690u;
    SET_GPR_U32(ctx, 31, 0x3B3698u);
    ctx->pc = 0x3B3694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3690u;
    // 0x3b3694: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9690u, 0x3B3690u, 0x3B3698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3698u;
label_3b3698:
    // 0x3b3698: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3B3698u;
    SET_GPR_U32(ctx, 31, 0x3B36A0u);
    ctx->pc = 0x3B369Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3698u;
    // 0x3b369c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3B3698u, 0x3B36A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36A0u;
label_3b36a0:
    // 0x3b36a0: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3B36A0u;
    SET_GPR_U32(ctx, 31, 0x3B36A8u);
    ctx->pc = 0x3B36A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36A0u;
    // 0x3b36a4: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3B36A0u, 0x3B36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36A8u;
label_3b36a8:
    // 0x3b36a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b36a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b36ac: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x3b36acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x3b36b0: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3B36B0u;
    SET_GPR_U32(ctx, 31, 0x3B36B8u);
    ctx->pc = 0x3B36B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36B0u;
    // 0x3b36b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3B36B0u, 0x3B36B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36B8u;
label_3b36b8:
    // 0x3b36b8: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b36b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b36bc: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3b36bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3b36c0: 0x24631f50  addiu       $v1, $v1, 0x1F50
    ctx->pc = 0x3b36c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8016));
    // 0x3b36c4: 0xc0edfa4  jal         func_3B7E90
    ctx->pc = 0x3B36C4u;
    SET_GPR_U32(ctx, 31, 0x3B36CCu);
    ctx->pc = 0x3B36C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36C4u;
    // 0x3b36c8: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7E90u, 0x3B36C4u, 0x3B36CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36CCu;
label_3b36cc:
    // 0x3b36cc: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3B36CCu;
    SET_GPR_U32(ctx, 31, 0x3B36D4u);
    ctx->pc = 0x3B36D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36CCu;
    // 0x3b36d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3B36CCu, 0x3B36D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36D4u;
label_3b36d4:
    // 0x3b36d4: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3B36D4u;
    SET_GPR_U32(ctx, 31, 0x3B36DCu);
    ctx->pc = 0x3B36D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36D4u;
    // 0x3b36d8: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3B36D4u, 0x3B36DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36DCu;
label_3b36dc:
    // 0x3b36dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b36dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b36e0: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x3b36e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x3b36e4: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3B36E4u;
    SET_GPR_U32(ctx, 31, 0x3B36ECu);
    ctx->pc = 0x3B36E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36E4u;
    // 0x3b36e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3B36E4u, 0x3B36ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B36ECu;
label_3b36ec:
    // 0x3b36ec: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b36ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b36f0: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3b36f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3b36f4: 0x24632178  addiu       $v1, $v1, 0x2178
    ctx->pc = 0x3b36f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8568));
    // 0x3b36f8: 0xc0ee444  jal         func_3B9110
    ctx->pc = 0x3B36F8u;
    SET_GPR_U32(ctx, 31, 0x3B3700u);
    ctx->pc = 0x3B36FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B36F8u;
    // 0x3b36fc: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9110u, 0x3B36F8u, 0x3B3700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3700u;
label_3b3700:
    // 0x3b3700: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3B3700u;
    SET_GPR_U32(ctx, 31, 0x3B3708u);
    ctx->pc = 0x3B3704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3700u;
    // 0x3b3704: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3B3700u, 0x3B3708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3708u;
label_3b3708:
    // 0x3b3708: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3B3708u;
    SET_GPR_U32(ctx, 31, 0x3B3710u);
    ctx->pc = 0x3B370Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3708u;
    // 0x3b370c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3B3708u, 0x3B3710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3710u;
label_3b3710:
    // 0x3b3710: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b3710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3714: 0x2405001b  addiu       $a1, $zero, 0x1B
    ctx->pc = 0x3b3714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x3b3718: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3B3718u;
    SET_GPR_U32(ctx, 31, 0x3B3720u);
    ctx->pc = 0x3B371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3718u;
    // 0x3b371c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3B3718u, 0x3B3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3720u;
label_3b3720:
    // 0x3b3720: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b3720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b3724: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3b3724u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3b3728: 0x24632008  addiu       $v1, $v1, 0x2008
    ctx->pc = 0x3b3728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8200));
    // 0x3b372c: 0xc0ee086  jal         func_3B8218
    ctx->pc = 0x3B372Cu;
    SET_GPR_U32(ctx, 31, 0x3B3734u);
    ctx->pc = 0x3B3730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B372Cu;
    // 0x3b3730: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8218u, 0x3B372Cu, 0x3B3734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3734u;
label_3b3734:
    // 0x3b3734: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3B3734u;
    SET_GPR_U32(ctx, 31, 0x3B373Cu);
    ctx->pc = 0x3B3738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3734u;
    // 0x3b3738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3B3734u, 0x3B373Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B373Cu;
label_3b373c:
    // 0x3b373c: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3B373Cu;
    SET_GPR_U32(ctx, 31, 0x3B3744u);
    ctx->pc = 0x3B3740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B373Cu;
    // 0x3b3740: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3B373Cu, 0x3B3744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3744u;
label_3b3744:
    // 0x3b3744: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b3744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b3748: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x3b3748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3b374c: 0xc0e9494  jal         func_3A5250
    ctx->pc = 0x3B374Cu;
    SET_GPR_U32(ctx, 31, 0x3B3754u);
    ctx->pc = 0x3B3750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B374Cu;
    // 0x3b3750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5250u, 0x3B374Cu, 0x3B3754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3754u;
label_3b3754:
    // 0x3b3754: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3b3754u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3b3758: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x3b3758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x3b375c: 0x246320c0  addiu       $v1, $v1, 0x20C0
    ctx->pc = 0x3b375cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8384));
    // 0x3b3760: 0xc0ee2c0  jal         func_3B8B00
    ctx->pc = 0x3B3760u;
    SET_GPR_U32(ctx, 31, 0x3B3768u);
    ctx->pc = 0x3B3764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3760u;
    // 0x3b3764: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B8B00u, 0x3B3760u, 0x3B3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3768u;
label_3b3768:
    // 0x3b3768: 0xc0b606c  jal         func_2D81B0
    ctx->pc = 0x3B3768u;
    SET_GPR_U32(ctx, 31, 0x3B3770u);
    ctx->pc = 0x3B376Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3768u;
    // 0x3b376c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D81B0u, 0x3B3768u, 0x3B3770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3770u;
label_3b3770:
    // 0x3b3770: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b3770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b3774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b3778: 0x3e00008  jr          $ra
    ctx->pc = 0x3B3778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B377Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3778u;
        // 0x3b377c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B3780u;
}
