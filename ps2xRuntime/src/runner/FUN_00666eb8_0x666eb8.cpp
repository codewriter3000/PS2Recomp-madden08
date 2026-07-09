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

// Function: FUN_00666eb8
// Address: 0x666eb8 - 0x666ee0
void FUN_00666eb8_0x666eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00666eb8_0x666eb8");
#endif

    switch (ctx->pc) {
        case 0x666eb8u: goto label_666eb8;
        case 0x666ebcu: goto label_666ebc;
        case 0x666ec0u: goto label_666ec0;
        case 0x666ec4u: goto label_666ec4;
        case 0x666ec8u: goto label_666ec8;
        case 0x666eccu: goto label_666ecc;
        case 0x666ed0u: goto label_666ed0;
        case 0x666ed4u: goto label_666ed4;
        case 0x666ed8u: goto label_666ed8;
        case 0x666edcu: goto label_666edc;
        default: break;
    }

    ctx->pc = 0x666eb8u;

label_666eb8:
    // 0x666eb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x666eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_666ebc:
    // 0x666ebc: 0x8f83a39c  lw          $v1, -0x5C64($gp)
    ctx->pc = 0x666ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943644)));
label_666ec0:
    // 0x666ec0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x666ec0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_666ec4:
    // 0x666ec4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_666ec8:
    if (ctx->pc == 0x666EC8u) {
        ctx->pc = 0x666EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666EC4u;
        // 0x666ec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666ECCu;
        goto label_666ecc;
    }
    ctx->pc = 0x666EC4u;
    {
        const bool branch_taken_0x666ec4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x666EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666EC4u;
        // 0x666ec8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666ec4) {
            ctx->pc = 0x666ED4u;
            goto label_666ed4;
        }
    }
    ctx->pc = 0x666ECCu;
label_666ecc:
    // 0x666ecc: 0x60f809  jalr        $v1
label_666ed0:
    if (ctx->pc == 0x666ED0u) {
        ctx->pc = 0x666ED4u;
        goto label_666ed4;
    }
    ctx->pc = 0x666ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x666ED4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666ECCu, 0x666ED4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x666ED4u;
label_666ed4:
    // 0x666ed4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x666ed4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_666ed8:
    // 0x666ed8: 0x3e00008  jr          $ra
label_666edc:
    if (ctx->pc == 0x666EDCu) {
        ctx->pc = 0x666EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666ED8u;
        // 0x666edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x666EE0u;
        goto label_fallthrough_0x666ed8;
    }
    ctx->pc = 0x666ED8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666ED8u;
        // 0x666edc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666ED8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x666ed8:
    ctx->pc = 0x666EE0u;
}
