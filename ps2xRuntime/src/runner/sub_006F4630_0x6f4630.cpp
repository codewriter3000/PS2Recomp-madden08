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

// Function: sub_006F4630
// Address: 0x6f4630 - 0x6f46e0
void sub_006F4630_0x6f4630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F4630_0x6f4630");
#endif

    switch (ctx->pc) {
        case 0x6f4648u: goto label_6f4648;
        case 0x6f4658u: goto label_6f4658;
        case 0x6f4668u: goto label_6f4668;
        case 0x6f4678u: goto label_6f4678;
        case 0x6f4680u: goto label_6f4680;
        case 0x6f468cu: goto label_6f468c;
        case 0x6f46a4u: goto label_6f46a4;
        case 0x6f46acu: goto label_6f46ac;
        case 0x6f46b4u: goto label_6f46b4;
        case 0x6f46ccu: goto label_6f46cc;
        default: break;
    }

    ctx->pc = 0x6f4630u;

    // 0x6f4630: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f4630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f4634: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f4634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f4638: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f4638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f463c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f463cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f4640: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x6F4640u;
    SET_GPR_U32(ctx, 31, 0x6F4648u);
    ctx->pc = 0x6F4644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4640u;
    // 0x6f4644: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x6F4640u, 0x6F4648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4648u;
label_6f4648:
    // 0x6f4648: 0x97a50006  lhu         $a1, 0x6($sp)
    ctx->pc = 0x6f4648u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6f464c: 0x3c045259  lui         $a0, 0x5259
    ctx->pc = 0x6f464cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21081 << 16));
    // 0x6f4650: 0xc18ddf2  jal         func_6377C8
    ctx->pc = 0x6F4650u;
    SET_GPR_U32(ctx, 31, 0x6F4658u);
    ctx->pc = 0x6F4654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4650u;
    // 0x6f4654: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6377C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6377C8u, 0x6F4650u, 0x6F4658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4658u;
label_6f4658:
    // 0x6f4658: 0x93a50004  lbu         $a1, 0x4($sp)
    ctx->pc = 0x6f4658u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6f465c: 0x3c044e4d  lui         $a0, 0x4E4D
    ctx->pc = 0x6f465cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20045 << 16));
    // 0x6f4660: 0xc18ddf2  jal         func_6377C8
    ctx->pc = 0x6F4660u;
    SET_GPR_U32(ctx, 31, 0x6F4668u);
    ctx->pc = 0x6F4664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4660u;
    // 0x6f4664: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6377C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6377C8u, 0x6F4660u, 0x6F4668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4668u;
label_6f4668:
    // 0x6f4668: 0x3c045944  lui         $a0, 0x5944
    ctx->pc = 0x6f4668u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22852 << 16));
    // 0x6f466c: 0x93a50003  lbu         $a1, 0x3($sp)
    ctx->pc = 0x6f466cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x6f4670: 0xc18ddf2  jal         func_6377C8
    ctx->pc = 0x6F4670u;
    SET_GPR_U32(ctx, 31, 0x6F4678u);
    ctx->pc = 0x6F4674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4670u;
    // 0x6f4674: 0x3484434f  ori         $a0, $a0, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6377C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6377C8u, 0x6F4670u, 0x6F4678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4678u;
label_6f4678:
    // 0x6f4678: 0xc1bd1b8  jal         func_6F46E0
    ctx->pc = 0x6F4678u;
    SET_GPR_U32(ctx, 31, 0x6F4680u);
    ctx->pc = 0x6F467Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4678u;
    // 0x6f467c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F46E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F46E0u, 0x6F4678u, 0x6F4680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F4680u;
label_6f4680:
    // 0x6f4680: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f4680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f4684: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x6F4684u;
    SET_GPR_U32(ctx, 31, 0x6F468Cu);
    ctx->pc = 0x6F4688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F4684u;
    // 0x6f4688: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x6F4684u, 0x6F468Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F468Cu;
label_6f468c:
    // 0x6f468c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6f468cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6f4690: 0x2a0200c4  slti        $v0, $s0, 0xC4
    ctx->pc = 0x6f4690u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)196) ? 1 : 0);
    // 0x6f4694: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x6F4694u;
    {
        const bool branch_taken_0x6f4694 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6f4694) {
            ctx->pc = 0x6F4678u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6f4678;
        }
    }
    ctx->pc = 0x6F469Cu;
    // 0x6f469c: 0xc1b6f28  jal         func_6DBCA0
    ctx->pc = 0x6F469Cu;
    SET_GPR_U32(ctx, 31, 0x6F46A4u);
    ctx->pc = 0x6DBCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBCA0u, 0x6F469Cu, 0x6F46A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F46A4u;
label_6f46a4:
    // 0x6f46a4: 0xc1b3b76  jal         func_6CEDD8
    ctx->pc = 0x6F46A4u;
    SET_GPR_U32(ctx, 31, 0x6F46ACu);
    ctx->pc = 0x6CEDD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CEDD8u, 0x6F46A4u, 0x6F46ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F46ACu;
label_6f46ac:
    // 0x6f46ac: 0xc148ed8  jal         func_523B60
    ctx->pc = 0x6F46ACu;
    SET_GPR_U32(ctx, 31, 0x6F46B4u);
    ctx->pc = 0x523B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523B60u, 0x6F46ACu, 0x6F46B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F46B4u;
label_6f46b4:
    // 0x6f46b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6f46b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f46b8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x6f46b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6f46bc: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6F46BCu;
    {
        const bool branch_taken_0x6f46bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F46C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F46BCu;
        // 0x6f46c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f46bc) {
            ctx->pc = 0x6F46D0u;
            goto label_6f46d0;
        }
    }
    ctx->pc = 0x6F46C4u;
    // 0x6f46c4: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x6F46C4u;
    SET_GPR_U32(ctx, 31, 0x6F46CCu);
    ctx->pc = 0x6F46C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F46C4u;
    // 0x6f46c8: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x6F46C4u, 0x6F46CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F46CCu;
label_6f46cc:
    // 0x6f46cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f46ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6f46d0:
    // 0x6f46d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f46d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f46d4: 0x3e00008  jr          $ra
    ctx->pc = 0x6F46D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F46D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F46D4u;
        // 0x6f46d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F46D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F46DCu;
    // 0x6f46dc: 0x0  nop
    ctx->pc = 0x6f46dcu;
    // NOP
}
