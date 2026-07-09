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

// Function: sub_00699560
// Address: 0x699560 - 0x699600
void sub_00699560_0x699560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00699560_0x699560");
#endif

    switch (ctx->pc) {
        case 0x699574u: goto label_699574;
        case 0x69957cu: goto label_69957c;
        case 0x69958cu: goto label_69958c;
        case 0x6995b8u: goto label_6995b8;
        case 0x6995c4u: goto label_6995c4;
        case 0x6995d0u: goto label_6995d0;
        case 0x6995d8u: goto label_6995d8;
        case 0x6995e0u: goto label_6995e0;
        case 0x6995e8u: goto label_6995e8;
        default: break;
    }

    ctx->pc = 0x699560u;

    // 0x699560: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x699560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x699564: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x699564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x699568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x699568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69956c: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x69956Cu;
    SET_GPR_U32(ctx, 31, 0x699574u);
    ctx->pc = 0x699570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69956Cu;
    // 0x699570: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x69956Cu, 0x699574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699574u;
label_699574:
    // 0x699574: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x699574u;
    SET_GPR_U32(ctx, 31, 0x69957Cu);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x699574u, 0x69957Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69957Cu;
label_69957c:
    // 0x69957c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x69957Cu;
    {
        const bool branch_taken_0x69957c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69957Cu;
        // 0x699580: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69957c) {
            ctx->pc = 0x6995ECu;
            goto label_6995ec;
        }
    }
    ctx->pc = 0x699584u;
    // 0x699584: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x699584u;
    SET_GPR_U32(ctx, 31, 0x69958Cu);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x699584u, 0x69958Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69958Cu;
label_69958c:
    // 0x69958c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x69958cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699590: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x699590u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x699594: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x699594u;
    {
        const bool branch_taken_0x699594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699594u;
        // 0x699598: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699594) {
            ctx->pc = 0x6995A8u;
            goto label_6995a8;
        }
    }
    ctx->pc = 0x69959Cu;
    // 0x69959c: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x69959cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6995a0: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x6995a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x6995a4: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x6995a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_6995a8:
    // 0x6995a8: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x6995A8u;
    {
        const bool branch_taken_0x6995a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6995a8) {
            ctx->pc = 0x6995ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6995A8u;
            // 0x6995ac: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6995C8u;
            goto label_6995c8;
        }
    }
    ctx->pc = 0x6995B0u;
    // 0x6995b0: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x6995B0u;
    SET_GPR_U32(ctx, 31, 0x6995B8u);
    ctx->pc = 0x6995B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6995B0u;
    // 0x6995b4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x6995B0u, 0x6995B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6995B8u;
label_6995b8:
    // 0x6995b8: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x6995b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6995bc: 0xc19f990  jal         func_67E640
    ctx->pc = 0x6995BCu;
    SET_GPR_U32(ctx, 31, 0x6995C4u);
    ctx->pc = 0x6995C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6995BCu;
    // 0x6995c0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E640u, 0x6995BCu, 0x6995C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6995C4u;
label_6995c4:
    // 0x6995c4: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6995c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_6995c8:
    // 0x6995c8: 0xc11ad40  jal         func_46B500
    ctx->pc = 0x6995C8u;
    SET_GPR_U32(ctx, 31, 0x6995D0u);
    ctx->pc = 0x6995CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6995C8u;
    // 0x6995cc: 0x24843928  addiu       $a0, $a0, 0x3928 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B500u, 0x6995C8u, 0x6995D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6995D0u;
label_6995d0:
    // 0x6995d0: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x6995D0u;
    SET_GPR_U32(ctx, 31, 0x6995D8u);
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x6995D0u, 0x6995D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6995D8u;
label_6995d8:
    // 0x6995d8: 0xc15870e  jal         func_561C38
    ctx->pc = 0x6995D8u;
    SET_GPR_U32(ctx, 31, 0x6995E0u);
    ctx->pc = 0x561C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561C38u, 0x6995D8u, 0x6995E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6995E0u;
label_6995e0:
    // 0x6995e0: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6995E0u;
    SET_GPR_U32(ctx, 31, 0x6995E8u);
    ctx->pc = 0x6995E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6995E0u;
    // 0x6995e4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6995E0u, 0x6995E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6995E8u;
label_6995e8:
    // 0x6995e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6995e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6995ec:
    // 0x6995ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6995ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6995f0: 0xa382b1f1  sb          $v0, -0x4E0F($gp)
    ctx->pc = 0x6995f0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294947313), (uint8_t)GPR_U32(ctx, 2));
    // 0x6995f4: 0x3e00008  jr          $ra
    ctx->pc = 0x6995F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6995F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6995F4u;
        // 0x6995f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6995F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6995FCu;
    // 0x6995fc: 0x0  nop
    ctx->pc = 0x6995fcu;
    // NOP
}
