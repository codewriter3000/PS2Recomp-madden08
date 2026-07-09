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

// Function: FUN_00776e68
// Address: 0x776e68 - 0x776f18
void FUN_00776e68_0x776e68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00776e68_0x776e68");
#endif

    switch (ctx->pc) {
        case 0x776e9cu: goto label_776e9c;
        case 0x776eacu: goto label_776eac;
        case 0x776ee8u: goto label_776ee8;
        case 0x776f00u: goto label_776f00;
        default: break;
    }

    ctx->pc = 0x776e68u;

    // 0x776e68: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x776e68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x776e6c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x776e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x776e70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x776e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x776e74: 0x2442ddb0  addiu       $v0, $v0, -0x2250
    ctx->pc = 0x776e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958512));
    // 0x776e78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x776e78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x776e7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x776e7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776e80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x776e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x776e84: 0x1182c0  sll         $s0, $s1, 11
    ctx->pc = 0x776e84u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 11));
    // 0x776e88: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x776e88u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776e8c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x776e8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x776e90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x776e90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x776e94: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x776E94u;
    SET_GPR_U32(ctx, 31, 0x776E9Cu);
    ctx->pc = 0x776E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776E94u;
    // 0x776e98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x776E94u, 0x776E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776E9Cu;
label_776e9c:
    // 0x776e9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x776e9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776ea0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x776ea0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776ea4: 0xc204f36  jal         func_813CD8
    ctx->pc = 0x776EA4u;
    SET_GPR_U32(ctx, 31, 0x776EACu);
    ctx->pc = 0x776EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776EA4u;
    // 0x776ea8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813CD8u, 0x776EA4u, 0x776EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776EACu;
label_776eac:
    // 0x776eac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x776eacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x776eb0: 0x24632dc0  addiu       $v1, $v1, 0x2DC0
    ctx->pc = 0x776eb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11712));
    // 0x776eb4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x776eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x776eb8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x776eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x776ebc: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x776ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x776ec0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x776ec0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x776ec4: 0x1464000f  bne         $v1, $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x776EC4u;
    {
        const bool branch_taken_0x776ec4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x776EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776EC4u;
        // 0x776ec8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776ec4) {
            ctx->pc = 0x776F04u;
            goto label_776f04;
        }
    }
    ctx->pc = 0x776ECCu;
    // 0x776ecc: 0x2410013c  addiu       $s0, $zero, 0x13C
    ctx->pc = 0x776eccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 316));
    // 0x776ed0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x776ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x776ed4: 0x2308018  mult        $s0, $s1, $s0
    ctx->pc = 0x776ed4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x776ed8: 0x2442d290  addiu       $v0, $v0, -0x2D70
    ctx->pc = 0x776ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x776edc: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x776edcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x776ee0: 0xc1dae70  jal         func_76B9C0
    ctx->pc = 0x776EE0u;
    SET_GPR_U32(ctx, 31, 0x776EE8u);
    ctx->pc = 0x776EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776EE0u;
    // 0x776ee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B9C0u, 0x776EE0u, 0x776EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776EE8u;
label_776ee8:
    // 0x776ee8: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x776ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x776eec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x776eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776ef0: 0x24a59868  addiu       $a1, $a1, -0x6798
    ctx->pc = 0x776ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940776));
    // 0x776ef4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x776ef4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x776ef8: 0xc1dae3e  jal         func_76B8F8
    ctx->pc = 0x776EF8u;
    SET_GPR_U32(ctx, 31, 0x776F00u);
    ctx->pc = 0x776EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x776EF8u;
    // 0x776efc: 0x24070008  addiu       $a3, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76B8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76B8F8u, 0x776EF8u, 0x776F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x776F00u;
label_776f00:
    // 0x776f00: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x776f00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_776f04:
    // 0x776f04: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x776f04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x776f08: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x776f08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x776f0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x776f0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x776f10: 0x3e00008  jr          $ra
    ctx->pc = 0x776F10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776F10u;
        // 0x776f14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776F10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776F18u;
}
