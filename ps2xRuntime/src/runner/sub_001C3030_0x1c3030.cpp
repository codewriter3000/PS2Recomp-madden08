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

// Function: sub_001C3030
// Address: 0x1c3030 - 0x1c3060
void sub_001C3030_0x1c3030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3030_0x1c3030");
#endif

    switch (ctx->pc) {
        case 0x1c3030u: goto label_1c3030;
        case 0x1c3034u: goto label_1c3034;
        case 0x1c3038u: goto label_1c3038;
        case 0x1c303cu: goto label_1c303c;
        case 0x1c3040u: goto label_1c3040;
        case 0x1c3044u: goto label_1c3044;
        case 0x1c3048u: goto label_1c3048;
        case 0x1c304cu: goto label_1c304c;
        case 0x1c3050u: goto label_1c3050;
        case 0x1c3054u: goto label_1c3054;
        case 0x1c3058u: goto label_1c3058;
        case 0x1c305cu: goto label_1c305c;
        default: break;
    }

    ctx->pc = 0x1c3030u;

label_1c3030:
    // 0x1c3030: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1c3030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_1c3034:
    // 0x1c3034: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x1c3034u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_1c3038:
    // 0x1c3038: 0x8cc62df4  lw          $a2, 0x2DF4($a2)
    ctx->pc = 0x1c3038u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 11764)));
label_1c303c:
    // 0x1c303c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x1c303cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_1c3040:
    // 0x1c3040: 0x8c422dfc  lw          $v0, 0x2DFC($v0)
    ctx->pc = 0x1c3040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11772)));
label_1c3044:
    // 0x1c3044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c3044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1c3048:
    // 0x1c3048: 0x40f809  jalr        $v0
label_1c304c:
    if (ctx->pc == 0x1C304Cu) {
        ctx->pc = 0x1C3050u;
        goto label_1c3050;
    }
    ctx->pc = 0x1C3048u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1C3050u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3048u, 0x1C3050u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1C3050u;
label_1c3050:
    // 0x1c3050: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c3050u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1c3054:
    // 0x1c3054: 0x3e00008  jr          $ra
label_1c3058:
    if (ctx->pc == 0x1C3058u) {
        ctx->pc = 0x1C3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3054u;
        // 0x1c3058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1C305Cu;
        goto label_1c305c;
    }
    ctx->pc = 0x1C3054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C3058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3054u;
        // 0x1c3058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C3054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C305Cu;
label_1c305c:
    // 0x1c305c: 0x0  nop
    ctx->pc = 0x1c305cu;
    // NOP
}
