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

// Function: FUN_004ec0c8
// Address: 0x4ec0c8 - 0x4ec118
void FUN_004ec0c8_0x4ec0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ec0c8_0x4ec0c8");
#endif

    switch (ctx->pc) {
        case 0x4ec0e4u: goto label_4ec0e4;
        case 0x4ec0f0u: goto label_4ec0f0;
        case 0x4ec0fcu: goto label_4ec0fc;
        default: break;
    }

    ctx->pc = 0x4ec0c8u;

    // 0x4ec0c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ec0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ec0cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ec0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ec0d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec0d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec0d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ec0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ec0d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec0dc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4EC0DCu;
    SET_GPR_U32(ctx, 31, 0x4EC0E4u);
    ctx->pc = 0x4EC0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC0DCu;
    // 0x4ec0e0: 0x26110150  addiu       $s1, $s0, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4EC0DCu, 0x4EC0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC0E4u;
label_4ec0e4:
    // 0x4ec0e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ec0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec0e8: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x4EC0E8u;
    SET_GPR_U32(ctx, 31, 0x4EC0F0u);
    ctx->pc = 0x4EC0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC0E8u;
    // 0x4ec0ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x4EC0E8u, 0x4EC0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC0F0u;
label_4ec0f0:
    // 0x4ec0f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4ec0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec0f4: 0xc13af42  jal         func_4EBD08
    ctx->pc = 0x4EC0F4u;
    SET_GPR_U32(ctx, 31, 0x4EC0FCu);
    ctx->pc = 0x4EC0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC0F4u;
    // 0x4ec0f8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4EBD08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4EBD08u, 0x4EC0F4u, 0x4EC0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC0FCu;
label_4ec0fc:
    // 0x4ec0fc: 0xa2200030  sb          $zero, 0x30($s1)
    ctx->pc = 0x4ec0fcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 48), (uint8_t)GPR_U32(ctx, 0));
    // 0x4ec100: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ec100u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec104: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ec104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ec108: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ec108u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ec10c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ec10cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ec110: 0x3e00008  jr          $ra
    ctx->pc = 0x4EC110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EC114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC110u;
        // 0x4ec114: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EC110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EC118u;
}
