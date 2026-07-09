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

// Function: FUN_003be138
// Address: 0x3be138 - 0x3be170
void FUN_003be138_0x3be138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003be138_0x3be138");
#endif

    switch (ctx->pc) {
        case 0x3be148u: goto label_3be148;
        case 0x3be15cu: goto label_3be15c;
        case 0x3be164u: goto label_3be164;
        default: break;
    }

    ctx->pc = 0x3be138u;

    // 0x3be138: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3be138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3be13c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3be13cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3be140: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3BE140u;
    SET_GPR_U32(ctx, 31, 0x3BE148u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BE140u, 0x3BE148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE148u;
label_3be148:
    // 0x3be148: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3be148u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be14c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3be14cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be150: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3be150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3be154: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3BE154u;
    SET_GPR_U32(ctx, 31, 0x3BE15Cu);
    ctx->pc = 0x3BE158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE154u;
    // 0x3be158: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BE154u, 0x3BE15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE15Cu;
label_3be15c:
    // 0x3be15c: 0xc0ef7fc  jal         func_3BDFF0
    ctx->pc = 0x3BE15Cu;
    SET_GPR_U32(ctx, 31, 0x3BE164u);
    ctx->pc = 0x3BE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BE15Cu;
    // 0x3be160: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BDFF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BDFF0u, 0x3BE15Cu, 0x3BE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BE164u;
label_3be164:
    // 0x3be164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3be164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3be168: 0x3e00008  jr          $ra
    ctx->pc = 0x3BE168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BE16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BE168u;
        // 0x3be16c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BE168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BE170u;
}
