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

// Function: FUN_0064e350
// Address: 0x64e350 - 0x64e378
void FUN_0064e350_0x64e350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064e350_0x64e350");
#endif

    switch (ctx->pc) {
        case 0x64e350u: goto label_64e350;
        case 0x64e354u: goto label_64e354;
        case 0x64e358u: goto label_64e358;
        case 0x64e35cu: goto label_64e35c;
        case 0x64e360u: goto label_64e360;
        case 0x64e364u: goto label_64e364;
        case 0x64e368u: goto label_64e368;
        case 0x64e36cu: goto label_64e36c;
        case 0x64e370u: goto label_64e370;
        case 0x64e374u: goto label_64e374;
        default: break;
    }

    ctx->pc = 0x64e350u;

label_64e350:
    // 0x64e350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x64e350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_64e354:
    // 0x64e354: 0x8f82a064  lw          $v0, -0x5F9C($gp)
    ctx->pc = 0x64e354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942820)));
label_64e358:
    // 0x64e358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_64e35c:
    if (ctx->pc == 0x64E35Cu) {
        ctx->pc = 0x64E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E358u;
        // 0x64e35c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E360u;
        goto label_64e360;
    }
    ctx->pc = 0x64E358u;
    {
        const bool branch_taken_0x64e358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x64E35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E358u;
        // 0x64e35c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64e358) {
            ctx->pc = 0x64E368u;
            goto label_64e368;
        }
    }
    ctx->pc = 0x64E360u;
label_64e360:
    // 0x64e360: 0x40f809  jalr        $v0
label_64e364:
    if (ctx->pc == 0x64E364u) {
        ctx->pc = 0x64E368u;
        goto label_64e368;
    }
    ctx->pc = 0x64E360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x64E368u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E360u, 0x64E368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x64E368u;
label_64e368:
    // 0x64e368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64e368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_64e36c:
    // 0x64e36c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x64e36cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_64e370:
    // 0x64e370: 0x3e00008  jr          $ra
label_64e374:
    if (ctx->pc == 0x64E374u) {
        ctx->pc = 0x64E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E370u;
        // 0x64e374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x64E378u;
        goto label_fallthrough_0x64e370;
    }
    ctx->pc = 0x64E370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64E370u;
        // 0x64e374: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64E370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x64e370:
    ctx->pc = 0x64E378u;
}
