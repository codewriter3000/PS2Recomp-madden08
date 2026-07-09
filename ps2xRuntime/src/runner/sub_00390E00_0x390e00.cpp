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

// Function: sub_00390E00
// Address: 0x390e00 - 0x390ec0
void sub_00390E00_0x390e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00390E00_0x390e00");
#endif

    switch (ctx->pc) {
        case 0x390e00u: goto label_390e00;
        case 0x390e04u: goto label_390e04;
        case 0x390e08u: goto label_390e08;
        case 0x390e0cu: goto label_390e0c;
        case 0x390e10u: goto label_390e10;
        case 0x390e14u: goto label_390e14;
        case 0x390e18u: goto label_390e18;
        case 0x390e1cu: goto label_390e1c;
        case 0x390e20u: goto label_390e20;
        case 0x390e24u: goto label_390e24;
        case 0x390e28u: goto label_390e28;
        case 0x390e2cu: goto label_390e2c;
        case 0x390e30u: goto label_390e30;
        case 0x390e34u: goto label_390e34;
        case 0x390e38u: goto label_390e38;
        case 0x390e3cu: goto label_390e3c;
        case 0x390e40u: goto label_390e40;
        case 0x390e44u: goto label_390e44;
        case 0x390e48u: goto label_390e48;
        case 0x390e4cu: goto label_390e4c;
        case 0x390e50u: goto label_390e50;
        case 0x390e54u: goto label_390e54;
        case 0x390e58u: goto label_390e58;
        case 0x390e5cu: goto label_390e5c;
        case 0x390e60u: goto label_390e60;
        case 0x390e64u: goto label_390e64;
        case 0x390e68u: goto label_390e68;
        case 0x390e6cu: goto label_390e6c;
        case 0x390e70u: goto label_390e70;
        case 0x390e74u: goto label_390e74;
        case 0x390e78u: goto label_390e78;
        case 0x390e7cu: goto label_390e7c;
        case 0x390e80u: goto label_390e80;
        case 0x390e84u: goto label_390e84;
        case 0x390e88u: goto label_390e88;
        case 0x390e8cu: goto label_390e8c;
        case 0x390e90u: goto label_390e90;
        case 0x390e94u: goto label_390e94;
        case 0x390e98u: goto label_390e98;
        case 0x390e9cu: goto label_390e9c;
        case 0x390ea0u: goto label_390ea0;
        case 0x390ea4u: goto label_390ea4;
        case 0x390ea8u: goto label_390ea8;
        case 0x390eacu: goto label_390eac;
        case 0x390eb0u: goto label_390eb0;
        case 0x390eb4u: goto label_390eb4;
        case 0x390eb8u: goto label_390eb8;
        case 0x390ebcu: goto label_390ebc;
        default: break;
    }

    ctx->pc = 0x390e00u;

label_390e00:
    // 0x390e00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x390e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_390e04:
    // 0x390e04: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x390e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_390e08:
    // 0x390e08: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x390e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_390e0c:
    // 0x390e0c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x390e0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390e10:
    // 0x390e10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x390e10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_390e14:
    // 0x390e14: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x390e14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_390e18:
    // 0x390e18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x390e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_390e1c:
    // 0x390e1c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x390e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_390e20:
    // 0x390e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390e24:
    // 0x390e24: 0xc115ad6  jal         func_456B58
label_390e28:
    if (ctx->pc == 0x390E28u) {
        ctx->pc = 0x390E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E24u;
        // 0x390e28: 0x26540018  addiu       $s4, $s2, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390E2Cu;
        goto label_390e2c;
    }
    ctx->pc = 0x390E24u;
    SET_GPR_U32(ctx, 31, 0x390E2Cu);
    ctx->pc = 0x390E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390E24u;
    // 0x390e28: 0x26540018  addiu       $s4, $s2, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x390E24u, 0x390E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390E2Cu;
label_390e2c:
    // 0x390e2c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x390e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_390e30:
    // 0x390e30: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x390e30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_390e34:
    // 0x390e34: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x390e34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_390e38:
    // 0x390e38: 0xa0f809  jalr        $a1
label_390e3c:
    if (ctx->pc == 0x390E3Cu) {
        ctx->pc = 0x390E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E38u;
        // 0x390e3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390E40u;
        goto label_390e40;
    }
    ctx->pc = 0x390E38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390E40u);
        ctx->pc = 0x390E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E38u;
        // 0x390e3c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390E38u, 0x390E40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390E40u;
label_390e40:
    // 0x390e40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x390e40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390e44:
    // 0x390e44: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x390e44u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_390e48:
    // 0x390e48: 0x86020078  lh          $v0, 0x78($s0)
    ctx->pc = 0x390e48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 120)));
label_390e4c:
    // 0x390e4c: 0x26100078  addiu       $s0, $s0, 0x78
    ctx->pc = 0x390e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
label_390e50:
    // 0x390e50: 0xc1171ac  jal         func_45C6B0
label_390e54:
    if (ctx->pc == 0x390E54u) {
        ctx->pc = 0x390E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E50u;
        // 0x390e54: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390E58u;
        goto label_390e58;
    }
    ctx->pc = 0x390E50u;
    SET_GPR_U32(ctx, 31, 0x390E58u);
    ctx->pc = 0x390E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390E50u;
    // 0x390e54: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x390E50u, 0x390E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390E58u;
label_390e58:
    // 0x390e58: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x390e58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_390e5c:
    // 0x390e5c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x390e5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_390e60:
    // 0x390e60: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x390e60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_390e64:
    // 0x390e64: 0xa0f809  jalr        $a1
label_390e68:
    if (ctx->pc == 0x390E68u) {
        ctx->pc = 0x390E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E64u;
        // 0x390e68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390E6Cu;
        goto label_390e6c;
    }
    ctx->pc = 0x390E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x390E6Cu);
        ctx->pc = 0x390E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E64u;
        // 0x390e68: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390E64u, 0x390E6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390E6Cu;
label_390e6c:
    // 0x390e6c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x390e6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390e70:
    // 0x390e70: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x390e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_390e74:
    // 0x390e74: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x390e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_390e78:
    // 0x390e78: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x390e78u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_390e7c:
    // 0x390e7c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x390e7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_390e80:
    // 0x390e80: 0x40f809  jalr        $v0
label_390e84:
    if (ctx->pc == 0x390E84u) {
        ctx->pc = 0x390E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E80u;
        // 0x390e84: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390E88u;
        goto label_390e88;
    }
    ctx->pc = 0x390E80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390E88u);
        ctx->pc = 0x390E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E80u;
        // 0x390e84: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390E80u, 0x390E88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390E88u;
label_390e88:
    // 0x390e88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x390e88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390e8c:
    // 0x390e8c: 0x8e440020  lw          $a0, 0x20($s2)
    ctx->pc = 0x390e8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_390e90:
    // 0x390e90: 0xc115d5a  jal         func_457568
label_390e94:
    if (ctx->pc == 0x390E94u) {
        ctx->pc = 0x390E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390E90u;
        // 0x390e94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390E98u;
        goto label_390e98;
    }
    ctx->pc = 0x390E90u;
    SET_GPR_U32(ctx, 31, 0x390E98u);
    ctx->pc = 0x390E94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390E90u;
    // 0x390e94: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390E90u, 0x390E98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390E98u;
label_390e98:
    // 0x390e98: 0xae500020  sw          $s0, 0x20($s2)
    ctx->pc = 0x390e98u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 16));
label_390e9c:
    // 0x390e9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x390e9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_390ea0:
    // 0x390ea0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x390ea0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_390ea4:
    // 0x390ea4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x390ea4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_390ea8:
    // 0x390ea8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x390ea8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390eac:
    // 0x390eac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x390eacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390eb0:
    // 0x390eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390eb4:
    // 0x390eb4: 0x3e00008  jr          $ra
label_390eb8:
    if (ctx->pc == 0x390EB8u) {
        ctx->pc = 0x390EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390EB4u;
        // 0x390eb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390EBCu;
        goto label_390ebc;
    }
    ctx->pc = 0x390EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390EB4u;
        // 0x390eb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x390EBCu;
label_390ebc:
    // 0x390ebc: 0x0  nop
    ctx->pc = 0x390ebcu;
    // NOP
}
