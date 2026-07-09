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

// Function: sub_002CD230
// Address: 0x2cd230 - 0x2cd270
void sub_002CD230_0x2cd230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002CD230_0x2cd230");
#endif

    switch (ctx->pc) {
        case 0x2cd248u: goto label_2cd248;
        case 0x2cd25cu: goto label_2cd25c;
        default: break;
    }

    ctx->pc = 0x2cd230u;

    // 0x2cd230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2cd230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2cd234: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2cd234u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2cd238: 0x18a00005  blez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2CD238u;
    {
        const bool branch_taken_0x2cd238 = (GPR_S32(ctx, 5) <= 0);
        ctx->pc = 0x2CD23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD238u;
        // 0x2cd23c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd238) {
            ctx->pc = 0x2CD250u;
            goto label_2cd250;
        }
    }
    ctx->pc = 0x2CD240u;
    // 0x2cd240: 0xc1f0b0e  jal         func_7C2C38
    ctx->pc = 0x2CD240u;
    SET_GPR_U32(ctx, 31, 0x2CD248u);
    ctx->pc = 0x2CD244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD240u;
    // 0x2cd244: 0x8f8407c4  lw          $a0, 0x7C4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1988)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C38u, 0x2CD240u, 0x2CD248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD248u;
label_2cd248:
    // 0x2cd248: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2CD248u;
    {
        const bool branch_taken_0x2cd248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2CD24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD248u;
        // 0x2cd24c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2cd248) {
            ctx->pc = 0x2CD264u;
            goto label_2cd264;
        }
    }
    ctx->pc = 0x2CD250u;
label_2cd250:
    // 0x2cd250: 0x8f8407c4  lw          $a0, 0x7C4($gp)
    ctx->pc = 0x2cd250u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1988)));
    // 0x2cd254: 0xc1f0b0e  jal         func_7C2C38
    ctx->pc = 0x2CD254u;
    SET_GPR_U32(ctx, 31, 0x2CD25Cu);
    ctx->pc = 0x2CD258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2CD254u;
    // 0x2cd258: 0x52823  negu        $a1, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2C38u, 0x2CD254u, 0x2CD25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2CD25Cu;
label_2cd25c:
    // 0x2cd25c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2cd25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2cd260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2cd260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2cd264:
    // 0x2cd264: 0x3e00008  jr          $ra
    ctx->pc = 0x2CD264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2CD268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2CD264u;
        // 0x2cd268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2CD264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2CD26Cu;
    // 0x2cd26c: 0x0  nop
    ctx->pc = 0x2cd26cu;
    // NOP
}
