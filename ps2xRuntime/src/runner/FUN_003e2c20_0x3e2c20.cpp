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

// Function: FUN_003e2c20
// Address: 0x3e2c20 - 0x3e2c80
void FUN_003e2c20_0x3e2c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e2c20_0x3e2c20");
#endif

    switch (ctx->pc) {
        case 0x3e2c5cu: goto label_3e2c5c;
        case 0x3e2c70u: goto label_3e2c70;
        default: break;
    }

    ctx->pc = 0x3e2c20u;

    // 0x3e2c20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e2c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e2c24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e2c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e2c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2c2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e2c2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2c30: 0x8e0201bc  lw          $v0, 0x1BC($s0)
    ctx->pc = 0x3e2c30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 444)));
    // 0x3e2c34: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3E2C34u;
    {
        const bool branch_taken_0x3e2c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2C34u;
        // 0x3e2c38: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2c34) {
            ctx->pc = 0x3E2C70u;
            goto label_3e2c70;
        }
    }
    ctx->pc = 0x3E2C3Cu;
    // 0x3e2c3c: 0x8e0301c0  lw          $v1, 0x1C0($s0)
    ctx->pc = 0x3e2c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e2c40: 0x8e0201c4  lw          $v0, 0x1C4($s0)
    ctx->pc = 0x3e2c40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 452)));
    // 0x3e2c44: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3E2C44u;
    {
        const bool branch_taken_0x3e2c44 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E2C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2C44u;
        // 0x3e2c48: 0x240500bc  addiu       $a1, $zero, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2c44) {
            ctx->pc = 0x3E2C70u;
            goto label_3e2c70;
        }
    }
    ctx->pc = 0x3E2C4Cu;
    // 0x3e2c4c: 0x652818  mult        $a1, $v1, $a1
    ctx->pc = 0x3e2c4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x3e2c50: 0x24a501c8  addiu       $a1, $a1, 0x1C8
    ctx->pc = 0x3e2c50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 456));
    // 0x3e2c54: 0xc0f8456  jal         func_3E1158
    ctx->pc = 0x3E2C54u;
    SET_GPR_U32(ctx, 31, 0x3E2C5Cu);
    ctx->pc = 0x3E2C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2C54u;
    // 0x3e2c58: 0x2052821  addu        $a1, $s0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1158u, 0x3E2C54u, 0x3E2C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2C5Cu;
label_3e2c5c:
    // 0x3e2c5c: 0x8e0201c0  lw          $v0, 0x1C0($s0)
    ctx->pc = 0x3e2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 448)));
    // 0x3e2c60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e2c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2c64: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3e2c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x3e2c68: 0xc0f85be  jal         func_3E16F8
    ctx->pc = 0x3E2C68u;
    SET_GPR_U32(ctx, 31, 0x3E2C70u);
    ctx->pc = 0x3E2C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2C68u;
    // 0x3e2c6c: 0xae0201c0  sw          $v0, 0x1C0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 448), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E16F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E16F8u, 0x3E2C68u, 0x3E2C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2C70u;
label_3e2c70:
    // 0x3e2c70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e2c70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e2c74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2c74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2c78: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2C78u;
        // 0x3e2c7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2C80u;
}
