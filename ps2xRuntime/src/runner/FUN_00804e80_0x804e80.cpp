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

// Function: FUN_00804e80
// Address: 0x804e80 - 0x804ec4
void FUN_00804e80_0x804e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804e80_0x804e80");
#endif

    switch (ctx->pc) {
        case 0x804ea8u: goto label_804ea8;
        default: break;
    }

    ctx->pc = 0x804e80u;

    // 0x804e80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x804e84: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804e84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x804e88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804e88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x804e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x804e90: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804e90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804e94: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x804e98: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804e98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x804e9c: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804e9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x804ea0: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x804EA0u;
    SET_GPR_U32(ctx, 31, 0x804EA8u);
    ctx->pc = 0x804EA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804EA0u;
    // 0x804ea4: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x804EA0u, 0x804EA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804EA8u;
label_804ea8:
    // 0x804ea8: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x804ea8u;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
    // 0x804eac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x804eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x804eb0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x804eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x804eb4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x804eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x804eb8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x804eb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x804ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x804EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804EBCu;
        // 0x804ec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x804EC4u;
}
