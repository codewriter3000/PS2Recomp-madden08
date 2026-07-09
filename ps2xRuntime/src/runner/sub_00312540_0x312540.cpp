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

// Function: sub_00312540
// Address: 0x312540 - 0x312590
void sub_00312540_0x312540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312540_0x312540");
#endif

    switch (ctx->pc) {
        case 0x312568u: goto label_312568;
        default: break;
    }

    ctx->pc = 0x312540u;

    // 0x312540: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x312540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
    // 0x312544: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x312544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x312548: 0x34840001  ori         $a0, $a0, 0x1
    ctx->pc = 0x312548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
    // 0x31254c: 0xac4021dc  sw          $zero, 0x21DC($v0)
    ctx->pc = 0x31254cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8921DCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8921DCu, _value); } while (0);
    // 0x312550: 0xac6431b8  sw          $a0, 0x31B8($v1)
    ctx->pc = 0x312550u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9731B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9731B8u, _value); } while (0);
    // 0x312554: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x312554u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x312558: 0x246331b8  addiu       $v1, $v1, 0x31B8
    ctx->pc = 0x312558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12728));
    // 0x31255c: 0x2405026f  addiu       $a1, $zero, 0x26F
    ctx->pc = 0x31255cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 623));
    // 0x312560: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x312560u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x312564: 0x34420dcd  ori         $v0, $v0, 0xDCD
    ctx->pc = 0x312564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3533);
label_312568:
    // 0x312568: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x312568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x31256c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x31256cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x312570: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x312570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x312574: 0x0  nop
    ctx->pc = 0x312574u;
    // NOP
    // 0x312578: 0x0  nop
    ctx->pc = 0x312578u;
    // NOP
    // 0x31257c: 0x14a0fffa  bnez        $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x31257Cu;
    {
        const bool branch_taken_0x31257c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x312580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31257Cu;
        // 0x312580: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31257c) {
            ctx->pc = 0x312568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_312568;
        }
    }
    ctx->pc = 0x312584u;
    // 0x312584: 0x3e00008  jr          $ra
    ctx->pc = 0x312584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31258Cu;
    // 0x31258c: 0x0  nop
    ctx->pc = 0x31258cu;
    // NOP
}
