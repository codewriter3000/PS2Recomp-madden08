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

// Function: FUN_00811e10
// Address: 0x811e10 - 0x811e90
void FUN_00811e10_0x811e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00811e10_0x811e10");
#endif

    switch (ctx->pc) {
        case 0x811e40u: goto label_811e40;
        case 0x811e5cu: goto label_811e5c;
        default: break;
    }

    ctx->pc = 0x811e10u;

    // 0x811e10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x811e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x811e14: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x811e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x811e18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x811e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x811e1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x811e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x811e20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x811e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811e24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x811e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x811e28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x811e28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x811e2c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x811e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811e30: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x811E30u;
    {
        const bool branch_taken_0x811e30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x811E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811E30u;
        // 0x811e34: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811e30) {
            ctx->pc = 0x811E78u;
            goto label_811e78;
        }
    }
    ctx->pc = 0x811E38u;
    // 0x811e38: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x811e38u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x811e3c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x811e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_811e40:
    // 0x811e40: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x811E40u;
    {
        const bool branch_taken_0x811e40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x811E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811E40u;
        // 0x811e44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811e40) {
            ctx->pc = 0x811E64u;
            goto label_811e64;
        }
    }
    ctx->pc = 0x811E48u;
    // 0x811e48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x811e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811e4c: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x811e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x811e50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x811e50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x811e54: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x811E54u;
    SET_GPR_U32(ctx, 31, 0x811E5Cu);
    ctx->pc = 0x811E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x811E54u;
    // 0x811e58: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x811E54u, 0x811E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x811E5Cu;
label_811e5c:
    // 0x811e5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x811E5Cu;
    {
        const bool branch_taken_0x811e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x811E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811E5Cu;
        // 0x811e60: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x811e5c) {
            ctx->pc = 0x811E68u;
            goto label_811e68;
        }
    }
    ctx->pc = 0x811E64u;
label_811e64:
    // 0x811e64: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x811e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_811e68:
    // 0x811e68: 0x26100014  addiu       $s0, $s0, 0x14
    ctx->pc = 0x811e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x811e6c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x811e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x811e70: 0x5452fff3  bnel        $v0, $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x811E70u;
    {
        const bool branch_taken_0x811e70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x811e70) {
            ctx->pc = 0x811E74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x811E70u;
            // 0x811e74: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x811E40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_811e40;
        }
    }
    ctx->pc = 0x811E78u;
label_811e78:
    // 0x811e78: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x811e78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x811e7c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x811e7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x811e80: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x811e80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x811e84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x811e84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x811e88: 0x3e00008  jr          $ra
    ctx->pc = 0x811E88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x811E88u;
        // 0x811e8c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x811E88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811E90u;
}
