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

// Function: FUN_006bf658
// Address: 0x6bf658 - 0x6bff10
void FUN_006bf658_0x6bf658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bf658_0x6bf658");
#endif

    switch (ctx->pc) {
        case 0x6bf6a8u: goto label_6bf6a8;
        case 0x6bf6b8u: goto label_6bf6b8;
        case 0x6bf6c8u: goto label_6bf6c8;
        case 0x6bf6f8u: goto label_6bf6f8;
        case 0x6bf708u: goto label_6bf708;
        case 0x6bf730u: goto label_6bf730;
        case 0x6bf744u: goto label_6bf744;
        case 0x6bf750u: goto label_6bf750;
        default: break;
    }

    ctx->pc = 0x6bf658u;

    // 0x6bf658: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6bf658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6bf65c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bf65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bf660: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6bf660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6bf664: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6bf664u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6bf668: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6bf668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6bf66c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x6bf66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf670: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6bf670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6bf674: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6bf674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf678: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x6bf678u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6bf67c: 0x1040021b  beqz        $v0, . + 4 + (0x21B << 2)
    ctx->pc = 0x6BF67Cu;
    {
        const bool branch_taken_0x6bf67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF67Cu;
        // 0x6bf680: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf67c) {
            ctx->pc = 0x6BFEECu;
            goto label_6bfeec;
        }
    }
    ctx->pc = 0x6BF684u;
    // 0x6bf684: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bf684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bf688: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6bf688u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6bf68c: 0x24425a40  addiu       $v0, $v0, 0x5A40
    ctx->pc = 0x6bf68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23104));
    // 0x6bf690: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bf690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bf694: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6bf694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bf698: 0x800008  jr          $a0
    ctx->pc = 0x6BF698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BF6A0u: goto label_6bf6a0;
            case 0x6BF6B0u: goto label_6bf6b0;
            case 0x6BF6C0u: goto label_6bf6c0;
            case 0x6BF700u: goto label_6bf700;
            case 0x6BF738u: goto label_6bf738;
            case 0x6BFEF4u: goto label_6bfef4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF698u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BF6A0u;
label_6bf6a0:
    // 0x6bf6a0: 0xc1b7c70  jal         func_6DF1C0
    ctx->pc = 0x6BF6A0u;
    SET_GPR_U32(ctx, 31, 0x6BF6A8u);
    ctx->pc = 0x6BF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF6A0u;
    // 0x6bf6a4: 0x8f84baa0  lw          $a0, -0x4560($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949536)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DF1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DF1C0u, 0x6BF6A0u, 0x6BF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF6A8u;
label_6bf6a8:
    // 0x6bf6a8: 0x10000213  b           . + 4 + (0x213 << 2)
    ctx->pc = 0x6BF6A8u;
    {
        const bool branch_taken_0x6bf6a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF6A8u;
        // 0x6bf6ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf6a8) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF6B0u;
label_6bf6b0:
    // 0x6bf6b0: 0xc1b274c  jal         func_6C9D30
    ctx->pc = 0x6BF6B0u;
    SET_GPR_U32(ctx, 31, 0x6BF6B8u);
    ctx->pc = 0x6C9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9D30u, 0x6BF6B0u, 0x6BF6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF6B8u;
label_6bf6b8:
    // 0x6bf6b8: 0x1000020e  b           . + 4 + (0x20E << 2)
    ctx->pc = 0x6BF6B8u;
    {
        const bool branch_taken_0x6bf6b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF6B8u;
        // 0x6bf6bc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf6b8) {
            ctx->pc = 0x6BFEF4u;
            goto label_6bfef4;
        }
    }
    ctx->pc = 0x6BF6C0u;
label_6bf6c0:
    // 0x6bf6c0: 0xc1b274e  jal         func_6C9D38
    ctx->pc = 0x6BF6C0u;
    SET_GPR_U32(ctx, 31, 0x6BF6C8u);
    ctx->pc = 0x6BF6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF6C0u;
    // 0x6bf6c4: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9D38u, 0x6BF6C0u, 0x6BF6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF6C8u;
label_6bf6c8:
    // 0x6bf6c8: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x6bf6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf6cc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x6bf6ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf6d0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bf6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bf6d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bf6d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf6d8: 0x8c660008  lw          $a2, 0x8($v1)
    ctx->pc = 0x6bf6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6bf6dc: 0x24a557e0  addiu       $a1, $a1, 0x57E0
    ctx->pc = 0x6bf6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22496));
    // 0x6bf6e0: 0x2787baa0  addiu       $a3, $gp, -0x4560
    ctx->pc = 0x6bf6e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294949536));
    // 0x6bf6e4: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6bf6e4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf6e8: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x6bf6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6bf6ec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf6f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BF6F0u;
    SET_GPR_U32(ctx, 31, 0x6BF6F8u);
    ctx->pc = 0x6BF6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF6F0u;
    // 0x6bf6f4: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BF6F0u, 0x6BF6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF6F8u;
label_6bf6f8:
    // 0x6bf6f8: 0x100001ff  b           . + 4 + (0x1FF << 2)
    ctx->pc = 0x6BF6F8u;
    {
        const bool branch_taken_0x6bf6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF6F8u;
        // 0x6bf6fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf6f8) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF700u;
label_6bf700:
    // 0x6bf700: 0xc1b274e  jal         func_6C9D38
    ctx->pc = 0x6BF700u;
    SET_GPR_U32(ctx, 31, 0x6BF708u);
    ctx->pc = 0x6BF704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF700u;
    // 0x6bf704: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9D38u, 0x6BF700u, 0x6BF708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF708u;
label_6bf708:
    // 0x6bf708: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x6bf708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf70c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6bf70cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf710: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6bf710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6bf714: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x6bf714u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x6bf718: 0x24a55838  addiu       $a1, $a1, 0x5838
    ctx->pc = 0x6bf718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22584));
    // 0x6bf71c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bf71cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf720: 0xa0600000  sb          $zero, 0x0($v1)
    ctx->pc = 0x6bf720u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6bf724: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf724u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BF728u;
    SET_GPR_U32(ctx, 31, 0x6BF730u);
    ctx->pc = 0x6BF72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF728u;
    // 0x6bf72c: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BF728u, 0x6BF730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF730u;
label_6bf730:
    // 0x6bf730: 0x100001f1  b           . + 4 + (0x1F1 << 2)
    ctx->pc = 0x6BF730u;
    {
        const bool branch_taken_0x6bf730 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF730u;
        // 0x6bf734: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf730) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF738u;
label_6bf738:
    // 0x6bf738: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x6bf738u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6bf73c: 0xc1b275a  jal         func_6C9D68
    ctx->pc = 0x6BF73Cu;
    SET_GPR_U32(ctx, 31, 0x6BF744u);
    ctx->pc = 0x6BF740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF73Cu;
    // 0x6bf740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9D68u, 0x6BF73Cu, 0x6BF744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF744u;
label_6bf744:
    // 0x6bf744: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6bf744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf748: 0xc1b2766  jal         func_6C9D98
    ctx->pc = 0x6BF748u;
    SET_GPR_U32(ctx, 31, 0x6BF750u);
    ctx->pc = 0x6BF74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF748u;
    // 0x6bf74c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9D98u, 0x6BF748u, 0x6BF750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF750u;
label_6bf750:
    // 0x6bf750: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x6bf750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf754: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6bf754u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf758: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6bf758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bf75c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x6bf75cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6bf760: 0x1644010c  bne         $s2, $a0, . + 4 + (0x10C << 2)
    ctx->pc = 0x6BF760u;
    {
        const bool branch_taken_0x6bf760 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x6BF764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF760u;
        // 0x6bf764: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf760) {
            ctx->pc = 0x6BFB94u;
            goto label_6bfb94;
        }
    }
    ctx->pc = 0x6BF768u;
    // 0x6bf768: 0x2ca20011  sltiu       $v0, $a1, 0x11
    ctx->pc = 0x6bf768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x6bf76c: 0x104001e1  beqz        $v0, . + 4 + (0x1E1 << 2)
    ctx->pc = 0x6BF76Cu;
    {
        const bool branch_taken_0x6bf76c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF76Cu;
        // 0x6bf770: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf76c) {
            ctx->pc = 0x6BFEF4u;
            goto label_6bfef4;
        }
    }
    ctx->pc = 0x6BF774u;
    // 0x6bf774: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6bf774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6bf778: 0x24425a60  addiu       $v0, $v0, 0x5A60
    ctx->pc = 0x6bf778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23136));
    // 0x6bf77c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bf77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bf780: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6bf780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bf784: 0x800008  jr          $a0
    ctx->pc = 0x6BF784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BF78Cu: goto label_6bf78c;
            case 0x6BF7CCu: goto label_6bf7cc;
            case 0x6BF804u: goto label_6bf804;
            case 0x6BF83Cu: goto label_6bf83c;
            case 0x6BF88Cu: goto label_6bf88c;
            case 0x6BF8CCu: goto label_6bf8cc;
            case 0x6BF8F4u: goto label_6bf8f4;
            case 0x6BF934u: goto label_6bf934;
            case 0x6BF95Cu: goto label_6bf95c;
            case 0x6BF9ACu: goto label_6bf9ac;
            case 0x6BF9F4u: goto label_6bf9f4;
            case 0x6BFA3Cu: goto label_6bfa3c;
            case 0x6BFA8Cu: goto label_6bfa8c;
            case 0x6BFAC4u: goto label_6bfac4;
            case 0x6BFB0Cu: goto label_6bfb0c;
            case 0x6BFB44u: goto label_6bfb44;
            case 0x6BFB6Cu: goto label_6bfb6c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF784u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BF78Cu;
label_6bf78c:
    // 0x6bf78c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf790: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf794: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf794u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf798: 0x24875870  addiu       $a3, $a0, 0x5870
    ctx->pc = 0x6bf798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22640));
    // 0x6bf79c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf7a0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf7a4: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6bf7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6bf7a8: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6bf7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6bf7ac: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6bf7acu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E587Cu));
    // 0x6bf7b0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf7b4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf7b8: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6bf7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf7bc: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6bf7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf7c0: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6bf7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf7c4: 0x100001cc  b           . + 4 + (0x1CC << 2)
    ctx->pc = 0x6BF7C4u;
    {
        const bool branch_taken_0x6bf7c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF7C4u;
        // 0x6bf7c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf7c4) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF7CCu;
label_6bf7cc:
    // 0x6bf7cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf7d0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf7d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf7d4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf7d8: 0x24875880  addiu       $a3, $a0, 0x5880
    ctx->pc = 0x6bf7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22656));
    // 0x6bf7dc: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf7e0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf7e4: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6bf7e4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E5888u));
    // 0x6bf7e8: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6bf7e8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E5889u));
    // 0x6bf7ec: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf7f0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf7f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf7f4: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x6bf7f4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bf7f8: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6bf7f8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf7fc: 0x100001be  b           . + 4 + (0x1BE << 2)
    ctx->pc = 0x6BF7FCu;
    {
        const bool branch_taken_0x6bf7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF7FCu;
        // 0x6bf800: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf7fc) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF804u;
label_6bf804:
    // 0x6bf804: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf808: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf80c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf810: 0x24875890  addiu       $a3, $a0, 0x5890
    ctx->pc = 0x6bf810u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22672));
    // 0x6bf814: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf814u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf818: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf818u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf81c: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6bf81cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E5898u));
    // 0x6bf820: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6bf820u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E5899u));
    // 0x6bf824: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf824u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf828: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf82c: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x6bf82cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bf830: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6bf830u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf834: 0x100001b0  b           . + 4 + (0x1B0 << 2)
    ctx->pc = 0x6BF834u;
    {
        const bool branch_taken_0x6bf834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF834u;
        // 0x6bf838: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf834) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF83Cu;
label_6bf83c:
    // 0x6bf83c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf840: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf840u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf844: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf848: 0x248758a0  addiu       $a3, $a0, 0x58A0
    ctx->pc = 0x6bf848u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22688));
    // 0x6bf84c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf84cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf850: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf854: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6bf854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6bf858: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6bf858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6bf85c: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6bf85cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E58ACu));
    // 0x6bf860: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf864: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf868: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6bf868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf86c: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6bf86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf870: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6bf870u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf874: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6bf874u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E58ADu));
    // 0x6bf878: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x6bf878u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E58AEu));
    // 0x6bf87c: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6bf87cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bf880: 0xa065000e  sb          $a1, 0xE($v1)
    ctx->pc = 0x6bf880u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bf884: 0x1000019c  b           . + 4 + (0x19C << 2)
    ctx->pc = 0x6BF884u;
    {
        const bool branch_taken_0x6bf884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF884u;
        // 0x6bf888: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf884) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF88Cu;
label_6bf88c:
    // 0x6bf88c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf890: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf894: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf898: 0x248758b0  addiu       $a3, $a0, 0x58B0
    ctx->pc = 0x6bf898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22704));
    // 0x6bf89c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf89cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf8a0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf8a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf8a4: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x6bf8a4u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E58B8u));
    // 0x6bf8a8: 0x80e60009  lb          $a2, 0x9($a3)
    ctx->pc = 0x6bf8a8u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E58B9u));
    // 0x6bf8ac: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf8acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf8b0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf8b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf8b4: 0xa0650008  sb          $a1, 0x8($v1)
    ctx->pc = 0x6bf8b4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bf8b8: 0xa0660009  sb          $a2, 0x9($v1)
    ctx->pc = 0x6bf8b8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf8bc: 0x80e2000a  lb          $v0, 0xA($a3)
    ctx->pc = 0x6bf8bcu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E58BAu));
    // 0x6bf8c0: 0xa062000a  sb          $v0, 0xA($v1)
    ctx->pc = 0x6bf8c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bf8c4: 0x1000018c  b           . + 4 + (0x18C << 2)
    ctx->pc = 0x6BF8C4u;
    {
        const bool branch_taken_0x6bf8c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF8C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF8C4u;
        // 0x6bf8c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf8c4) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF8CCu;
label_6bf8cc:
    // 0x6bf8cc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf8d0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6bf8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6bf8d4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf8d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf8d8: 0x24879220  addiu       $a3, $a0, -0x6DE0
    ctx->pc = 0x6bf8d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939168));
    // 0x6bf8dc: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf8e0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf8e4: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf8e8: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf8ec: 0x10000182  b           . + 4 + (0x182 << 2)
    ctx->pc = 0x6BF8ECu;
    {
        const bool branch_taken_0x6bf8ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF8ECu;
        // 0x6bf8f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf8ec) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF8F4u;
label_6bf8f4:
    // 0x6bf8f4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf8f8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6bf8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6bf8fc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf900: 0x24879228  addiu       $a3, $a0, -0x6DD8
    ctx->pc = 0x6bf900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939176));
    // 0x6bf904: 0x88e20003  lwl         $v0, 0x3($a3)
    ctx->pc = 0x6bf904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x6bf908: 0x98e20000  lwr         $v0, 0x0($a3)
    ctx->pc = 0x6bf908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x6bf90c: 0x80e50004  lb          $a1, 0x4($a3)
    ctx->pc = 0x6bf90cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90922Cu));
    // 0x6bf910: 0x80e60005  lb          $a2, 0x5($a3)
    ctx->pc = 0x6bf910u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x90922Du));
    // 0x6bf914: 0xa8620003  swl         $v0, 0x3($v1)
    ctx->pc = 0x6bf914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf918: 0xb8620000  swr         $v0, 0x0($v1)
    ctx->pc = 0x6bf918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf91c: 0xa0650004  sb          $a1, 0x4($v1)
    ctx->pc = 0x6bf91cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 4), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bf920: 0xa0660005  sb          $a2, 0x5($v1)
    ctx->pc = 0x6bf920u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf924: 0x80e20006  lb          $v0, 0x6($a3)
    ctx->pc = 0x6bf924u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90922Eu));
    // 0x6bf928: 0xa0620006  sb          $v0, 0x6($v1)
    ctx->pc = 0x6bf928u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 6), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bf92c: 0x10000172  b           . + 4 + (0x172 << 2)
    ctx->pc = 0x6BF92Cu;
    {
        const bool branch_taken_0x6bf92c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF92Cu;
        // 0x6bf930: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf92c) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF934u;
label_6bf934:
    // 0x6bf934: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf938: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6bf938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6bf93c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf93cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf940: 0x24879230  addiu       $a3, $a0, -0x6DD0
    ctx->pc = 0x6bf940u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939184));
    // 0x6bf944: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf948: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf94c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf94cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf950: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf954: 0x10000168  b           . + 4 + (0x168 << 2)
    ctx->pc = 0x6BF954u;
    {
        const bool branch_taken_0x6bf954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF954u;
        // 0x6bf958: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf954) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF95Cu;
label_6bf95c:
    // 0x6bf95c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf960: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf960u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf964: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf968: 0x248758c0  addiu       $a3, $a0, 0x58C0
    ctx->pc = 0x6bf968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22720));
    // 0x6bf96c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf96cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf970: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf974: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6bf974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6bf978: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6bf978u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6bf97c: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6bf97cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E58CCu));
    // 0x6bf980: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf980u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf984: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf984u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf988: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6bf988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf98c: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6bf98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bf990: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6bf990u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf994: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6bf994u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E58CDu));
    // 0x6bf998: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x6bf998u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E58CEu));
    // 0x6bf99c: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6bf99cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bf9a0: 0xa065000e  sb          $a1, 0xE($v1)
    ctx->pc = 0x6bf9a0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bf9a4: 0x10000154  b           . + 4 + (0x154 << 2)
    ctx->pc = 0x6BF9A4u;
    {
        const bool branch_taken_0x6bf9a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF9A4u;
        // 0x6bf9a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf9a4) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF9ACu;
label_6bf9ac:
    // 0x6bf9ac: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf9acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf9b0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf9b4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bf9b8: 0x248758d0  addiu       $a3, $a0, 0x58D0
    ctx->pc = 0x6bf9b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22736));
    // 0x6bf9bc: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bf9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bf9c0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bf9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bf9c4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bf9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bf9c8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bf9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bf9cc: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x6bf9ccu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E58E0u));
    // 0x6bf9d0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bf9d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf9d4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bf9d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf9d8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bf9d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf9dc: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bf9dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bf9e0: 0xa0660010  sb          $a2, 0x10($v1)
    ctx->pc = 0x6bf9e0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bf9e4: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x6bf9e4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E58E1u));
    // 0x6bf9e8: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x6bf9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bf9ec: 0x10000142  b           . + 4 + (0x142 << 2)
    ctx->pc = 0x6BF9ECu;
    {
        const bool branch_taken_0x6bf9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF9ECu;
        // 0x6bf9f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf9ec) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BF9F4u;
label_6bf9f4:
    // 0x6bf9f4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bf9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bf9f8: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bf9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bf9fc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bf9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfa00: 0x248758e8  addiu       $a3, $a0, 0x58E8
    ctx->pc = 0x6bfa00u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22760));
    // 0x6bfa04: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfa04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfa08: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfa08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfa0c: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfa0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfa10: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfa10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfa14: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x6bfa14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x6bfa18: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x6bfa18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x6bfa1c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfa1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa20: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfa20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa24: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfa24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa28: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfa28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa2c: 0xa8660013  swl         $a2, 0x13($v1)
    ctx->pc = 0x6bfa2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfa30: 0xb8660010  swr         $a2, 0x10($v1)
    ctx->pc = 0x6bfa30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfa34: 0x10000130  b           . + 4 + (0x130 << 2)
    ctx->pc = 0x6BFA34u;
    {
        const bool branch_taken_0x6bfa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFA34u;
        // 0x6bfa38: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfa34) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFA3Cu;
label_6bfa3c:
    // 0x6bfa3c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfa40: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfa40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfa44: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfa44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfa48: 0x24875900  addiu       $a3, $a0, 0x5900
    ctx->pc = 0x6bfa48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22784));
    // 0x6bfa4c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfa4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfa50: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfa50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfa54: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfa54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfa58: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfa58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfa5c: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x6bfa5cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E5910u));
    // 0x6bfa60: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfa60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa64: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfa64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa68: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfa68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa6c: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfa6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfa70: 0xa0660010  sb          $a2, 0x10($v1)
    ctx->pc = 0x6bfa70u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bfa74: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x6bfa74u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5911u));
    // 0x6bfa78: 0x80e50012  lb          $a1, 0x12($a3)
    ctx->pc = 0x6bfa78u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E5912u));
    // 0x6bfa7c: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x6bfa7cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfa80: 0xa0650012  sb          $a1, 0x12($v1)
    ctx->pc = 0x6bfa80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bfa84: 0x1000011c  b           . + 4 + (0x11C << 2)
    ctx->pc = 0x6BFA84u;
    {
        const bool branch_taken_0x6bfa84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFA84u;
        // 0x6bfa88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfa84) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFA8Cu;
label_6bfa8c:
    // 0x6bfa8c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfa90: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfa90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfa94: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfa94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfa98: 0x24875918  addiu       $a3, $a0, 0x5918
    ctx->pc = 0x6bfa98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22808));
    // 0x6bfa9c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfa9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfaa0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfaa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfaa4: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6bfaa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6bfaa8: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6bfaa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6bfaac: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfaacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfab0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfab4: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6bfab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfab8: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6bfab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfabc: 0x1000010e  b           . + 4 + (0x10E << 2)
    ctx->pc = 0x6BFABCu;
    {
        const bool branch_taken_0x6bfabc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFABCu;
        // 0x6bfac0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfabc) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFAC4u;
label_6bfac4:
    // 0x6bfac4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfac8: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfac8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfacc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfad0: 0x24875928  addiu       $a3, $a0, 0x5928
    ctx->pc = 0x6bfad0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22824));
    // 0x6bfad4: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfad4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfad8: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfad8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfadc: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6bfadcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6bfae0: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6bfae0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6bfae4: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6bfae4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E5934u));
    // 0x6bfae8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfae8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfaec: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfaecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfaf0: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6bfaf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfaf4: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6bfaf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfaf8: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6bfaf8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bfafc: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6bfafcu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5935u));
    // 0x6bfb00: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6bfb00u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfb04: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x6BFB04u;
    {
        const bool branch_taken_0x6bfb04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFB04u;
        // 0x6bfb08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfb04) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFB0Cu;
label_6bfb0c:
    // 0x6bfb0c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfb10: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfb10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfb14: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfb18: 0x24875938  addiu       $a3, $a0, 0x5938
    ctx->pc = 0x6bfb18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22840));
    // 0x6bfb1c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfb1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfb20: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfb20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfb24: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfb24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfb28: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfb28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfb2c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfb2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb30: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfb30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb34: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfb34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb38: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfb38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb3c: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x6BFB3Cu;
    {
        const bool branch_taken_0x6bfb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFB3Cu;
        // 0x6bfb40: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfb3c) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFB44u;
label_6bfb44:
    // 0x6bfb44: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfb48: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6bfb48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6bfb4c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfb50: 0x24879238  addiu       $a3, $a0, -0x6DC8
    ctx->pc = 0x6bfb50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939192));
    // 0x6bfb54: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfb54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfb58: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfb58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfb5c: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfb5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb60: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfb60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb64: 0x100000e4  b           . + 4 + (0xE4 << 2)
    ctx->pc = 0x6BFB64u;
    {
        const bool branch_taken_0x6bfb64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFB64u;
        // 0x6bfb68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfb64) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFB6Cu;
label_6bfb6c:
    // 0x6bfb6c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfb70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6bfb70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6bfb74: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfb74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfb78: 0x24879240  addiu       $a3, $a0, -0x6DC0
    ctx->pc = 0x6bfb78u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939200));
    // 0x6bfb7c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfb7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfb80: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfb80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfb84: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfb84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb88: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfb88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfb8c: 0x100000da  b           . + 4 + (0xDA << 2)
    ctx->pc = 0x6BFB8Cu;
    {
        const bool branch_taken_0x6bfb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFB8Cu;
        // 0x6bfb90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfb8c) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFB94u;
label_6bfb94:
    // 0x6bfb94: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6bfb94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6bfb98: 0x164200d7  bne         $s2, $v0, . + 4 + (0xD7 << 2)
    ctx->pc = 0x6BFB98u;
    {
        const bool branch_taken_0x6bfb98 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFB98u;
        // 0x6bfb9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfb98) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFBA0u;
    // 0x6bfba0: 0x2ca2000a  sltiu       $v0, $a1, 0xA
    ctx->pc = 0x6bfba0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x6bfba4: 0x104000d3  beqz        $v0, . + 4 + (0xD3 << 2)
    ctx->pc = 0x6BFBA4u;
    {
        const bool branch_taken_0x6bfba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFBA4u;
        // 0x6bfba8: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfba4) {
            ctx->pc = 0x6BFEF4u;
            goto label_6bfef4;
        }
    }
    ctx->pc = 0x6BFBACu;
    // 0x6bfbac: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x6bfbacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x6bfbb0: 0x24425ab0  addiu       $v0, $v0, 0x5AB0
    ctx->pc = 0x6bfbb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23216));
    // 0x6bfbb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6bfbb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6bfbb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6bfbb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bfbbc: 0x800008  jr          $a0
    ctx->pc = 0x6BFBBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6BFBC4u: goto label_6bfbc4;
            case 0x6BFC0Cu: goto label_6bfc0c;
            case 0x6BFC5Cu: goto label_6bfc5c;
            case 0x6BFCB4u: goto label_6bfcb4;
            case 0x6BFCFCu: goto label_6bfcfc;
            case 0x6BFD4Cu: goto label_6bfd4c;
            case 0x6BFD9Cu: goto label_6bfd9c;
            case 0x6BFDECu: goto label_6bfdec;
            case 0x6BFE4Cu: goto label_6bfe4c;
            case 0x6BFE9Cu: goto label_6bfe9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BFBBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6BFBC4u;
label_6bfbc4:
    // 0x6bfbc4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfbc8: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfbcc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfbccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfbd0: 0x24875948  addiu       $a3, $a0, 0x5948
    ctx->pc = 0x6bfbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22856));
    // 0x6bfbd4: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfbd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfbd8: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfbd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfbdc: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfbdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfbe0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfbe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfbe4: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x6bfbe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x6bfbe8: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x6bfbe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x6bfbec: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfbecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfbf0: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfbf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfbf4: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfbf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfbf8: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfbf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfbfc: 0xa8660013  swl         $a2, 0x13($v1)
    ctx->pc = 0x6bfbfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfc00: 0xb8660010  swr         $a2, 0x10($v1)
    ctx->pc = 0x6bfc00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfc04: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x6BFC04u;
    {
        const bool branch_taken_0x6bfc04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFC04u;
        // 0x6bfc08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfc04) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFC0Cu;
label_6bfc0c:
    // 0x6bfc0c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfc10: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfc14: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfc18: 0x24875960  addiu       $a3, $a0, 0x5960
    ctx->pc = 0x6bfc18u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22880));
    // 0x6bfc1c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfc1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfc20: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfc20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfc24: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfc24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfc28: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfc28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfc2c: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x6bfc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x6bfc30: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x6bfc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x6bfc34: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfc34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc38: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfc38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc3c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfc3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc40: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfc40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc44: 0xa8660013  swl         $a2, 0x13($v1)
    ctx->pc = 0x6bfc44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfc48: 0xb8660010  swr         $a2, 0x10($v1)
    ctx->pc = 0x6bfc48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfc4c: 0x80e20014  lb          $v0, 0x14($a3)
    ctx->pc = 0x6bfc4cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5974u));
    // 0x6bfc50: 0xa0620014  sb          $v0, 0x14($v1)
    ctx->pc = 0x6bfc50u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfc54: 0x100000a8  b           . + 4 + (0xA8 << 2)
    ctx->pc = 0x6BFC54u;
    {
        const bool branch_taken_0x6bfc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFC54u;
        // 0x6bfc58: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfc54) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFC5Cu;
label_6bfc5c:
    // 0x6bfc5c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfc60: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfc60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfc64: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfc64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfc68: 0x24875978  addiu       $a3, $a0, 0x5978
    ctx->pc = 0x6bfc68u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22904));
    // 0x6bfc6c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfc6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfc70: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfc70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfc74: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfc74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfc78: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfc78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfc7c: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x6bfc7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x6bfc80: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x6bfc80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x6bfc84: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfc84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc88: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfc88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc8c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfc8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc90: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfc90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfc94: 0xa8660013  swl         $a2, 0x13($v1)
    ctx->pc = 0x6bfc94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfc98: 0xb8660010  swr         $a2, 0x10($v1)
    ctx->pc = 0x6bfc98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfc9c: 0x80e20014  lb          $v0, 0x14($a3)
    ctx->pc = 0x6bfc9cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E598Cu));
    // 0x6bfca0: 0x80e50015  lb          $a1, 0x15($a3)
    ctx->pc = 0x6bfca0u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E598Du));
    // 0x6bfca4: 0xa0620014  sb          $v0, 0x14($v1)
    ctx->pc = 0x6bfca4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfca8: 0xa0650015  sb          $a1, 0x15($v1)
    ctx->pc = 0x6bfca8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bfcac: 0x10000092  b           . + 4 + (0x92 << 2)
    ctx->pc = 0x6BFCACu;
    {
        const bool branch_taken_0x6bfcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFCACu;
        // 0x6bfcb0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfcac) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFCB4u;
label_6bfcb4:
    // 0x6bfcb4: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfcb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfcb8: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfcb8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfcbc: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfcc0: 0x24875990  addiu       $a3, $a0, 0x5990
    ctx->pc = 0x6bfcc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22928));
    // 0x6bfcc4: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfcc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfcc8: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfcc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfccc: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfcccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfcd0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfcd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfcd4: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x6bfcd4u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E59A0u));
    // 0x6bfcd8: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfcd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfcdc: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfcdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfce0: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfce4: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfce8: 0xa0660010  sb          $a2, 0x10($v1)
    ctx->pc = 0x6bfce8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bfcec: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x6bfcecu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E59A1u));
    // 0x6bfcf0: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x6bfcf0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfcf4: 0x10000080  b           . + 4 + (0x80 << 2)
    ctx->pc = 0x6BFCF4u;
    {
        const bool branch_taken_0x6bfcf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFCF4u;
        // 0x6bfcf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfcf4) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFCFCu;
label_6bfcfc:
    // 0x6bfcfc: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfd00: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfd00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfd04: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfd04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfd08: 0x248759a8  addiu       $a3, $a0, 0x59A8
    ctx->pc = 0x6bfd08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22952));
    // 0x6bfd0c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfd0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfd10: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfd10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfd14: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfd18: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfd18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfd1c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6bfd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6bfd20: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6bfd20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6bfd24: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfd24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd28: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd2c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfd2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd30: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfd30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd34: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x6bfd34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd38: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x6bfd38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd3c: 0x80e20018  lb          $v0, 0x18($a3)
    ctx->pc = 0x6bfd3cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E59C0u));
    // 0x6bfd40: 0xa0620018  sb          $v0, 0x18($v1)
    ctx->pc = 0x6bfd40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfd44: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x6BFD44u;
    {
        const bool branch_taken_0x6bfd44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFD44u;
        // 0x6bfd48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfd44) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFD4Cu;
label_6bfd4c:
    // 0x6bfd4c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfd4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfd50: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfd50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfd54: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfd54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfd58: 0x248759c8  addiu       $a3, $a0, 0x59C8
    ctx->pc = 0x6bfd58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 22984));
    // 0x6bfd5c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfd5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfd60: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfd60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfd64: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfd64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfd68: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfd68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfd6c: 0x68e60017  ldl         $a2, 0x17($a3)
    ctx->pc = 0x6bfd6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6bfd70: 0x6ce60010  ldr         $a2, 0x10($a3)
    ctx->pc = 0x6bfd70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6bfd74: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfd74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd78: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfd78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd7c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfd7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd80: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfd80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd84: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x6bfd84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd88: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x6bfd88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfd8c: 0x80e20018  lb          $v0, 0x18($a3)
    ctx->pc = 0x6bfd8cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E59E0u));
    // 0x6bfd90: 0xa0620018  sb          $v0, 0x18($v1)
    ctx->pc = 0x6bfd90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfd94: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x6BFD94u;
    {
        const bool branch_taken_0x6bfd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFD94u;
        // 0x6bfd98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfd94) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFD9Cu;
label_6bfd9c:
    // 0x6bfd9c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfda0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfda0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfda4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfda4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfda8: 0x248759e8  addiu       $a3, $a0, 0x59E8
    ctx->pc = 0x6bfda8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 23016));
    // 0x6bfdac: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfdacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfdb0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfdb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfdb4: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfdb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfdb8: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfdb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfdbc: 0x80e60010  lb          $a2, 0x10($a3)
    ctx->pc = 0x6bfdbcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E59F8u));
    // 0x6bfdc0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfdc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfdc4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfdc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfdc8: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfdc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfdcc: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfdccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfdd0: 0xa0660010  sb          $a2, 0x10($v1)
    ctx->pc = 0x6bfdd0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 16), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bfdd4: 0x80e20011  lb          $v0, 0x11($a3)
    ctx->pc = 0x6bfdd4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E59F9u));
    // 0x6bfdd8: 0x80e50012  lb          $a1, 0x12($a3)
    ctx->pc = 0x6bfdd8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E59FAu));
    // 0x6bfddc: 0xa0620011  sb          $v0, 0x11($v1)
    ctx->pc = 0x6bfddcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfde0: 0xa0650012  sb          $a1, 0x12($v1)
    ctx->pc = 0x6bfde0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bfde4: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x6BFDE4u;
    {
        const bool branch_taken_0x6bfde4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFDE4u;
        // 0x6bfde8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfde4) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFDECu;
label_6bfdec:
    // 0x6bfdec: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfdecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfdf0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfdf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfdf4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfdf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfdf8: 0x24875a00  addiu       $a3, $a0, 0x5A00
    ctx->pc = 0x6bfdf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 23040));
    // 0x6bfdfc: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfdfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfe00: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfe00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfe04: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6bfe04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bfe08: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6bfe08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bfe0c: 0x88e60013  lwl         $a2, 0x13($a3)
    ctx->pc = 0x6bfe0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x6bfe10: 0x98e60010  lwr         $a2, 0x10($a3)
    ctx->pc = 0x6bfe10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x6bfe14: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfe14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfe18: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfe18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfe1c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x6bfe1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfe20: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x6bfe20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfe24: 0xa8660013  swl         $a2, 0x13($v1)
    ctx->pc = 0x6bfe24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 19); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfe28: 0xb8660010  swr         $a2, 0x10($v1)
    ctx->pc = 0x6bfe28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfe2c: 0x80e20014  lb          $v0, 0x14($a3)
    ctx->pc = 0x6bfe2cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5A14u));
    // 0x6bfe30: 0x80e50015  lb          $a1, 0x15($a3)
    ctx->pc = 0x6bfe30u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E5A15u));
    // 0x6bfe34: 0x80e60016  lb          $a2, 0x16($a3)
    ctx->pc = 0x6bfe34u;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E5A16u));
    // 0x6bfe38: 0xa0620014  sb          $v0, 0x14($v1)
    ctx->pc = 0x6bfe38u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfe3c: 0xa0650015  sb          $a1, 0x15($v1)
    ctx->pc = 0x6bfe3cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 21), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bfe40: 0xa0660016  sb          $a2, 0x16($v1)
    ctx->pc = 0x6bfe40u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 22), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bfe44: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x6BFE44u;
    {
        const bool branch_taken_0x6bfe44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFE44u;
        // 0x6bfe48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfe44) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFE4Cu;
label_6bfe4c:
    // 0x6bfe4c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfe4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfe50: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfe50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfe54: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfe54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfe58: 0x24875a18  addiu       $a3, $a0, 0x5A18
    ctx->pc = 0x6bfe58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 23064));
    // 0x6bfe5c: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfe5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfe60: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfe60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfe64: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6bfe64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6bfe68: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6bfe68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6bfe6c: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6bfe6cu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E5A24u));
    // 0x6bfe70: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfe70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfe74: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfe74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfe78: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6bfe78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfe7c: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6bfe7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfe80: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6bfe80u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bfe84: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6bfe84u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5A25u));
    // 0x6bfe88: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x6bfe88u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E5A26u));
    // 0x6bfe8c: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6bfe8cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfe90: 0xa065000e  sb          $a1, 0xE($v1)
    ctx->pc = 0x6bfe90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bfe94: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6BFE94u;
    {
        const bool branch_taken_0x6bfe94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFE94u;
        // 0x6bfe98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfe94) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFE9Cu;
label_6bfe9c:
    // 0x6bfe9c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x6bfe9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6bfea0: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6bfea0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6bfea4: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6bfea4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6bfea8: 0x24875a28  addiu       $a3, $a0, 0x5A28
    ctx->pc = 0x6bfea8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 23080));
    // 0x6bfeac: 0x68e20007  ldl         $v0, 0x7($a3)
    ctx->pc = 0x6bfeacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bfeb0: 0x6ce20000  ldr         $v0, 0x0($a3)
    ctx->pc = 0x6bfeb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bfeb4: 0x88e5000b  lwl         $a1, 0xB($a3)
    ctx->pc = 0x6bfeb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x6bfeb8: 0x98e50008  lwr         $a1, 0x8($a3)
    ctx->pc = 0x6bfeb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x6bfebc: 0x80e6000c  lb          $a2, 0xC($a3)
    ctx->pc = 0x6bfebcu;
    SET_GPR_S32(ctx, 6, (int8_t)FAST_READ8(0x8E5A34u));
    // 0x6bfec0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x6bfec0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfec4: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x6bfec4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bfec8: 0xa865000b  swl         $a1, 0xB($v1)
    ctx->pc = 0x6bfec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfecc: 0xb8650008  swr         $a1, 0x8($v1)
    ctx->pc = 0x6bfeccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6bfed0: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x6bfed0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 12), (uint8_t)GPR_U32(ctx, 6));
    // 0x6bfed4: 0x80e2000d  lb          $v0, 0xD($a3)
    ctx->pc = 0x6bfed4u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x8E5A35u));
    // 0x6bfed8: 0x80e5000e  lb          $a1, 0xE($a3)
    ctx->pc = 0x6bfed8u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E5A36u));
    // 0x6bfedc: 0xa062000d  sb          $v0, 0xD($v1)
    ctx->pc = 0x6bfedcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bfee0: 0xa065000e  sb          $a1, 0xE($v1)
    ctx->pc = 0x6bfee0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 14), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bfee4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6BFEE4u;
    {
        const bool branch_taken_0x6bfee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFEE4u;
        // 0x6bfee8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfee4) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFEECu;
label_6bfeec:
    // 0x6bfeec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6BFEECu;
    {
        const bool branch_taken_0x6bfeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFEECu;
        // 0x6bfef0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bfeec) {
            ctx->pc = 0x6BFEF8u;
            goto label_6bfef8;
        }
    }
    ctx->pc = 0x6BFEF4u;
label_6bfef4:
    // 0x6bfef4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bfef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6bfef8:
    // 0x6bfef8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6bfef8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bfefc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6bfefcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bff00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6bff00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bff04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bff04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bff08: 0x3e00008  jr          $ra
    ctx->pc = 0x6BFF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BFF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF08u;
        // 0x6bff0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BFF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BFF10u;
}
