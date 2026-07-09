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

// Function: sub_003D65C8
// Address: 0x3d65c8 - 0x3d6600
void sub_003D65C8_0x3d65c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D65C8_0x3d65c8");
#endif

    ctx->pc = 0x3d65c8u;

    // 0x3d65c8: 0x3c02646f  lui         $v0, 0x646F
    ctx->pc = 0x3d65c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25711 << 16));
    // 0x3d65cc: 0x3442626a  ori         $v0, $v0, 0x626A
    ctx->pc = 0x3d65ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)25194);
    // 0x3d65d0: 0x50a20001  beql        $a1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x3D65D0u;
    {
        const bool branch_taken_0x3d65d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d65d0) {
            ctx->pc = 0x3D65D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D65D0u;
            // 0x3d65d4: 0xac860018  sw          $a2, 0x18($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D65D8u;
            goto label_3d65d8;
        }
    }
    ctx->pc = 0x3D65D8u;
label_3d65d8:
    // 0x3d65d8: 0x3c027274  lui         $v0, 0x7274
    ctx->pc = 0x3d65d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29300 << 16));
    // 0x3d65dc: 0x3442696d  ori         $v0, $v0, 0x696D
    ctx->pc = 0x3d65dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)26989);
    // 0x3d65e0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D65E0u;
    {
        const bool branch_taken_0x3d65e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3D65E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D65E0u;
        // 0x3d65e4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d65e0) {
            ctx->pc = 0x3D65F0u;
            goto label_3d65f0;
        }
    }
    ctx->pc = 0x3D65E8u;
    // 0x3d65e8: 0x8c83003c  lw          $v1, 0x3C($a0)
    ctx->pc = 0x3d65e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
    // 0x3d65ec: 0xac86003c  sw          $a2, 0x3C($a0)
    ctx->pc = 0x3d65ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 60), GPR_U32(ctx, 6));
label_3d65f0:
    // 0x3d65f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D65F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D65F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D65F0u;
        // 0x3d65f4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D65F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D65F8u;
    // 0x3d65f8: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x3d65f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3d65fc: 0x0  nop
    ctx->pc = 0x3d65fcu;
    // NOP
}
