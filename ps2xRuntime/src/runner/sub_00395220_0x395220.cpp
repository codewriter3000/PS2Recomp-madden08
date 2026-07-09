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

// Function: sub_00395220
// Address: 0x395220 - 0x395250
void sub_00395220_0x395220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00395220_0x395220");
#endif

    switch (ctx->pc) {
        case 0x395220u: goto label_395220;
        case 0x395224u: goto label_395224;
        case 0x395228u: goto label_395228;
        case 0x39522cu: goto label_39522c;
        case 0x395230u: goto label_395230;
        case 0x395234u: goto label_395234;
        case 0x395238u: goto label_395238;
        case 0x39523cu: goto label_39523c;
        case 0x395240u: goto label_395240;
        case 0x395244u: goto label_395244;
        case 0x395248u: goto label_395248;
        case 0x39524cu: goto label_39524c;
        default: break;
    }

    ctx->pc = 0x395220u;

label_395220:
    // 0x395220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x395220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_395224:
    // 0x395224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395228:
    // 0x395228: 0x8c88001c  lw          $t0, 0x1C($a0)
    ctx->pc = 0x395228u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
label_39522c:
    // 0x39522c: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x39522cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_395230:
    // 0x395230: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x395230u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_395234:
    // 0x395234: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x395234u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_395238:
    // 0x395238: 0x40f809  jalr        $v0
label_39523c:
    if (ctx->pc == 0x39523Cu) {
        ctx->pc = 0x39523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395238u;
        // 0x39523c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395240u;
        goto label_395240;
    }
    ctx->pc = 0x395238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x395240u);
        ctx->pc = 0x39523Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395238u;
        // 0x39523c: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395238u, 0x395240u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395240u;
label_395240:
    // 0x395240: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x395240u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395244:
    // 0x395244: 0x3e00008  jr          $ra
label_395248:
    if (ctx->pc == 0x395248u) {
        ctx->pc = 0x395248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395244u;
        // 0x395248: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39524Cu;
        goto label_39524c;
    }
    ctx->pc = 0x395244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395244u;
        // 0x395248: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39524Cu;
label_39524c:
    // 0x39524c: 0x0  nop
    ctx->pc = 0x39524cu;
    // NOP
}
