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

// Function: FUN_005bf740
// Address: 0x5bf740 - 0x5bf788
void FUN_005bf740_0x5bf740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005bf740_0x5bf740");
#endif

    switch (ctx->pc) {
        case 0x5bf76cu: goto label_5bf76c;
        case 0x5bf778u: goto label_5bf778;
        default: break;
    }

    ctx->pc = 0x5bf740u;

    // 0x5bf740: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bf740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bf744: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5bf744u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5bf748: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bf748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bf74c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5bf74cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf750: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bf750u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf754: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5bf754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5bf758: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5bf758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bf75c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x5bf75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x5bf760: 0x24a5be10  addiu       $a1, $a1, -0x41F0
    ctx->pc = 0x5bf760u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950416));
    // 0x5bf764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5BF764u;
    SET_GPR_U32(ctx, 31, 0x5BF76Cu);
    ctx->pc = 0x5BF768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF764u;
    // 0x5bf768: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5BF764u, 0x5BF76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF76Cu;
label_5bf76c:
    // 0x5bf76c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x5bf76cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bf770: 0xc1a497e  jal         func_6925F8
    ctx->pc = 0x5BF770u;
    SET_GPR_U32(ctx, 31, 0x5BF778u);
    ctx->pc = 0x5BF774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BF770u;
    // 0x5bf774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6925F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6925F8u, 0x5BF770u, 0x5BF778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BF778u;
label_5bf778:
    // 0x5bf778: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bf778u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5bf77c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5bf77cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bf780: 0x3e00008  jr          $ra
    ctx->pc = 0x5BF780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BF784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BF780u;
        // 0x5bf784: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BF780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BF788u;
}
