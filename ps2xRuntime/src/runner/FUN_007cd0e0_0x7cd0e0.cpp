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

// Function: FUN_007cd0e0
// Address: 0x7cd0e0 - 0x7cd170
void FUN_007cd0e0_0x7cd0e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cd0e0_0x7cd0e0");
#endif

    switch (ctx->pc) {
        case 0x7cd114u: goto label_7cd114;
        case 0x7cd130u: goto label_7cd130;
        default: break;
    }

    ctx->pc = 0x7cd0e0u;

    // 0x7cd0e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cd0e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cd0e4: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x7cd0e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7cd0e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cd0e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cd0ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cd0ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd0f0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x7cd0f0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7cd0f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cd0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cd0f8: 0x2050018  mult        $zero, $s0, $a1
    ctx->pc = 0x7cd0f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7cd0fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7cd0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd100: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7cd100u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cd104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cd108: 0x2812  mflo        $a1
    ctx->pc = 0x7cd108u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7cd10c: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7CD10Cu;
    SET_GPR_U32(ctx, 31, 0x7CD114u);
    ctx->pc = 0x7CD110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CD10Cu;
    // 0x7cd110: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7CD10Cu, 0x7CD114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD114u;
label_7cd114:
    // 0x7cd114: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7CD114u;
    {
        const bool branch_taken_0x7cd114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cd114) {
            ctx->pc = 0x7CD118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CD114u;
            // 0x7cd118: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CD15Cu;
            goto label_7cd15c;
        }
    }
    ctx->pc = 0x7CD11Cu;
    // 0x7cd11c: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7CD11Cu;
    {
        const bool branch_taken_0x7cd11c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cd11c) {
            ctx->pc = 0x7CD120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CD11Cu;
            // 0x7cd120: 0xaf90596c  sw          $s0, 0x596C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 22892), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CD150u;
            goto label_7cd150;
        }
    }
    ctx->pc = 0x7CD124u;
    // 0x7cd124: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7cd124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd128: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x7cd128u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cd12c: 0x0  nop
    ctx->pc = 0x7cd12cu;
    // NOP
label_7cd130:
    // 0x7cd130: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7cd130u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x7cd134: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7cd134u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7cd138: 0x0  nop
    ctx->pc = 0x7cd138u;
    // NOP
    // 0x7cd13c: 0x0  nop
    ctx->pc = 0x7cd13cu;
    // NOP
    // 0x7cd140: 0x0  nop
    ctx->pc = 0x7cd140u;
    // NOP
    // 0x7cd144: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7CD144u;
    {
        const bool branch_taken_0x7cd144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CD148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD144u;
        // 0x7cd148: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd144) {
            ctx->pc = 0x7CD130u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cd130;
        }
    }
    ctx->pc = 0x7CD14Cu;
    // 0x7cd14c: 0xaf90596c  sw          $s0, 0x596C($gp)
    ctx->pc = 0x7cd14cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22892), GPR_U32(ctx, 16));
label_7cd150:
    // 0x7cd150: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7cd150u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cd154: 0xaf825968  sw          $v0, 0x5968($gp)
    ctx->pc = 0x7cd154u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 22888), GPR_U32(ctx, 2));
    // 0x7cd158: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7cd158u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7cd15c:
    // 0x7cd15c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cd15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cd160: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cd160u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cd164: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd164u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd168: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD168u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD168u;
        // 0x7cd16c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD168u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD170u;
}
