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

// Function: FUN_003c6078
// Address: 0x3c6078 - 0x3c60b0
void FUN_003c6078_0x3c6078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6078_0x3c6078");
#endif

    switch (ctx->pc) {
        case 0x3c6088u: goto label_3c6088;
        case 0x3c609cu: goto label_3c609c;
        case 0x3c60a4u: goto label_3c60a4;
        default: break;
    }

    ctx->pc = 0x3c6078u;

    // 0x3c6078: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c607c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c607cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c6080: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C6080u;
    SET_GPR_U32(ctx, 31, 0x3C6088u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C6080u, 0x3C6088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6088u;
label_3c6088:
    // 0x3c6088: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c6088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c608c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c608cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6090: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c6090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c6094: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C6094u;
    SET_GPR_U32(ctx, 31, 0x3C609Cu);
    ctx->pc = 0x3C6098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6094u;
    // 0x3c6098: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C6094u, 0x3C609Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C609Cu;
label_3c609c:
    // 0x3c609c: 0xc0f178e  jal         func_3C5E38
    ctx->pc = 0x3C609Cu;
    SET_GPR_U32(ctx, 31, 0x3C60A4u);
    ctx->pc = 0x3C60A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C609Cu;
    // 0x3c60a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C5E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C5E38u, 0x3C609Cu, 0x3C60A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C60A4u;
label_3c60a4:
    // 0x3c60a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c60a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c60a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3C60A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C60ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C60A8u;
        // 0x3c60ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C60A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C60B0u;
}
