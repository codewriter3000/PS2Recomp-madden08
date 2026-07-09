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

// Function: sub_00640660
// Address: 0x640660 - 0x6406a8
void sub_00640660_0x640660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00640660_0x640660");
#endif

    switch (ctx->pc) {
        case 0x640690u: goto label_640690;
        default: break;
    }

    ctx->pc = 0x640660u;

    // 0x640660: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x640660u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640664: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x640664u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x640668: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x640668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64066c: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x64066cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640670: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x640670u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640674: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x640674u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x640678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x640678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64067c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x64067cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640680: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x640680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640684: 0x120382d  daddu       $a3, $t1, $zero
    ctx->pc = 0x640684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640688: 0xc190114  jal         func_640450
    ctx->pc = 0x640688u;
    SET_GPR_U32(ctx, 31, 0x640690u);
    ctx->pc = 0x64068Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640688u;
    // 0x64068c: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
    ctx->in_delay_slot = false;
    ctx->pc = 0x640450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640450u, 0x640688u, 0x640690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640690u;
label_640690:
    // 0x640690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x640690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x640694: 0x3e00008  jr          $ra
    ctx->pc = 0x640694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x640698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640694u;
        // 0x640698: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x640694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64069Cu;
    // 0x64069c: 0x0  nop
    ctx->pc = 0x64069cu;
    // NOP
    // 0x6406a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x6406a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6406a4: 0x0  nop
    ctx->pc = 0x6406a4u;
    // NOP
}
