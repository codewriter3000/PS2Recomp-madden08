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

// Function: sub_0038B9F8
// Address: 0x38b9f8 - 0x38ba48
void sub_0038B9F8_0x38b9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038B9F8_0x38b9f8");
#endif

    switch (ctx->pc) {
        case 0x38ba30u: goto label_38ba30;
        default: break;
    }

    ctx->pc = 0x38b9f8u;

    // 0x38b9f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38b9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x38b9fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38b9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x38ba00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ba00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38ba04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x38ba04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38ba08: 0x8e02002c  lw          $v0, 0x2C($s0)
    ctx->pc = 0x38ba08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x38ba0c: 0x50450004  beql        $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x38BA0Cu;
    {
        const bool branch_taken_0x38ba0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        if (branch_taken_0x38ba0c) {
            ctx->pc = 0x38BA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38BA0Cu;
            // 0x38ba10: 0x8e020030  lw          $v0, 0x30($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38BA20u;
            goto label_38ba20;
        }
    }
    ctx->pc = 0x38BA14u;
    // 0x38ba14: 0xae05002c  sw          $a1, 0x2C($s0)
    ctx->pc = 0x38ba14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 5));
    // 0x38ba18: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x38BA18u;
    {
        const bool branch_taken_0x38ba18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BA18u;
        // 0x38ba1c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38ba18) {
            ctx->pc = 0x38BA28u;
            goto label_38ba28;
        }
    }
    ctx->pc = 0x38BA20u;
label_38ba20:
    // 0x38ba20: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x38ba20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x38ba24: 0xae020030  sw          $v0, 0x30($s0)
    ctx->pc = 0x38ba24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 2));
label_38ba28:
    // 0x38ba28: 0xc0e2ea0  jal         func_38BA80
    ctx->pc = 0x38BA28u;
    SET_GPR_U32(ctx, 31, 0x38BA30u);
    ctx->pc = 0x38BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38BA28u;
    // 0x38ba2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38BA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38BA80u, 0x38BA28u, 0x38BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38BA30u;
label_38ba30:
    // 0x38ba30: 0x8e020030  lw          $v0, 0x30($s0)
    ctx->pc = 0x38ba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
    // 0x38ba34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38ba34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x38ba38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ba38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38ba3c: 0x3e00008  jr          $ra
    ctx->pc = 0x38BA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38BA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38BA3Cu;
        // 0x38ba40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38BA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38BA44u;
    // 0x38ba44: 0x0  nop
    ctx->pc = 0x38ba44u;
    // NOP
}
