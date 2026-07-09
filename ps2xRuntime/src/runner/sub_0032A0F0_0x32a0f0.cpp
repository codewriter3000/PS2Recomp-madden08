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

// Function: sub_0032A0F0
// Address: 0x32a0f0 - 0x32a128
void sub_0032A0F0_0x32a0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032A0F0_0x32a0f0");
#endif

    switch (ctx->pc) {
        case 0x32a0f0u: goto label_32a0f0;
        case 0x32a0f4u: goto label_32a0f4;
        case 0x32a0f8u: goto label_32a0f8;
        case 0x32a0fcu: goto label_32a0fc;
        case 0x32a100u: goto label_32a100;
        case 0x32a104u: goto label_32a104;
        case 0x32a108u: goto label_32a108;
        case 0x32a10cu: goto label_32a10c;
        case 0x32a110u: goto label_32a110;
        case 0x32a114u: goto label_32a114;
        case 0x32a118u: goto label_32a118;
        case 0x32a11cu: goto label_32a11c;
        case 0x32a120u: goto label_32a120;
        case 0x32a124u: goto label_32a124;
        default: break;
    }

    ctx->pc = 0x32a0f0u;

label_32a0f0:
    // 0x32a0f0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x32a0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_32a0f4:
    // 0x32a0f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32a0f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_32a0f8:
    // 0x32a0f8: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x32a0f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_32a0fc:
    // 0x32a0fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a0fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_32a100:
    // 0x32a100: 0x60f809  jalr        $v1
label_32a104:
    if (ctx->pc == 0x32A104u) {
        ctx->pc = 0x32A108u;
        goto label_32a108;
    }
    ctx->pc = 0x32A100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32A108u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A100u, 0x32A108u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32A108u;
label_32a108:
    // 0x32a108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_32a10c:
    // 0x32a10c: 0x3e00008  jr          $ra
label_32a110:
    if (ctx->pc == 0x32A110u) {
        ctx->pc = 0x32A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A10Cu;
        // 0x32a110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32A114u;
        goto label_32a114;
    }
    ctx->pc = 0x32A10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A10Cu;
        // 0x32a110: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A114u;
label_32a114:
    // 0x32a114: 0x0  nop
    ctx->pc = 0x32a114u;
    // NOP
label_32a118:
    // 0x32a118: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32a11c:
    // 0x32a11c: 0x0  nop
    ctx->pc = 0x32a11cu;
    // NOP
label_32a120:
    // 0x32a120: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x32a120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_32a124:
    // 0x32a124: 0x0  nop
    ctx->pc = 0x32a124u;
    // NOP
}
