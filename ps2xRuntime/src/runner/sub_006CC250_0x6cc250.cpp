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

// Function: sub_006CC250
// Address: 0x6cc250 - 0x6cc288
void sub_006CC250_0x6cc250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CC250_0x6cc250");
#endif

    switch (ctx->pc) {
        case 0x6cc26cu: goto label_6cc26c;
        default: break;
    }

    ctx->pc = 0x6cc250u;

    // 0x6cc250: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6cc250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6cc254: 0x9383be22  lbu         $v1, -0x41DE($gp)
    ctx->pc = 0x6cc254u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294950434)));
    // 0x6cc258: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cc258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6cc25c: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6CC25Cu;
    {
        const bool branch_taken_0x6cc25c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6CC260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC25Cu;
        // 0x6cc260: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc25c) {
            ctx->pc = 0x6CC274u;
            goto label_6cc274;
        }
    }
    ctx->pc = 0x6CC264u;
    // 0x6cc264: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x6CC264u;
    SET_GPR_U32(ctx, 31, 0x6CC26Cu);
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x6CC264u, 0x6CC26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CC26Cu;
label_6cc26c:
    // 0x6cc26c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CC26Cu;
    {
        const bool branch_taken_0x6cc26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CC270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC26Cu;
        // 0x6cc270: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cc26c) {
            ctx->pc = 0x6CC278u;
            goto label_6cc278;
        }
    }
    ctx->pc = 0x6CC274u;
label_6cc274:
    // 0x6cc274: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6cc274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_6cc278:
    // 0x6cc278: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cc278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cc27c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CC27Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CC280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CC27Cu;
        // 0x6cc280: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CC27Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CC284u;
    // 0x6cc284: 0x0  nop
    ctx->pc = 0x6cc284u;
    // NOP
}
