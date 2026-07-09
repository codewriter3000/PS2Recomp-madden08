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

// Function: sub_004910F0
// Address: 0x4910f0 - 0x491120
void sub_004910F0_0x4910f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004910F0_0x4910f0");
#endif

    switch (ctx->pc) {
        case 0x491110u: goto label_491110;
        default: break;
    }

    ctx->pc = 0x4910f0u;

    // 0x4910f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4910f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4910f4: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x4910f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4910f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4910f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4910fc: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x4910fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x491100: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x491100u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x491104: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x491104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x491108: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x491108u;
    SET_GPR_U32(ctx, 31, 0x491110u);
    ctx->pc = 0x49110Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491108u;
    // 0x49110c: 0x8c460004  lw          $a2, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x491108u, 0x491110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491110u;
label_491110:
    // 0x491110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x491110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x491114: 0x3e00008  jr          $ra
    ctx->pc = 0x491114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491114u;
        // 0x491118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49111Cu;
    // 0x49111c: 0x0  nop
    ctx->pc = 0x49111cu;
    // NOP
}
