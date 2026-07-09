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

// Function: sub_0076B248
// Address: 0x76b248 - 0x76b2a8
void sub_0076B248_0x76b248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076B248_0x76b248");
#endif

    switch (ctx->pc) {
        case 0x76b270u: goto label_76b270;
        default: break;
    }

    ctx->pc = 0x76b248u;

    // 0x76b248: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x76b248u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b24c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x76b24cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x76b250: 0x90e20001  lbu         $v0, 0x1($a3)
    ctx->pc = 0x76b250u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 1)));
    // 0x76b254: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76b254u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76b258: 0x94e40002  lhu         $a0, 0x2($a3)
    ctx->pc = 0x76b258u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 2)));
    // 0x76b25c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x76b25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x76b260: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x76b260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x76b264: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x76B264u;
    {
        const bool branch_taken_0x76b264 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x76B268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76B264u;
        // 0x76b268: 0x442018  mult        $a0, $v0, $a0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x76b264) {
            ctx->pc = 0x76B29Cu;
            goto label_76b29c;
        }
    }
    ctx->pc = 0x76B26Cu;
    // 0x76b26c: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x76b26cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_76b270:
    // 0x76b270: 0xc41821  addu        $v1, $a2, $a0
    ctx->pc = 0x76b270u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x76b274: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x76b274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x76b278: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x76b278u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x76b27c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x76b27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x76b280: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x76b280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x76b284: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x76b284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x76b288: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x76b288u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x76b28c: 0x90e30000  lbu         $v1, 0x0($a3)
    ctx->pc = 0x76b28cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x76b290: 0xc3182b  sltu        $v1, $a2, $v1
    ctx->pc = 0x76b290u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x76b294: 0x5460fff6  bnel        $v1, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x76B294u;
    {
        const bool branch_taken_0x76b294 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x76b294) {
            ctx->pc = 0x76B298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76B294u;
            // 0x76b298: 0x8ce20004  lw          $v0, 0x4($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76B270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76b270;
        }
    }
    ctx->pc = 0x76B29Cu;
label_76b29c:
    // 0x76b29c: 0x3e00008  jr          $ra
    ctx->pc = 0x76B29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76B29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76B2A4u;
    // 0x76b2a4: 0x0  nop
    ctx->pc = 0x76b2a4u;
    // NOP
}
