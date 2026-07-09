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

// Function: FUN_0069f748
// Address: 0x69f748 - 0x69f770
void FUN_0069f748_0x69f748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069f748_0x69f748");
#endif

    switch (ctx->pc) {
        case 0x69f75cu: goto label_69f75c;
        case 0x69f764u: goto label_69f764;
        default: break;
    }

    ctx->pc = 0x69f748u;

    // 0x69f748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69f748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69f74c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69f74cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x69f750: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x69f750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69f754: 0xc1f21f0  jal         func_7C87C0
    ctx->pc = 0x69F754u;
    SET_GPR_U32(ctx, 31, 0x69F75Cu);
    ctx->pc = 0x69F758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F754u;
    // 0x69f758: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C87C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C87C0u, 0x69F754u, 0x69F75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F75Cu;
label_69f75c:
    // 0x69f75c: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x69F75Cu;
    SET_GPR_U32(ctx, 31, 0x69F764u);
    ctx->pc = 0x69F760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69F75Cu;
    // 0x69f760: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x69F75Cu, 0x69F764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69F764u;
label_69f764:
    // 0x69f764: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x69f764u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69f768: 0x3e00008  jr          $ra
    ctx->pc = 0x69F768u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69F76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69F768u;
        // 0x69f76c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69F768u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69F770u;
}
