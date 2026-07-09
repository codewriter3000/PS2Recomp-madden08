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

// Function: sub_007B23D8
// Address: 0x7b23d8 - 0x7b2438
void sub_007B23D8_0x7b23d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B23D8_0x7b23d8");
#endif

    switch (ctx->pc) {
        case 0x7b2400u: goto label_7b2400;
        case 0x7b240cu: goto label_7b240c;
        default: break;
    }

    ctx->pc = 0x7b23d8u;

    // 0x7b23d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7b23d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7b23dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7b23dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7b23e0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7b23e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7b23e4: 0x2490ffff  addiu       $s0, $a0, -0x1
    ctx->pc = 0x7b23e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7b23e8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7b23e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7b23ec: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b23ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b23f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b23f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b23f4: 0x1a000008  blez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B23F4u;
    {
        const bool branch_taken_0x7b23f4 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x7B23F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B23F4u;
        // 0x7b23f8: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b23f4) {
            ctx->pc = 0x7B2418u;
            goto label_7b2418;
        }
    }
    ctx->pc = 0x7B23FCu;
    // 0x7b23fc: 0x0  nop
    ctx->pc = 0x7b23fcu;
    // NOP
label_7b2400:
    // 0x7b2400: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b2400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b2404: 0xc1ec8dc  jal         func_7B2370
    ctx->pc = 0x7B2404u;
    SET_GPR_U32(ctx, 31, 0x7B240Cu);
    ctx->pc = 0x7B2408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B2404u;
    // 0x7b2408: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2370u, 0x7B2404u, 0x7B240Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B240Cu;
label_7b240c:
    // 0x7b240c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7b240cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7b2410: 0x1e00fffb  bgtz        $s0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7B2410u;
    {
        const bool branch_taken_0x7b2410 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x7B2414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2410u;
        // 0x7b2414: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b2410) {
            ctx->pc = 0x7B2400u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b2400;
        }
    }
    ctx->pc = 0x7B2418u;
label_7b2418:
    // 0x7b2418: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7b2418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b241c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7b241cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b2420: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7b2420u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b2424: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7b2424u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b2428: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b2428u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b242c: 0x3e00008  jr          $ra
    ctx->pc = 0x7B242Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B242Cu;
        // 0x7b2430: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B242Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2434u;
    // 0x7b2434: 0x0  nop
    ctx->pc = 0x7b2434u;
    // NOP
}
