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

// Function: FUN_007ba920
// Address: 0x7ba920 - 0x7ba960
void FUN_007ba920_0x7ba920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ba920_0x7ba920");
#endif

    switch (ctx->pc) {
        case 0x7ba944u: goto label_7ba944;
        case 0x7ba954u: goto label_7ba954;
        default: break;
    }

    ctx->pc = 0x7ba920u;

    // 0x7ba920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ba920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ba924: 0x8f831b74  lw          $v1, 0x1B74($gp)
    ctx->pc = 0x7ba924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7028)));
    // 0x7ba928: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7BA928u;
    {
        const bool branch_taken_0x7ba928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA928u;
        // 0x7ba92c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba928) {
            ctx->pc = 0x7BA94Cu;
            goto label_7ba94c;
        }
    }
    ctx->pc = 0x7BA930u;
    // 0x7ba930: 0x8f821b78  lw          $v0, 0x1B78($gp)
    ctx->pc = 0x7ba930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7032)));
    // 0x7ba934: 0x14440005  bne         $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7BA934u;
    {
        const bool branch_taken_0x7ba934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7ba934) {
            ctx->pc = 0x7BA94Cu;
            goto label_7ba94c;
        }
    }
    ctx->pc = 0x7BA93Cu;
    // 0x7ba93c: 0xc20ef3e  jal         func_83BCF8
    ctx->pc = 0x7BA93Cu;
    SET_GPR_U32(ctx, 31, 0x7BA944u);
    ctx->pc = 0x7BA940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7BA93Cu;
    // 0x7ba940: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83BCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83BCF8u, 0x7BA93Cu, 0x7BA944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA944u;
label_7ba944:
    // 0x7ba944: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7BA944u;
    {
        const bool branch_taken_0x7ba944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7BA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA944u;
        // 0x7ba948: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ba944) {
            ctx->pc = 0x7BA958u;
            goto label_7ba958;
        }
    }
    ctx->pc = 0x7BA94Cu;
label_7ba94c:
    // 0x7ba94c: 0xc1ee73a  jal         func_7B9CE8
    ctx->pc = 0x7BA94Cu;
    SET_GPR_U32(ctx, 31, 0x7BA954u);
    ctx->pc = 0x7B9CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9CE8u, 0x7BA94Cu, 0x7BA954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7BA954u;
label_7ba954:
    // 0x7ba954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ba954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ba958:
    // 0x7ba958: 0x3e00008  jr          $ra
    ctx->pc = 0x7BA958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7BA95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7BA958u;
        // 0x7ba95c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7BA958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7BA960u;
}
