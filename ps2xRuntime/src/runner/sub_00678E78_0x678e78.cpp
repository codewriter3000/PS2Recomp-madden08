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

// Function: sub_00678E78
// Address: 0x678e78 - 0x678ea8
void sub_00678E78_0x678e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678E78_0x678e78");
#endif

    switch (ctx->pc) {
        case 0x678e88u: goto label_678e88;
        case 0x678e98u: goto label_678e98;
        default: break;
    }

    ctx->pc = 0x678e78u;

    // 0x678e78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x678e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x678e7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x678e7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x678e80: 0xc19e176  jal         func_6785D8
    ctx->pc = 0x678E80u;
    SET_GPR_U32(ctx, 31, 0x678E88u);
    ctx->pc = 0x6785D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6785D8u, 0x678E80u, 0x678E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678E88u;
label_678e88:
    // 0x678e88: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x678e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x678e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x678e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678e90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x678E90u;
    SET_GPR_U32(ctx, 31, 0x678E98u);
    ctx->pc = 0x678E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678E90u;
    // 0x678e94: 0x24a57a70  addiu       $a1, $a1, 0x7A70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x678E90u, 0x678E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x678E98u;
label_678e98:
    // 0x678e98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x678e98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x678e9c: 0x3e00008  jr          $ra
    ctx->pc = 0x678E9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x678EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x678E9Cu;
        // 0x678ea0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x678E9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x678EA4u;
    // 0x678ea4: 0x0  nop
    ctx->pc = 0x678ea4u;
    // NOP
}
