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

// Function: FUN_00776f18
// Address: 0x776f18 - 0x776fc0
void FUN_00776f18_0x776f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776f18_0x776f18");
#endif

    switch (ctx->pc) {
        case 0x776f44u: goto label_776f44;
        case 0x776f64u: goto label_776f64;
        case 0x776fa0u: goto label_776fa0;
        case 0x776fa8u: goto label_776fa8;
        default: break;
    }

    ctx->pc = 0x776f18u;

    // 0x776f18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x776f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x776f1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x776f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x776f20: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x776f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x776f24: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x776f24u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x776f28: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x776f28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x776f2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x776f2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776f30: 0x2610ddb0  addiu       $s0, $s0, -0x2250
    ctx->pc = 0x776f30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294958512));
    // 0x776f34: 0x128ac0  sll         $s1, $s2, 11
    ctx->pc = 0x776f34u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 18), 11));
    // 0x776f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x776f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x776f3c: 0xc205000  jal         func_814000
    ctx->pc = 0x776F3Cu;
    SET_GPR_U32(ctx, 31, 0x776F44u);
    ctx->pc = 0x776F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776F3Cu;
    // 0x776f40: 0x2302021  addu        $a0, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x776F3Cu, 0x776F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776F44u;
label_776f44:
    // 0x776f44: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x776f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x776f48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x776f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x776f4c: 0x8e040320  lw          $a0, 0x320($s0)
    ctx->pc = 0x776f4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 800)));
    // 0x776f50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x776f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x776f54: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x776F54u;
    {
        const bool branch_taken_0x776f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x776f54) {
            ctx->pc = 0x776F64u;
            goto label_776f64;
        }
    }
    ctx->pc = 0x776F5Cu;
    // 0x776f5c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x776F5Cu;
    SET_GPR_U32(ctx, 31, 0x776F64u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x776F5Cu, 0x776F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776F64u;
label_776f64:
    // 0x776f64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x776f64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x776f68: 0x24632dc0  addiu       $v1, $v1, 0x2DC0
    ctx->pc = 0x776f68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11712));
    // 0x776f6c: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x776f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x776f70: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x776f70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x776f74: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x776f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x776f78: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x776f78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x776f7c: 0x1464000b  bne         $v1, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x776F7Cu;
    {
        const bool branch_taken_0x776f7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x776F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776F7Cu;
        // 0x776f80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776f7c) {
            ctx->pc = 0x776FACu;
            goto label_776fac;
        }
    }
    ctx->pc = 0x776F84u;
    // 0x776f84: 0x2410013c  addiu       $s0, $zero, 0x13C
    ctx->pc = 0x776f84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x776f88: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x776f88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x776f8c: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x776f8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x776f90: 0x2442d290  addiu       $v0, $v0, -0x2D70
    ctx->pc = 0x776f90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x776f94: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x776f94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x776f98: 0xc1dae70  jal         func_76B9C0
    ctx->pc = 0x776F98u;
    SET_GPR_U32(ctx, 31, 0x776FA0u);
    ctx->pc = 0x776F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776F98u;
    // 0x776f9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B9C0u, 0x776F98u, 0x776FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776FA0u;
label_776fa0:
    // 0x776fa0: 0xc1dae7c  jal         func_76B9F0
    ctx->pc = 0x776FA0u;
    SET_GPR_U32(ctx, 31, 0x776FA8u);
    ctx->pc = 0x776FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776FA0u;
    // 0x776fa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B9F0u, 0x776FA0u, 0x776FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776FA8u;
label_776fa8:
    // 0x776fa8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x776fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_776fac:
    // 0x776fac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x776facu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776fb0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x776fb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x776fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x776fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x776fb8: 0x3e00008  jr          $ra
    ctx->pc = 0x776FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776FB8u;
        // 0x776fbc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776FB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776FC0u;
}
