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

// Function: FUN_002a21f8
// Address: 0x2a21f8 - 0x2a2248
void FUN_002a21f8_0x2a21f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a21f8_0x2a21f8");
#endif

    switch (ctx->pc) {
        case 0x2a2220u: goto label_2a2220;
        case 0x2a2234u: goto label_2a2234;
        default: break;
    }

    ctx->pc = 0x2a21f8u;

    // 0x2a21f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2a21f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2a21fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2a21fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2a2200: 0x8fb10048  lw          $s1, 0x48($sp)
    ctx->pc = 0x2a2200u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x2a2204: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2a2204u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2a2208: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x2a2208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2a220c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2a220cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2210: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2a2210u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2a2214: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x2a2214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
    // 0x2a2218: 0xc0a755c  jal         func_29D570
    ctx->pc = 0x2A2218u;
    SET_GPR_U32(ctx, 31, 0x2A2220u);
    ctx->pc = 0x2A221Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A2218u;
    // 0x2a221c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29D570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29D570u, 0x2A2218u, 0x2A2220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2220u;
label_2a2220:
    // 0x2a2220: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2a2220u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2a2224: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a2224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a2228: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2a2228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a222c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2A222Cu;
    SET_GPR_U32(ctx, 31, 0x2A2234u);
    ctx->pc = 0x2A2230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A222Cu;
    // 0x2a2230: 0x24a5c888  addiu       $a1, $a1, -0x3778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2A222Cu, 0x2A2234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A2234u;
label_2a2234:
    // 0x2a2234: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2a2234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2a2238: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2a2238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2a223c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2a223cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a2240: 0x3e00008  jr          $ra
    ctx->pc = 0x2A2240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A2244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A2240u;
        // 0x2a2244: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A2240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A2248u;
}
