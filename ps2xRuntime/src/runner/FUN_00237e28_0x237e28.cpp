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

// Function: FUN_00237e28
// Address: 0x237e28 - 0x237e60
void FUN_00237e28_0x237e28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00237e28_0x237e28");
#endif

    switch (ctx->pc) {
        case 0x237e3cu: goto label_237e3c;
        case 0x237e4cu: goto label_237e4c;
        default: break;
    }

    ctx->pc = 0x237e28u;

    // 0x237e28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x237e28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x237e2c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x237e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x237e30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237e30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237e34: 0xc11c4f2  jal         func_4713C8
    ctx->pc = 0x237E34u;
    SET_GPR_U32(ctx, 31, 0x237E3Cu);
    ctx->pc = 0x237E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237E34u;
    // 0x237e38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4713C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4713C8u, 0x237E34u, 0x237E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E3Cu;
label_237e3c:
    // 0x237e3c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x237E3Cu;
    {
        const bool branch_taken_0x237e3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E3Cu;
        // 0x237e40: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237e3c) {
            ctx->pc = 0x237E50u;
            goto label_237e50;
        }
    }
    ctx->pc = 0x237E44u;
    // 0x237e44: 0xc11c510  jal         func_471440
    ctx->pc = 0x237E44u;
    SET_GPR_U32(ctx, 31, 0x237E4Cu);
    ctx->pc = 0x237E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237E44u;
    // 0x237e48: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471440u, 0x237E44u, 0x237E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237E4Cu;
label_237e4c:
    // 0x237e4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x237e4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_237e50:
    // 0x237e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237e54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x237e54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237e58: 0x3e00008  jr          $ra
    ctx->pc = 0x237E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237E58u;
        // 0x237e5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237E60u;
}
