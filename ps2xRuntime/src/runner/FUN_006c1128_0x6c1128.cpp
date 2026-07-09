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

// Function: FUN_006c1128
// Address: 0x6c1128 - 0x6c1170
void FUN_006c1128_0x6c1128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c1128_0x6c1128");
#endif

    switch (ctx->pc) {
        case 0x6c1154u: goto label_6c1154;
        default: break;
    }

    ctx->pc = 0x6c1128u;

    // 0x6c1128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c1128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c112c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6c112cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1130: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6c1130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6c1134: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x6c1134u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x6c1138: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6c1138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6c113c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6c113cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6c1140: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x6c1140u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x6c1144: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c1144u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c1148: 0x248445b0  addiu       $a0, $a0, 0x45B0
    ctx->pc = 0x6c1148u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17840));
    // 0x6c114c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C114Cu;
    SET_GPR_U32(ctx, 31, 0x6C1154u);
    ctx->pc = 0x6C1150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C114Cu;
    // 0x6c1150: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C114Cu, 0x6C1154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1154u;
label_6c1154:
    // 0x6c1154: 0xa391bae8  sb          $s1, -0x4518($gp)
    ctx->pc = 0x6c1154u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949608), (uint8_t)GPR_U32(ctx, 17));
    // 0x6c1158: 0xa390bae9  sb          $s0, -0x4517($gp)
    ctx->pc = 0x6c1158u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949609), (uint8_t)GPR_U32(ctx, 16));
    // 0x6c115c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6c115cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c1160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6c1160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c1164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c1164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1168: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1168u;
        // 0x6c116c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1170u;
}
