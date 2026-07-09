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

// Function: FUN_006cda60
// Address: 0x6cda60 - 0x6cda90
void FUN_006cda60_0x6cda60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cda60_0x6cda60");
#endif

    switch (ctx->pc) {
        case 0x6cda7cu: goto label_6cda7c;
        default: break;
    }

    ctx->pc = 0x6cda60u;

    // 0x6cda60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cda60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cda64: 0x8f82be80  lw          $v0, -0x4180($gp)
    ctx->pc = 0x6cda64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950528)));
    // 0x6cda68: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6CDA68u;
    {
        const bool branch_taken_0x6cda68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CDA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDA68u;
        // 0x6cda6c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cda68) {
            ctx->pc = 0x6CDA84u;
            goto label_6cda84;
        }
    }
    ctx->pc = 0x6CDA70u;
    // 0x6cda70: 0x24040098  addiu       $a0, $zero, 0x98
    ctx->pc = 0x6cda70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 152));
    // 0x6cda74: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x6CDA74u;
    SET_GPR_U32(ctx, 31, 0x6CDA7Cu);
    ctx->pc = 0x6CDA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDA74u;
    // 0x6cda78: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x6CDA74u, 0x6CDA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDA7Cu;
label_6cda7c:
    // 0x6cda7c: 0xac400094  sw          $zero, 0x94($v0)
    ctx->pc = 0x6cda7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 0));
    // 0x6cda80: 0xaf82be80  sw          $v0, -0x4180($gp)
    ctx->pc = 0x6cda80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294950528), GPR_U32(ctx, 2));
label_6cda84:
    // 0x6cda84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cda84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cda88: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDA88u;
        // 0x6cda8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDA90u;
}
