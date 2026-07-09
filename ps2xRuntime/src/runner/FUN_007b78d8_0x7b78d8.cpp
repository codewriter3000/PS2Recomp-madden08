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

// Function: FUN_007b78d8
// Address: 0x7b78d8 - 0x7b791c
void FUN_007b78d8_0x7b78d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b78d8_0x7b78d8");
#endif

    switch (ctx->pc) {
        case 0x7b78f4u: goto label_7b78f4;
        case 0x7b7904u: goto label_7b7904;
        case 0x7b790cu: goto label_7b790c;
        default: break;
    }

    ctx->pc = 0x7b78d8u;

    // 0x7b78d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7b78d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7b78dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7b78dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7b78e0: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7b78e0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7b78e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b78e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b78e8: 0x261030d0  addiu       $s0, $s0, 0x30D0
    ctx->pc = 0x7b78e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12496));
    // 0x7b78ec: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7B78ECu;
    SET_GPR_U32(ctx, 31, 0x7B78F4u);
    ctx->pc = 0x7B78F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B78ECu;
    // 0x7b78f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7B78ECu, 0x7B78F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B78F4u;
label_7b78f4:
    // 0x7b78f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b78f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b78f8: 0x8f841b14  lw          $a0, 0x1B14($gp)
    ctx->pc = 0x7b78f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6932)));
    // 0x7b78fc: 0xc1eddf2  jal         func_7B77C8
    ctx->pc = 0x7B78FCu;
    SET_GPR_U32(ctx, 31, 0x7B7904u);
    ctx->pc = 0x7B7900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B78FCu;
    // 0x7b7900: 0xa3821b19  sb          $v0, 0x1B19($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 6937), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B77C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B77C8u, 0x7B78FCu, 0x7B7904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7904u;
label_7b7904:
    // 0x7b7904: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7B7904u;
    SET_GPR_U32(ctx, 31, 0x7B790Cu);
    ctx->pc = 0x7B7908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7904u;
    // 0x7b7908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7B7904u, 0x7B790Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B790Cu;
label_7b790c:
    // 0x7b790c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7b790cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b7910: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b7910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b7914: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7914u;
        // 0x7b7918: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B791Cu;
}
