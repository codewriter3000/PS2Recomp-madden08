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

// Function: FUN_007b1058
// Address: 0x7b1058 - 0x7b1098
void FUN_007b1058_0x7b1058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b1058_0x7b1058");
#endif

    switch (ctx->pc) {
        case 0x7b1078u: goto label_7b1078;
        default: break;
    }

    ctx->pc = 0x7b1058u;

    // 0x7b1058: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7b1058u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7b105c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b105cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b1060: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7b1060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7b1064: 0x4a0000a  bltz        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x7B1064u;
    {
        const bool branch_taken_0x7b1064 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x7B1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1064u;
        // 0x7b1068: 0xc4400000  lwc1        $f0, 0x0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1064) {
            ctx->pc = 0x7B1090u;
            goto label_7b1090;
        }
    }
    ctx->pc = 0x7B106Cu;
    // 0x7b106c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7b106cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7b1070: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b1070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b1074: 0x0  nop
    ctx->pc = 0x7b1074u;
    // NOP
label_7b1078:
    // 0x7b1078: 0x46006042  mul.s       $f1, $f12, $f0
    ctx->pc = 0x7b1078u;
    ctx->f[1] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7b107c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x7b107cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x7b1080: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x7b1080u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7b1084: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x7b1084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x7b1088: 0x4a1fffb  bgez        $a1, . + 4 + (-0x5 << 2)
    ctx->pc = 0x7B1088u;
    {
        const bool branch_taken_0x7b1088 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x7B108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B1088u;
        // 0x7b108c: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b1088) {
            ctx->pc = 0x7B1078u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b1078;
        }
    }
    ctx->pc = 0x7B1090u;
label_7b1090:
    // 0x7b1090: 0x3e00008  jr          $ra
    ctx->pc = 0x7B1090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B1090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B1098u;
}
