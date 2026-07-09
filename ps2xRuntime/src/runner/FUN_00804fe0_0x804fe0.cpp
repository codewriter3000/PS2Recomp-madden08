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

// Function: FUN_00804fe0
// Address: 0x804fe0 - 0x805020
void FUN_00804fe0_0x804fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804fe0_0x804fe0");
#endif

    switch (ctx->pc) {
        case 0x805008u: goto label_805008;
        default: break;
    }

    ctx->pc = 0x804fe0u;

    // 0x804fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x804fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x804fe4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x804fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x804fe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x804fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x804fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x804fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x804ff0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x804ff0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x804ff4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x804ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x804ff8: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x804ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x804ffc: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x804ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x805000: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x805000u;
    SET_GPR_U32(ctx, 31, 0x805008u);
    ctx->pc = 0x805004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x805000u;
    // 0x805004: 0x8ca50008  lw          $a1, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x805000u, 0x805008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x805008u;
label_805008:
    // 0x805008: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x805008u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80500c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80500cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x805010: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x805010u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x805014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x805014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x805018: 0x3e00008  jr          $ra
    ctx->pc = 0x805018u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80501Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x805018u;
        // 0x80501c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x805018u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x805020u;
}
