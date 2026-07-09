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

// Function: FUN_00299468
// Address: 0x299468 - 0x2994a8
void FUN_00299468_0x299468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00299468_0x299468");
#endif

    switch (ctx->pc) {
        case 0x299480u: goto label_299480;
        case 0x299498u: goto label_299498;
        default: break;
    }

    ctx->pc = 0x299468u;

    // 0x299468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x299468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x29946c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x29946cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x299470: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x299470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x299474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x299474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x299478: 0xc194700  jal         func_651C00
    ctx->pc = 0x299478u;
    SET_GPR_U32(ctx, 31, 0x299480u);
    ctx->pc = 0x29947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299478u;
    // 0x29947c: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x299478u, 0x299480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299480u;
label_299480:
    // 0x299480: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x299480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x299484: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x299484u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299488: 0x24a59fb0  addiu       $a1, $a1, -0x6050
    ctx->pc = 0x299488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942640));
    // 0x29948c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29948cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x299490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x299490u;
    SET_GPR_U32(ctx, 31, 0x299498u);
    ctx->pc = 0x299494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x299490u;
    // 0x299494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x299490u, 0x299498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x299498u;
label_299498:
    // 0x299498: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x299498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x29949c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x29949cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2994a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2994A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2994A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2994A0u;
        // 0x2994a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2994A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2994A8u;
}
