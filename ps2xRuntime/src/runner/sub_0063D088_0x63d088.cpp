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

// Function: sub_0063D088
// Address: 0x63d088 - 0x63d0b8
void sub_0063D088_0x63d088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063D088_0x63d088");
#endif

    switch (ctx->pc) {
        case 0x63d088u: goto label_63d088;
        case 0x63d08cu: goto label_63d08c;
        case 0x63d090u: goto label_63d090;
        case 0x63d094u: goto label_63d094;
        case 0x63d098u: goto label_63d098;
        case 0x63d09cu: goto label_63d09c;
        case 0x63d0a0u: goto label_63d0a0;
        case 0x63d0a4u: goto label_63d0a4;
        case 0x63d0a8u: goto label_63d0a8;
        case 0x63d0acu: goto label_63d0ac;
        case 0x63d0b0u: goto label_63d0b0;
        case 0x63d0b4u: goto label_63d0b4;
        default: break;
    }

    ctx->pc = 0x63d088u;

label_63d088:
    // 0x63d088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x63d088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_63d08c:
    // 0x63d08c: 0x8f839fe8  lw          $v1, -0x6018($gp)
    ctx->pc = 0x63d08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942696)));
label_63d090:
    // 0x63d090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x63d090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_63d094:
    // 0x63d094: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x63d094u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
label_63d098:
    // 0x63d098: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_63d09c:
    if (ctx->pc == 0x63D09Cu) {
        ctx->pc = 0x63D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D098u;
        // 0x63d09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63D0A0u;
        goto label_63d0a0;
    }
    ctx->pc = 0x63D098u;
    {
        const bool branch_taken_0x63d098 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x63D09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D098u;
        // 0x63d09c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63d098) {
            ctx->pc = 0x63D0A8u;
            goto label_63d0a8;
        }
    }
    ctx->pc = 0x63D0A0u;
label_63d0a0:
    // 0x63d0a0: 0x60f809  jalr        $v1
label_63d0a4:
    if (ctx->pc == 0x63D0A4u) {
        ctx->pc = 0x63D0A8u;
        goto label_63d0a8;
    }
    ctx->pc = 0x63D0A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x63D0A8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D0A0u, 0x63D0A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x63D0A8u;
label_63d0a8:
    // 0x63d0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63d0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_63d0ac:
    // 0x63d0ac: 0x3e00008  jr          $ra
label_63d0b0:
    if (ctx->pc == 0x63D0B0u) {
        ctx->pc = 0x63D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D0ACu;
        // 0x63d0b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x63D0B4u;
        goto label_63d0b4;
    }
    ctx->pc = 0x63D0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63D0ACu;
        // 0x63d0b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63D0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63D0B4u;
label_63d0b4:
    // 0x63d0b4: 0x0  nop
    ctx->pc = 0x63d0b4u;
    // NOP
}
