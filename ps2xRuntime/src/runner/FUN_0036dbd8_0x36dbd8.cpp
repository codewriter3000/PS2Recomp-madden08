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

// Function: FUN_0036dbd8
// Address: 0x36dbd8 - 0x36dc10
void FUN_0036dbd8_0x36dbd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036dbd8_0x36dbd8");
#endif

    switch (ctx->pc) {
        case 0x36dbd8u: goto label_36dbd8;
        case 0x36dbdcu: goto label_36dbdc;
        case 0x36dbe0u: goto label_36dbe0;
        case 0x36dbe4u: goto label_36dbe4;
        case 0x36dbe8u: goto label_36dbe8;
        case 0x36dbecu: goto label_36dbec;
        case 0x36dbf0u: goto label_36dbf0;
        case 0x36dbf4u: goto label_36dbf4;
        case 0x36dbf8u: goto label_36dbf8;
        case 0x36dbfcu: goto label_36dbfc;
        case 0x36dc00u: goto label_36dc00;
        case 0x36dc04u: goto label_36dc04;
        case 0x36dc08u: goto label_36dc08;
        case 0x36dc0cu: goto label_36dc0c;
        default: break;
    }

    ctx->pc = 0x36dbd8u;

label_36dbd8:
    // 0x36dbd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36dbd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36dbdc:
    // 0x36dbdc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x36dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_36dbe0:
    // 0x36dbe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36dbe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36dbe4:
    // 0x36dbe4: 0x24a50620  addiu       $a1, $a1, 0x620
    ctx->pc = 0x36dbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1568));
label_36dbe8:
    // 0x36dbe8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36dbe8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36dbec:
    // 0x36dbec: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36dbecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36dbf0:
    // 0x36dbf0: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36dbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36dbf4:
    // 0x36dbf4: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x36dbf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_36dbf8:
    // 0x36dbf8: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x36dbf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_36dbfc:
    // 0x36dbfc: 0x40f809  jalr        $v0
label_36dc00:
    if (ctx->pc == 0x36DC00u) {
        ctx->pc = 0x36DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBFCu;
        // 0x36dc00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC04u;
        goto label_36dc04;
    }
    ctx->pc = 0x36DBFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36DC04u);
        ctx->pc = 0x36DC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DBFCu;
        // 0x36dc00: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DBFCu, 0x36DC04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36DC04u;
label_36dc04:
    // 0x36dc04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36dc04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36dc08:
    // 0x36dc08: 0x3e00008  jr          $ra
label_36dc0c:
    if (ctx->pc == 0x36DC0Cu) {
        ctx->pc = 0x36DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC08u;
        // 0x36dc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36DC10u;
        goto label_fallthrough_0x36dc08;
    }
    ctx->pc = 0x36DC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36DC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36DC08u;
        // 0x36dc0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36DC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36dc08:
    ctx->pc = 0x36DC10u;
}
