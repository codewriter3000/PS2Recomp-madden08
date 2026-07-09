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

// Function: FUN_0042f260
// Address: 0x42f260 - 0x42f2a0
void FUN_0042f260_0x42f260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042f260_0x42f260");
#endif

    switch (ctx->pc) {
        case 0x42f274u: goto label_42f274;
        case 0x42f280u: goto label_42f280;
        case 0x42f28cu: goto label_42f28c;
        case 0x42f294u: goto label_42f294;
        default: break;
    }

    ctx->pc = 0x42f260u;

    // 0x42f260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x42f260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42f264: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x42f264u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x42f268: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42f268u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42f26c: 0xc11ad58  jal         func_46B560
    ctx->pc = 0x42F26Cu;
    SET_GPR_U32(ctx, 31, 0x42F274u);
    ctx->pc = 0x42F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F26Cu;
    // 0x42f270: 0x24843cb8  addiu       $a0, $a0, 0x3CB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15544));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B560u, 0x42F26Cu, 0x42F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F274u;
label_42f274:
    // 0x42f274: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x42f274u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x42f278: 0xc11ad9e  jal         func_46B678
    ctx->pc = 0x42F278u;
    SET_GPR_U32(ctx, 31, 0x42F280u);
    ctx->pc = 0x42F27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F278u;
    // 0x42f27c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B678u, 0x42F278u, 0x42F280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F280u;
label_42f280:
    // 0x42f280: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42f280u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42f284: 0xc1bae58  jal         func_6EB960
    ctx->pc = 0x42F284u;
    SET_GPR_U32(ctx, 31, 0x42F28Cu);
    ctx->pc = 0x42F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42F284u;
    // 0x42f288: 0x2484dcd8  addiu       $a0, $a0, -0x2328 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294958296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB960u, 0x42F284u, 0x42F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F28Cu;
label_42f28c:
    // 0x42f28c: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42F28Cu;
    SET_GPR_U32(ctx, 31, 0x42F294u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42F28Cu, 0x42F294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42F294u;
label_42f294:
    // 0x42f294: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42f294u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42f298: 0x3e00008  jr          $ra
    ctx->pc = 0x42F298u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42F29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42F298u;
        // 0x42f29c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42F298u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42F2A0u;
}
