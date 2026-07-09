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

// Function: sub_00686E18
// Address: 0x686e18 - 0x686fe8
void sub_00686E18_0x686e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00686E18_0x686e18");
#endif

    switch (ctx->pc) {
        case 0x686e2cu: goto label_686e2c;
        case 0x686e38u: goto label_686e38;
        case 0x686f7cu: goto label_686f7c;
        case 0x686fb4u: goto label_686fb4;
        default: break;
    }

    ctx->pc = 0x686e18u;

    // 0x686e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x686e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x686e1c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x686e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x686e20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x686e20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x686e24: 0xc1a14f8  jal         func_6853E0
    ctx->pc = 0x686E24u;
    SET_GPR_U32(ctx, 31, 0x686E2Cu);
    ctx->pc = 0x686E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686E24u;
    // 0x686e28: 0x2484b4b0  addiu       $a0, $a0, -0x4B50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6853E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6853E0u, 0x686E24u, 0x686E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686E2Cu;
label_686e2c:
    // 0x686e2c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x686e2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x686e30: 0xc1a14f8  jal         func_6853E0
    ctx->pc = 0x686E30u;
    SET_GPR_U32(ctx, 31, 0x686E38u);
    ctx->pc = 0x686E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686E30u;
    // 0x686e34: 0x2484b4c0  addiu       $a0, $a0, -0x4B40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948032));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6853E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6853E0u, 0x686E30u, 0x686E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686E38u;
label_686e38:
    // 0x686e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x686e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686e3c: 0xa380ae48  sb          $zero, -0x51B8($gp)
    ctx->pc = 0x686e3cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294946376), (uint8_t)GPR_U32(ctx, 0));
    // 0x686e40: 0x3e00008  jr          $ra
    ctx->pc = 0x686E40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686E40u;
        // 0x686e44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686E40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686E48u;
    // 0x686e48: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x686e48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x686e4c: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x686e4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x686e50: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x686e50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x686e54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x686e54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x686e58: 0x8c6328fc  lw          $v1, 0x28FC($v1)
    ctx->pc = 0x686e58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128FCu));
    // 0x686e5c: 0x14640008  bne         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x686E5Cu;
    {
        const bool branch_taken_0x686e5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x686E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686E5Cu;
        // 0x686e60: 0x8f83ae4c  lw          $v1, -0x51B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686e5c) {
            ctx->pc = 0x686E80u;
            goto label_686e80;
        }
    }
    ctx->pc = 0x686E64u;
    // 0x686e64: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x686e64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x686e68: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x686e68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x686e6c: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x686e6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x686e70: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x686e70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x686e74: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x686e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x686e78: 0x3e00008  jr          $ra
    ctx->pc = 0x686E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686E78u;
        // 0x686e7c: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686E80u;
label_686e80:
    // 0x686e80: 0x24040054  addiu       $a0, $zero, 0x54
    ctx->pc = 0x686e80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x686e84: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x686e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x686e88: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x686e88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x686e8c: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x686e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
    // 0x686e90: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x686e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x686e94: 0x3e00008  jr          $ra
    ctx->pc = 0x686E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686E94u;
        // 0x686e98: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686E9Cu;
    // 0x686e9c: 0x0  nop
    ctx->pc = 0x686e9cu;
    // NOP
    // 0x686ea0: 0x3e00008  jr          $ra
    ctx->pc = 0x686EA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686EA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686EA8u;
    // 0x686ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x686EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686EA8u;
        // 0x686eac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686EB0u;
    // 0x686eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x686EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686EB8u;
    // 0x686eb8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x686eb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x686ebc: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x686ebcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x686ec0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x686ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x686ec4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x686ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x686ec8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x686ec8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686ecc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x686eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x686ed0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x686ed0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686ed4: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x686ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x686ed8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x686ed8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686edc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x686edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x686ee0: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x686ee0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686ee4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x686ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x686ee8: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x686EE8u;
    {
        const bool branch_taken_0x686ee8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x686EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686EE8u;
        // 0x686eec: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686ee8) {
            ctx->pc = 0x686F28u;
            goto label_686f28;
        }
    }
    ctx->pc = 0x686EF0u;
    // 0x686ef0: 0x8f84ae4c  lw          $a0, -0x51B4($gp)
    ctx->pc = 0x686ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946380)));
    // 0x686ef4: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x686ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x686ef8: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x686ef8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x686efc: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x686efcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x686f00: 0x24633058  addiu       $v1, $v1, 0x3058
    ctx->pc = 0x686f00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12376));
    // 0x686f04: 0x24620004  addiu       $v0, $v1, 0x4
    ctx->pc = 0x686f04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x686f08: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x686f08u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x686f0c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x686f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x686f10: 0x2ca20100  sltiu       $v0, $a1, 0x100
    ctx->pc = 0x686f10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x686f14: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x686F14u;
    {
        const bool branch_taken_0x686f14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686F14u;
        // 0x686f18: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686f14) {
            ctx->pc = 0x686F28u;
            goto label_686f28;
        }
    }
    ctx->pc = 0x686F1Cu;
    // 0x686f1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x686f1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686f20: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x686F20u;
    {
        const bool branch_taken_0x686f20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x686F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686F20u;
        // 0x686f24: 0x8c73000c  lw          $s3, 0xC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686f20) {
            ctx->pc = 0x686F64u;
            goto label_686f64;
        }
    }
    ctx->pc = 0x686F28u;
label_686f28:
    // 0x686f28: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x686f28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x686f2c: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x686F2Cu;
    {
        const bool branch_taken_0x686f2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x686F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686F2Cu;
        // 0x686f30: 0x8f84ae4c  lw          $a0, -0x51B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294946380)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686f2c) {
            ctx->pc = 0x686F6Cu;
            goto label_686f6c;
        }
    }
    ctx->pc = 0x686F34u;
    // 0x686f34: 0x24020054  addiu       $v0, $zero, 0x54
    ctx->pc = 0x686f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x686f38: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x686f38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x686f3c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x686f3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x686f40: 0x24633058  addiu       $v1, $v1, 0x3058
    ctx->pc = 0x686f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12376));
    // 0x686f44: 0x24620008  addiu       $v0, $v1, 0x8
    ctx->pc = 0x686f44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x686f48: 0x823021  addu        $a2, $a0, $v0
    ctx->pc = 0x686f48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x686f4c: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x686f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x686f50: 0x2ca20100  sltiu       $v0, $a1, 0x100
    ctx->pc = 0x686f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)256) ? 1 : 0);
    // 0x686f54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x686F54u;
    {
        const bool branch_taken_0x686f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x686F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686F54u;
        // 0x686f58: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686f54) {
            ctx->pc = 0x686F6Cu;
            goto label_686f6c;
        }
    }
    ctx->pc = 0x686F5Cu;
    // 0x686f5c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x686f5cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686f60: 0x8c730010  lw          $s3, 0x10($v1)
    ctx->pc = 0x686f60u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_686f64:
    // 0x686f64: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x686f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x686f68: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x686f68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_686f6c:
    // 0x686f6c: 0x12600016  beqz        $s3, . + 4 + (0x16 << 2)
    ctx->pc = 0x686F6Cu;
    {
        const bool branch_taken_0x686f6c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x686F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686F6Cu;
        // 0x686f70: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x686f6c) {
            ctx->pc = 0x686FC8u;
            goto label_686fc8;
        }
    }
    ctx->pc = 0x686F74u;
    // 0x686f74: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x686F74u;
    SET_GPR_U32(ctx, 31, 0x686F7Cu);
    ctx->pc = 0x686F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686F74u;
    // 0x686f78: 0x24100030  addiu       $s0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x686F74u, 0x686F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686F7Cu;
label_686f7c:
    // 0x686f7c: 0x142400  sll         $a0, $s4, 16
    ctx->pc = 0x686f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 20), 16));
    // 0x686f80: 0x2501818  mult        $v1, $s2, $s0
    ctx->pc = 0x686f80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x686f84: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x686f84u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x686f88: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x686f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686f8c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x686f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x686f90: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x686f90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686f94: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x686f94u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686f98: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x686f98u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686f9c: 0x738021  addu        $s0, $v1, $s3
    ctx->pc = 0x686f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x686fa0: 0xae110004  sw          $s1, 0x4($s0)
    ctx->pc = 0x686fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 17));
    // 0x686fa4: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x686fa4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x686fa8: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x686fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x686fac: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x686FACu;
    SET_GPR_U32(ctx, 31, 0x686FB4u);
    ctx->pc = 0x686FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x686FACu;
    // 0x686fb0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x686FACu, 0x686FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x686FB4u;
label_686fb4:
    // 0x686fb4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x686fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x686fb8: 0xa203002c  sb          $v1, 0x2C($s0)
    ctx->pc = 0x686fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 3));
    // 0x686fbc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x686fbcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x686fc0: 0xa202002d  sb          $v0, 0x2D($s0)
    ctx->pc = 0x686fc0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 45), (uint8_t)GPR_U32(ctx, 2));
    // 0x686fc4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x686fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_686fc8:
    // 0x686fc8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x686fc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x686fcc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x686fccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x686fd0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x686fd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x686fd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x686fd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x686fd8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x686fd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x686fdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x686fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x686fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x686FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x686FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x686FE0u;
        // 0x686fe4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x686FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x686FE8u;
}
