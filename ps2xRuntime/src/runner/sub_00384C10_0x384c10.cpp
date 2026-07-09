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

// Function: sub_00384C10
// Address: 0x384c10 - 0x384c48
void sub_00384C10_0x384c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00384C10_0x384c10");
#endif

    switch (ctx->pc) {
        case 0x384c10u: goto label_384c10;
        case 0x384c14u: goto label_384c14;
        case 0x384c18u: goto label_384c18;
        case 0x384c1cu: goto label_384c1c;
        case 0x384c20u: goto label_384c20;
        case 0x384c24u: goto label_384c24;
        case 0x384c28u: goto label_384c28;
        case 0x384c2cu: goto label_384c2c;
        case 0x384c30u: goto label_384c30;
        case 0x384c34u: goto label_384c34;
        case 0x384c38u: goto label_384c38;
        case 0x384c3cu: goto label_384c3c;
        case 0x384c40u: goto label_384c40;
        case 0x384c44u: goto label_384c44;
        default: break;
    }

    ctx->pc = 0x384c10u;

label_384c10:
    // 0x384c10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x384c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_384c14:
    // 0x384c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384c18:
    // 0x384c18: 0xc1171ac  jal         func_45C6B0
label_384c1c:
    if (ctx->pc == 0x384C1Cu) {
        ctx->pc = 0x384C20u;
        goto label_384c20;
    }
    ctx->pc = 0x384C18u;
    SET_GPR_U32(ctx, 31, 0x384C20u);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x384C18u, 0x384C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384C20u;
label_384c20:
    // 0x384c20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x384c20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_384c24:
    // 0x384c24: 0x8f85298c  lw          $a1, 0x298C($gp)
    ctx->pc = 0x384c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10636)));
label_384c28:
    // 0x384c28: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x384c28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_384c2c:
    // 0x384c2c: 0x8c66000c  lw          $a2, 0xC($v1)
    ctx->pc = 0x384c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_384c30:
    // 0x384c30: 0xc0f809  jalr        $a2
label_384c34:
    if (ctx->pc == 0x384C34u) {
        ctx->pc = 0x384C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C30u;
        // 0x384c34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384C38u;
        goto label_384c38;
    }
    ctx->pc = 0x384C30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x384C38u);
        ctx->pc = 0x384C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C30u;
        // 0x384c34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384C30u, 0x384C38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384C38u;
label_384c38:
    // 0x384c38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384c38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384c3c:
    // 0x384c3c: 0x3e00008  jr          $ra
label_384c40:
    if (ctx->pc == 0x384C40u) {
        ctx->pc = 0x384C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C3Cu;
        // 0x384c40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384C44u;
        goto label_384c44;
    }
    ctx->pc = 0x384C3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C3Cu;
        // 0x384c40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384C3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x384C44u;
label_384c44:
    // 0x384c44: 0x0  nop
    ctx->pc = 0x384c44u;
    // NOP
}
