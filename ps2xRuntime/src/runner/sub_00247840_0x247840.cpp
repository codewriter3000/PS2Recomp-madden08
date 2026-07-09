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

// Function: sub_00247840
// Address: 0x247840 - 0x247948
void sub_00247840_0x247840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00247840_0x247840");
#endif

    switch (ctx->pc) {
        case 0x24788cu: goto label_24788c;
        case 0x24789cu: goto label_24789c;
        case 0x2478acu: goto label_2478ac;
        case 0x2478bcu: goto label_2478bc;
        case 0x247900u: goto label_247900;
        case 0x247910u: goto label_247910;
        case 0x247920u: goto label_247920;
        default: break;
    }

    ctx->pc = 0x247840u;

    // 0x247840: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x247840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x247844: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x247844u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x247848: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x247848u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x24784c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24784cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x247850: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x247850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x247854: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x247854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x247858: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x247858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24785c: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x24785cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x247860: 0x10600031  beqz        $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x247860u;
    {
        const bool branch_taken_0x247860 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x247864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247860u;
        // 0x247864: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247860) {
            ctx->pc = 0x247928u;
            goto label_247928;
        }
    }
    ctx->pc = 0x247868u;
    // 0x247868: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x247868u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24786c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x24786cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x247870: 0x2442fed0  addiu       $v0, $v0, -0x130
    ctx->pc = 0x247870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966992));
    // 0x247874: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x247874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x247878: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x247878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x24787c: 0x800008  jr          $a0
    ctx->pc = 0x24787Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x247884u: goto label_247884;
            case 0x247894u: goto label_247894;
            case 0x2478A4u: goto label_2478a4;
            case 0x2478B4u: goto label_2478b4;
            case 0x2478C4u: goto label_2478c4;
            case 0x247908u: goto label_247908;
            case 0x247918u: goto label_247918;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24787Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x247884u;
label_247884:
    // 0x247884: 0xc091c5c  jal         func_247170
    ctx->pc = 0x247884u;
    SET_GPR_U32(ctx, 31, 0x24788Cu);
    ctx->pc = 0x247170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247170u, 0x247884u, 0x24788Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24788Cu;
label_24788c:
    // 0x24788c: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x24788Cu;
    {
        const bool branch_taken_0x24788c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24788Cu;
        // 0x247890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24788c) {
            ctx->pc = 0x247934u;
            goto label_247934;
        }
    }
    ctx->pc = 0x247894u;
label_247894:
    // 0x247894: 0xc091c7a  jal         func_2471E8
    ctx->pc = 0x247894u;
    SET_GPR_U32(ctx, 31, 0x24789Cu);
    ctx->pc = 0x2471E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2471E8u, 0x247894u, 0x24789Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24789Cu;
label_24789c:
    // 0x24789c: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x24789Cu;
    {
        const bool branch_taken_0x24789c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2478A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24789Cu;
        // 0x2478a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24789c) {
            ctx->pc = 0x247934u;
            goto label_247934;
        }
    }
    ctx->pc = 0x2478A4u;
label_2478a4:
    // 0x2478a4: 0xc091cd2  jal         func_247348
    ctx->pc = 0x2478A4u;
    SET_GPR_U32(ctx, 31, 0x2478ACu);
    ctx->pc = 0x247348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247348u, 0x2478A4u, 0x2478ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2478ACu;
label_2478ac:
    // 0x2478ac: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2478ACu;
    {
        const bool branch_taken_0x2478ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2478B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478ACu;
        // 0x2478b0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2478ac) {
            ctx->pc = 0x247930u;
            goto label_247930;
        }
    }
    ctx->pc = 0x2478B4u;
label_2478b4:
    // 0x2478b4: 0xc091c92  jal         func_247248
    ctx->pc = 0x2478B4u;
    SET_GPR_U32(ctx, 31, 0x2478BCu);
    ctx->pc = 0x247248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247248u, 0x2478B4u, 0x2478BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2478BCu;
label_2478bc:
    // 0x2478bc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2478BCu;
    {
        const bool branch_taken_0x2478bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2478C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2478BCu;
        // 0x2478c0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2478bc) {
            ctx->pc = 0x247930u;
            goto label_247930;
        }
    }
    ctx->pc = 0x2478C4u;
label_2478c4:
    // 0x2478c4: 0x8cc50010  lw          $a1, 0x10($a2)
    ctx->pc = 0x2478c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x2478c8: 0x8cc90008  lw          $t1, 0x8($a2)
    ctx->pc = 0x2478c8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2478cc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2478ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2478d0: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x2478d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2478d4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2478d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2478d8: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x2478d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x2478dc: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2478dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2478e0: 0x8cab0008  lw          $t3, 0x8($a1)
    ctx->pc = 0x2478e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2478e4: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x2478e4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x2478e8: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x2478e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2478ec: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x2478ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x2478f0: 0x8d270008  lw          $a3, 0x8($t1)
    ctx->pc = 0x2478f0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x2478f4: 0x8c6a0004  lw          $t2, 0x4($v1)
    ctx->pc = 0x2478f4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2478f8: 0xc091cfc  jal         func_2473F0
    ctx->pc = 0x2478F8u;
    SET_GPR_U32(ctx, 31, 0x247900u);
    ctx->pc = 0x2478FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2478F8u;
    // 0x2478fc: 0x8c690008  lw          $t1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2473F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2473F0u, 0x2478F8u, 0x247900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247900u;
label_247900:
    // 0x247900: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x247900u;
    {
        const bool branch_taken_0x247900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247900u;
        // 0x247904: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247900) {
            ctx->pc = 0x247930u;
            goto label_247930;
        }
    }
    ctx->pc = 0x247908u;
label_247908:
    // 0x247908: 0xc091ddc  jal         func_247770
    ctx->pc = 0x247908u;
    SET_GPR_U32(ctx, 31, 0x247910u);
    ctx->pc = 0x247770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247770u, 0x247908u, 0x247910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247910u;
label_247910:
    // 0x247910: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x247910u;
    {
        const bool branch_taken_0x247910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247910u;
        // 0x247914: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247910) {
            ctx->pc = 0x247930u;
            goto label_247930;
        }
    }
    ctx->pc = 0x247918u;
label_247918:
    // 0x247918: 0xc091dde  jal         func_247778
    ctx->pc = 0x247918u;
    SET_GPR_U32(ctx, 31, 0x247920u);
    ctx->pc = 0x24791Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x247918u;
    // 0x24791c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x247778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x247778u, 0x247918u, 0x247920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x247920u;
label_247920:
    // 0x247920: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x247920u;
    {
        const bool branch_taken_0x247920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x247924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247920u;
        // 0x247924: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247920) {
            ctx->pc = 0x247934u;
            goto label_247934;
        }
    }
    ctx->pc = 0x247928u;
label_247928:
    // 0x247928: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x247928u;
    {
        const bool branch_taken_0x247928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24792Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x247928u;
        // 0x24792c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x247928) {
            ctx->pc = 0x247934u;
            goto label_247934;
        }
    }
    ctx->pc = 0x247930u;
label_247930:
    // 0x247930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x247930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_247934:
    // 0x247934: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x247934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x247938: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x247938u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24793c: 0x3e00008  jr          $ra
    ctx->pc = 0x24793Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x247940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24793Cu;
        // 0x247940: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24793Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x247944u;
    // 0x247944: 0x0  nop
    ctx->pc = 0x247944u;
    // NOP
}
