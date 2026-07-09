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

// Function: sub_0067E010
// Address: 0x67e010 - 0x67e058
void sub_0067E010_0x67e010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E010_0x67e010");
#endif

    switch (ctx->pc) {
        case 0x67e028u: goto label_67e028;
        case 0x67e030u: goto label_67e030;
        case 0x67e040u: goto label_67e040;
        default: break;
    }

    ctx->pc = 0x67e010u;

    // 0x67e010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67e010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67e014: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67e014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67e018: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x67e018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67e01c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e020: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x67E020u;
    SET_GPR_U32(ctx, 31, 0x67E028u);
    ctx->pc = 0x67E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E020u;
    // 0x67e024: 0xa390a609  sb          $s0, -0x59F7($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944265), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x67E020u, 0x67E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E028u;
label_67e028:
    // 0x67e028: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x67E028u;
    SET_GPR_U32(ctx, 31, 0x67E030u);
    ctx->pc = 0x67E02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E028u;
    // 0x67e02c: 0xaf825174  sw          $v0, 0x5174($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20852), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x67E028u, 0x67E030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E030u;
label_67e030:
    // 0x67e030: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x67E030u;
    {
        const bool branch_taken_0x67e030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67e030) {
            ctx->pc = 0x67E034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67E030u;
            // 0x67e034: 0xa380a60d  sb          $zero, -0x59F3($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294944269), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67E044u;
            goto label_67e044;
        }
    }
    ctx->pc = 0x67E038u;
    // 0x67e038: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x67E038u;
    SET_GPR_U32(ctx, 31, 0x67E040u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x67E038u, 0x67E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E040u;
label_67e040:
    // 0x67e040: 0xa390a60d  sb          $s0, -0x59F3($gp)
    ctx->pc = 0x67e040u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944269), (uint8_t)GPR_U32(ctx, 16));
label_67e044:
    // 0x67e044: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67e044u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67e048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e04c: 0x3e00008  jr          $ra
    ctx->pc = 0x67E04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E04Cu;
        // 0x67e050: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E054u;
    // 0x67e054: 0x0  nop
    ctx->pc = 0x67e054u;
    // NOP
}
