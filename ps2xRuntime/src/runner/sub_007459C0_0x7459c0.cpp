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

// Function: sub_007459C0
// Address: 0x7459c0 - 0x745a20
void sub_007459C0_0x7459c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007459C0_0x7459c0");
#endif

    switch (ctx->pc) {
        case 0x7459d8u: goto label_7459d8;
        case 0x7459e8u: goto label_7459e8;
        default: break;
    }

    ctx->pc = 0x7459c0u;

    // 0x7459c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7459c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7459c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7459c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7459c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7459c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7459cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7459ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7459d0: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x7459D0u;
    SET_GPR_U32(ctx, 31, 0x7459D8u);
    ctx->pc = 0x7459D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7459D0u;
    // 0x7459d4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x7459D0u, 0x7459D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7459D8u;
label_7459d8:
    // 0x7459d8: 0xae000e54  sw          $zero, 0xE54($s0)
    ctx->pc = 0x7459d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3668), GPR_U32(ctx, 0));
    // 0x7459dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7459dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7459e0: 0x26030e6c  addiu       $v1, $s0, 0xE6C
    ctx->pc = 0x7459e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 3692));
    // 0x7459e4: 0x0  nop
    ctx->pc = 0x7459e4u;
    // NOP
label_7459e8:
    // 0x7459e8: 0xac60fff0  sw          $zero, -0x10($v1)
    ctx->pc = 0x7459e8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967280), GPR_U32(ctx, 0));
    // 0x7459ec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7459ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7459f0: 0xac60fff8  sw          $zero, -0x8($v1)
    ctx->pc = 0x7459f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4294967288), GPR_U32(ctx, 0));
    // 0x7459f4: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x7459f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7459f8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7459f8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x7459fc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7459FCu;
    {
        const bool branch_taken_0x7459fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7459FCu;
        // 0x745a00: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7459fc) {
            ctx->pc = 0x7459E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7459e8;
        }
    }
    ctx->pc = 0x745A04u;
    // 0x745a04: 0xae000e78  sw          $zero, 0xE78($s0)
    ctx->pc = 0x745a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3704), GPR_U32(ctx, 0));
    // 0x745a08: 0xae000e74  sw          $zero, 0xE74($s0)
    ctx->pc = 0x745a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3700), GPR_U32(ctx, 0));
    // 0x745a0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x745a0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745a14: 0x3e00008  jr          $ra
    ctx->pc = 0x745A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745A14u;
        // 0x745a18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745A1Cu;
    // 0x745a1c: 0x0  nop
    ctx->pc = 0x745a1cu;
    // NOP
}
