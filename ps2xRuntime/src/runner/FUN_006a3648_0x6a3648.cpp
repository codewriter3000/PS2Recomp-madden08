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

// Function: FUN_006a3648
// Address: 0x6a3648 - 0x6a3700
void FUN_006a3648_0x6a3648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a3648_0x6a3648");
#endif

    switch (ctx->pc) {
        case 0x6a365cu: goto label_6a365c;
        case 0x6a366cu: goto label_6a366c;
        case 0x6a3680u: goto label_6a3680;
        case 0x6a3694u: goto label_6a3694;
        case 0x6a36a8u: goto label_6a36a8;
        case 0x6a36bcu: goto label_6a36bc;
        case 0x6a36d0u: goto label_6a36d0;
        case 0x6a36e4u: goto label_6a36e4;
        default: break;
    }

    ctx->pc = 0x6a3648u;

    // 0x6a3648: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a3648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a364c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a364cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a3650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a3650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a3654: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3654u;
    SET_GPR_U32(ctx, 31, 0x6A365Cu);
    ctx->pc = 0x6A3658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A3654u;
    // 0x6a3658: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3654u, 0x6A365Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A365Cu;
label_6a365c:
    // 0x6a365c: 0x1050001f  beq         $v0, $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6A365Cu;
    {
        const bool branch_taken_0x6a365c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x6a365c) {
            ctx->pc = 0x6A36DCu;
            goto label_6a36dc;
        }
    }
    ctx->pc = 0x6A3664u;
    // 0x6a3664: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3664u;
    SET_GPR_U32(ctx, 31, 0x6A366Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3664u, 0x6A366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A366Cu;
label_6a366c:
    // 0x6a366c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6a366cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6a3670: 0x1043001a  beq         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x6A3670u;
    {
        const bool branch_taken_0x6a3670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3670) {
            ctx->pc = 0x6A36DCu;
            goto label_6a36dc;
        }
    }
    ctx->pc = 0x6A3678u;
    // 0x6a3678: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A3678u;
    SET_GPR_U32(ctx, 31, 0x6A3680u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A3678u, 0x6A3680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3680u;
label_6a3680:
    // 0x6a3680: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6a3680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6a3684: 0x10430015  beq         $v0, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A3684u;
    {
        const bool branch_taken_0x6a3684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3684) {
            ctx->pc = 0x6A36DCu;
            goto label_6a36dc;
        }
    }
    ctx->pc = 0x6A368Cu;
    // 0x6a368c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A368Cu;
    SET_GPR_U32(ctx, 31, 0x6A3694u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A368Cu, 0x6A3694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A3694u;
label_6a3694:
    // 0x6a3694: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x6a3694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x6a3698: 0x10430010  beq         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6A3698u;
    {
        const bool branch_taken_0x6a3698 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a3698) {
            ctx->pc = 0x6A36DCu;
            goto label_6a36dc;
        }
    }
    ctx->pc = 0x6A36A0u;
    // 0x6a36a0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A36A0u;
    SET_GPR_U32(ctx, 31, 0x6A36A8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A36A0u, 0x6A36A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A36A8u;
label_6a36a8:
    // 0x6a36a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6a36a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6a36ac: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6A36ACu;
    {
        const bool branch_taken_0x6a36ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a36ac) {
            ctx->pc = 0x6A36DCu;
            goto label_6a36dc;
        }
    }
    ctx->pc = 0x6A36B4u;
    // 0x6a36b4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A36B4u;
    SET_GPR_U32(ctx, 31, 0x6A36BCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A36B4u, 0x6A36BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A36BCu;
label_6a36bc:
    // 0x6a36bc: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x6a36bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x6a36c0: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A36C0u;
    {
        const bool branch_taken_0x6a36c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6a36c0) {
            ctx->pc = 0x6A36DCu;
            goto label_6a36dc;
        }
    }
    ctx->pc = 0x6A36C8u;
    // 0x6a36c8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6A36C8u;
    SET_GPR_U32(ctx, 31, 0x6A36D0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6A36C8u, 0x6A36D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A36D0u;
label_6a36d0:
    // 0x6a36d0: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x6a36d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6a36d4: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6A36D4u;
    {
        const bool branch_taken_0x6a36d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A36D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A36D4u;
        // 0x6a36d8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a36d4) {
            ctx->pc = 0x6A36F0u;
            goto label_6a36f0;
        }
    }
    ctx->pc = 0x6A36DCu;
label_6a36dc:
    // 0x6a36dc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A36DCu;
    SET_GPR_U32(ctx, 31, 0x6A36E4u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A36DCu, 0x6A36E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A36E4u;
label_6a36e4:
    // 0x6a36e4: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x6a36e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x6a36e8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6a36e8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6a36ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a36ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a36f0:
    // 0x6a36f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a36f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a36f4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a36f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a36f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6A36F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A36FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A36F8u;
        // 0x6a36fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A36F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A3700u;
}
