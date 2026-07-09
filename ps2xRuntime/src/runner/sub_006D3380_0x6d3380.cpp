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

// Function: sub_006D3380
// Address: 0x6d3380 - 0x6d33d0
void sub_006D3380_0x6d3380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D3380_0x6d3380");
#endif

    switch (ctx->pc) {
        case 0x6d33c0u: goto label_6d33c0;
        default: break;
    }

    ctx->pc = 0x6d3380u;

    // 0x6d3380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d3380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d3384: 0x2782c020  addiu       $v0, $gp, -0x3FE0
    ctx->pc = 0x6d3384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294950944));
    // 0x6d3388: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d3388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d338c: 0x44080  sll         $t0, $a0, 2
    ctx->pc = 0x6d338cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6d3390: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6d3390u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6d3394: 0x140382d  daddu       $a3, $t2, $zero
    ctx->pc = 0x6d3394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d3398: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6d3398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6d339c: 0x8c430064  lw          $v1, 0x64($v0)
    ctx->pc = 0x6d339cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    // 0x6d33a0: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x6d33a0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x6d33a4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6d33a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6d33a8: 0x8c430058  lw          $v1, 0x58($v0)
    ctx->pc = 0x6d33a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x6d33ac: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x6d33acu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x6d33b0: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x6d33b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d33b4: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x6d33b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6d33b8: 0xc1b496a  jal         func_6D25A8
    ctx->pc = 0x6D33B8u;
    SET_GPR_U32(ctx, 31, 0x6D33C0u);
    ctx->pc = 0x6D33BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D33B8u;
    // 0x6d33bc: 0x8c450054  lw          $a1, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D25A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D25A8u, 0x6D33B8u, 0x6D33C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D33C0u;
label_6d33c0:
    // 0x6d33c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d33c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d33c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6D33C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D33C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D33C4u;
        // 0x6d33c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D33C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D33CCu;
    // 0x6d33cc: 0x0  nop
    ctx->pc = 0x6d33ccu;
    // NOP
}
