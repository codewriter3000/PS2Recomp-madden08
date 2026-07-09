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

// Function: FUN_00732338
// Address: 0x732338 - 0x7323a8
void FUN_00732338_0x732338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00732338_0x732338");
#endif

    switch (ctx->pc) {
        case 0x73236cu: goto label_73236c;
        case 0x73237cu: goto label_73237c;
        case 0x732388u: goto label_732388;
        default: break;
    }

    ctx->pc = 0x732338u;

    // 0x732338: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x732338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x73233c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x73233cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x732340: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x732340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x732344: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x732344u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732348: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x732348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x73234c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x73234cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732350: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x732350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x732354: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x732354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732358: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x732358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x73235c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x73235cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x732360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x732364: 0xc1cc810  jal         func_732040
    ctx->pc = 0x732364u;
    SET_GPR_U32(ctx, 31, 0x73236Cu);
    ctx->pc = 0x732368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732364u;
    // 0x732368: 0x120a02d  daddu       $s4, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x732040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732040u, 0x732364u, 0x73236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73236Cu;
label_73236c:
    // 0x73236c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x73236cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732370: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x732370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732374: 0xc1cc844  jal         func_732110
    ctx->pc = 0x732374u;
    SET_GPR_U32(ctx, 31, 0x73237Cu);
    ctx->pc = 0x732378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732374u;
    // 0x732378: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x732110u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732110u, 0x732374u, 0x73237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x73237Cu;
label_73237c:
    // 0x73237c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x73237cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x732380: 0xc1cc8a8  jal         func_7322A0
    ctx->pc = 0x732380u;
    SET_GPR_U32(ctx, 31, 0x732388u);
    ctx->pc = 0x732384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x732380u;
    // 0x732384: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7322A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7322A0u, 0x732380u, 0x732388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x732388u;
label_732388:
    // 0x732388: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x732388u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x73238c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x73238cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x732390: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x732390u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x732394: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x732394u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x732398: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x732398u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x73239c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x73239cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7323a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7323A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7323A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7323A0u;
        // 0x7323a4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7323A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7323A8u;
}
