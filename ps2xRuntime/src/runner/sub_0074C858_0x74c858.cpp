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

// Function: sub_0074C858
// Address: 0x74c858 - 0x74c8b8
void sub_0074C858_0x74c858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074C858_0x74c858");
#endif

    switch (ctx->pc) {
        case 0x74c890u: goto label_74c890;
        default: break;
    }

    ctx->pc = 0x74c858u;

    // 0x74c858: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x74c858u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c85c: 0x3c025000  lui         $v0, 0x5000
    ctx->pc = 0x74c85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20480 << 16));
    // 0x74c860: 0x3c051100  lui         $a1, 0x1100
    ctx->pc = 0x74c860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4352 << 16));
    // 0x74c864: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x74c864u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x74c868: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x74c868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x74c86c: 0xacc50008  sw          $a1, 0x8($a2)
    ctx->pc = 0x74c86cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 5));
    // 0x74c870: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x74c870u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x74c874: 0xfcc30000  sd          $v1, 0x0($a2)
    ctx->pc = 0x74c874u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 3));
    // 0x74c878: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x74c878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x74c87c: 0xacc2000c  sw          $v0, 0xC($a2)
    ctx->pc = 0x74c87cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 12), GPR_U32(ctx, 2));
    // 0x74c880: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x74c880u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x74c884: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x74c884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x74c888: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x74c888u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x74c88c: 0x0  nop
    ctx->pc = 0x74c88cu;
    // NOP
label_74c890:
    // 0x74c890: 0x78820000  lq          $v0, 0x0($a0)
    ctx->pc = 0x74c890u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x74c894: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x74c894u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x74c898: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x74c898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x74c89c: 0x7cc20000  sq          $v0, 0x0($a2)
    ctx->pc = 0x74c89cu;
    WRITE128(ADD32(GPR_U32(ctx, 6), 0), GPR_VEC(ctx, 2));
    // 0x74c8a0: 0x0  nop
    ctx->pc = 0x74c8a0u;
    // NOP
    // 0x74c8a4: 0x1465fffa  bne         $v1, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x74C8A4u;
    {
        const bool branch_taken_0x74c8a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x74C8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C8A4u;
        // 0x74c8a8: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c8a4) {
            ctx->pc = 0x74C890u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74c890;
        }
    }
    ctx->pc = 0x74C8ACu;
    // 0x74c8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x74C8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74C8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C8ACu;
        // 0x74c8b0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74C8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74C8B4u;
    // 0x74c8b4: 0x0  nop
    ctx->pc = 0x74c8b4u;
    // NOP
}
