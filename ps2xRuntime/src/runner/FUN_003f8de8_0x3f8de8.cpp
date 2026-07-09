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

// Function: FUN_003f8de8
// Address: 0x3f8de8 - 0x3f8ed8
void FUN_003f8de8_0x3f8de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f8de8_0x3f8de8");
#endif

    switch (ctx->pc) {
        case 0x3f8e00u: goto label_3f8e00;
        case 0x3f8e18u: goto label_3f8e18;
        case 0x3f8e30u: goto label_3f8e30;
        case 0x3f8e64u: goto label_3f8e64;
        case 0x3f8e98u: goto label_3f8e98;
        case 0x3f8ec0u: goto label_3f8ec0;
        default: break;
    }

    ctx->pc = 0x3f8de8u;

    // 0x3f8de8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3f8de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3f8dec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3f8decu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3f8df0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3f8df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3f8df4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3f8df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3f8df8: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3F8DF8u;
    SET_GPR_U32(ctx, 31, 0x3F8E00u);
    ctx->pc = 0x3F8DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8DF8u;
    // 0x3f8dfc: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3F8DF8u, 0x3F8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8E00u;
label_3f8e00:
    // 0x3f8e00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3f8e00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8e04: 0x3c057068  lui         $a1, 0x7068
    ctx->pc = 0x3f8e04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28776 << 16));
    // 0x3f8e08: 0x24041064  addiu       $a0, $zero, 0x1064
    ctx->pc = 0x3f8e08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4196));
    // 0x3f8e0c: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f8e0cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f8e10: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3F8E10u;
    SET_GPR_U32(ctx, 31, 0x3F8E18u);
    ctx->pc = 0x3F8E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8E10u;
    // 0x3f8e14: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3F8E10u, 0x3F8E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8E18u;
label_3f8e18:
    // 0x3f8e18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3f8e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8e1c: 0x12000028  beqz        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x3F8E1Cu;
    {
        const bool branch_taken_0x3f8e1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8E1Cu;
        // 0x3f8e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8e1c) {
            ctx->pc = 0x3F8EC0u;
            goto label_3f8ec0;
        }
    }
    ctx->pc = 0x3F8E24u;
    // 0x3f8e24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f8e24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8e28: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F8E28u;
    SET_GPR_U32(ctx, 31, 0x3F8E30u);
    ctx->pc = 0x3F8E2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8E28u;
    // 0x3f8e2c: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F8E28u, 0x3F8E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8E30u;
label_3f8e30:
    // 0x3f8e30: 0x2402ffc0  addiu       $v0, $zero, -0x40
    ctx->pc = 0x3f8e30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967232));
    // 0x3f8e34: 0x26030063  addiu       $v1, $s0, 0x63
    ctx->pc = 0x3f8e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 99));
    // 0x3f8e38: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3f8e38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3f8e3c: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x3f8e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x3f8e40: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x3f8e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3f8e44: 0x3c056874  lui         $a1, 0x6874
    ctx->pc = 0x3f8e44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26740 << 16));
    // 0x3f8e48: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x3f8e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x3f8e4c: 0x3c066372  lui         $a2, 0x6372
    ctx->pc = 0x3f8e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25458 << 16));
    // 0x3f8e50: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f8e50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f8e54: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3f8e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x3f8e58: 0x34a57470  ori         $a1, $a1, 0x7470
    ctx->pc = 0x3f8e58u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    // 0x3f8e5c: 0xc0f4c78  jal         func_3D31E0
    ctx->pc = 0x3F8E5Cu;
    SET_GPR_U32(ctx, 31, 0x3F8E64u);
    ctx->pc = 0x3F8E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8E5Cu;
    // 0x3f8e60: 0x34c66561  ori         $a2, $a2, 0x6561 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31E0u, 0x3F8E5Cu, 0x3F8E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8E64u;
label_3f8e64:
    // 0x3f8e64: 0x27a30020  addiu       $v1, $sp, 0x20
    ctx->pc = 0x3f8e64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3f8e68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f8e68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f8e6c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3f8e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3f8e70: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3f8e70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3f8e74: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x3f8e74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x3f8e78: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3f8e78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f8e7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3f8e7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8e80: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x3f8e80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3f8e84: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3f8e84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8e88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3f8e88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8e8c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3f8e8cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f8e90: 0xc0f4c6c  jal         func_3D31B0
    ctx->pc = 0x3F8E90u;
    SET_GPR_U32(ctx, 31, 0x3F8E98u);
    ctx->pc = 0x3F8E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8E90u;
    // 0x3f8e94: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D31B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D31B0u, 0x3F8E90u, 0x3F8E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8E98u;
label_3f8e98:
    // 0x3f8e98: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x3f8e98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f8e9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F8E9Cu;
    {
        const bool branch_taken_0x3f8e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8E9Cu;
        // 0x3f8ea0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8e9c) {
            ctx->pc = 0x3F8EB0u;
            goto label_3f8eb0;
        }
    }
    ctx->pc = 0x3F8EA4u;
    // 0x3f8ea4: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3f8ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3f8ea8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3F8EA8u;
    {
        const bool branch_taken_0x3f8ea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F8EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8EA8u;
        // 0x3f8eac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f8ea8) {
            ctx->pc = 0x3F8EC4u;
            goto label_3f8ec4;
        }
    }
    ctx->pc = 0x3F8EB0u;
label_3f8eb0:
    // 0x3f8eb0: 0x3c057068  lui         $a1, 0x7068
    ctx->pc = 0x3f8eb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28776 << 16));
    // 0x3f8eb4: 0x8c860004  lw          $a2, 0x4($a0)
    ctx->pc = 0x3f8eb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3f8eb8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3F8EB8u;
    SET_GPR_U32(ctx, 31, 0x3F8EC0u);
    ctx->pc = 0x3F8EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F8EB8u;
    // 0x3f8ebc: 0x34a57470  ori         $a1, $a1, 0x7470 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29808);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3F8EB8u, 0x3F8EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F8EC0u;
label_3f8ec0:
    // 0x3f8ec0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f8ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f8ec4:
    // 0x3f8ec4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3f8ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f8ec8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3f8ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f8ecc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3f8eccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f8ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x3F8ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F8ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F8ED0u;
        // 0x3f8ed4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F8ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F8ED8u;
}
