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

// Function: sub_00640818
// Address: 0x640818 - 0x640850
void sub_00640818_0x640818(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640818_0x640818");
#endif

    switch (ctx->pc) {
        case 0x640840u: goto label_640840;
        default: break;
    }

    ctx->pc = 0x640818u;

    // 0x640818: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x640818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64081c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64081cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x640820: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x640820u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640824: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x640824u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640828: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x640828u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x64082c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64082cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x640830: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x640830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640834: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x640834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640838: 0xc1901aa  jal         func_6406A8
    ctx->pc = 0x640838u;
    SET_GPR_U32(ctx, 31, 0x640840u);
    ctx->pc = 0x64083Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640838u;
    // 0x64083c: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6406A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6406A8u, 0x640838u, 0x640840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640840u;
label_640840:
    // 0x640840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x640840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x640844: 0x3e00008  jr          $ra
    ctx->pc = 0x640844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640844u;
        // 0x640848: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x640844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64084Cu;
    // 0x64084c: 0x0  nop
    ctx->pc = 0x64084cu;
    // NOP
}
