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

// Function: FUN_00580590
// Address: 0x580590 - 0x5805d8
void FUN_00580590_0x580590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580590_0x580590");
#endif

    switch (ctx->pc) {
        case 0x5805a0u: goto label_5805a0;
        case 0x5805ccu: goto label_5805cc;
        default: break;
    }

    ctx->pc = 0x580590u;

    // 0x580590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x580590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x580594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580598: 0xc160822  jal         func_582088
    ctx->pc = 0x580598u;
    SET_GPR_U32(ctx, 31, 0x5805A0u);
    ctx->pc = 0x58059Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580598u;
    // 0x58059c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582088u, 0x580598u, 0x5805A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5805A0u;
label_5805a0:
    // 0x5805a0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5805a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5805a4: 0x3c040058  lui         $a0, 0x58
    ctx->pc = 0x5805a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)88 << 16));
    // 0x5805a8: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x5805a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5805ac: 0x3c050058  lui         $a1, 0x58
    ctx->pc = 0x5805acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)88 << 16));
    // 0x5805b0: 0x3c07008b  lui         $a3, 0x8B
    ctx->pc = 0x5805b0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)139 << 16));
    // 0x5805b4: 0x248401d0  addiu       $a0, $a0, 0x1D0
    ctx->pc = 0x5805b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 464));
    // 0x5805b8: 0x24a502e0  addiu       $a1, $a1, 0x2E0
    ctx->pc = 0x5805b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 736));
    // 0x5805bc: 0x24e77bd0  addiu       $a3, $a3, 0x7BD0
    ctx->pc = 0x5805bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31696));
    // 0x5805c0: 0x3012  mflo        $a2
    ctx->pc = 0x5805c0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x5805c4: 0xc11f31c  jal         func_47CC70
    ctx->pc = 0x5805C4u;
    SET_GPR_U32(ctx, 31, 0x5805CCu);
    ctx->pc = 0x5805C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5805C4u;
    // 0x5805c8: 0xaf825044  sw          $v0, 0x5044($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20548), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CC70u, 0x5805C4u, 0x5805CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5805CCu;
label_5805cc:
    // 0x5805cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5805ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5805d0: 0x3e00008  jr          $ra
    ctx->pc = 0x5805D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5805D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5805D0u;
        // 0x5805d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5805D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5805D8u;
}
