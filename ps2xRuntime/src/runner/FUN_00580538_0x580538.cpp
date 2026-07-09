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

// Function: FUN_00580538
// Address: 0x580538 - 0x580564
void FUN_00580538_0x580538(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00580538_0x580538");
#endif

    switch (ctx->pc) {
        case 0x58054cu: goto label_58054c;
        case 0x580554u: goto label_580554;
        default: break;
    }

    ctx->pc = 0x580538u;

    // 0x580538: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x580538u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58053c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58053cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x580540: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x580540u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x580544: 0xc1d5f52  jal         func_757D48
    ctx->pc = 0x580544u;
    SET_GPR_U32(ctx, 31, 0x58054Cu);
    ctx->pc = 0x580548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580544u;
    // 0x580548: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757D48u, 0x580544u, 0x58054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58054Cu;
label_58054c:
    // 0x58054c: 0xc1607de  jal         func_581F78
    ctx->pc = 0x58054Cu;
    SET_GPR_U32(ctx, 31, 0x580554u);
    ctx->pc = 0x580550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58054Cu;
    // 0x580550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x58054Cu, 0x580554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580554u;
label_580554:
    // 0x580554: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x580554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58055c: 0x3e00008  jr          $ra
    ctx->pc = 0x58055Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58055Cu;
        // 0x580560: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58055Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580564u;
}
