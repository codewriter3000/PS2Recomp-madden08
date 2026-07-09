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

// Function: FUN_004858f8
// Address: 0x4858f8 - 0x48593c
void FUN_004858f8_0x4858f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004858f8_0x4858f8");
#endif

    switch (ctx->pc) {
        case 0x485914u: goto label_485914;
        case 0x48592cu: goto label_48592c;
        default: break;
    }

    ctx->pc = 0x4858f8u;

    // 0x4858f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4858f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4858fc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4858fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x485900: 0x9042e134  lbu         $v0, -0x1ECC($v0)
    ctx->pc = 0x485900u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90E134u));
    // 0x485904: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x485904u;
    {
        const bool branch_taken_0x485904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x485908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485904u;
        // 0x485908: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x485904) {
            ctx->pc = 0x485914u;
            goto label_485914;
        }
    }
    ctx->pc = 0x48590Cu;
    // 0x48590c: 0xc1054ec  jal         func_4153B0
    ctx->pc = 0x48590Cu;
    SET_GPR_U32(ctx, 31, 0x485914u);
    ctx->pc = 0x4153B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4153B0u, 0x48590Cu, 0x485914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x485914u;
label_485914:
    // 0x485914: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x485914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x485918: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x485918u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x48591c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x48591Cu;
    {
        const bool branch_taken_0x48591c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x485920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48591Cu;
        // 0x485920: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48591c) {
            ctx->pc = 0x485930u;
            goto label_485930;
        }
    }
    ctx->pc = 0x485924u;
    // 0x485924: 0xc105a1c  jal         func_416870
    ctx->pc = 0x485924u;
    SET_GPR_U32(ctx, 31, 0x48592Cu);
    ctx->pc = 0x416870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416870u, 0x485924u, 0x48592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48592Cu;
label_48592c:
    // 0x48592c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48592cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_485930:
    // 0x485930: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x485930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x485934: 0x3e00008  jr          $ra
    ctx->pc = 0x485934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x485938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x485934u;
        // 0x485938: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x485934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48593Cu;
}
