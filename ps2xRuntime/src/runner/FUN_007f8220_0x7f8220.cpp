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

// Function: FUN_007f8220
// Address: 0x7f8220 - 0x7f8268
void FUN_007f8220_0x7f8220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8220_0x7f8220");
#endif

    ctx->pc = 0x7f8220u;

    // 0x7f8220: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7f8220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8224: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x7F8224u;
    {
        const bool branch_taken_0x7f8224 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8224u;
        // 0x7f8228: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8224) {
            ctx->pc = 0x7F8260u;
            goto label_7f8260;
        }
    }
    ctx->pc = 0x7F822Cu;
    // 0x7f822c: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x7f822cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7f8230: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7f8230u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7f8234: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x7f8234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x7f8238: 0xacc40010  sw          $a0, 0x10($a2)
    ctx->pc = 0x7f8238u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 4));
    // 0x7f823c: 0xacc50018  sw          $a1, 0x18($a2)
    ctx->pc = 0x7f823cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 24), GPR_U32(ctx, 5));
    // 0x7f8240: 0xacc2001c  sw          $v0, 0x1C($a2)
    ctx->pc = 0x7f8240u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 2));
    // 0x7f8244: 0xacc30020  sw          $v1, 0x20($a2)
    ctx->pc = 0x7f8244u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 3));
    // 0x7f8248: 0xacc00024  sw          $zero, 0x24($a2)
    ctx->pc = 0x7f8248u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 36), GPR_U32(ctx, 0));
    // 0x7f824c: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x7f824cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 0));
    // 0x7f8250: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x7f8250u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x7f8254: 0xacc30008  sw          $v1, 0x8($a2)
    ctx->pc = 0x7f8254u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 3));
    // 0x7f8258: 0xacc4000c  sw          $a0, 0xC($a2)
    ctx->pc = 0x7f8258u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 4));
    // 0x7f825c: 0xacc50014  sw          $a1, 0x14($a2)
    ctx->pc = 0x7f825cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 20), GPR_U32(ctx, 5));
label_7f8260:
    // 0x7f8260: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8268u;
}
