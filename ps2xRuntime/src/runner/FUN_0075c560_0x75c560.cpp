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

// Function: FUN_0075c560
// Address: 0x75c560 - 0x75c5a8
void FUN_0075c560_0x75c560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c560_0x75c560");
#endif

    switch (ctx->pc) {
        case 0x75c588u: goto label_75c588;
        case 0x75c594u: goto label_75c594;
        default: break;
    }

    ctx->pc = 0x75c560u;

    // 0x75c560: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x75c560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75c564: 0x631c0  sll         $a2, $a2, 7
    ctx->pc = 0x75c564u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 7));
    // 0x75c568: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x75c568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x75c56c: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x75c56cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x75c570: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x75c570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x75c574: 0x868021  addu        $s0, $a0, $a2
    ctx->pc = 0x75c574u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x75c578: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75c578u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c57c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75c57cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75c580: 0xc206010  jal         func_818040
    ctx->pc = 0x75C580u;
    SET_GPR_U32(ctx, 31, 0x75C588u);
    ctx->pc = 0x75C584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C580u;
    // 0x75c584: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x75C580u, 0x75C588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C588u;
label_75c588:
    // 0x75c588: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x75c588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75c58c: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x75C58Cu;
    SET_GPR_U32(ctx, 31, 0x75C594u);
    ctx->pc = 0x75C590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75C58Cu;
    // 0x75c590: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x75C58Cu, 0x75C594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75C594u;
label_75c594:
    // 0x75c594: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x75c594u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75c598: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x75c598u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75c59c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75c59cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75c5a0: 0x3e00008  jr          $ra
    ctx->pc = 0x75C5A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C5A0u;
        // 0x75c5a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C5A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C5A8u;
}
