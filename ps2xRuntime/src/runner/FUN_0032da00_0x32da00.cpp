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

// Function: FUN_0032da00
// Address: 0x32da00 - 0x32da60
void FUN_0032da00_0x32da00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032da00_0x32da00");
#endif

    switch (ctx->pc) {
        case 0x32da34u: goto label_32da34;
        default: break;
    }

    ctx->pc = 0x32da00u;

    // 0x32da00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32da00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32da04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32da04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32da08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32da08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32da0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32da0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32da10: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32da10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32da14: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x32da14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x32da18: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x32DA18u;
    {
        const bool branch_taken_0x32da18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32DA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DA18u;
        // 0x32da1c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32da18) {
            ctx->pc = 0x32DA50u;
            goto label_32da50;
        }
    }
    ctx->pc = 0x32DA20u;
    // 0x32da20: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x32da20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32da24: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x32da24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x32da28: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x32da28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x32da2c: 0xc0cb81a  jal         func_32E068
    ctx->pc = 0x32DA2Cu;
    SET_GPR_U32(ctx, 31, 0x32DA34u);
    ctx->pc = 0x32DA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32DA2Cu;
    // 0x32da30: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32E068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32E068u, 0x32DA2Cu, 0x32DA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32DA34u;
label_32da34:
    // 0x32da34: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x32da34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32da38: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x32da38u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x32da3c: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x32da3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x32da40: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x32da40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x32da44: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x32da44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x32da48: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x32da48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x32da4c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x32da4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_32da50:
    // 0x32da50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32da50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32da54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32da54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32da58: 0x3e00008  jr          $ra
    ctx->pc = 0x32DA58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32DA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32DA58u;
        // 0x32da5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32DA58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32DA60u;
}
