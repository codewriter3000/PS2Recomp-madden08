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

// Function: sub_00270630
// Address: 0x270630 - 0x270758
void sub_00270630_0x270630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00270630_0x270630");
#endif

    switch (ctx->pc) {
        case 0x270678u: goto label_270678;
        case 0x270688u: goto label_270688;
        case 0x270698u: goto label_270698;
        case 0x2706a8u: goto label_2706a8;
        case 0x2706b8u: goto label_2706b8;
        case 0x2706d0u: goto label_2706d0;
        case 0x2706e0u: goto label_2706e0;
        case 0x2706f0u: goto label_2706f0;
        case 0x270720u: goto label_270720;
        case 0x270730u: goto label_270730;
        default: break;
    }

    ctx->pc = 0x270630u;

    // 0x270630: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x270630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x270634: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x270634u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x270638: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x270638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27063c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x27063cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x270640: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x270640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x270644: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x270644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x270648: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x270648u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x27064c: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x27064Cu;
    {
        const bool branch_taken_0x27064c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x270650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27064Cu;
        // 0x270650: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27064c) {
            ctx->pc = 0x270738u;
            goto label_270738;
        }
    }
    ctx->pc = 0x270654u;
    // 0x270654: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x270654u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x270658: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x270658u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x27065c: 0x2442dac0  addiu       $v0, $v0, -0x2540
    ctx->pc = 0x27065cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957760));
    // 0x270660: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x270660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x270664: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x270664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x270668: 0x800008  jr          $a0
    ctx->pc = 0x270668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x270670u: goto label_270670;
            case 0x270680u: goto label_270680;
            case 0x270690u: goto label_270690;
            case 0x2706A0u: goto label_2706a0;
            case 0x2706B0u: goto label_2706b0;
            case 0x2706C0u: goto label_2706c0;
            case 0x2706D8u: goto label_2706d8;
            case 0x2706E8u: goto label_2706e8;
            case 0x2706F8u: goto label_2706f8;
            case 0x270728u: goto label_270728;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270668u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x270670u;
label_270670:
    // 0x270670: 0xc09bf50  jal         func_26FD40
    ctx->pc = 0x270670u;
    SET_GPR_U32(ctx, 31, 0x270678u);
    ctx->pc = 0x26FD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FD40u, 0x270670u, 0x270678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270678u;
label_270678:
    // 0x270678: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x270678u;
    {
        const bool branch_taken_0x270678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27067Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270678u;
        // 0x27067c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270678) {
            ctx->pc = 0x270744u;
            goto label_270744;
        }
    }
    ctx->pc = 0x270680u;
label_270680:
    // 0x270680: 0xc09bf58  jal         func_26FD60
    ctx->pc = 0x270680u;
    SET_GPR_U32(ctx, 31, 0x270688u);
    ctx->pc = 0x26FD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FD60u, 0x270680u, 0x270688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270688u;
label_270688:
    // 0x270688: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x270688u;
    {
        const bool branch_taken_0x270688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27068Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270688u;
        // 0x27068c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270688) {
            ctx->pc = 0x270744u;
            goto label_270744;
        }
    }
    ctx->pc = 0x270690u;
label_270690:
    // 0x270690: 0xc09bf60  jal         func_26FD80
    ctx->pc = 0x270690u;
    SET_GPR_U32(ctx, 31, 0x270698u);
    ctx->pc = 0x26FD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FD80u, 0x270690u, 0x270698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270698u;
label_270698:
    // 0x270698: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x270698u;
    {
        const bool branch_taken_0x270698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270698u;
        // 0x27069c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270698) {
            ctx->pc = 0x270740u;
            goto label_270740;
        }
    }
    ctx->pc = 0x2706A0u;
label_2706a0:
    // 0x2706a0: 0xc09bf6e  jal         func_26FDB8
    ctx->pc = 0x2706A0u;
    SET_GPR_U32(ctx, 31, 0x2706A8u);
    ctx->pc = 0x26FDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FDB8u, 0x2706A0u, 0x2706A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2706A8u;
label_2706a8:
    // 0x2706a8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2706A8u;
    {
        const bool branch_taken_0x2706a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2706ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2706A8u;
        // 0x2706ac: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2706a8) {
            ctx->pc = 0x270740u;
            goto label_270740;
        }
    }
    ctx->pc = 0x2706B0u;
label_2706b0:
    // 0x2706b0: 0xc09bf78  jal         func_26FDE0
    ctx->pc = 0x2706B0u;
    SET_GPR_U32(ctx, 31, 0x2706B8u);
    ctx->pc = 0x26FDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FDE0u, 0x2706B0u, 0x2706B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2706B8u;
label_2706b8:
    // 0x2706b8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2706B8u;
    {
        const bool branch_taken_0x2706b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2706BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2706B8u;
        // 0x2706bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2706b8) {
            ctx->pc = 0x270740u;
            goto label_270740;
        }
    }
    ctx->pc = 0x2706C0u;
label_2706c0:
    // 0x2706c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2706c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2706c4: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x2706c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2706c8: 0xc09bf82  jal         func_26FE08
    ctx->pc = 0x2706C8u;
    SET_GPR_U32(ctx, 31, 0x2706D0u);
    ctx->pc = 0x2706CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2706C8u;
    // 0x2706cc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FE08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FE08u, 0x2706C8u, 0x2706D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2706D0u;
label_2706d0:
    // 0x2706d0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2706D0u;
    {
        const bool branch_taken_0x2706d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2706D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2706D0u;
        // 0x2706d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2706d0) {
            ctx->pc = 0x270740u;
            goto label_270740;
        }
    }
    ctx->pc = 0x2706D8u;
label_2706d8:
    // 0x2706d8: 0xc09bf92  jal         func_26FE48
    ctx->pc = 0x2706D8u;
    SET_GPR_U32(ctx, 31, 0x2706E0u);
    ctx->pc = 0x2706DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2706D8u;
    // 0x2706dc: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FE48u, 0x2706D8u, 0x2706E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2706E0u;
label_2706e0:
    // 0x2706e0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x2706E0u;
    {
        const bool branch_taken_0x2706e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2706E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2706E0u;
        // 0x2706e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2706e0) {
            ctx->pc = 0x270740u;
            goto label_270740;
        }
    }
    ctx->pc = 0x2706E8u;
label_2706e8:
    // 0x2706e8: 0xc09bfaa  jal         func_26FEA8
    ctx->pc = 0x2706E8u;
    SET_GPR_U32(ctx, 31, 0x2706F0u);
    ctx->pc = 0x2706ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2706E8u;
    // 0x2706ec: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FEA8u, 0x2706E8u, 0x2706F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2706F0u;
label_2706f0:
    // 0x2706f0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2706F0u;
    {
        const bool branch_taken_0x2706f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2706F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2706F0u;
        // 0x2706f4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2706f0) {
            ctx->pc = 0x270740u;
            goto label_270740;
        }
    }
    ctx->pc = 0x2706F8u;
label_2706f8:
    // 0x2706f8: 0x8ca8000c  lw          $t0, 0xC($a1)
    ctx->pc = 0x2706f8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x2706fc: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x2706fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x270700: 0x8ca90010  lw          $t1, 0x10($a1)
    ctx->pc = 0x270700u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x270704: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x270704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x270708: 0x94a40000  lhu         $a0, 0x0($a1)
    ctx->pc = 0x270708u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x27070c: 0x8d070008  lw          $a3, 0x8($t0)
    ctx->pc = 0x27070cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x270710: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x270710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x270714: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x270714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x270718: 0xc09bfb8  jal         func_26FEE0
    ctx->pc = 0x270718u;
    SET_GPR_U32(ctx, 31, 0x270720u);
    ctx->pc = 0x27071Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270718u;
    // 0x27071c: 0x8d280008  lw          $t0, 0x8($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26FEE0u, 0x270718u, 0x270720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270720u;
label_270720:
    // 0x270720: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x270720u;
    {
        const bool branch_taken_0x270720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270720u;
        // 0x270724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270720) {
            ctx->pc = 0x270744u;
            goto label_270744;
        }
    }
    ctx->pc = 0x270728u;
label_270728:
    // 0x270728: 0xc09c17c  jal         func_2705F0
    ctx->pc = 0x270728u;
    SET_GPR_U32(ctx, 31, 0x270730u);
    ctx->pc = 0x27072Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270728u;
    // 0x27072c: 0x94a40000  lhu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2705F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2705F0u, 0x270728u, 0x270730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270730u;
label_270730:
    // 0x270730: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x270730u;
    {
        const bool branch_taken_0x270730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270730u;
        // 0x270734: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270730) {
            ctx->pc = 0x270744u;
            goto label_270744;
        }
    }
    ctx->pc = 0x270738u;
label_270738:
    // 0x270738: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x270738u;
    {
        const bool branch_taken_0x270738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270738u;
        // 0x27073c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270738) {
            ctx->pc = 0x270744u;
            goto label_270744;
        }
    }
    ctx->pc = 0x270740u;
label_270740:
    // 0x270740: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x270740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_270744:
    // 0x270744: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x270744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x270748: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27074c: 0x3e00008  jr          $ra
    ctx->pc = 0x27074Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27074Cu;
        // 0x270750: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27074Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270754u;
    // 0x270754: 0x0  nop
    ctx->pc = 0x270754u;
    // NOP
}
