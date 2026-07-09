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

// Function: sub_00190948
// Address: 0x190948 - 0x190978
void sub_00190948_0x190948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190948_0x190948");
#endif

    switch (ctx->pc) {
        case 0x190958u: goto label_190958;
        case 0x190968u: goto label_190968;
        default: break;
    }

    ctx->pc = 0x190948u;

    // 0x190948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19094c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19094cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190950: 0xc154c7a  jal         func_5531E8
    ctx->pc = 0x190950u;
    SET_GPR_U32(ctx, 31, 0x190958u);
    ctx->pc = 0x5531E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531E8u, 0x190950u, 0x190958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190958u;
label_190958:
    // 0x190958: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190958u;
    {
        const bool branch_taken_0x190958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19095Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190958u;
        // 0x19095c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190958) {
            ctx->pc = 0x19096Cu;
            goto label_19096c;
        }
    }
    ctx->pc = 0x190960u;
    // 0x190960: 0xc154c78  jal         func_5531E0
    ctx->pc = 0x190960u;
    SET_GPR_U32(ctx, 31, 0x190968u);
    ctx->pc = 0x190964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190960u;
    // 0x190964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5531E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531E0u, 0x190960u, 0x190968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190968u;
label_190968:
    // 0x190968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19096c:
    // 0x19096c: 0x3e00008  jr          $ra
    ctx->pc = 0x19096Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x190970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19096Cu;
        // 0x190970: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19096Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x190974u;
    // 0x190974: 0x0  nop
    ctx->pc = 0x190974u;
    // NOP
}
