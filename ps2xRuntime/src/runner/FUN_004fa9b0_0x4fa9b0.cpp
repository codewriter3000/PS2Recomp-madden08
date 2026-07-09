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

// Function: FUN_004fa9b0
// Address: 0x4fa9b0 - 0x4fa9f8
void FUN_004fa9b0_0x4fa9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fa9b0_0x4fa9b0");
#endif

    switch (ctx->pc) {
        case 0x4fa9ccu: goto label_4fa9cc;
        default: break;
    }

    ctx->pc = 0x4fa9b0u;

    // 0x4fa9b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4fa9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4fa9b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4fa9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4fa9b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fa9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fa9bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fa9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fa9c0: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x4fa9c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x4fa9c4: 0xc13e93c  jal         func_4FA4F0
    ctx->pc = 0x4FA9C4u;
    SET_GPR_U32(ctx, 31, 0x4FA9CCu);
    ctx->pc = 0x4FA9C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FA9C4u;
    // 0x4fa9c8: 0x90840002  lbu         $a0, 0x2($a0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA4F0u, 0x4FA9C4u, 0x4FA9CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FA9CCu;
label_4fa9cc:
    // 0x4fa9cc: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FA9CCu;
    {
        const bool branch_taken_0x4fa9cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fa9cc) {
            ctx->pc = 0x4FA9D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FA9CCu;
            // 0x4fa9d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FA9E8u;
            goto label_4fa9e8;
        }
    }
    ctx->pc = 0x4FA9D4u;
    // 0x4fa9d4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4fa9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4fa9d8: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4fa9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4fa9dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4fa9dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4fa9e0: 0x628024  and         $s0, $v1, $v0
    ctx->pc = 0x4fa9e0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4fa9e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4fa9e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4fa9e8:
    // 0x4fa9e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fa9e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fa9ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4fa9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fa9f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4FA9F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FA9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FA9F0u;
        // 0x4fa9f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FA9F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FA9F8u;
}
