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

// Function: sub_007A2348
// Address: 0x7a2348 - 0x7a2378
void sub_007A2348_0x7a2348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2348_0x7a2348");
#endif

    switch (ctx->pc) {
        case 0x7a2348u: goto label_7a2348;
        case 0x7a234cu: goto label_7a234c;
        case 0x7a2350u: goto label_7a2350;
        case 0x7a2354u: goto label_7a2354;
        case 0x7a2358u: goto label_7a2358;
        case 0x7a235cu: goto label_7a235c;
        case 0x7a2360u: goto label_7a2360;
        case 0x7a2364u: goto label_7a2364;
        case 0x7a2368u: goto label_7a2368;
        case 0x7a236cu: goto label_7a236c;
        case 0x7a2370u: goto label_7a2370;
        case 0x7a2374u: goto label_7a2374;
        default: break;
    }

    ctx->pc = 0x7a2348u;

label_7a2348:
    // 0x7a2348: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a2348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7a234c:
    // 0x7a234c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a234cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7a2350:
    // 0x7a2350: 0x8c43c548  lw          $v1, -0x3AB8($v0)
    ctx->pc = 0x7a2350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294952264)));
label_7a2354:
    // 0x7a2354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a2354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a2358:
    // 0x7a2358: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7a235c:
    if (ctx->pc == 0x7A235Cu) {
        ctx->pc = 0x7A235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2358u;
        // 0x7a235c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A2360u;
        goto label_7a2360;
    }
    ctx->pc = 0x7A2358u;
    {
        const bool branch_taken_0x7a2358 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A235Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2358u;
        // 0x7a235c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2358) {
            ctx->pc = 0x7A2368u;
            goto label_7a2368;
        }
    }
    ctx->pc = 0x7A2360u;
label_7a2360:
    // 0x7a2360: 0x60f809  jalr        $v1
label_7a2364:
    if (ctx->pc == 0x7A2364u) {
        ctx->pc = 0x7A2368u;
        goto label_7a2368;
    }
    ctx->pc = 0x7A2360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7A2368u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2360u, 0x7A2368u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A2368u;
label_7a2368:
    // 0x7a2368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a2368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a236c:
    // 0x7a236c: 0x3e00008  jr          $ra
label_7a2370:
    if (ctx->pc == 0x7A2370u) {
        ctx->pc = 0x7A2370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A236Cu;
        // 0x7a2370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A2374u;
        goto label_7a2374;
    }
    ctx->pc = 0x7A236Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A236Cu;
        // 0x7a2370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A236Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2374u;
label_7a2374:
    // 0x7a2374: 0x0  nop
    ctx->pc = 0x7a2374u;
    // NOP
}
