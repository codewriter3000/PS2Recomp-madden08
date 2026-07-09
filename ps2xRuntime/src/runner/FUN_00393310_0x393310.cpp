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

// Function: FUN_00393310
// Address: 0x393310 - 0x393348
void FUN_00393310_0x393310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00393310_0x393310");
#endif

    switch (ctx->pc) {
        case 0x393310u: goto label_393310;
        case 0x393314u: goto label_393314;
        case 0x393318u: goto label_393318;
        case 0x39331cu: goto label_39331c;
        case 0x393320u: goto label_393320;
        case 0x393324u: goto label_393324;
        case 0x393328u: goto label_393328;
        case 0x39332cu: goto label_39332c;
        case 0x393330u: goto label_393330;
        case 0x393334u: goto label_393334;
        case 0x393338u: goto label_393338;
        case 0x39333cu: goto label_39333c;
        case 0x393340u: goto label_393340;
        case 0x393344u: goto label_393344;
        default: break;
    }

    ctx->pc = 0x393310u;

label_393310:
    // 0x393310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x393310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_393314:
    // 0x393314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393318:
    // 0x393318: 0x8c820020  lw          $v0, 0x20($a0)
    ctx->pc = 0x393318u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_39331c:
    // 0x39331c: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x39331cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_393320:
    // 0x393320: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_393324:
    if (ctx->pc == 0x393324u) {
        ctx->pc = 0x393324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393320u;
        // 0x393324: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393328u;
        goto label_393328;
    }
    ctx->pc = 0x393320u;
    {
        const bool branch_taken_0x393320 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x393324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393320u;
        // 0x393324: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393320) {
            ctx->pc = 0x393340u;
            goto label_393340;
        }
    }
    ctx->pc = 0x393328u;
label_393328:
    // 0x393328: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x393328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_39332c:
    // 0x39332c: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x39332cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_393330:
    // 0x393330: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x393330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_393334:
    // 0x393334: 0x60f809  jalr        $v1
label_393338:
    if (ctx->pc == 0x393338u) {
        ctx->pc = 0x393338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393334u;
        // 0x393338: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39333Cu;
        goto label_39333c;
    }
    ctx->pc = 0x393334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39333Cu);
        ctx->pc = 0x393338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393334u;
        // 0x393338: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393334u, 0x39333Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39333Cu;
label_39333c:
    // 0x39333c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39333cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393340:
    // 0x393340: 0x3e00008  jr          $ra
label_393344:
    if (ctx->pc == 0x393344u) {
        ctx->pc = 0x393344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393340u;
        // 0x393344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393348u;
        goto label_fallthrough_0x393340;
    }
    ctx->pc = 0x393340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393340u;
        // 0x393344: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393340:
    ctx->pc = 0x393348u;
}
