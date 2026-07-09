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

// Function: FUN_006c1260
// Address: 0x6c1260 - 0x6c1290
void FUN_006c1260_0x6c1260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1260_0x6c1260");
#endif

    switch (ctx->pc) {
        case 0x6c1278u: goto label_6c1278;
        default: break;
    }

    ctx->pc = 0x6c1260u;

    // 0x6c1260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c1260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c1264: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c1264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c1268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c126c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c126cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1270: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6C1270u;
    SET_GPR_U32(ctx, 31, 0x6C1278u);
    ctx->pc = 0x6C1274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1270u;
    // 0x6c1274: 0xaf82baf0  sw          $v0, -0x4510($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294949616), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6C1270u, 0x6C1278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1278u;
label_6c1278:
    // 0x6c1278: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c1278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c127c: 0x9042b610  lbu         $v0, -0x49F0($v0)
    ctx->pc = 0x6c127cu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90B610u));
    // 0x6c1280: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1280u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1284: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6c1284u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6c1288: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C128Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1288u;
        // 0x6c128c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1290u;
}
