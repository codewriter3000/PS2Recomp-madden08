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

// Function: FUN_002b2898
// Address: 0x2b2898 - 0x2b28f8
void FUN_002b2898_0x2b2898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b2898_0x2b2898");
#endif

    switch (ctx->pc) {
        case 0x2b28b4u: goto label_2b28b4;
        case 0x2b28ccu: goto label_2b28cc;
        case 0x2b28e4u: goto label_2b28e4;
        default: break;
    }

    ctx->pc = 0x2b2898u;

    // 0x2b2898: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2b2898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2b289c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2b289cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2b28a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2b28a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2b28a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b28a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b28a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b28a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b28ac: 0xc0aca08  jal         func_2B2820
    ctx->pc = 0x2B28ACu;
    SET_GPR_U32(ctx, 31, 0x2B28B4u);
    ctx->pc = 0x2B28B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B28ACu;
    // 0x2b28b0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B2820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2820u, 0x2B28ACu, 0x2B28B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B28B4u;
label_2b28b4:
    // 0x2b28b4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b28b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b28b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2b28b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b28bc: 0x24a51518  addiu       $a1, $a1, 0x1518
    ctx->pc = 0x2b28bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5400));
    // 0x2b28c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b28c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b28c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B28C4u;
    SET_GPR_U32(ctx, 31, 0x2B28CCu);
    ctx->pc = 0x2B28C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B28C4u;
    // 0x2b28c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B28C4u, 0x2B28CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B28CCu;
label_2b28cc:
    // 0x2b28cc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B28CCu;
    {
        const bool branch_taken_0x2b28cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b28cc) {
            ctx->pc = 0x2B28D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B28CCu;
            // 0x2b28d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B28E8u;
            goto label_2b28e8;
        }
    }
    ctx->pc = 0x2B28D4u;
    // 0x2b28d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b28d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b28d8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b28d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b28dc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B28DCu;
    SET_GPR_U32(ctx, 31, 0x2B28E4u);
    ctx->pc = 0x2B28E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B28DCu;
    // 0x2b28e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B28DCu, 0x2B28E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B28E4u;
label_2b28e4:
    // 0x2b28e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2b28e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2b28e8:
    // 0x2b28e8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2b28e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b28ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b28ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b28f0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B28F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B28F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B28F0u;
        // 0x2b28f4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B28F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B28F8u;
}
