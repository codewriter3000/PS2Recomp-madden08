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

// Function: sub_003B7E58
// Address: 0x3b7e58 - 0x3b7e90
void sub_003B7E58_0x3b7e58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B7E58_0x3b7e58");
#endif

    switch (ctx->pc) {
        case 0x3b7e58u: goto label_3b7e58;
        case 0x3b7e5cu: goto label_3b7e5c;
        case 0x3b7e60u: goto label_3b7e60;
        case 0x3b7e64u: goto label_3b7e64;
        case 0x3b7e68u: goto label_3b7e68;
        case 0x3b7e6cu: goto label_3b7e6c;
        case 0x3b7e70u: goto label_3b7e70;
        case 0x3b7e74u: goto label_3b7e74;
        case 0x3b7e78u: goto label_3b7e78;
        case 0x3b7e7cu: goto label_3b7e7c;
        case 0x3b7e80u: goto label_3b7e80;
        case 0x3b7e84u: goto label_3b7e84;
        case 0x3b7e88u: goto label_3b7e88;
        case 0x3b7e8cu: goto label_3b7e8c;
        default: break;
    }

    ctx->pc = 0x3b7e58u;

label_3b7e58:
    // 0x3b7e58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b7e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3b7e5c:
    // 0x3b7e5c: 0x8f865c2c  lw          $a2, 0x5C2C($gp)
    ctx->pc = 0x3b7e5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23596)));
label_3b7e60:
    // 0x3b7e60: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3b7e64:
    if (ctx->pc == 0x3B7E64u) {
        ctx->pc = 0x3B7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E60u;
        // 0x3b7e64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7E68u;
        goto label_3b7e68;
    }
    ctx->pc = 0x3B7E60u;
    {
        const bool branch_taken_0x3b7e60 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B7E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E60u;
        // 0x3b7e64: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b7e60) {
            ctx->pc = 0x3B7E80u;
            goto label_3b7e80;
        }
    }
    ctx->pc = 0x3B7E68u;
label_3b7e68:
    // 0x3b7e68: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3b7e68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3b7e6c:
    // 0x3b7e6c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x3b7e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3b7e70:
    // 0x3b7e70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3b7e70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3b7e74:
    // 0x3b7e74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3b7e74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3b7e78:
    // 0x3b7e78: 0x60f809  jalr        $v1
label_3b7e7c:
    if (ctx->pc == 0x3B7E7Cu) {
        ctx->pc = 0x3B7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E78u;
        // 0x3b7e7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7E80u;
        goto label_3b7e80;
    }
    ctx->pc = 0x3B7E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3B7E80u);
        ctx->pc = 0x3B7E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E78u;
        // 0x3b7e7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7E78u, 0x3B7E80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B7E80u;
label_3b7e80:
    // 0x3b7e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b7e84:
    // 0x3b7e84: 0x3e00008  jr          $ra
label_3b7e88:
    if (ctx->pc == 0x3B7E88u) {
        ctx->pc = 0x3B7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E84u;
        // 0x3b7e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B7E8Cu;
        goto label_3b7e8c;
    }
    ctx->pc = 0x3B7E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7E84u;
        // 0x3b7e88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7E8Cu;
label_3b7e8c:
    // 0x3b7e8c: 0x0  nop
    ctx->pc = 0x3b7e8cu;
    // NOP
}
