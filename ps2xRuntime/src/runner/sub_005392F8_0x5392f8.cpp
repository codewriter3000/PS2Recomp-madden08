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

// Function: sub_005392F8
// Address: 0x5392f8 - 0x539348
void sub_005392F8_0x5392f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005392F8_0x5392f8");
#endif

    switch (ctx->pc) {
        case 0x539324u: goto label_539324;
        default: break;
    }

    ctx->pc = 0x5392f8u;

    // 0x5392f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5392f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5392fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5392fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x539300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x539300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x539304: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x539304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539308: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x539308u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53930c: 0x3c050054  lui         $a1, 0x54
    ctx->pc = 0x53930cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)84 << 16));
    // 0x539310: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x539310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x539314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x539318: 0x24a58b88  addiu       $a1, $a1, -0x7478
    ctx->pc = 0x539318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937480));
    // 0x53931c: 0xc14e3bc  jal         func_538EF0
    ctx->pc = 0x53931Cu;
    SET_GPR_U32(ctx, 31, 0x539324u);
    ctx->pc = 0x539320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53931Cu;
    // 0x539320: 0x100382d  daddu       $a3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538EF0u, 0x53931Cu, 0x539324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539324u;
label_539324:
    // 0x539324: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x539324u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539328: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x539328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53932c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x53932cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x539330: 0xac710004  sw          $s1, 0x4($v1)
    ctx->pc = 0x539330u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 17));
    // 0x539334: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x539334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x539338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x539338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53933c: 0x3e00008  jr          $ra
    ctx->pc = 0x53933Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x539340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53933Cu;
        // 0x539340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53933Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x539344u;
    // 0x539344: 0x0  nop
    ctx->pc = 0x539344u;
    // NOP
}
