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

// Function: FUN_006638a0
// Address: 0x6638a0 - 0x6638e8
void FUN_006638a0_0x6638a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006638a0_0x6638a0");
#endif

    switch (ctx->pc) {
        case 0x6638c0u: goto label_6638c0;
        default: break;
    }

    ctx->pc = 0x6638a0u;

    // 0x6638a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6638a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6638a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6638a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6638a8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6638a8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6638ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6638acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6638b0: 0x3c044e49  lui         $a0, 0x4E49
    ctx->pc = 0x6638b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20041 << 16));
    // 0x6638b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6638b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6638b8: 0xc18de00  jal         func_637800
    ctx->pc = 0x6638B8u;
    SET_GPR_U32(ctx, 31, 0x6638C0u);
    ctx->pc = 0x6638BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6638B8u;
    // 0x6638bc: 0x3484464f  ori         $a0, $a0, 0x464F (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17999);
    ctx->in_delay_slot = false;
    ctx->pc = 0x637800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637800u, 0x6638B8u, 0x6638C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6638C0u;
label_6638c0:
    // 0x6638c0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6638c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6638c4: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x6638C4u;
    {
        const bool branch_taken_0x6638c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x6638c4) {
            ctx->pc = 0x6638C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6638C4u;
            // 0x6638c8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6638D8u;
            goto label_6638d8;
        }
    }
    ctx->pc = 0x6638CCu;
    // 0x6638cc: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x6638ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x6638d0: 0xa0502d88  sb          $s0, 0x2D88($v0)
    ctx->pc = 0x6638d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x932D88u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x932D88u, _value); } while (0);
    // 0x6638d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6638d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6638d8:
    // 0x6638d8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6638d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6638dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6638dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6638e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6638E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6638E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6638E0u;
        // 0x6638e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6638E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6638E8u;
}
