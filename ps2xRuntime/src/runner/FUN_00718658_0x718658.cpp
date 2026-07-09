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

// Function: FUN_00718658
// Address: 0x718658 - 0x7186b0
void FUN_00718658_0x718658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00718658_0x718658");
#endif

    switch (ctx->pc) {
        case 0x718670u: goto label_718670;
        case 0x718688u: goto label_718688;
        case 0x7186a0u: goto label_7186a0;
        default: break;
    }

    ctx->pc = 0x718658u;

    // 0x718658: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x718658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71865c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71865cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x718660: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x718660u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x718664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x718664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x718668: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x718668u;
    SET_GPR_U32(ctx, 31, 0x718670u);
    ctx->pc = 0x71866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718668u;
    // 0x71866c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x718668u, 0x718670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718670u;
label_718670:
    // 0x718670: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x718670u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x718674: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x718674u;
    {
        const bool branch_taken_0x718674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x718674) {
            ctx->pc = 0x718678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x718674u;
            // 0x718678: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7186A4u;
            goto label_7186a4;
        }
    }
    ctx->pc = 0x71867Cu;
    // 0x71867c: 0x2405005a  addiu       $a1, $zero, 0x5A
    ctx->pc = 0x71867cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x718680: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x718680u;
    SET_GPR_U32(ctx, 31, 0x718688u);
    ctx->pc = 0x718684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718680u;
    // 0x718684: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x718680u, 0x718688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718688u;
label_718688:
    // 0x718688: 0x2403007e  addiu       $v1, $zero, 0x7E
    ctx->pc = 0x718688u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
    // 0x71868c: 0x24050069  addiu       $a1, $zero, 0x69
    ctx->pc = 0x71868cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    // 0x718690: 0x70182b  sltu        $v1, $v1, $s0
    ctx->pc = 0x718690u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x718694: 0x24440050  addiu       $a0, $v0, 0x50
    ctx->pc = 0x718694u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x718698: 0xc1c5f8e  jal         func_717E38
    ctx->pc = 0x718698u;
    SET_GPR_U32(ctx, 31, 0x7186A0u);
    ctx->pc = 0x71869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718698u;
    // 0x71869c: 0x203280b  movn        $a1, $s0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717E38u, 0x718698u, 0x7186A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7186A0u;
label_7186a0:
    // 0x7186a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7186a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7186a4:
    // 0x7186a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7186a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7186a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7186A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7186ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7186A8u;
        // 0x7186ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7186A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7186B0u;
}
