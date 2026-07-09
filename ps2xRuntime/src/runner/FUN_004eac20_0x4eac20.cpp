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

// Function: FUN_004eac20
// Address: 0x4eac20 - 0x4eac58
void FUN_004eac20_0x4eac20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004eac20_0x4eac20");
#endif

    switch (ctx->pc) {
        case 0x4eac44u: goto label_4eac44;
        default: break;
    }

    ctx->pc = 0x4eac20u;

    // 0x4eac20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4eac20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4eac24: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4eac24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eac28: 0x28a20007  slti        $v0, $a1, 0x7
    ctx->pc = 0x4eac28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x4eac2c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4EAC2Cu;
    {
        const bool branch_taken_0x4eac2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EAC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAC2Cu;
        // 0x4eac30: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eac2c) {
            ctx->pc = 0x4EAC48u;
            goto label_4eac48;
        }
    }
    ctx->pc = 0x4EAC34u;
    // 0x4eac34: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4EAC34u;
    {
        const bool branch_taken_0x4eac34 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x4EAC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAC34u;
        // 0x4eac38: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eac34) {
            ctx->pc = 0x4EAC4Cu;
            goto label_4eac4c;
        }
    }
    ctx->pc = 0x4EAC3Cu;
    // 0x4eac3c: 0xc1a082c  jal         func_6820B0
    ctx->pc = 0x4EAC3Cu;
    SET_GPR_U32(ctx, 31, 0x4EAC44u);
    ctx->pc = 0x6820B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6820B0u, 0x4EAC3Cu, 0x4EAC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EAC44u;
label_4eac44:
    // 0x4eac44: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x4eac44u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_4eac48:
    // 0x4eac48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4eac48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4eac4c:
    // 0x4eac4c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4eac4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eac50: 0x3e00008  jr          $ra
    ctx->pc = 0x4EAC50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EAC50u;
        // 0x4eac54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EAC50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EAC58u;
}
