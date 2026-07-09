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

// Function: FUN_00790cb0
// Address: 0x790cb0 - 0x790d10
void FUN_00790cb0_0x790cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790cb0_0x790cb0");
#endif

    switch (ctx->pc) {
        case 0x790cc8u: goto label_790cc8;
        case 0x790cecu: goto label_790cec;
        default: break;
    }

    ctx->pc = 0x790cb0u;

    // 0x790cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x790cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x790cb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x790cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x790cb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x790cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x790cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x790cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x790cc0: 0xc207da4  jal         func_81F690
    ctx->pc = 0x790CC0u;
    SET_GPR_U32(ctx, 31, 0x790CC8u);
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x790CC0u, 0x790CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790CC8u;
label_790cc8:
    // 0x790cc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x790cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790ccc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x790cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x790cd0: 0x24505600  addiu       $s0, $v0, 0x5600
    ctx->pc = 0x790cd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 22016));
    // 0x790cd4: 0x8e031b14  lw          $v1, 0x1B14($s0)
    ctx->pc = 0x790cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x947114u));
    // 0x790cd8: 0x10710005  beq         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x790CD8u;
    {
        const bool branch_taken_0x790cd8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        if (branch_taken_0x790cd8) {
            ctx->pc = 0x790CF0u;
            goto label_790cf0;
        }
    }
    ctx->pc = 0x790CE0u;
    // 0x790ce0: 0x8e041b10  lw          $a0, 0x1B10($s0)
    ctx->pc = 0x790ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6928)));
    // 0x790ce4: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x790CE4u;
    SET_GPR_U32(ctx, 31, 0x790CECu);
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x790CE4u, 0x790CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790CECu;
label_790cec:
    // 0x790cec: 0xae111b14  sw          $s1, 0x1B14($s0)
    ctx->pc = 0x790cecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6932), GPR_U32(ctx, 17));
label_790cf0:
    // 0x790cf0: 0x8e021b18  lw          $v0, 0x1B18($s0)
    ctx->pc = 0x790cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6936)));
    // 0x790cf4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x790cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x790cf8: 0xae021b18  sw          $v0, 0x1B18($s0)
    ctx->pc = 0x790cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6936), GPR_U32(ctx, 2));
    // 0x790cfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x790cfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x790d00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x790d00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x790d04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x790d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x790d08: 0x3e00008  jr          $ra
    ctx->pc = 0x790D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790D08u;
        // 0x790d0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790D08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790D10u;
}
