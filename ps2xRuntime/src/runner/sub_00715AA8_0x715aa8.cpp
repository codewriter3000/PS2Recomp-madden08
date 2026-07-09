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

// Function: sub_00715AA8
// Address: 0x715aa8 - 0x715ae8
void sub_00715AA8_0x715aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00715AA8_0x715aa8");
#endif

    switch (ctx->pc) {
        case 0x715ac8u: goto label_715ac8;
        default: break;
    }

    ctx->pc = 0x715aa8u;

    // 0x715aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x715aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x715aac: 0x3c040007  lui         $a0, 0x7
    ctx->pc = 0x715aacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)7 << 16));
    // 0x715ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x715ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x715ab4: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x715ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x715ab8: 0x34844800  ori         $a0, $a0, 0x4800
    ctx->pc = 0x715ab8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18432);
    // 0x715abc: 0x24060096  addiu       $a2, $zero, 0x96
    ctx->pc = 0x715abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x715ac0: 0xc1f71fa  jal         func_7DC7E8
    ctx->pc = 0x715AC0u;
    SET_GPR_U32(ctx, 31, 0x715AC8u);
    ctx->pc = 0x715AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x715AC0u;
    // 0x715ac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC7E8u, 0x715AC0u, 0x715AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x715AC8u;
label_715ac8:
    // 0x715ac8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x715ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x715acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x715accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x715ad0: 0x246387e8  addiu       $v1, $v1, -0x7818
    ctx->pc = 0x715ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936552));
    // 0x715ad4: 0xac62006c  sw          $v0, 0x6C($v1)
    ctx->pc = 0x715ad4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938854u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938854u, _value); } while (0);
    // 0x715ad8: 0xac620168  sw          $v0, 0x168($v1)
    ctx->pc = 0x715ad8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x938950u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x938950u, _value); } while (0);
    // 0x715adc: 0x3e00008  jr          $ra
    ctx->pc = 0x715ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x715AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x715ADCu;
        // 0x715ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x715ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x715AE4u;
    // 0x715ae4: 0x0  nop
    ctx->pc = 0x715ae4u;
    // NOP
}
