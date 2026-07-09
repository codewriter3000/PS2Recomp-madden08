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

// Function: sub_007D2BF8
// Address: 0x7d2bf8 - 0x7d2c48
void sub_007D2BF8_0x7d2bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D2BF8_0x7d2bf8");
#endif

    switch (ctx->pc) {
        case 0x7d2c28u: goto label_7d2c28;
        default: break;
    }

    ctx->pc = 0x7d2bf8u;

    // 0x7d2bf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7d2bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7d2bfc: 0x93821e01  lbu         $v0, 0x1E01($gp)
    ctx->pc = 0x7d2bfcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7681)));
    // 0x7d2c00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7d2c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7d2c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d2c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d2c08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D2C08u;
    {
        const bool branch_taken_0x7d2c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2C08u;
        // 0x7d2c0c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2c08) {
            ctx->pc = 0x7D2C18u;
            goto label_7d2c18;
        }
    }
    ctx->pc = 0x7D2C10u;
    // 0x7d2c10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7D2C10u;
    {
        const bool branch_taken_0x7d2c10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D2C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2C10u;
        // 0x7d2c14: 0xa3801e01  sb          $zero, 0x1E01($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 7681), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d2c10) {
            ctx->pc = 0x7D2C20u;
            goto label_7d2c20;
        }
    }
    ctx->pc = 0x7D2C18u;
label_7d2c18:
    // 0x7d2c18: 0x3c10000c  lui         $s0, 0xC
    ctx->pc = 0x7d2c18u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)12 << 16));
    // 0x7d2c1c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7d2c1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7d2c20:
    // 0x7d2c20: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7D2C20u;
    SET_GPR_U32(ctx, 31, 0x7D2C28u);
    ctx->pc = 0x7D2C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D2C20u;
    // 0x7d2c24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7D2C20u, 0x7D2C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D2C28u;
label_7d2c28:
    // 0x7d2c28: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7d2c28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d2c2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d2c2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d2c30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7d2c30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7d2c34: 0x3e00008  jr          $ra
    ctx->pc = 0x7D2C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D2C34u;
        // 0x7d2c38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D2C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D2C3Cu;
    // 0x7d2c3c: 0x0  nop
    ctx->pc = 0x7d2c3cu;
    // NOP
    // 0x7d2c40: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7d2c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7d2c44: 0x0  nop
    ctx->pc = 0x7d2c44u;
    // NOP
}
