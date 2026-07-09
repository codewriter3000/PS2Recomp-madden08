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

// Function: FUN_003e2208
// Address: 0x3e2208 - 0x3e2258
void FUN_003e2208_0x3e2208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e2208_0x3e2208");
#endif

    switch (ctx->pc) {
        case 0x3e222cu: goto label_3e222c;
        case 0x3e223cu: goto label_3e223c;
        default: break;
    }

    ctx->pc = 0x3e2208u;

    // 0x3e2208: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e2208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3e220c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e220cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3e2210: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3e2210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3e2214: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e2214u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2218: 0x920201a8  lbu         $v0, 0x1A8($s0)
    ctx->pc = 0x3e2218u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 424)));
    // 0x3e221c: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x3E221Cu;
    {
        const bool branch_taken_0x3e221c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e221c) {
            ctx->pc = 0x3E2220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E221Cu;
            // 0x3e2220: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E224Cu;
            goto label_3e224c;
        }
    }
    ctx->pc = 0x3E2224u;
    // 0x3e2224: 0xc0fe622  jal         func_3F9888
    ctx->pc = 0x3E2224u;
    SET_GPR_U32(ctx, 31, 0x3E222Cu);
    ctx->pc = 0x3E2228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2224u;
    // 0x3e2228: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9888u, 0x3E2224u, 0x3E222Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E222Cu;
label_3e222c:
    // 0x3e222c: 0x8e040040  lw          $a0, 0x40($s0)
    ctx->pc = 0x3e222cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3e2230: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e2230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2234: 0xc0fe624  jal         func_3F9890
    ctx->pc = 0x3E2234u;
    SET_GPR_U32(ctx, 31, 0x3E223Cu);
    ctx->pc = 0x3E2238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2234u;
    // 0x3e2238: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F9890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F9890u, 0x3E2234u, 0x3E223Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E223Cu;
label_3e223c:
    // 0x3e223c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3E223Cu;
    {
        const bool branch_taken_0x3e223c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e223c) {
            ctx->pc = 0x3E2240u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E223Cu;
            // 0x3e2240: 0xa20001a8  sb          $zero, 0x1A8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 424), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E2244u;
            goto label_3e2244;
        }
    }
    ctx->pc = 0x3E2244u;
label_3e2244:
    // 0x3e2244: 0x920201a8  lbu         $v0, 0x1A8($s0)
    ctx->pc = 0x3e2244u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 424)));
    // 0x3e2248: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e2248u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e224c:
    // 0x3e224c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3e224cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e2250: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2250u;
        // 0x3e2254: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2258u;
}
