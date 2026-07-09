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

// Function: FUN_003c5cf0
// Address: 0x3c5cf0 - 0x3c5d44
void FUN_003c5cf0_0x3c5cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c5cf0_0x3c5cf0");
#endif

    switch (ctx->pc) {
        case 0x3c5d20u: goto label_3c5d20;
        case 0x3c5d30u: goto label_3c5d30;
        default: break;
    }

    ctx->pc = 0x3c5cf0u;

    // 0x3c5cf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c5cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c5cf4: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3c5cf4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c5cf8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c5cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c5cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c5cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c5d00: 0x14a0000c  bnez        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3C5D00u;
    {
        const bool branch_taken_0x3c5d00 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C5D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D00u;
        // 0x3c5d04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c5d00) {
            ctx->pc = 0x3C5D34u;
            goto label_3c5d34;
        }
    }
    ctx->pc = 0x3C5D08u;
    // 0x3c5d08: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3c5d08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c5d0c: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x3C5D0Cu;
    {
        const bool branch_taken_0x3c5d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c5d0c) {
            ctx->pc = 0x3C5D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3C5D0Cu;
            // 0x3c5d10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3C5D38u;
            goto label_3c5d38;
        }
    }
    ctx->pc = 0x3C5D14u;
    // 0x3c5d14: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3c5d14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3c5d18: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C5D18u;
    SET_GPR_U32(ctx, 31, 0x3C5D20u);
    ctx->pc = 0x3C5D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D18u;
    // 0x3c5d1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5D18u, 0x3C5D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D20u;
label_3c5d20:
    // 0x3c5d20: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3c5d20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x3c5d24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c5d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c5d28: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C5D28u;
    SET_GPR_U32(ctx, 31, 0x3C5D30u);
    ctx->pc = 0x3C5D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C5D28u;
    // 0x3c5d2c: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C5D28u, 0x3C5D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C5D30u;
label_3c5d30:
    // 0x3c5d30: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3c5d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_3c5d34:
    // 0x3c5d34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c5d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c5d38:
    // 0x3c5d38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c5d38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c5d3c: 0x3e00008  jr          $ra
    ctx->pc = 0x3C5D3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C5D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C5D3Cu;
        // 0x3c5d40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C5D3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C5D44u;
}
