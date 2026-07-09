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

// Function: FUN_0066ffe0
// Address: 0x66ffe0 - 0x670018
void FUN_0066ffe0_0x66ffe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066ffe0_0x66ffe0");
#endif

    switch (ctx->pc) {
        case 0x67000cu: goto label_67000c;
        default: break;
    }

    ctx->pc = 0x66ffe0u;

    // 0x66ffe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x66ffe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x66ffe4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x66ffe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ffe8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x66FFE8u;
    {
        const bool branch_taken_0x66ffe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FFE8u;
        // 0x66ffec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ffe8) {
            ctx->pc = 0x67000Cu;
            goto label_67000c;
        }
    }
    ctx->pc = 0x66FFF0u;
    // 0x66fff0: 0x3c044948  lui         $a0, 0x4948
    ctx->pc = 0x66fff0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18760 << 16));
    // 0x66fff4: 0x3c054c42  lui         $a1, 0x4C42
    ctx->pc = 0x66fff4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19522 << 16));
    // 0x66fff8: 0x3c06534c  lui         $a2, 0x534C
    ctx->pc = 0x66fff8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21324 << 16));
    // 0x66fffc: 0x34845845  ori         $a0, $a0, 0x5845
    ctx->pc = 0x66fffcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)22597);
    // 0x670000: 0x34a54154  ori         $a1, $a1, 0x4154
    ctx->pc = 0x670000u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16724);
    // 0x670004: 0xc19ba84  jal         func_66EA10
    ctx->pc = 0x670004u;
    SET_GPR_U32(ctx, 31, 0x67000Cu);
    ctx->pc = 0x670008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670004u;
    // 0x670008: 0x34c64654  ori         $a2, $a2, 0x4654 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18004);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EA10u, 0x670004u, 0x67000Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67000Cu;
label_67000c:
    // 0x67000c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67000cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670010: 0x3e00008  jr          $ra
    ctx->pc = 0x670010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670010u;
        // 0x670014: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670018u;
}
