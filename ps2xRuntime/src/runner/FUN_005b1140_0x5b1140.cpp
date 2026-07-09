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

// Function: FUN_005b1140
// Address: 0x5b1140 - 0x5b1170
void FUN_005b1140_0x5b1140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b1140_0x5b1140");
#endif

    ctx->pc = 0x5b1140u;

    // 0x5b1140: 0x908200ac  lbu         $v0, 0xAC($a0)
    ctx->pc = 0x5b1140u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x5b1144: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B1144u;
    {
        const bool branch_taken_0x5b1144 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1144u;
        // 0x5b1148: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1144) {
            ctx->pc = 0x5B1150u;
            goto label_5b1150;
        }
    }
    ctx->pc = 0x5B114Cu;
    // 0x5b114c: 0x8c8300b0  lw          $v1, 0xB0($a0)
    ctx->pc = 0x5b114cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 176)));
label_5b1150:
    // 0x5b1150: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x5b1150u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x5b1154: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b1154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b1158: 0x908200ac  lbu         $v0, 0xAC($a0)
    ctx->pc = 0x5b1158u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 172)));
    // 0x5b115c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B115Cu;
    {
        const bool branch_taken_0x5b115c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b115c) {
            ctx->pc = 0x5B1160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B115Cu;
            // 0x5b1160: 0xc48000b4  lwc1        $f0, 0xB4($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 180)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1164u;
            goto label_5b1164;
        }
    }
    ctx->pc = 0x5B1164u;
label_5b1164:
    // 0x5b1164: 0xe4c00000  swc1        $f0, 0x0($a2)
    ctx->pc = 0x5b1164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 6), 0), bits); }
    // 0x5b1168: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1168u;
        // 0x5b116c: 0x908200ac  lbu         $v0, 0xAC($a0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1170u;
}
