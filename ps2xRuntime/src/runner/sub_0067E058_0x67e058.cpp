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

// Function: sub_0067E058
// Address: 0x67e058 - 0x67e098
void sub_0067E058_0x67e058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067E058_0x67e058");
#endif

    switch (ctx->pc) {
        case 0x67e070u: goto label_67e070;
        case 0x67e088u: goto label_67e088;
        default: break;
    }

    ctx->pc = 0x67e058u;

    // 0x67e058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67e058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67e05c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x67e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x67e060: 0x8c8428e4  lw          $a0, 0x28E4($a0)
    ctx->pc = 0x67e060u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128E4u));
    // 0x67e064: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67e064u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67e068: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x67E068u;
    SET_GPR_U32(ctx, 31, 0x67E070u);
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x67E068u, 0x67E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E070u;
label_67e070:
    // 0x67e070: 0x9382a60d  lbu         $v0, -0x59F3($gp)
    ctx->pc = 0x67e070u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944269)));
    // 0x67e074: 0xaf80a600  sw          $zero, -0x5A00($gp)
    ctx->pc = 0x67e074u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944256), GPR_U32(ctx, 0));
    // 0x67e078: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67E078u;
    {
        const bool branch_taken_0x67e078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67E07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E078u;
        // 0x67e07c: 0xa380a609  sb          $zero, -0x59F7($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294944265), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67e078) {
            ctx->pc = 0x67E088u;
            goto label_67e088;
        }
    }
    ctx->pc = 0x67E080u;
    // 0x67e080: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x67E080u;
    SET_GPR_U32(ctx, 31, 0x67E088u);
    ctx->pc = 0x67E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67E080u;
    // 0x67e084: 0xa380a60d  sb          $zero, -0x59F3($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294944269), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x67E080u, 0x67E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67E088u;
label_67e088:
    // 0x67e088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67e088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67e08c: 0x3e00008  jr          $ra
    ctx->pc = 0x67E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67E08Cu;
        // 0x67e090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67E094u;
    // 0x67e094: 0x0  nop
    ctx->pc = 0x67e094u;
    // NOP
}
