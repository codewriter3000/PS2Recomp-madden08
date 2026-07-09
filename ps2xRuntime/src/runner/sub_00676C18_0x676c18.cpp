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

// Function: sub_00676C18
// Address: 0x676c18 - 0x676c48
void sub_00676C18_0x676c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00676C18_0x676c18");
#endif

    switch (ctx->pc) {
        case 0x676c38u: goto label_676c38;
        default: break;
    }

    ctx->pc = 0x676c18u;

    // 0x676c18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x676c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x676c1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x676c1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x676c20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x676c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x676c24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x676c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x676c28: 0x24a56f70  addiu       $a1, $a1, 0x6F70
    ctx->pc = 0x676c28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28528));
    // 0x676c2c: 0x2786a560  addiu       $a2, $gp, -0x5AA0
    ctx->pc = 0x676c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294944096));
    // 0x676c30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x676C30u;
    SET_GPR_U32(ctx, 31, 0x676C38u);
    ctx->pc = 0x676C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x676C30u;
    // 0x676c34: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x676C30u, 0x676C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x676C38u;
label_676c38:
    // 0x676c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x676c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x676c3c: 0x3e00008  jr          $ra
    ctx->pc = 0x676C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x676C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x676C3Cu;
        // 0x676c40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x676C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x676C44u;
    // 0x676c44: 0x0  nop
    ctx->pc = 0x676c44u;
    // NOP
}
