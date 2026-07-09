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

// Function: FUN_00789ba8
// Address: 0x789ba8 - 0x789bf0
void FUN_00789ba8_0x789ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789ba8_0x789ba8");
#endif

    switch (ctx->pc) {
        case 0x789bc4u: goto label_789bc4;
        case 0x789bd0u: goto label_789bd0;
        case 0x789bd8u: goto label_789bd8;
        default: break;
    }

    ctx->pc = 0x789ba8u;

    // 0x789ba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x789bac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x789bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x789bb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x789bb4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x789bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789bb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789bbc: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x789BBCu;
    SET_GPR_U32(ctx, 31, 0x789BC4u);
    ctx->pc = 0x789BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789BBCu;
    // 0x789bc0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x789BBCu, 0x789BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789BC4u;
label_789bc4:
    // 0x789bc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x789bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789bc8: 0xc1e26fc  jal         func_789BF0
    ctx->pc = 0x789BC8u;
    SET_GPR_U32(ctx, 31, 0x789BD0u);
    ctx->pc = 0x789BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789BC8u;
    // 0x789bcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789BF0u, 0x789BC8u, 0x789BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789BD0u;
label_789bd0:
    // 0x789bd0: 0xc1e2610  jal         func_789840
    ctx->pc = 0x789BD0u;
    SET_GPR_U32(ctx, 31, 0x789BD8u);
    ctx->pc = 0x789BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789BD0u;
    // 0x789bd4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x789BD0u, 0x789BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789BD8u;
label_789bd8:
    // 0x789bd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x789bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789bdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789bdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789be0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789be0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x789be4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789be8: 0x3e00008  jr          $ra
    ctx->pc = 0x789BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789BE8u;
        // 0x789bec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789BF0u;
}
