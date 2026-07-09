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

// Function: FUN_00789388
// Address: 0x789388 - 0x7893d0
void FUN_00789388_0x789388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789388_0x789388");
#endif

    switch (ctx->pc) {
        case 0x7893a4u: goto label_7893a4;
        case 0x7893b0u: goto label_7893b0;
        case 0x7893b8u: goto label_7893b8;
        default: break;
    }

    ctx->pc = 0x789388u;

    // 0x789388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78938c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78938cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x789390: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x789394: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x789394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789398: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789398u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78939c: 0xc1e25f8  jal         func_7897E0
    ctx->pc = 0x78939Cu;
    SET_GPR_U32(ctx, 31, 0x7893A4u);
    ctx->pc = 0x7893A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78939Cu;
    // 0x7893a0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7897E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7897E0u, 0x78939Cu, 0x7893A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7893A4u;
label_7893a4:
    // 0x7893a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7893a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7893a8: 0xc1e24f4  jal         func_7893D0
    ctx->pc = 0x7893A8u;
    SET_GPR_U32(ctx, 31, 0x7893B0u);
    ctx->pc = 0x7893ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7893A8u;
    // 0x7893ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7893D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7893D0u, 0x7893A8u, 0x7893B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7893B0u;
label_7893b0:
    // 0x7893b0: 0xc1e2610  jal         func_789840
    ctx->pc = 0x7893B0u;
    SET_GPR_U32(ctx, 31, 0x7893B8u);
    ctx->pc = 0x7893B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7893B0u;
    // 0x7893b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789840u, 0x7893B0u, 0x7893B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7893B8u;
label_7893b8:
    // 0x7893b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7893b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7893bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7893bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7893c0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7893c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7893c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7893c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7893c8: 0x3e00008  jr          $ra
    ctx->pc = 0x7893C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7893CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7893C8u;
        // 0x7893cc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7893C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7893D0u;
}
