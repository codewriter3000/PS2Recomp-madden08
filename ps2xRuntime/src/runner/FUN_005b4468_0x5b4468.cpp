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

// Function: FUN_005b4468
// Address: 0x5b4468 - 0x5b44a0
void FUN_005b4468_0x5b4468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b4468_0x5b4468");
#endif

    switch (ctx->pc) {
        case 0x5b4468u: goto label_5b4468;
        case 0x5b446cu: goto label_5b446c;
        case 0x5b4470u: goto label_5b4470;
        case 0x5b4474u: goto label_5b4474;
        case 0x5b4478u: goto label_5b4478;
        case 0x5b447cu: goto label_5b447c;
        case 0x5b4480u: goto label_5b4480;
        case 0x5b4484u: goto label_5b4484;
        case 0x5b4488u: goto label_5b4488;
        case 0x5b448cu: goto label_5b448c;
        case 0x5b4490u: goto label_5b4490;
        case 0x5b4494u: goto label_5b4494;
        case 0x5b4498u: goto label_5b4498;
        case 0x5b449cu: goto label_5b449c;
        default: break;
    }

    ctx->pc = 0x5b4468u;

label_5b4468:
    // 0x5b4468: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5b4468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5b446c:
    // 0x5b446c: 0x8f869830  lw          $a2, -0x67D0($gp)
    ctx->pc = 0x5b446cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
label_5b4470:
    // 0x5b4470: 0x10c00008  beqz        $a2, . + 4 + (0x8 << 2)
label_5b4474:
    if (ctx->pc == 0x5B4474u) {
        ctx->pc = 0x5B4474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4470u;
        // 0x5b4474: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B4478u;
        goto label_5b4478;
    }
    ctx->pc = 0x5B4470u;
    {
        const bool branch_taken_0x5b4470 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4470u;
        // 0x5b4474: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4470) {
            ctx->pc = 0x5B4494u;
            goto label_5b4494;
        }
    }
    ctx->pc = 0x5B4478u;
label_5b4478:
    // 0x5b4478: 0x8cc21ddc  lw          $v0, 0x1DDC($a2)
    ctx->pc = 0x5b4478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 7644)));
label_5b447c:
    // 0x5b447c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5b447cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5b4480:
    // 0x5b4480: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x5b4480u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_5b4484:
    // 0x5b4484: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x5b4484u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_5b4488:
    // 0x5b4488: 0x60f809  jalr        $v1
label_5b448c:
    if (ctx->pc == 0x5B448Cu) {
        ctx->pc = 0x5B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4488u;
        // 0x5b448c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B4490u;
        goto label_5b4490;
    }
    ctx->pc = 0x5B4488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x5B4490u);
        ctx->pc = 0x5B448Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4488u;
        // 0x5b448c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4488u, 0x5B4490u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5B4490u;
label_5b4490:
    // 0x5b4490: 0xaf809830  sw          $zero, -0x67D0($gp)
    ctx->pc = 0x5b4490u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940720), GPR_U32(ctx, 0));
label_5b4494:
    // 0x5b4494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b4494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5b4498:
    // 0x5b4498: 0x3e00008  jr          $ra
label_5b449c:
    if (ctx->pc == 0x5B449Cu) {
        ctx->pc = 0x5B449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4498u;
        // 0x5b449c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5B44A0u;
        goto label_fallthrough_0x5b4498;
    }
    ctx->pc = 0x5B4498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4498u;
        // 0x5b449c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x5b4498:
    ctx->pc = 0x5B44A0u;
}
