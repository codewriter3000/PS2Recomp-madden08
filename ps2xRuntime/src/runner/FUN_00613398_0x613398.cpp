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

// Function: FUN_00613398
// Address: 0x613398 - 0x6133f0
void FUN_00613398_0x613398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00613398_0x613398");
#endif

    switch (ctx->pc) {
        case 0x6133a8u: goto label_6133a8;
        case 0x6133bcu: goto label_6133bc;
        case 0x6133e0u: goto label_6133e0;
        default: break;
    }

    ctx->pc = 0x613398u;

    // 0x613398: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x613398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x61339c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61339cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6133a0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x6133A0u;
    SET_GPR_U32(ctx, 31, 0x6133A8u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x6133A0u, 0x6133A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6133A8u;
label_6133a8:
    // 0x6133a8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6133a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6133ac: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x6133ACu;
    {
        const bool branch_taken_0x6133ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6133ac) {
            ctx->pc = 0x6133D8u;
            goto label_6133d8;
        }
    }
    ctx->pc = 0x6133B4u;
    // 0x6133b4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x6133B4u;
    SET_GPR_U32(ctx, 31, 0x6133BCu);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x6133B4u, 0x6133BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6133BCu;
label_6133bc:
    // 0x6133bc: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x6133bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6133c0: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x6133c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x6133c4: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x6133c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x6133c8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6133c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6133cc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6133ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6133d0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6133D0u;
    {
        const bool branch_taken_0x6133d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6133D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6133D0u;
        // 0x6133d4: 0x621024  and         $v0, $v1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6133d0) {
            ctx->pc = 0x6133E4u;
            goto label_6133e4;
        }
    }
    ctx->pc = 0x6133D8u;
label_6133d8:
    // 0x6133d8: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x6133D8u;
    SET_GPR_U32(ctx, 31, 0x6133E0u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x6133D8u, 0x6133E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6133E0u;
label_6133e0:
    // 0x6133e0: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x6133e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_6133e4:
    // 0x6133e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6133e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6133e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6133E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6133ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6133E8u;
        // 0x6133ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6133E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6133F0u;
}
