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

// Function: sub_00343D28
// Address: 0x343d28 - 0x343da0
void sub_00343D28_0x343d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00343D28_0x343d28");
#endif

    switch (ctx->pc) {
        case 0x343d88u: goto label_343d88;
        default: break;
    }

    ctx->pc = 0x343d28u;

    // 0x343d28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x343d2c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x343d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x343d30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x343d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x343d34: 0x2442e4d0  addiu       $v0, $v0, -0x1B30
    ctx->pc = 0x343d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960336));
    // 0x343d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x343d3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x343d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343d40: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x343d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x343d44: 0x26030008  addiu       $v1, $s0, 0x8
    ctx->pc = 0x343d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x343d48: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x343d48u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x343d4c: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x343d4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x343d50: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x343d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x343d54: 0xac60002c  sw          $zero, 0x2C($v1)
    ctx->pc = 0x343d54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 0));
    // 0x343d58: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x343d58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x343d5c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x343d5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x343d60: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x343d60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x343d64: 0xac600010  sw          $zero, 0x10($v1)
    ctx->pc = 0x343d64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 0));
    // 0x343d68: 0xac600014  sw          $zero, 0x14($v1)
    ctx->pc = 0x343d68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 0));
    // 0x343d6c: 0xac600018  sw          $zero, 0x18($v1)
    ctx->pc = 0x343d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 0));
    // 0x343d70: 0xac60001c  sw          $zero, 0x1C($v1)
    ctx->pc = 0x343d70u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 0));
    // 0x343d74: 0xac600020  sw          $zero, 0x20($v1)
    ctx->pc = 0x343d74u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 0));
    // 0x343d78: 0xac600024  sw          $zero, 0x24($v1)
    ctx->pc = 0x343d78u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 36), GPR_U32(ctx, 0));
    // 0x343d7c: 0xac600028  sw          $zero, 0x28($v1)
    ctx->pc = 0x343d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 0));
    // 0x343d80: 0xc0d0f68  jal         func_343DA0
    ctx->pc = 0x343D80u;
    SET_GPR_U32(ctx, 31, 0x343D88u);
    ctx->pc = 0x343D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343D80u;
    // 0x343d84: 0xae000038  sw          $zero, 0x38($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x343DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x343DA0u, 0x343D80u, 0x343D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343D88u;
label_343d88:
    // 0x343d88: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x343d88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x343d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x343d90: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x343d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x343d94: 0x3e00008  jr          $ra
    ctx->pc = 0x343D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x343D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x343D94u;
        // 0x343d98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x343D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x343D9Cu;
    // 0x343d9c: 0x0  nop
    ctx->pc = 0x343d9cu;
    // NOP
}
