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

// Function: FUN_0070a510
// Address: 0x70a510 - 0x70a540
void FUN_0070a510_0x70a510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070a510_0x70a510");
#endif

    switch (ctx->pc) {
        case 0x70a530u: goto label_70a530;
        default: break;
    }

    ctx->pc = 0x70a510u;

    // 0x70a510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70a510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70a514: 0x8f83cad0  lw          $v1, -0x3530($gp)
    ctx->pc = 0x70a514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953680)));
    // 0x70a518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70a518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70a51c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70a51cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70a520: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70A520u;
    {
        const bool branch_taken_0x70a520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x70A524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A520u;
        // 0x70a524: 0xaf80cad4  sw          $zero, -0x352C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294953684), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70a520) {
            ctx->pc = 0x70A534u;
            goto label_70a534;
        }
    }
    ctx->pc = 0x70A528u;
    // 0x70a528: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x70A528u;
    SET_GPR_U32(ctx, 31, 0x70A530u);
    ctx->pc = 0x70A52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70A528u;
    // 0x70a52c: 0x240400b5  addiu       $a0, $zero, 0xB5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 181));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x70A528u, 0x70A530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70A530u;
label_70a530:
    // 0x70a530: 0xaf82cad0  sw          $v0, -0x3530($gp)
    ctx->pc = 0x70a530u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953680), GPR_U32(ctx, 2));
label_70a534:
    // 0x70a534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70a534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70a538: 0x3e00008  jr          $ra
    ctx->pc = 0x70A538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70A53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70A538u;
        // 0x70a53c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70A538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70A540u;
}
