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

// Function: FUN_00230a48
// Address: 0x230a48 - 0x230ac0
void FUN_00230a48_0x230a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230a48_0x230a48");
#endif

    switch (ctx->pc) {
        case 0x230a88u: goto label_230a88;
        default: break;
    }

    ctx->pc = 0x230a48u;

    // 0x230a48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x230a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x230a4c: 0x8f82dbdc  lw          $v0, -0x2424($gp)
    ctx->pc = 0x230a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x230a50: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x230a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x230a54: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x230a54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230a58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x230a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x230a5c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x230a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x230a60: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x230A60u;
    {
        const bool branch_taken_0x230a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x230A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A60u;
        // 0x230a64: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a60) {
            ctx->pc = 0x230A88u;
            goto label_230a88;
        }
    }
    ctx->pc = 0x230A68u;
    // 0x230a68: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x230a68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x230a6c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230a6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230a70: 0x24c647a8  addiu       $a2, $a2, 0x47A8
    ctx->pc = 0x230a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18344));
    // 0x230a74: 0x24a589a0  addiu       $a1, $a1, -0x7660
    ctx->pc = 0x230a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936992));
    // 0x230a78: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x230a78u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x230a7c: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x230a7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230a80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230A80u;
    SET_GPR_U32(ctx, 31, 0x230A88u);
    ctx->pc = 0x230A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230A80u;
    // 0x230a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230A80u, 0x230A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230A88u;
label_230a88:
    // 0x230a88: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x230a88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230a8c: 0x10700006  beq         $v1, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x230A8Cu;
    {
        const bool branch_taken_0x230a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x230A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A8Cu;
        // 0x230a90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a8c) {
            ctx->pc = 0x230AA8u;
            goto label_230aa8;
        }
    }
    ctx->pc = 0x230A94u;
    // 0x230a94: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x230a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x230a98: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x230A98u;
    {
        const bool branch_taken_0x230a98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x230A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230A98u;
        // 0x230a9c: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230a98) {
            ctx->pc = 0x230AA8u;
            goto label_230aa8;
        }
    }
    ctx->pc = 0x230AA0u;
    // 0x230aa0: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x230AA0u;
    {
        const bool branch_taken_0x230aa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x230AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AA0u;
        // 0x230aa4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230aa0) {
            ctx->pc = 0x230AB0u;
            goto label_230ab0;
        }
    }
    ctx->pc = 0x230AA8u;
label_230aa8:
    // 0x230aa8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x230aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230aac: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x230aacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_230ab0:
    // 0x230ab0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x230ab0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230ab4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x230ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x230ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x230AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230AB8u;
        // 0x230abc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230AC0u;
}
