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

// Function: FUN_00814dd8
// Address: 0x814dd8 - 0x814e40
void FUN_00814dd8_0x814dd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00814dd8_0x814dd8");
#endif

    switch (ctx->pc) {
        case 0x814dfcu: goto label_814dfc;
        case 0x814e10u: goto label_814e10;
        default: break;
    }

    ctx->pc = 0x814dd8u;

    // 0x814dd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x814dd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x814ddc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x814ddcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814de0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x814de0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x814de4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x814de4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x814de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x814dec: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x814decu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814df0: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x814df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x814df4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x814DF4u;
    SET_GPR_U32(ctx, 31, 0x814DFCu);
    ctx->pc = 0x814DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814DF4u;
    // 0x814df8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x814DF4u, 0x814DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814DFCu;
label_814dfc:
    // 0x814dfc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x814dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x814e00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x814e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814e04: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x814E04u;
    {
        const bool branch_taken_0x814e04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814E04u;
        // 0x814e08: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814e04) {
            ctx->pc = 0x814E30u;
            goto label_814e30;
        }
    }
    ctx->pc = 0x814E0Cu;
    // 0x814e0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x814e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_814e10:
    // 0x814e10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x814e10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x814e14: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x814e14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x814e18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x814e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x814e1c: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x814e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x814e20: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x814e20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x814e24: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x814e24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x814e28: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x814E28u;
    {
        const bool branch_taken_0x814e28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x814e28) {
            ctx->pc = 0x814E2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814E28u;
            // 0x814e2c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814E10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814e10;
        }
    }
    ctx->pc = 0x814E30u;
label_814e30:
    // 0x814e30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x814e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x814e34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x814e34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x814e38: 0x3e00008  jr          $ra
    ctx->pc = 0x814E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814E38u;
        // 0x814e3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814E38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814E40u;
}
