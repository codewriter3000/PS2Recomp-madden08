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

// Function: sub_005DAC40
// Address: 0x5dac40 - 0x5dac88
void sub_005DAC40_0x5dac40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DAC40_0x5dac40");
#endif

    switch (ctx->pc) {
        case 0x5dac68u: goto label_5dac68;
        default: break;
    }

    ctx->pc = 0x5dac40u;

    // 0x5dac40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dac40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dac44: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x5dac44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5dac48: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5dac48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5dac4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dac4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dac50: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5dac50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5dac54: 0x9204005f  lbu         $a0, 0x5F($s0)
    ctx->pc = 0x5dac54u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 95)));
    // 0x5dac58: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x5dac58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5dac5c: 0x24840028  addiu       $a0, $a0, 0x28
    ctx->pc = 0x5dac5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    // 0x5dac60: 0xc176aac  jal         func_5DAAB0
    ctx->pc = 0x5DAC60u;
    SET_GPR_U32(ctx, 31, 0x5DAC68u);
    ctx->pc = 0x5DAC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DAC60u;
    // 0x5dac64: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DAAB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DAAB0u, 0x5DAC60u, 0x5DAC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DAC68u;
label_5dac68:
    // 0x5dac68: 0x9202005f  lbu         $v0, 0x5F($s0)
    ctx->pc = 0x5dac68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 95)));
    // 0x5dac6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dac6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dac70: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5dac70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5dac74: 0xa202005f  sb          $v0, 0x5F($s0)
    ctx->pc = 0x5dac74u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 95), (uint8_t)GPR_U32(ctx, 2));
    // 0x5dac78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5dac78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5dac7c: 0x3e00008  jr          $ra
    ctx->pc = 0x5DAC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DAC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DAC7Cu;
        // 0x5dac80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DAC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DAC84u;
    // 0x5dac84: 0x0  nop
    ctx->pc = 0x5dac84u;
    // NOP
}
