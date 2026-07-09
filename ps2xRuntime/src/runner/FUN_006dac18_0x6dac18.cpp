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

// Function: FUN_006dac18
// Address: 0x6dac18 - 0x6dac80
void FUN_006dac18_0x6dac18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dac18_0x6dac18");
#endif

    switch (ctx->pc) {
        case 0x6dac2cu: goto label_6dac2c;
        case 0x6dac6cu: goto label_6dac6c;
        default: break;
    }

    ctx->pc = 0x6dac18u;

    // 0x6dac18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dac18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dac1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dac1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dac20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dac20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dac24: 0xc1b6a2e  jal         func_6DA8B8
    ctx->pc = 0x6DAC24u;
    SET_GPR_U32(ctx, 31, 0x6DAC2Cu);
    ctx->pc = 0x6DA8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA8B8u, 0x6DAC24u, 0x6DAC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAC2Cu;
label_6dac2c:
    // 0x6dac2c: 0x9384c1c4  lbu         $a0, -0x3E3C($gp)
    ctx->pc = 0x6dac2cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951364)));
    // 0x6dac30: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dac30u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dac34: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x6dac34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6dac38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DAC38u;
    {
        const bool branch_taken_0x6dac38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAC38u;
        // 0x6dac3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dac38) {
            ctx->pc = 0x6DAC48u;
            goto label_6dac48;
        }
    }
    ctx->pc = 0x6DAC40u;
    // 0x6dac40: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DAC40u;
    {
        const bool branch_taken_0x6dac40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DAC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAC40u;
        // 0x6dac44: 0xa383c1c4  sb          $v1, -0x3E3C($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294951364), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dac40) {
            ctx->pc = 0x6DAC64u;
            goto label_6dac64;
        }
    }
    ctx->pc = 0x6DAC48u;
label_6dac48:
    // 0x6dac48: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x6dac48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x6dac4c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x6dac4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6dac50: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DAC50u;
    {
        const bool branch_taken_0x6dac50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAC50u;
        // 0x6dac54: 0x648023  subu        $s0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dac50) {
            ctx->pc = 0x6DAC64u;
            goto label_6dac64;
        }
    }
    ctx->pc = 0x6DAC58u;
    // 0x6dac58: 0x2462fffd  addiu       $v0, $v1, -0x3
    ctx->pc = 0x6dac58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967293));
    // 0x6dac5c: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x6dac5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6dac60: 0xa382c1c4  sb          $v0, -0x3E3C($gp)
    ctx->pc = 0x6dac60u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294951364), (uint8_t)GPR_U32(ctx, 2));
label_6dac64:
    // 0x6dac64: 0xc1b6a6c  jal         func_6DA9B0
    ctx->pc = 0x6DAC64u;
    SET_GPR_U32(ctx, 31, 0x6DAC6Cu);
    ctx->pc = 0x6DAC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DAC64u;
    // 0x6dac68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DA9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DA9B0u, 0x6DAC64u, 0x6DAC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DAC6Cu;
label_6dac6c:
    // 0x6dac6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6dac6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dac70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dac70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dac74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dac74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dac78: 0x3e00008  jr          $ra
    ctx->pc = 0x6DAC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DAC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DAC78u;
        // 0x6dac7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DAC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DAC80u;
}
