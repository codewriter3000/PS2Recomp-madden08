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

// Function: FUN_0025e998
// Address: 0x25e998 - 0x25ea98
void FUN_0025e998_0x25e998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025e998_0x25e998");
#endif

    switch (ctx->pc) {
        case 0x25e9d8u: goto label_25e9d8;
        case 0x25ea0cu: goto label_25ea0c;
        case 0x25ea50u: goto label_25ea50;
        case 0x25ea6cu: goto label_25ea6c;
        case 0x25ea7cu: goto label_25ea7c;
        default: break;
    }

    ctx->pc = 0x25e998u;

    // 0x25e998: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x25e998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x25e99c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x25e99cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x25e9a0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x25e9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x25e9a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x25e9a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x25e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x25e9ac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x25e9acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x25e9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x25e9b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x25e9b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9b8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x25e9b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9bc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25e9bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25e9c0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x25e9c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x25e9c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9c8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x25e9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25e9cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25e9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9d0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x25E9D0u;
    SET_GPR_U32(ctx, 31, 0x25E9D8u);
    ctx->pc = 0x25E9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25E9D0u;
    // 0x25e9d4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x25E9D0u, 0x25E9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25E9D8u;
label_25e9d8:
    // 0x25e9d8: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x25e9d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x25e9dc: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x25E9DCu;
    {
        const bool branch_taken_0x25e9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25E9DCu;
        // 0x25e9e0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25e9dc) {
            ctx->pc = 0x25EA14u;
            goto label_25ea14;
        }
    }
    ctx->pc = 0x25E9E4u;
    // 0x25e9e4: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x25e9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x25e9e8: 0x2252818  mult        $a1, $s1, $a1
    ctx->pc = 0x25e9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x25e9ec: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25e9ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25e9f0: 0x24425178  addiu       $v0, $v0, 0x5178
    ctx->pc = 0x25e9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20856));
    // 0x25e9f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x25e9f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25e9f8: 0x24060014  addiu       $a2, $zero, 0x14
    ctx->pc = 0x25e9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x25e9fc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x25e9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x25ea00: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25ea00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25ea04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25EA04u;
    SET_GPR_U32(ctx, 31, 0x25EA0Cu);
    ctx->pc = 0x25EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EA04u;
    // 0x25ea08: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25EA04u, 0x25EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA0Cu;
label_25ea0c:
    // 0x25ea0c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x25EA0Cu;
    {
        const bool branch_taken_0x25ea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA0Cu;
        // 0x25ea10: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea0c) {
            ctx->pc = 0x25EA70u;
            goto label_25ea70;
        }
    }
    ctx->pc = 0x25EA14u;
label_25ea14:
    // 0x25ea14: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x25ea14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x25ea18: 0x2602fffd  addiu       $v0, $s0, -0x3
    ctx->pc = 0x25ea18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x25ea1c: 0x2263018  mult        $a2, $s1, $a2
    ctx->pc = 0x25ea1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x25ea20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x25ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x25ea24: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x25ea24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x25ea28: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25ea28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25ea2c: 0x246381b0  addiu       $v1, $v1, -0x7E50
    ctx->pc = 0x25ea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934960));
    // 0x25ea30: 0x8f88eb3c  lw          $t0, -0x14C4($gp)
    ctx->pc = 0x25ea30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961980)));
    // 0x25ea34: 0x24a57ee8  addiu       $a1, $a1, 0x7EE8
    ctx->pc = 0x25ea34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32488));
    // 0x25ea38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea3c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x25ea3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x25ea40: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x25ea40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25ea44: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ea44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x25ea48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25EA48u;
    SET_GPR_U32(ctx, 31, 0x25EA50u);
    ctx->pc = 0x25EA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EA48u;
    // 0x25ea4c: 0x8c460000  lw          $a2, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25EA48u, 0x25EA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA50u;
label_25ea50:
    // 0x25ea50: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25EA50u;
    {
        const bool branch_taken_0x25ea50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25EA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA50u;
        // 0x25ea54: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ea50) {
            ctx->pc = 0x25EA70u;
            goto label_25ea70;
        }
    }
    ctx->pc = 0x25EA58u;
    // 0x25ea58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x25ea58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x25ea5c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x25ea5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ea60: 0x24a5c190  addiu       $a1, $a1, -0x3E70
    ctx->pc = 0x25ea60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951312));
    // 0x25ea64: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x25EA64u;
    SET_GPR_U32(ctx, 31, 0x25EA6Cu);
    ctx->pc = 0x25EA68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EA64u;
    // 0x25ea68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x25EA64u, 0x25EA6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA6Cu;
label_25ea6c:
    // 0x25ea6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25ea6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_25ea70:
    // 0x25ea70: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x25ea70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ea74: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25EA74u;
    SET_GPR_U32(ctx, 31, 0x25EA7Cu);
    ctx->pc = 0x25EA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25EA74u;
    // 0x25ea78: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25EA74u, 0x25EA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25EA7Cu;
label_25ea7c:
    // 0x25ea7c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x25ea7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x25ea80: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x25ea80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25ea84: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x25ea84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25ea88: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x25ea88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ea8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25ea8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ea90: 0x3e00008  jr          $ra
    ctx->pc = 0x25EA90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25EA90u;
        // 0x25ea94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25EA90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25EA98u;
}
