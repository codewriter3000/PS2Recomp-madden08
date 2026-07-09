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

// Function: FUN_001cc4c0
// Address: 0x1cc4c0 - 0x1cc518
void FUN_001cc4c0_0x1cc4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cc4c0_0x1cc4c0");
#endif

    switch (ctx->pc) {
        case 0x1cc4ecu: goto label_1cc4ec;
        default: break;
    }

    ctx->pc = 0x1cc4c0u;

    // 0x1cc4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1cc4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1cc4c4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x1cc4c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc4c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1cc4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1cc4cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc4ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc4d0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cc4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc4d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cc4d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cc4d8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cc4d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cc4dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cc4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc4e0: 0x24a54138  addiu       $a1, $a1, 0x4138
    ctx->pc = 0x1cc4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16696));
    // 0x1cc4e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC4E4u;
    SET_GPR_U32(ctx, 31, 0x1CC4ECu);
    ctx->pc = 0x1CC4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC4E4u;
    // 0x1cc4e8: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC4E4u, 0x1CC4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC4ECu;
label_1cc4ec:
    // 0x1cc4ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1cc4ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc4f0: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC4F0u;
    {
        const bool branch_taken_0x1cc4f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc4f0) {
            ctx->pc = 0x1CC4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CC4F0u;
            // 0x1cc4f4: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CC504u;
            goto label_1cc504;
        }
    }
    ctx->pc = 0x1CC4F8u;
    // 0x1cc4f8: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x1cc4f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc4fc: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x1cc4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1cc500: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x1cc500u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_1cc504:
    // 0x1cc504: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1cc504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cc508: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1cc508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc50c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cc50cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc510: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC510u;
        // 0x1cc514: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC518u;
}
