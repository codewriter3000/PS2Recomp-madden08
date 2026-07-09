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

// Function: FUN_003b87f0
// Address: 0x3b87f0 - 0x3b8830
void FUN_003b87f0_0x3b87f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b87f0_0x3b87f0");
#endif

    switch (ctx->pc) {
        case 0x3b8814u: goto label_3b8814;
        case 0x3b8824u: goto label_3b8824;
        default: break;
    }

    ctx->pc = 0x3b87f0u;

    // 0x3b87f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b87f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b87f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b87f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b87f8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B87F8u;
    {
        const bool branch_taken_0x3b87f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B87FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B87F8u;
        // 0x3b87fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b87f8) {
            ctx->pc = 0x3B881Cu;
            goto label_3b881c;
        }
    }
    ctx->pc = 0x3B8800u;
    // 0x3b8800: 0x8f8247b8  lw          $v0, 0x47B8($gp)
    ctx->pc = 0x3b8800u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18360)));
    // 0x3b8804: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b8804u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8808: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3b8808u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x3b880c: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B880Cu;
    SET_GPR_U32(ctx, 31, 0x3B8814u);
    ctx->pc = 0x3B8810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B880Cu;
    // 0x3b8810: 0x8ca40258  lw          $a0, 0x258($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B880Cu, 0x3B8814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8814u;
label_3b8814:
    // 0x3b8814: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8814u;
    {
        const bool branch_taken_0x3b8814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8814u;
        // 0x3b8818: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8814) {
            ctx->pc = 0x3B8828u;
            goto label_3b8828;
        }
    }
    ctx->pc = 0x3B881Cu;
label_3b881c:
    // 0x3b881c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B881Cu;
    SET_GPR_U32(ctx, 31, 0x3B8824u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B881Cu, 0x3B8824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8824u;
label_3b8824:
    // 0x3b8824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8828:
    // 0x3b8828: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8828u;
        // 0x3b882c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8830u;
}
