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

// Function: sub_00534630
// Address: 0x534630 - 0x534840
void sub_00534630_0x534630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534630_0x534630");
#endif

    switch (ctx->pc) {
        case 0x534668u: goto label_534668;
        case 0x534690u: goto label_534690;
        case 0x5346bcu: goto label_5346bc;
        case 0x5346c8u: goto label_5346c8;
        case 0x5346d4u: goto label_5346d4;
        case 0x5346e0u: goto label_5346e0;
        case 0x5346ecu: goto label_5346ec;
        case 0x5346f8u: goto label_5346f8;
        case 0x534704u: goto label_534704;
        case 0x53471cu: goto label_53471c;
        case 0x534724u: goto label_534724;
        case 0x534758u: goto label_534758;
        case 0x5347b8u: goto label_5347b8;
        case 0x534808u: goto label_534808;
        default: break;
    }

    ctx->pc = 0x534630u;

    // 0x534630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x534630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x534634: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x534634u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x534638: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x534638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53463c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53463cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x534640: 0x3c110092  lui         $s1, 0x92
    ctx->pc = 0x534640u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)146 << 16));
    // 0x534644: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x534644u;
    {
        const bool branch_taken_0x534644 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x534648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534644u;
        // 0x534648: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534644) {
            ctx->pc = 0x534668u;
            goto label_534668;
        }
    }
    ctx->pc = 0x53464Cu;
    // 0x53464c: 0x2623bb48  addiu       $v1, $s1, -0x44B8
    ctx->pc = 0x53464cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
    // 0x534650: 0x94620060  lhu         $v0, 0x60($v1)
    ctx->pc = 0x534650u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x534654: 0x30420400  andi        $v0, $v0, 0x400
    ctx->pc = 0x534654u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1024);
    // 0x534658: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x534658u;
    {
        const bool branch_taken_0x534658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x534658) {
            ctx->pc = 0x53465Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534658u;
            // 0x53465c: 0x94620060  lhu         $v0, 0x60($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534670u;
            goto label_534670;
        }
    }
    ctx->pc = 0x534660u;
    // 0x534660: 0xc1bdea0  jal         func_6F7A80
    ctx->pc = 0x534660u;
    SET_GPR_U32(ctx, 31, 0x534668u);
    ctx->pc = 0x6F7A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F7A80u, 0x534660u, 0x534668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534668u;
label_534668:
    // 0x534668: 0x2623bb48  addiu       $v1, $s1, -0x44B8
    ctx->pc = 0x534668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
    // 0x53466c: 0x94620060  lhu         $v0, 0x60($v1)
    ctx->pc = 0x53466cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_534670:
    // 0x534670: 0x210ba  dsrl        $v0, $v0, 2
    ctx->pc = 0x534670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 2);
    // 0x534674: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x534674u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x534678: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x534678u;
    {
        const bool branch_taken_0x534678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53467Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534678u;
        // 0x53467c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534678) {
            ctx->pc = 0x534704u;
            goto label_534704;
        }
    }
    ctx->pc = 0x534680u;
    // 0x534680: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x534680u;
    {
        const bool branch_taken_0x534680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534680u;
        // 0x534684: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534680) {
            ctx->pc = 0x534698u;
            goto label_534698;
        }
    }
    ctx->pc = 0x534688u;
    // 0x534688: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x534688u;
    SET_GPR_U32(ctx, 31, 0x534690u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x534688u, 0x534690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534690u;
label_534690:
    // 0x534690: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x534690u;
    {
        const bool branch_taken_0x534690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x534694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534690u;
        // 0x534694: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x534690) {
            ctx->pc = 0x53469Cu;
            goto label_53469c;
        }
    }
    ctx->pc = 0x534698u;
label_534698:
    // 0x534698: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x534698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_53469c:
    // 0x53469c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x53469Cu;
    {
        const bool branch_taken_0x53469c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5346A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53469Cu;
        // 0x5346a0: 0x8623bb48  lh          $v1, -0x44B8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294949704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53469c) {
            ctx->pc = 0x534708u;
            goto label_534708;
        }
    }
    ctx->pc = 0x5346A4u;
    // 0x5346a4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5346a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5346a8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5346a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5346ac: 0x14600016  bnez        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x5346ACu;
    {
        const bool branch_taken_0x5346ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5346B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5346ACu;
        // 0x5346b0: 0x8623bb48  lh          $v1, -0x44B8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294949704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5346ac) {
            ctx->pc = 0x534708u;
            goto label_534708;
        }
    }
    ctx->pc = 0x5346B4u;
    // 0x5346b4: 0xc152d20  jal         func_54B480
    ctx->pc = 0x5346B4u;
    SET_GPR_U32(ctx, 31, 0x5346BCu);
    ctx->pc = 0x5346B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5346B4u;
    // 0x5346b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x5346B4u, 0x5346BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5346BCu;
label_5346bc:
    // 0x5346bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5346bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5346c0: 0xc1244d2  jal         func_491348
    ctx->pc = 0x5346C0u;
    SET_GPR_U32(ctx, 31, 0x5346C8u);
    ctx->pc = 0x5346C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5346C0u;
    // 0x5346c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x5346C0u, 0x5346C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5346C8u;
label_5346c8:
    // 0x5346c8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5346c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5346cc: 0xc1244d2  jal         func_491348
    ctx->pc = 0x5346CCu;
    SET_GPR_U32(ctx, 31, 0x5346D4u);
    ctx->pc = 0x5346D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5346CCu;
    // 0x5346d0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x5346CCu, 0x5346D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5346D4u;
label_5346d4:
    // 0x5346d4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5346d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5346d8: 0xc1244d2  jal         func_491348
    ctx->pc = 0x5346D8u;
    SET_GPR_U32(ctx, 31, 0x5346E0u);
    ctx->pc = 0x5346DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5346D8u;
    // 0x5346dc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x5346D8u, 0x5346E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5346E0u;
label_5346e0:
    // 0x5346e0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5346e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5346e4: 0xc1244d2  jal         func_491348
    ctx->pc = 0x5346E4u;
    SET_GPR_U32(ctx, 31, 0x5346ECu);
    ctx->pc = 0x5346E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5346E4u;
    // 0x5346e8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x5346E4u, 0x5346ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5346ECu;
label_5346ec:
    // 0x5346ec: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5346ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5346f0: 0xc1244d2  jal         func_491348
    ctx->pc = 0x5346F0u;
    SET_GPR_U32(ctx, 31, 0x5346F8u);
    ctx->pc = 0x5346F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5346F0u;
    // 0x5346f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x5346F0u, 0x5346F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5346F8u;
label_5346f8:
    // 0x5346f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x5346f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5346fc: 0xc1244d2  jal         func_491348
    ctx->pc = 0x5346FCu;
    SET_GPR_U32(ctx, 31, 0x534704u);
    ctx->pc = 0x534700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5346FCu;
    // 0x534700: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x5346FCu, 0x534704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534704u;
label_534704:
    // 0x534704: 0x8623bb48  lh          $v1, -0x44B8($s1)
    ctx->pc = 0x534704u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 4294949704)));
label_534708:
    // 0x534708: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x534708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53470c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x53470Cu;
    {
        const bool branch_taken_0x53470c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x534710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53470Cu;
        // 0x534710: 0x2630bb48  addiu       $s0, $s1, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53470c) {
            ctx->pc = 0x534724u;
            goto label_534724;
        }
    }
    ctx->pc = 0x534714u;
    // 0x534714: 0xc1708f6  jal         func_5C23D8
    ctx->pc = 0x534714u;
    SET_GPR_U32(ctx, 31, 0x53471Cu);
    ctx->pc = 0x534718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534714u;
    // 0x534718: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C23D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C23D8u, 0x534714u, 0x53471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53471Cu;
label_53471c:
    // 0x53471c: 0xc1708f6  jal         func_5C23D8
    ctx->pc = 0x53471Cu;
    SET_GPR_U32(ctx, 31, 0x534724u);
    ctx->pc = 0x534720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53471Cu;
    // 0x534720: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C23D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C23D8u, 0x53471Cu, 0x534724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534724u;
label_534724:
    // 0x534724: 0x96030060  lhu         $v1, 0x60($s0)
    ctx->pc = 0x534724u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x534728: 0x3117a  dsrl        $v0, $v1, 5
    ctx->pc = 0x534728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 5);
    // 0x53472c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53472cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x534730: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x534730u;
    {
        const bool branch_taken_0x534730 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534730u;
        // 0x534734: 0x26060008  addiu       $a2, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534730) {
            ctx->pc = 0x534748u;
            goto label_534748;
        }
    }
    ctx->pc = 0x534738u;
    // 0x534738: 0x311fa  dsrl        $v0, $v1, 7
    ctx->pc = 0x534738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) >> 7);
    // 0x53473c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x53473cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x534740: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x534740u;
    {
        const bool branch_taken_0x534740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x534744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534740u;
        // 0x534744: 0x2623bb48  addiu       $v1, $s1, -0x44B8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534740) {
            ctx->pc = 0x534798u;
            goto label_534798;
        }
    }
    ctx->pc = 0x534748u;
label_534748:
    // 0x534748: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x534748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53474c: 0x2405efff  addiu       $a1, $zero, -0x1001
    ctx->pc = 0x53474cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x534750: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x534750u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x534754: 0x0  nop
    ctx->pc = 0x534754u;
    // NOP
label_534758:
    // 0x534758: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x534758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x53475c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x53475cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x534760: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x534760u;
    {
        const bool branch_taken_0x534760 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x534760) {
            ctx->pc = 0x534764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x534760u;
            // 0x534764: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x534784u;
            goto label_534784;
        }
    }
    ctx->pc = 0x534768u;
    // 0x534768: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x534768u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x53476c: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x53476Cu;
    {
        const bool branch_taken_0x53476c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x534770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53476Cu;
        // 0x534770: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53476c) {
            ctx->pc = 0x534784u;
            goto label_534784;
        }
    }
    ctx->pc = 0x534774u;
    // 0x534774: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x534774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x534778: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x534778u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x53477c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x53477cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x534780: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x534780u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_534784:
    // 0x534784: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x534784u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x534788: 0x2c830002  sltiu       $v1, $a0, 0x2
    ctx->pc = 0x534788u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x53478c: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x53478Cu;
    {
        const bool branch_taken_0x53478c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x534790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53478Cu;
        // 0x534790: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53478c) {
            ctx->pc = 0x534758u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_534758;
        }
    }
    ctx->pc = 0x534794u;
    // 0x534794: 0x2623bb48  addiu       $v1, $s1, -0x44B8
    ctx->pc = 0x534794u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
label_534798:
    // 0x534798: 0x94620060  lhu         $v0, 0x60($v1)
    ctx->pc = 0x534798u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x53479c: 0x211ba  dsrl        $v0, $v0, 6
    ctx->pc = 0x53479cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 6);
    // 0x5347a0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5347a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5347a4: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x5347A4u;
    {
        const bool branch_taken_0x5347a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5347a4) {
            ctx->pc = 0x5347A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5347A4u;
            // 0x5347a8: 0x2623bb48  addiu       $v1, $s1, -0x44B8 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5347F0u;
            goto label_5347f0;
        }
    }
    ctx->pc = 0x5347ACu;
    // 0x5347ac: 0x24650010  addiu       $a1, $v1, 0x10
    ctx->pc = 0x5347acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x5347b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5347b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5347b4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5347b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_5347b8:
    // 0x5347b8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5347b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5347bc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x5347bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5347c0: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5347C0u;
    {
        const bool branch_taken_0x5347c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5347c0) {
            ctx->pc = 0x5347C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5347C0u;
            // 0x5347c4: 0x24820001  addiu       $v0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5347DCu;
            goto label_5347dc;
        }
    }
    ctx->pc = 0x5347C8u;
    // 0x5347c8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x5347c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x5347cc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x5347ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x5347d0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5347d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5347d4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x5347d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x5347d8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x5347d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_5347dc:
    // 0x5347dc: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x5347dcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5347e0: 0x2c830014  sltiu       $v1, $a0, 0x14
    ctx->pc = 0x5347e0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x5347e4: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x5347E4u;
    {
        const bool branch_taken_0x5347e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5347E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5347E4u;
        // 0x5347e8: 0x41080  sll         $v0, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5347e4) {
            ctx->pc = 0x5347B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5347b8;
        }
    }
    ctx->pc = 0x5347ECu;
    // 0x5347ec: 0x2623bb48  addiu       $v1, $s1, -0x44B8
    ctx->pc = 0x5347ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4294949704));
label_5347f0:
    // 0x5347f0: 0x90620060  lbu         $v0, 0x60($v1)
    ctx->pc = 0x5347f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 96)));
    // 0x5347f4: 0x211fa  dsrl        $v0, $v0, 7
    ctx->pc = 0x5347f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 7);
    // 0x5347f8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5347F8u;
    {
        const bool branch_taken_0x5347f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5347FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5347F8u;
        // 0x5347fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5347f8) {
            ctx->pc = 0x53482Cu;
            goto label_53482c;
        }
    }
    ctx->pc = 0x534800u;
    // 0x534800: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x534800u;
    SET_GPR_U32(ctx, 31, 0x534808u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x534800u, 0x534808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534808u;
label_534808:
    // 0x534808: 0xc7808dd0  lwc1        $f0, -0x7230($gp)
    ctx->pc = 0x534808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294938064)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53480c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x53480cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x534810: 0x0  nop
    ctx->pc = 0x534810u;
    // NOP
    // 0x534814: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x534814u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x534818: 0x0  nop
    ctx->pc = 0x534818u;
    // NOP
    // 0x53481c: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x53481Cu;
    {
        const bool branch_taken_0x53481c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x534820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53481Cu;
        // 0x534820: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53481c) {
            ctx->pc = 0x53482Cu;
            goto label_53482c;
        }
    }
    ctx->pc = 0x534824u;
    // 0x534824: 0xe44000ec  swc1        $f0, 0xEC($v0)
    ctx->pc = 0x534824u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 236), bits); }
    // 0x534828: 0xe7818dd0  swc1        $f1, -0x7230($gp)
    ctx->pc = 0x534828u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294938064), bits); }
label_53482c:
    // 0x53482c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53482cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x534830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x534830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x534834: 0x3e00008  jr          $ra
    ctx->pc = 0x534834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x534838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534834u;
        // 0x534838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x534834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53483Cu;
    // 0x53483c: 0x0  nop
    ctx->pc = 0x53483cu;
    // NOP
}
