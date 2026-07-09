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

// Function: FUN_00752608
// Address: 0x752608 - 0x752680
void FUN_00752608_0x752608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00752608_0x752608");
#endif

    switch (ctx->pc) {
        case 0x75261cu: goto label_75261c;
        case 0x752624u: goto label_752624;
        case 0x752630u: goto label_752630;
        case 0x752644u: goto label_752644;
        case 0x752654u: goto label_752654;
        case 0x752664u: goto label_752664;
        case 0x752670u: goto label_752670;
        default: break;
    }

    ctx->pc = 0x752608u;

    // 0x752608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x752608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75260c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x75260cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x752610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x752614: 0xc1edc9c  jal         func_7B7270
    ctx->pc = 0x752614u;
    SET_GPR_U32(ctx, 31, 0x75261Cu);
    ctx->pc = 0x752618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752614u;
    // 0x752618: 0x248457e0  addiu       $a0, $a0, 0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7270u, 0x752614u, 0x75261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75261Cu;
label_75261c:
    // 0x75261c: 0xc1edca6  jal         func_7B7298
    ctx->pc = 0x75261Cu;
    SET_GPR_U32(ctx, 31, 0x752624u);
    ctx->pc = 0x752620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75261Cu;
    // 0x752620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7298u, 0x75261Cu, 0x752624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752624u;
label_752624:
    // 0x752624: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x752624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752628: 0xc1ed9f6  jal         func_7B67D8
    ctx->pc = 0x752628u;
    SET_GPR_U32(ctx, 31, 0x752630u);
    ctx->pc = 0x75262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752628u;
    // 0x75262c: 0x24845388  addiu       $a0, $a0, 0x5388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B67D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B67D8u, 0x752628u, 0x752630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752630u;
label_752630:
    // 0x752630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x752630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752634: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x752634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752638: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x752638u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x75263c: 0xc1ee59e  jal         func_7B9678
    ctx->pc = 0x75263Cu;
    SET_GPR_U32(ctx, 31, 0x752644u);
    ctx->pc = 0x752640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75263Cu;
    // 0x752640: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9678u, 0x75263Cu, 0x752644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752644u;
label_752644:
    // 0x752644: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x752644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x752648: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x752648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75264c: 0xc1ee5ee  jal         func_7B97B8
    ctx->pc = 0x75264Cu;
    SET_GPR_U32(ctx, 31, 0x752654u);
    ctx->pc = 0x752650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75264Cu;
    // 0x752650: 0x2484d6e0  addiu       $a0, $a0, -0x2920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B97B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B97B8u, 0x75264Cu, 0x752654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752654u;
label_752654:
    // 0x752654: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x752654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x752658: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x752658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75265c: 0xc1ee5ee  jal         func_7B97B8
    ctx->pc = 0x75265Cu;
    SET_GPR_U32(ctx, 31, 0x752664u);
    ctx->pc = 0x752660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75265Cu;
    // 0x752660: 0x2484d6f0  addiu       $a0, $a0, -0x2910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B97B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B97B8u, 0x75265Cu, 0x752664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752664u;
label_752664:
    // 0x752664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x752664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752668: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x752668u;
    SET_GPR_U32(ctx, 31, 0x752670u);
    ctx->pc = 0x75266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752668u;
    // 0x75266c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x752668u, 0x752670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752670u;
label_752670:
    // 0x752670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x752670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x752674: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752678: 0x3e00008  jr          $ra
    ctx->pc = 0x752678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752678u;
        // 0x75267c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752680u;
}
