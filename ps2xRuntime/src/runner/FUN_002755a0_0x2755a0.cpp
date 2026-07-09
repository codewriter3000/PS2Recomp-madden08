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

// Function: FUN_002755a0
// Address: 0x2755a0 - 0x275600
void FUN_002755a0_0x2755a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002755a0_0x2755a0");
#endif

    switch (ctx->pc) {
        case 0x2755bcu: goto label_2755bc;
        case 0x2755d8u: goto label_2755d8;
        case 0x2755e4u: goto label_2755e4;
        default: break;
    }

    ctx->pc = 0x2755a0u;

    // 0x2755a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2755a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2755a4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2755a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2755a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2755a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2755ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2755acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2755b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2755b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2755b4: 0xc194700  jal         func_651C00
    ctx->pc = 0x2755B4u;
    SET_GPR_U32(ctx, 31, 0x2755BCu);
    ctx->pc = 0x2755B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2755B4u;
    // 0x2755b8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x2755B4u, 0x2755BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2755BCu;
label_2755bc:
    // 0x2755bc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2755bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2755c0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x2755c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x2755c4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2755c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2755c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2755c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2755cc: 0x24a5eec0  addiu       $a1, $a1, -0x1140
    ctx->pc = 0x2755ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962880));
    // 0x2755d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2755D0u;
    SET_GPR_U32(ctx, 31, 0x2755D8u);
    ctx->pc = 0x2755D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2755D0u;
    // 0x2755d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2755D0u, 0x2755D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2755D8u;
label_2755d8:
    // 0x2755d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2755d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2755dc: 0xc1b8aca  jal         func_6E2B28
    ctx->pc = 0x2755DCu;
    SET_GPR_U32(ctx, 31, 0x2755E4u);
    ctx->pc = 0x2755E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2755DCu;
    // 0x2755e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2B28u, 0x2755DCu, 0x2755E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2755E4u;
label_2755e4:
    // 0x2755e4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x2755e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x2755e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2755e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2755ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2755ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2755f0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2755f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x2755f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2755f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2755f8: 0x3e00008  jr          $ra
    ctx->pc = 0x2755F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2755FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2755F8u;
        // 0x2755fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2755F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275600u;
}
