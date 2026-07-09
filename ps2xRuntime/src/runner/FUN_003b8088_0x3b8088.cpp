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

// Function: FUN_003b8088
// Address: 0x3b8088 - 0x3b80c0
void FUN_003b8088_0x3b8088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b8088_0x3b8088");
#endif

    switch (ctx->pc) {
        case 0x3b80a0u: goto label_3b80a0;
        case 0x3b80acu: goto label_3b80ac;
        case 0x3b80b4u: goto label_3b80b4;
        default: break;
    }

    ctx->pc = 0x3b8088u;

    // 0x3b8088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b808c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8090: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B8090u;
    {
        const bool branch_taken_0x3b8090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8090u;
        // 0x3b8094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8090) {
            ctx->pc = 0x3B80ACu;
            goto label_3b80ac;
        }
    }
    ctx->pc = 0x3B8098u;
    // 0x3b8098: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8098u;
    SET_GPR_U32(ctx, 31, 0x3B80A0u);
    ctx->pc = 0x3B809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8098u;
    // 0x3b809c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8098u, 0x3B80A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80A0u;
label_3b80a0:
    // 0x3b80a0: 0x8f844780  lw          $a0, 0x4780($gp)
    ctx->pc = 0x3b80a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18304)));
    // 0x3b80a4: 0xc0edfee  jal         func_3B7FB8
    ctx->pc = 0x3B80A4u;
    SET_GPR_U32(ctx, 31, 0x3B80ACu);
    ctx->pc = 0x3B80A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B80A4u;
    // 0x3b80a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7FB8u, 0x3B80A4u, 0x3B80ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80ACu;
label_3b80ac:
    // 0x3b80ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B80ACu;
    SET_GPR_U32(ctx, 31, 0x3B80B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B80ACu, 0x3B80B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80B4u;
label_3b80b4:
    // 0x3b80b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b80b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b80b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B80B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80B8u;
        // 0x3b80bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B80B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B80C0u;
}
