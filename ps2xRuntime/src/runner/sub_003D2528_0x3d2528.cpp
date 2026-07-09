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

// Function: sub_003D2528
// Address: 0x3d2528 - 0x3d25a0
void sub_003D2528_0x3d2528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D2528_0x3d2528");
#endif

    switch (ctx->pc) {
        case 0x3d2550u: goto label_3d2550;
        case 0x3d2588u: goto label_3d2588;
        default: break;
    }

    ctx->pc = 0x3d2528u;

    // 0x3d2528: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3d2528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3d252c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3d252cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3d2530: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3d2530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3d2534: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d2534u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2538: 0x3c056e65  lui         $a1, 0x6E65
    ctx->pc = 0x3d2538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28261 << 16));
    // 0x3d253c: 0x3c067374  lui         $a2, 0x7374
    ctx->pc = 0x3d253cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29556 << 16));
    // 0x3d2540: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d2540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d2544: 0x34a57477  ori         $a1, $a1, 0x7477
    ctx->pc = 0x3d2544u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29815);
    // 0x3d2548: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3D2548u;
    SET_GPR_U32(ctx, 31, 0x3D2550u);
    ctx->pc = 0x3D254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2548u;
    // 0x3d254c: 0x34c66172  ori         $a2, $a2, 0x6172 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24946);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3D2548u, 0x3D2550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2550u;
label_3d2550:
    // 0x3d2550: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x3d2550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d2554: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x3d2554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x3d2558: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x3d2558u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x3d255c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d255cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2560: 0x8c66de2c  lw          $a2, -0x21D4($v1)
    ctx->pc = 0x3d2560u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x88DE2Cu));
    // 0x3d2564: 0x26080084  addiu       $t0, $s0, 0x84
    ctx->pc = 0x3d2564u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 132));
    // 0x3d2568: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3d2568u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3d256c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3d256cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d2570: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3d2570u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2574: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3d2574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2578: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x3d2578u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d257c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3d257cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2580: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3D2580u;
    SET_GPR_U32(ctx, 31, 0x3D2588u);
    ctx->pc = 0x3D2584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2580u;
    // 0x3d2584: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3D2580u, 0x3D2588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2588u;
label_3d2588:
    // 0x3d2588: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3d2588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d258c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3d258cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d2590: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3d2590u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d2594: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D2598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2594u;
        // 0x3d2598: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D259Cu;
    // 0x3d259c: 0x0  nop
    ctx->pc = 0x3d259cu;
    // NOP
}
