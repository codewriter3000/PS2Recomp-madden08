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

// Function: sub_0057E780
// Address: 0x57e780 - 0x57e7c8
void sub_0057E780_0x57e780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E780_0x57e780");
#endif

    switch (ctx->pc) {
        case 0x57e7a0u: goto label_57e7a0;
        default: break;
    }

    ctx->pc = 0x57e780u;

    // 0x57e780: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x57e780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x57e784: 0x2445d6c0  addiu       $a1, $v0, -0x2940
    ctx->pc = 0x57e784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x57e788: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x57e788u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91D6C4u));
    // 0x57e78c: 0x1044000b  beq         $v0, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x57E78Cu;
    {
        const bool branch_taken_0x57e78c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x57E790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E78Cu;
        // 0x57e790: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e78c) {
            ctx->pc = 0x57E7BCu;
            goto label_57e7bc;
        }
    }
    ctx->pc = 0x57E794u;
    // 0x57e794: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x57e794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x57e798: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x57e798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x57e79c: 0x0  nop
    ctx->pc = 0x57e79cu;
    // NOP
label_57e7a0:
    // 0x57e7a0: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x57e7a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x57e7a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57E7A4u;
    {
        const bool branch_taken_0x57e7a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E7A4u;
        // 0x57e7a8: 0x24a50010  addiu       $a1, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e7a4) {
            ctx->pc = 0x57E7BCu;
            goto label_57e7bc;
        }
    }
    ctx->pc = 0x57E7ACu;
    // 0x57e7ac: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x57e7acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x57e7b0: 0x0  nop
    ctx->pc = 0x57e7b0u;
    // NOP
    // 0x57e7b4: 0x5444fffa  bnel        $v0, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57E7B4u;
    {
        const bool branch_taken_0x57e7b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x57e7b4) {
            ctx->pc = 0x57E7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57E7B4u;
            // 0x57e7b8: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57E7A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57e7a0;
        }
    }
    ctx->pc = 0x57E7BCu;
label_57e7bc:
    // 0x57e7bc: 0x3e00008  jr          $ra
    ctx->pc = 0x57E7BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E7BCu;
        // 0x57e7c0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E7BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E7C4u;
    // 0x57e7c4: 0x0  nop
    ctx->pc = 0x57e7c4u;
    // NOP
}
