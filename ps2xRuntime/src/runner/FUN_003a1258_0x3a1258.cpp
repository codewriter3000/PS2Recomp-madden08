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

// Function: FUN_003a1258
// Address: 0x3a1258 - 0x3a1284
void FUN_003a1258_0x3a1258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1258_0x3a1258");
#endif

    switch (ctx->pc) {
        case 0x3a1270u: goto label_3a1270;
        case 0x3a1278u: goto label_3a1278;
        default: break;
    }

    ctx->pc = 0x3a1258u;

    // 0x3a1258: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a125c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a125cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1260: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A1260u;
    {
        const bool branch_taken_0x3a1260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1260u;
        // 0x3a1264: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1260) {
            ctx->pc = 0x3A1270u;
            goto label_3a1270;
        }
    }
    ctx->pc = 0x3A1268u;
    // 0x3a1268: 0xc0e8426  jal         func_3A1098
    ctx->pc = 0x3A1268u;
    SET_GPR_U32(ctx, 31, 0x3A1270u);
    ctx->pc = 0x3A126Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1268u;
    // 0x3a126c: 0x8f843d90  lw          $a0, 0x3D90($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15760)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1098u, 0x3A1268u, 0x3A1270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1270u;
label_3a1270:
    // 0x3a1270: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1270u;
    SET_GPR_U32(ctx, 31, 0x3A1278u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1270u, 0x3A1278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1278u;
label_3a1278:
    // 0x3a1278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a1278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a127c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A127Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A127Cu;
        // 0x3a1280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A127Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1284u;
}
