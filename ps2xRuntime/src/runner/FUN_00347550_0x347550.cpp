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

// Function: FUN_00347550
// Address: 0x347550 - 0x34757c
void FUN_00347550_0x347550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00347550_0x347550");
#endif

    switch (ctx->pc) {
        case 0x347550u: goto label_347550;
        case 0x347554u: goto label_347554;
        case 0x347558u: goto label_347558;
        case 0x34755cu: goto label_34755c;
        case 0x347560u: goto label_347560;
        case 0x347564u: goto label_347564;
        case 0x347568u: goto label_347568;
        case 0x34756cu: goto label_34756c;
        case 0x347570u: goto label_347570;
        case 0x347574u: goto label_347574;
        case 0x347578u: goto label_347578;
        default: break;
    }

    ctx->pc = 0x347550u;

label_347550:
    // 0x347550: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x347550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_347554:
    // 0x347554: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x347554u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_347558:
    // 0x347558: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x347558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34755c:
    // 0x34755c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34755cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_347560:
    // 0x347560: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x347560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_347564:
    // 0x347564: 0x40f809  jalr        $v0
label_347568:
    if (ctx->pc == 0x347568u) {
        ctx->pc = 0x347568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347564u;
        // 0x347568: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34756Cu;
        goto label_34756c;
    }
    ctx->pc = 0x347564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34756Cu);
        ctx->pc = 0x347568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347564u;
        // 0x347568: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347564u, 0x34756Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34756Cu;
label_34756c:
    // 0x34756c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34756cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_347570:
    // 0x347570: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x347570u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_347574:
    // 0x347574: 0x3e00008  jr          $ra
label_347578:
    if (ctx->pc == 0x347578u) {
        ctx->pc = 0x347578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347574u;
        // 0x347578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34757Cu;
        goto label_fallthrough_0x347574;
    }
    ctx->pc = 0x347574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x347578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x347574u;
        // 0x347578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x347574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x347574:
    ctx->pc = 0x34757Cu;
}
