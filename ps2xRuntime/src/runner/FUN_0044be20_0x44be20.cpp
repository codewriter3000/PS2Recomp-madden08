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

// Function: FUN_0044be20
// Address: 0x44be20 - 0x44be64
void FUN_0044be20_0x44be20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044be20_0x44be20");
#endif

    switch (ctx->pc) {
        case 0x44be38u: goto label_44be38;
        case 0x44be4cu: goto label_44be4c;
        default: break;
    }

    ctx->pc = 0x44be20u;

    // 0x44be20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44be20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44be24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44be24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44be28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44be2c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x44be2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44be30: 0xc112de4  jal         func_44B790
    ctx->pc = 0x44BE30u;
    SET_GPR_U32(ctx, 31, 0x44BE38u);
    ctx->pc = 0x44BE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BE30u;
    // 0x44be34: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B790u, 0x44BE30u, 0x44BE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BE38u;
label_44be38:
    // 0x44be38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44BE38u;
    {
        const bool branch_taken_0x44be38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE38u;
        // 0x44be3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44be38) {
            ctx->pc = 0x44BE50u;
            goto label_44be50;
        }
    }
    ctx->pc = 0x44BE40u;
    // 0x44be40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x44be40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44be44: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44BE44u;
    SET_GPR_U32(ctx, 31, 0x44BE4Cu);
    ctx->pc = 0x44BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BE44u;
    // 0x44be48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44BE44u, 0x44BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BE4Cu;
label_44be4c:
    // 0x44be4c: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x44be4cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_44be50:
    // 0x44be50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44be50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44be54: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x44be54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44be58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44be58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44be5c: 0x3e00008  jr          $ra
    ctx->pc = 0x44BE5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BE5Cu;
        // 0x44be60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BE5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BE64u;
}
