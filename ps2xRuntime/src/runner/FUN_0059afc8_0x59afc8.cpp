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

// Function: FUN_0059afc8
// Address: 0x59afc8 - 0x59b008
void FUN_0059afc8_0x59afc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059afc8_0x59afc8");
#endif

    switch (ctx->pc) {
        case 0x59affcu: goto label_59affc;
        default: break;
    }

    ctx->pc = 0x59afc8u;

    // 0x59afc8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59afc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59afcc: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x59afccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59afd0: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x59afd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x59afd4: 0x24050013  addiu       $a1, $zero, 0x13
    ctx->pc = 0x59afd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x59afd8: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x59afd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x59afdc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x59afdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59afe0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x59afe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x59afe4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x59afe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59afe8: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x59afe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x59afec: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x59afecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x59aff0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x59aff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x59aff4: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x59AFF4u;
    SET_GPR_U32(ctx, 31, 0x59AFFCu);
    ctx->pc = 0x59AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59AFF4u;
    // 0x59aff8: 0xafaa0010  sw          $t2, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x59AFF4u, 0x59AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59AFFCu;
label_59affc:
    // 0x59affc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59affcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59b000: 0x3e00008  jr          $ra
    ctx->pc = 0x59B000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59B004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59B000u;
        // 0x59b004: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59B000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59B008u;
}
