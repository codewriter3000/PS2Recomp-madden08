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

// Function: FUN_00381e98
// Address: 0x381e98 - 0x381ec8
void FUN_00381e98_0x381e98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00381e98_0x381e98");
#endif

    switch (ctx->pc) {
        case 0x381ea8u: goto label_381ea8;
        default: break;
    }

    ctx->pc = 0x381e98u;

    // 0x381e98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x381e98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x381e9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381e9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x381ea0: 0xc116efa  jal         func_45BBE8
    ctx->pc = 0x381EA0u;
    SET_GPR_U32(ctx, 31, 0x381EA8u);
    ctx->pc = 0x381EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381EA0u;
    // 0x381ea4: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x381EA0u, 0x381EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381EA8u;
label_381ea8:
    // 0x381ea8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x381ea8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x381eac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x381eacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x381eb0: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x381EB0u;
    {
        const bool branch_taken_0x381eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x381EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381EB0u;
        // 0x381eb4: 0x24420708  addiu       $v0, $v0, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381eb0) {
            ctx->pc = 0x381EBCu;
            goto label_381ebc;
        }
    }
    ctx->pc = 0x381EB8u;
    // 0x381eb8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x381eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_381ebc:
    // 0x381ebc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x381ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x381EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381EC0u;
        // 0x381ec4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381EC8u;
}
