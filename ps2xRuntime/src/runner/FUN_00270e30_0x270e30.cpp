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

// Function: FUN_00270e30
// Address: 0x270e30 - 0x270ef0
void FUN_00270e30_0x270e30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00270e30_0x270e30");
#endif

    switch (ctx->pc) {
        case 0x270e94u: goto label_270e94;
        case 0x270ec4u: goto label_270ec4;
        default: break;
    }

    ctx->pc = 0x270e30u;

    // 0x270e30: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x270e30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x270e34: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x270e34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x270e38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x270e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x270e3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x270e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x270e40: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x270e40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x270e44: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270E44u;
    {
        const bool branch_taken_0x270e44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E44u;
        // 0x270e48: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e44) {
            ctx->pc = 0x270E68u;
            goto label_270e68;
        }
    }
    ctx->pc = 0x270E4Cu;
    // 0x270e4c: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x270e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x270e50: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x270E50u;
    {
        const bool branch_taken_0x270e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E50u;
        // 0x270e54: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e50) {
            ctx->pc = 0x270E7Cu;
            goto label_270e7c;
        }
    }
    ctx->pc = 0x270E58u;
    // 0x270e58: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x270E58u;
    {
        const bool branch_taken_0x270e58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E58u;
        // 0x270e5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e58) {
            ctx->pc = 0x270E7Cu;
            goto label_270e7c;
        }
    }
    ctx->pc = 0x270E60u;
    // 0x270e60: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x270E60u;
    {
        const bool branch_taken_0x270e60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E60u;
        // 0x270e64: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e60) {
            ctx->pc = 0x270EE4u;
            goto label_270ee4;
        }
    }
    ctx->pc = 0x270E68u;
label_270e68:
    // 0x270e68: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x270e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x270e6c: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x270E6Cu;
    {
        const bool branch_taken_0x270e6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x270E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E6Cu;
        // 0x270e70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e6c) {
            ctx->pc = 0x270EACu;
            goto label_270eac;
        }
    }
    ctx->pc = 0x270E74u;
    // 0x270e74: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x270E74u;
    {
        const bool branch_taken_0x270e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E74u;
        // 0x270e78: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e74) {
            ctx->pc = 0x270EE4u;
            goto label_270ee4;
        }
    }
    ctx->pc = 0x270E7Cu;
label_270e7c:
    // 0x270e7c: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x270e7cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x270e80: 0x8e0255c0  lw          $v0, 0x55C0($s0)
    ctx->pc = 0x270e80u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8855C0u));
    // 0x270e84: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x270E84u;
    {
        const bool branch_taken_0x270e84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270E84u;
        // 0x270e88: 0x261155c0  addiu       $s1, $s0, 0x55C0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 21952));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270e84) {
            ctx->pc = 0x270E94u;
            goto label_270e94;
        }
    }
    ctx->pc = 0x270E8Cu;
    // 0x270e8c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x270E8Cu;
    SET_GPR_U32(ctx, 31, 0x270E94u);
    ctx->pc = 0x270E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270E8Cu;
    // 0x270e90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x270E8Cu, 0x270E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270E94u;
label_270e94:
    // 0x270e94: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x270e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x270e98: 0xae0055c0  sw          $zero, 0x55C0($s0)
    ctx->pc = 0x270e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21952), GPR_U32(ctx, 0));
    // 0x270e9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x270e9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x270ea0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x270ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x270ea4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x270EA4u;
    {
        const bool branch_taken_0x270ea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x270EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270EA4u;
        // 0x270ea8: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270ea4) {
            ctx->pc = 0x270ED8u;
            goto label_270ed8;
        }
    }
    ctx->pc = 0x270EACu;
label_270eac:
    // 0x270eac: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x270eacu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x270eb0: 0x8e0255d0  lw          $v0, 0x55D0($s0)
    ctx->pc = 0x270eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8855D0u));
    // 0x270eb4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x270EB4u;
    {
        const bool branch_taken_0x270eb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x270EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270EB4u;
        // 0x270eb8: 0x261155d0  addiu       $s1, $s0, 0x55D0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 21968));
        ctx->in_delay_slot = false;
        if (branch_taken_0x270eb4) {
            ctx->pc = 0x270EDCu;
            goto label_270edc;
        }
    }
    ctx->pc = 0x270EBCu;
    // 0x270ebc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x270EBCu;
    SET_GPR_U32(ctx, 31, 0x270EC4u);
    ctx->pc = 0x270EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x270EBCu;
    // 0x270ec0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x270EBCu, 0x270EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x270EC4u;
label_270ec4:
    // 0x270ec4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x270ec4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x270ec8: 0xae0055d0  sw          $zero, 0x55D0($s0)
    ctx->pc = 0x270ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 21968), GPR_U32(ctx, 0));
    // 0x270ecc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x270eccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x270ed0: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x270ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x270ed4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x270ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_270ed8:
    // 0x270ed8: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x270ed8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
label_270edc:
    // 0x270edc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x270edcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x270ee0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x270ee0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_270ee4:
    // 0x270ee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x270ee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x270ee8: 0x3e00008  jr          $ra
    ctx->pc = 0x270EE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x270EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x270EE8u;
        // 0x270eec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x270EE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x270EF0u;
}
