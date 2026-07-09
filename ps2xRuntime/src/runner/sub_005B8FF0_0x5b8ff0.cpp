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

// Function: sub_005B8FF0
// Address: 0x5b8ff0 - 0x5b9040
void sub_005B8FF0_0x5b8ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B8FF0_0x5b8ff0");
#endif

    ctx->pc = 0x5b8ff0u;

    // 0x5b8ff0: 0x24850218  addiu       $a1, $a0, 0x218
    ctx->pc = 0x5b8ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 536));
    // 0x5b8ff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b8ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b8ff8: 0xa0a0000d  sb          $zero, 0xD($a1)
    ctx->pc = 0x5b8ff8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b8ffc: 0x90830215  lbu         $v1, 0x215($a0)
    ctx->pc = 0x5b8ffcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 533)));
    // 0x5b9000: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B9000u;
    {
        const bool branch_taken_0x5b9000 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b9000) {
            ctx->pc = 0x5B9004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B9000u;
            // 0x5b9004: 0xc4800218  lwc1        $f0, 0x218($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B901Cu;
            goto label_5b901c;
        }
    }
    ctx->pc = 0x5B9008u;
    // 0x5b9008: 0xa0a3000d  sb          $v1, 0xD($a1)
    ctx->pc = 0x5b9008u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x5b900c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b900cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b9010: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b9010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b9014: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5B9014u;
    {
        const bool branch_taken_0x5b9014 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B9018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9014u;
        // 0x5b9018: 0xc4800218  lwc1        $f0, 0x218($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b9014) {
            ctx->pc = 0x5B9028u;
            goto label_5b9028;
        }
    }
    ctx->pc = 0x5B901Cu;
label_5b901c:
    // 0x5b901c: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x5b901cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x5b9020: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b9020u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b9024: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b9024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_5b9028:
    // 0x5b9028: 0x0  nop
    ctx->pc = 0x5b9028u;
    // NOP
    // 0x5b902c: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x5b902cu;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x5b9030: 0xe4800208  swc1        $f0, 0x208($a0)
    ctx->pc = 0x5b9030u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 520), bits); }
    // 0x5b9034: 0x3e00008  jr          $ra
    ctx->pc = 0x5B9034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B9038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B9034u;
        // 0x5b9038: 0xe4800218  swc1        $f0, 0x218($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 536), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B9034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B903Cu;
    // 0x5b903c: 0x0  nop
    ctx->pc = 0x5b903cu;
    // NOP
}
