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

// Function: FUN_003a3638
// Address: 0x3a3638 - 0x3a3688
void FUN_003a3638_0x3a3638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3638_0x3a3638");
#endif

    switch (ctx->pc) {
        case 0x3a3660u: goto label_3a3660;
        case 0x3a3668u: goto label_3a3668;
        case 0x3a367cu: goto label_3a367c;
        default: break;
    }

    ctx->pc = 0x3a3638u;

    // 0x3a3638: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3a3638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3a363c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a363cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3640: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3A3640u;
    {
        const bool branch_taken_0x3a3640 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3640u;
        // 0x3a3644: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3640) {
            ctx->pc = 0x3A3674u;
            goto label_3a3674;
        }
    }
    ctx->pc = 0x3A3648u;
    // 0x3a3648: 0x24820010  addiu       $v0, $a0, 0x10
    ctx->pc = 0x3a3648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a364c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a364cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a3650: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x3a3650u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3a3654: 0x24070100  addiu       $a3, $zero, 0x100
    ctx->pc = 0x3a3654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x3a3658: 0xc0e4a5a  jal         func_392968
    ctx->pc = 0x3A3658u;
    SET_GPR_U32(ctx, 31, 0x3A3660u);
    ctx->pc = 0x3A365Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3658u;
    // 0x3a365c: 0x8c450018  lw          $a1, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392968u, 0x3A3658u, 0x3A3660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3660u;
label_3a3660:
    // 0x3a3660: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A3660u;
    SET_GPR_U32(ctx, 31, 0x3A3668u);
    ctx->pc = 0x3A3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3660u;
    // 0x3a3664: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3660u, 0x3A3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3668u;
label_3a3668:
    // 0x3a3668: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a3668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a366c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A366Cu;
    {
        const bool branch_taken_0x3a366c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A366Cu;
        // 0x3a3670: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a366c) {
            ctx->pc = 0x3A367Cu;
            goto label_3a367c;
        }
    }
    ctx->pc = 0x3A3674u;
label_3a3674:
    // 0x3a3674: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3674u;
    SET_GPR_U32(ctx, 31, 0x3A367Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3674u, 0x3A367Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A367Cu;
label_3a367c:
    // 0x3a367c: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3a367cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3a3680: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3680u;
        // 0x3a3684: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3688u;
}
