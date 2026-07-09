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

// Function: sub_00579158
// Address: 0x579158 - 0x579190
void sub_00579158_0x579158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00579158_0x579158");
#endif

    switch (ctx->pc) {
        case 0x579178u: goto label_579178;
        default: break;
    }

    ctx->pc = 0x579158u;

    // 0x579158: 0x9782931e  lhu         $v0, -0x6CE2($gp)
    ctx->pc = 0x579158u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294939422)));
    // 0x57915c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57915cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x579160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x579160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x579164: 0x2c420040  sltiu       $v0, $v0, 0x40
    ctx->pc = 0x579164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)64) ? 1 : 0);
    // 0x579168: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x579168u;
    {
        const bool branch_taken_0x579168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57916Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579168u;
        // 0x57916c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x579168) {
            ctx->pc = 0x57917Cu;
            goto label_57917c;
        }
    }
    ctx->pc = 0x579170u;
    // 0x579170: 0xc15e39e  jal         func_578E78
    ctx->pc = 0x579170u;
    SET_GPR_U32(ctx, 31, 0x579178u);
    ctx->pc = 0x578E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x578E78u, 0x579170u, 0x579178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x579178u;
label_579178:
    // 0x579178: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x579178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_57917c:
    // 0x57917c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57917cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x579180: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x579180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x579184: 0x3e00008  jr          $ra
    ctx->pc = 0x579184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x579188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x579184u;
        // 0x579188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x579184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57918Cu;
    // 0x57918c: 0x0  nop
    ctx->pc = 0x57918cu;
    // NOP
}
