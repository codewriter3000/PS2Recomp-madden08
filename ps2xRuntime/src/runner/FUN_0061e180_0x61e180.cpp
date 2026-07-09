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

// Function: FUN_0061e180
// Address: 0x61e180 - 0x61e1f8
void FUN_0061e180_0x61e180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061e180_0x61e180");
#endif

    switch (ctx->pc) {
        case 0x61e198u: goto label_61e198;
        default: break;
    }

    ctx->pc = 0x61e180u;

    // 0x61e180: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61e180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61e184: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61e184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61e188: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61e188u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e18c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61e18cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61e190: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x61E190u;
    SET_GPR_U32(ctx, 31, 0x61E198u);
    ctx->pc = 0x61E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61E190u;
    // 0x61e194: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x61E190u, 0x61E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61E198u;
label_61e198:
    // 0x61e198: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61e198u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61e19c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x61e19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x61e1a0: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61E1A0u;
    {
        const bool branch_taken_0x61e1a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E1A0u;
        // 0x61e1a4: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e1a0) {
            ctx->pc = 0x61E1BCu;
            goto label_61e1bc;
        }
    }
    ctx->pc = 0x61E1A8u;
    // 0x61e1a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61E1A8u;
    {
        const bool branch_taken_0x61e1a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x61E1ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E1A8u;
        // 0x61e1ac: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e1a8) {
            ctx->pc = 0x61E1C4u;
            goto label_61e1c4;
        }
    }
    ctx->pc = 0x61E1B0u;
    // 0x61e1b0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x61e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61e1b4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x61E1B4u;
    {
        const bool branch_taken_0x61e1b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x61e1b4) {
            ctx->pc = 0x61E1C4u;
            goto label_61e1c4;
        }
    }
    ctx->pc = 0x61E1BCu;
label_61e1bc:
    // 0x61e1bc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x61E1BCu;
    {
        const bool branch_taken_0x61e1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E1BCu;
        // 0x61e1c0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e1bc) {
            ctx->pc = 0x61E1E4u;
            goto label_61e1e4;
        }
    }
    ctx->pc = 0x61E1C4u;
label_61e1c4:
    // 0x61e1c4: 0x10640006  beq         $v1, $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61E1C4u;
    {
        const bool branch_taken_0x61e1c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x61E1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E1C4u;
        // 0x61e1c8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e1c4) {
            ctx->pc = 0x61E1E0u;
            goto label_61e1e0;
        }
    }
    ctx->pc = 0x61E1CCu;
    // 0x61e1cc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x61E1CCu;
    {
        const bool branch_taken_0x61e1cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x61E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E1CCu;
        // 0x61e1d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e1cc) {
            ctx->pc = 0x61E1E8u;
            goto label_61e1e8;
        }
    }
    ctx->pc = 0x61E1D4u;
    // 0x61e1d4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x61e1d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61e1d8: 0x14440003  bne         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x61E1D8u;
    {
        const bool branch_taken_0x61e1d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x61E1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E1D8u;
        // 0x61e1dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61e1d8) {
            ctx->pc = 0x61E1E8u;
            goto label_61e1e8;
        }
    }
    ctx->pc = 0x61E1E0u;
label_61e1e0:
    // 0x61e1e0: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x61e1e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_61e1e4:
    // 0x61e1e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61e1e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_61e1e8:
    // 0x61e1e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61e1e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61e1ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61e1ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61e1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x61E1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61E1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61E1F0u;
        // 0x61e1f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61E1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61E1F8u;
}
