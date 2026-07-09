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

// Function: FUN_003a1880
// Address: 0x3a1880 - 0x3a18b0
void FUN_003a1880_0x3a1880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1880_0x3a1880");
#endif

    switch (ctx->pc) {
        case 0x3a189cu: goto label_3a189c;
        case 0x3a18a4u: goto label_3a18a4;
        default: break;
    }

    ctx->pc = 0x3a1880u;

    // 0x3a1880: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a1880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a1884: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1888: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1888u;
    {
        const bool branch_taken_0x3a1888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1888u;
        // 0x3a188c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1888) {
            ctx->pc = 0x3A189Cu;
            goto label_3a189c;
        }
    }
    ctx->pc = 0x3A1890u;
    // 0x3a1890: 0x8f823e10  lw          $v0, 0x3E10($gp)
    ctx->pc = 0x3a1890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1894: 0xc0e3e60  jal         func_38F980
    ctx->pc = 0x3A1894u;
    SET_GPR_U32(ctx, 31, 0x3A189Cu);
    ctx->pc = 0x3A1898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1894u;
    // 0x3a1898: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F980u, 0x3A1894u, 0x3A189Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A189Cu;
label_3a189c:
    // 0x3a189c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A189Cu;
    SET_GPR_U32(ctx, 31, 0x3A18A4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A189Cu, 0x3A18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A18A4u;
label_3a18a4:
    // 0x3a18a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a18a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a18a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3A18A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A18A8u;
        // 0x3a18ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A18A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A18B0u;
}
