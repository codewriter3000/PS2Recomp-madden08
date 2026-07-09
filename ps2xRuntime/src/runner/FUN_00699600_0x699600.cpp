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

// Function: FUN_00699600
// Address: 0x699600 - 0x6996e8
void FUN_00699600_0x699600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699600_0x699600");
#endif

    switch (ctx->pc) {
        case 0x699610u: goto label_699610;
        case 0x699618u: goto label_699618;
        case 0x699628u: goto label_699628;
        case 0x699630u: goto label_699630;
        case 0x69965cu: goto label_69965c;
        case 0x699668u: goto label_699668;
        case 0x699674u: goto label_699674;
        case 0x69967cu: goto label_69967c;
        case 0x699690u: goto label_699690;
        case 0x699698u: goto label_699698;
        case 0x6996a0u: goto label_6996a0;
        case 0x6996b0u: goto label_6996b0;
        case 0x6996c4u: goto label_6996c4;
        case 0x6996d8u: goto label_6996d8;
        default: break;
    }

    ctx->pc = 0x699600u;

    // 0x699600: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699604: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x699608: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x699608u;
    SET_GPR_U32(ctx, 31, 0x699610u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x699608u, 0x699610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699610u;
label_699610:
    // 0x699610: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x699610u;
    SET_GPR_U32(ctx, 31, 0x699618u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x699610u, 0x699618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699618u;
label_699618:
    // 0x699618: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x699618u;
    {
        const bool branch_taken_0x699618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x699618) {
            ctx->pc = 0x699690u;
            goto label_699690;
        }
    }
    ctx->pc = 0x699620u;
    // 0x699620: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x699620u;
    SET_GPR_U32(ctx, 31, 0x699628u);
    ctx->pc = 0x699624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699620u;
    // 0x699624: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x699620u, 0x699628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699628u;
label_699628:
    // 0x699628: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x699628u;
    SET_GPR_U32(ctx, 31, 0x699630u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x699628u, 0x699630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699630u;
label_699630:
    // 0x699630: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x699630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699634: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x699634u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x699638: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x699638u;
    {
        const bool branch_taken_0x699638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x69963Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699638u;
        // 0x69963c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699638) {
            ctx->pc = 0x69964Cu;
            goto label_69964c;
        }
    }
    ctx->pc = 0x699640u;
    // 0x699640: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x699640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x699644: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x699644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x699648: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x699648u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_69964c:
    // 0x69964c: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x69964Cu;
    {
        const bool branch_taken_0x69964c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x69964c) {
            ctx->pc = 0x699650u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x69964Cu;
            // 0x699650: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x699660u;
            goto label_699660;
        }
    }
    ctx->pc = 0x699654u;
    // 0x699654: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x699654u;
    SET_GPR_U32(ctx, 31, 0x69965Cu);
    ctx->pc = 0x699658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699654u;
    // 0x699658: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x699654u, 0x69965Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69965Cu;
label_69965c:
    // 0x69965c: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x69965cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_699660:
    // 0x699660: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x699660u;
    SET_GPR_U32(ctx, 31, 0x699668u);
    ctx->pc = 0x699664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699660u;
    // 0x699664: 0x24843928  addiu       $a0, $a0, 0x3928 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x699660u, 0x699668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699668u;
label_699668:
    // 0x699668: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x699668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x69966c: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x69966Cu;
    SET_GPR_U32(ctx, 31, 0x699674u);
    ctx->pc = 0x699670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69966Cu;
    // 0x699670: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x69966Cu, 0x699674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699674u;
label_699674:
    // 0x699674: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x699674u;
    SET_GPR_U32(ctx, 31, 0x69967Cu);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x699674u, 0x69967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69967Cu;
label_69967c:
    // 0x69967c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x69967cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x699680: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x699680u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x699684: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x699684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x699688: 0xc11e48e  jal         func_479238
    ctx->pc = 0x699688u;
    SET_GPR_U32(ctx, 31, 0x699690u);
    ctx->pc = 0x69968Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699688u;
    // 0x69968c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x699688u, 0x699690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699690u;
label_699690:
    // 0x699690: 0xc11d382  jal         func_474E08
    ctx->pc = 0x699690u;
    SET_GPR_U32(ctx, 31, 0x699698u);
    ctx->pc = 0x474E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E08u, 0x699690u, 0x699698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699698u;
label_699698:
    // 0x699698: 0xc11ca28  jal         func_4728A0
    ctx->pc = 0x699698u;
    SET_GPR_U32(ctx, 31, 0x6996A0u);
    ctx->pc = 0x4728A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4728A0u, 0x699698u, 0x6996A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6996A0u;
label_6996a0:
    // 0x6996a0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6996A0u;
    {
        const bool branch_taken_0x6996a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6996A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6996A0u;
        // 0x6996a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6996a0) {
            ctx->pc = 0x6996DCu;
            goto label_6996dc;
        }
    }
    ctx->pc = 0x6996A8u;
    // 0x6996a8: 0xc1bdb44  jal         func_6F6D10
    ctx->pc = 0x6996A8u;
    SET_GPR_U32(ctx, 31, 0x6996B0u);
    ctx->pc = 0x6F6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6D10u, 0x6996A8u, 0x6996B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6996B0u;
label_6996b0:
    // 0x6996b0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6996b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6996b4: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x6996B4u;
    {
        const bool branch_taken_0x6996b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6996B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6996B4u;
        // 0x6996b8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6996b4) {
            ctx->pc = 0x6996DCu;
            goto label_6996dc;
        }
    }
    ctx->pc = 0x6996BCu;
    // 0x6996bc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6996BCu;
    SET_GPR_U32(ctx, 31, 0x6996C4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6996BCu, 0x6996C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6996C4u;
label_6996c4:
    // 0x6996c4: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6996c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6996c8: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6996C8u;
    {
        const bool branch_taken_0x6996c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6996CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6996C8u;
        // 0x6996cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6996c8) {
            ctx->pc = 0x6996DCu;
            goto label_6996dc;
        }
    }
    ctx->pc = 0x6996D0u;
    // 0x6996d0: 0xc11c9e6  jal         func_472798
    ctx->pc = 0x6996D0u;
    SET_GPR_U32(ctx, 31, 0x6996D8u);
    ctx->pc = 0x6996D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6996D0u;
    // 0x6996d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472798u, 0x6996D0u, 0x6996D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6996D8u;
label_6996d8:
    // 0x6996d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6996d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6996dc:
    // 0x6996dc: 0xa380b1f1  sb          $zero, -0x4E0F($gp)
    ctx->pc = 0x6996dcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947313), (uint8_t)GPR_U32(ctx, 0));
    // 0x6996e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6996E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6996E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6996E0u;
        // 0x6996e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6996E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6996E8u;
}
