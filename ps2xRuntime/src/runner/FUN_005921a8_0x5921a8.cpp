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

// Function: FUN_005921a8
// Address: 0x5921a8 - 0x5921e0
void FUN_005921a8_0x5921a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005921a8_0x5921a8");
#endif

    switch (ctx->pc) {
        case 0x5921d4u: goto label_5921d4;
        default: break;
    }

    ctx->pc = 0x5921a8u;

    // 0x5921a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5921a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5921ac: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5921acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5921b0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x5921b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x5921b4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x5921b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x5921b8: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x5921b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x5921bc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5921bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5921c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5921c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5921c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5921c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5921c8: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x5921c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x5921cc: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x5921CCu;
    SET_GPR_U32(ctx, 31, 0x5921D4u);
    ctx->pc = 0x5921D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5921CCu;
    // 0x5921d0: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x5921CCu, 0x5921D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5921D4u;
label_5921d4:
    // 0x5921d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5921d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5921d8: 0x3e00008  jr          $ra
    ctx->pc = 0x5921D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5921DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5921D8u;
        // 0x5921dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5921D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5921E0u;
}
