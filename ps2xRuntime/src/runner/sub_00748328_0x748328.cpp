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

// Function: sub_00748328
// Address: 0x748328 - 0x748410
void sub_00748328_0x748328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748328_0x748328");
#endif

    switch (ctx->pc) {
        case 0x748350u: goto label_748350;
        case 0x748358u: goto label_748358;
        case 0x748360u: goto label_748360;
        case 0x748368u: goto label_748368;
        case 0x74837cu: goto label_74837c;
        case 0x74839cu: goto label_74839c;
        case 0x7483b8u: goto label_7483b8;
        case 0x7483c0u: goto label_7483c0;
        case 0x7483dcu: goto label_7483dc;
        case 0x7483f0u: goto label_7483f0;
        default: break;
    }

    ctx->pc = 0x748328u;

    // 0x748328: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x748328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x74832c: 0x3c04696e  lui         $a0, 0x696E
    ctx->pc = 0x74832cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)26990 << 16));
    // 0x748330: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x748330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x748334: 0x3484676d  ori         $a0, $a0, 0x676D
    ctx->pc = 0x748334u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)26477);
    // 0x748338: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x748338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x74833c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x74833cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748340: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x748340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x748344: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x748344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x748348: 0xc0f47c0  jal         func_3D1F00
    ctx->pc = 0x748348u;
    SET_GPR_U32(ctx, 31, 0x748350u);
    ctx->pc = 0x74834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748348u;
    // 0x74834c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F00u, 0x748348u, 0x748350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748350u;
label_748350:
    // 0x748350: 0xc0f7ec8  jal         func_3DFB20
    ctx->pc = 0x748350u;
    SET_GPR_U32(ctx, 31, 0x748358u);
    ctx->pc = 0x748354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748350u;
    // 0x748354: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFB20u, 0x748350u, 0x748358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748358u;
label_748358:
    // 0x748358: 0xc0f47ce  jal         func_3D1F38
    ctx->pc = 0x748358u;
    SET_GPR_U32(ctx, 31, 0x748360u);
    ctx->pc = 0x74835Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748358u;
    // 0x74835c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F38u, 0x748358u, 0x748360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748360u;
label_748360:
    // 0x748360: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x748360u;
    SET_GPR_U32(ctx, 31, 0x748368u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x748360u, 0x748368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748368u;
label_748368:
    // 0x748368: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x748368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74836c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x74836cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x748370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x748370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x748374: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x748374u;
    SET_GPR_U32(ctx, 31, 0x74837Cu);
    ctx->pc = 0x748378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748374u;
    // 0x748378: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x748374u, 0x74837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74837Cu;
label_74837c:
    // 0x74837c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x74837cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x748380: 0x8c84f860  lw          $a0, -0x7A0($a0)
    ctx->pc = 0x748380u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F860u));
    // 0x748384: 0x3c05686f  lui         $a1, 0x686F
    ctx->pc = 0x748384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26735 << 16));
    // 0x748388: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x748388u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x74838c: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x74838cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x748390: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x748390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x748394: 0xc0f5892  jal         func_3D6248
    ctx->pc = 0x748394u;
    SET_GPR_U32(ctx, 31, 0x74839Cu);
    ctx->pc = 0x748398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748394u;
    // 0x748398: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6248u, 0x748394u, 0x74839Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74839Cu;
label_74839c:
    // 0x74839c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74839cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7483a0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7483a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7483a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7483a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7483a8: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x7483a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x7483ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7483acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7483b0: 0xc0f7f60  jal         func_3DFD80
    ctx->pc = 0x7483B0u;
    SET_GPR_U32(ctx, 31, 0x7483B8u);
    ctx->pc = 0x7483B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7483B0u;
    // 0x7483b4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFD80u, 0x7483B0u, 0x7483B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7483B8u;
label_7483b8:
    // 0x7483b8: 0xc0f484c  jal         func_3D2130
    ctx->pc = 0x7483B8u;
    SET_GPR_U32(ctx, 31, 0x7483C0u);
    ctx->pc = 0x3D2130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2130u, 0x7483B8u, 0x7483C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7483C0u;
label_7483c0:
    // 0x7483c0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7483c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7483c4: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7483C4u;
    {
        const bool branch_taken_0x7483c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7483C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7483C4u;
        // 0x7483c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7483c4) {
            ctx->pc = 0x7483E8u;
            goto label_7483e8;
        }
    }
    ctx->pc = 0x7483CCu;
    // 0x7483cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7483ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7483d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7483d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7483d4: 0xc0f7f6e  jal         func_3DFDB8
    ctx->pc = 0x7483D4u;
    SET_GPR_U32(ctx, 31, 0x7483DCu);
    ctx->pc = 0x7483D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7483D4u;
    // 0x7483d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFDB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFDB8u, 0x7483D4u, 0x7483DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7483DCu;
label_7483dc:
    // 0x7483dc: 0x1840fff6  blez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7483DCu;
    {
        const bool branch_taken_0x7483dc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x7483dc) {
            ctx->pc = 0x7483B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7483b8;
        }
    }
    ctx->pc = 0x7483E4u;
    // 0x7483e4: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x7483e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7483e8:
    // 0x7483e8: 0xc0f7efa  jal         func_3DFBE8
    ctx->pc = 0x7483E8u;
    SET_GPR_U32(ctx, 31, 0x7483F0u);
    ctx->pc = 0x7483ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7483E8u;
    // 0x7483ec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFBE8u, 0x7483E8u, 0x7483F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7483F0u;
label_7483f0:
    // 0x7483f0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7483f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7483f4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7483f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7483f8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7483f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7483fc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7483fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x748400: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x748400u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x748404: 0x3e00008  jr          $ra
    ctx->pc = 0x748404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748404u;
        // 0x748408: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74840Cu;
    // 0x74840c: 0x0  nop
    ctx->pc = 0x74840cu;
    // NOP
}
