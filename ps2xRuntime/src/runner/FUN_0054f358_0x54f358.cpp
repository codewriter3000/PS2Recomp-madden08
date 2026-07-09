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

// Function: FUN_0054f358
// Address: 0x54f358 - 0x54f3a0
void FUN_0054f358_0x54f358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054f358_0x54f358");
#endif

    switch (ctx->pc) {
        case 0x54f358u: goto label_54f358;
        case 0x54f35cu: goto label_54f35c;
        case 0x54f360u: goto label_54f360;
        case 0x54f364u: goto label_54f364;
        case 0x54f368u: goto label_54f368;
        case 0x54f36cu: goto label_54f36c;
        case 0x54f370u: goto label_54f370;
        case 0x54f374u: goto label_54f374;
        case 0x54f378u: goto label_54f378;
        case 0x54f37cu: goto label_54f37c;
        case 0x54f380u: goto label_54f380;
        case 0x54f384u: goto label_54f384;
        case 0x54f388u: goto label_54f388;
        case 0x54f38cu: goto label_54f38c;
        case 0x54f390u: goto label_54f390;
        case 0x54f394u: goto label_54f394;
        case 0x54f398u: goto label_54f398;
        case 0x54f39cu: goto label_54f39c;
        default: break;
    }

    ctx->pc = 0x54f358u;

label_54f358:
    // 0x54f358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x54f358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_54f35c:
    // 0x54f35c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x54f35cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_54f360:
    // 0x54f360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54f360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_54f364:
    // 0x54f364: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x54f364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
label_54f368:
    // 0x54f368: 0x24a5c2d8  addiu       $a1, $a1, -0x3D28
    ctx->pc = 0x54f368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951640));
label_54f36c:
    // 0x54f36c: 0x8c670020  lw          $a3, 0x20($v1)
    ctx->pc = 0x54f36cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
label_54f370:
    // 0x54f370: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x54f370u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_54f374:
    // 0x54f374: 0x9062002e  lbu         $v0, 0x2E($v1)
    ctx->pc = 0x54f374u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 46)));
label_54f378:
    // 0x54f378: 0xac660020  sw          $a2, 0x20($v1)
    ctx->pc = 0x54f378u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 6));
label_54f37c:
    // 0x54f37c: 0xac670024  sw          $a3, 0x24($v1)
    ctx->pc = 0x54f37cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 7));
label_54f380:
    // 0x54f380: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x54f380u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
label_54f384:
    // 0x54f384: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x54f384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_54f388:
    // 0x54f388: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x54f388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_54f38c:
    // 0x54f38c: 0x60f809  jalr        $v1
label_54f390:
    if (ctx->pc == 0x54F390u) {
        ctx->pc = 0x54F394u;
        goto label_54f394;
    }
    ctx->pc = 0x54F38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x54F394u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F38Cu, 0x54F394u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x54F394u;
label_54f394:
    // 0x54f394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54f394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_54f398:
    // 0x54f398: 0x3e00008  jr          $ra
label_54f39c:
    if (ctx->pc == 0x54F39Cu) {
        ctx->pc = 0x54F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F398u;
        // 0x54f39c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x54F3A0u;
        goto label_fallthrough_0x54f398;
    }
    ctx->pc = 0x54F398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54F39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54F398u;
        // 0x54f39c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54F398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x54f398:
    ctx->pc = 0x54F3A0u;
}
