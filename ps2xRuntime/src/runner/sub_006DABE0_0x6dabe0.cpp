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

// Function: sub_006DABE0
// Address: 0x6dabe0 - 0x6dac18
void sub_006DABE0_0x6dabe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DABE0_0x6dabe0");
#endif

    switch (ctx->pc) {
        case 0x6dabf8u: goto label_6dabf8;
        default: break;
    }

    ctx->pc = 0x6dabe0u;

    // 0x6dabe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dabe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dabe4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6dabe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dabe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dabec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dabecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dabf0: 0xc182a9a  jal         func_60AA68
    ctx->pc = 0x6DABF0u;
    SET_GPR_U32(ctx, 31, 0x6DABF8u);
    ctx->pc = 0x6DABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DABF0u;
    // 0x6dabf4: 0x9390c1c4  lbu         $s0, -0x3E3C($gp) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60AA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60AA68u, 0x6DABF0u, 0x6DABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DABF8u;
label_6dabf8:
    // 0x6dabf8: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x6dabf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
    // 0x6dabfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dabfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dac00: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x6dac00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x6dac04: 0x10102b  sltu        $v0, $zero, $s0
    ctx->pc = 0x6dac04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x6dac08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dac08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dac0c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAC0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAC0Cu;
        // 0x6dac10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAC0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAC14u;
    // 0x6dac14: 0x0  nop
    ctx->pc = 0x6dac14u;
    // NOP
}
