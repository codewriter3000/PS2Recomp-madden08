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

// Function: FUN_00285de0
// Address: 0x285de0 - 0x285f00
void FUN_00285de0_0x285de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00285de0_0x285de0");
#endif

    switch (ctx->pc) {
        case 0x285e40u: goto label_285e40;
        case 0x285e68u: goto label_285e68;
        case 0x285e80u: goto label_285e80;
        case 0x285e9cu: goto label_285e9c;
        case 0x285ee0u: goto label_285ee0;
        default: break;
    }

    ctx->pc = 0x285de0u;

    // 0x285de0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x285de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x285de4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x285de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x285de8: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x285de8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x285dec: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x285decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x285df0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x285df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x285df4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x285df4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x285df8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x285df8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285dfc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x285dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x285e00: 0x24a54988  addiu       $a1, $a1, 0x4988
    ctx->pc = 0x285e00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18824));
    // 0x285e04: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x285e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x285e08: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x285e08u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x285e0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x285e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e10: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x285e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x285e14: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x285e14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x285e18: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x285e18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x285e1c: 0x240803ff  addiu       $t0, $zero, 0x3FF
    ctx->pc = 0x285e1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x285e20: 0xaf80f68c  sw          $zero, -0x974($gp)
    ctx->pc = 0x285e20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964876), GPR_U32(ctx, 0));
    // 0x285e24: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x285e24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x285e28: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x285e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x285e2c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x285e2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x285e30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x285e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x285e34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x285e34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x285e38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285E38u;
    SET_GPR_U32(ctx, 31, 0x285E40u);
    ctx->pc = 0x285E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285E38u;
    // 0x285e3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285E38u, 0x285E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285E40u;
label_285e40:
    // 0x285e40: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x285E40u;
    {
        const bool branch_taken_0x285e40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x285E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E40u;
        // 0x285e44: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e40) {
            ctx->pc = 0x285ED0u;
            goto label_285ed0;
        }
    }
    ctx->pc = 0x285E48u;
    // 0x285e48: 0x8f82f68c  lw          $v0, -0x974($gp)
    ctx->pc = 0x285e48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x285e4c: 0x28420020  slti        $v0, $v0, 0x20
    ctx->pc = 0x285e4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x285e50: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x285E50u;
    {
        const bool branch_taken_0x285e50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x285E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E50u;
        // 0x285e54: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e50) {
            ctx->pc = 0x285ECCu;
            goto label_285ecc;
        }
    }
    ctx->pc = 0x285E58u;
    // 0x285e58: 0x3c140016  lui         $s4, 0x16
    ctx->pc = 0x285e58u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    // 0x285e5c: 0x24501a00  addiu       $s0, $v0, 0x1A00
    ctx->pc = 0x285e5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 6656));
    // 0x285e60: 0x24110028  addiu       $s1, $zero, 0x28
    ctx->pc = 0x285e60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x285e64: 0x26130004  addiu       $s3, $s0, 0x4
    ctx->pc = 0x285e64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_285e68:
    // 0x285e68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x285e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e6c: 0x26854a68  addiu       $a1, $s4, 0x4A68
    ctx->pc = 0x285e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 19048));
    // 0x285e70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x285e70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x285e74: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x285e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x285e78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x285E78u;
    SET_GPR_U32(ctx, 31, 0x285E80u);
    ctx->pc = 0x285E7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285E78u;
    // 0x285e7c: 0x27a80024  addiu       $t0, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x285E78u, 0x285E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285E80u;
label_285e80:
    // 0x285e80: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x285E80u;
    {
        const bool branch_taken_0x285e80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x285E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285E80u;
        // 0x285e84: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285e80) {
            ctx->pc = 0x285ECCu;
            goto label_285ecc;
        }
    }
    ctx->pc = 0x285E88u;
    // 0x285e88: 0x8f84f68c  lw          $a0, -0x974($gp)
    ctx->pc = 0x285e88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x285e8c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x285e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x285e90: 0x911018  mult        $v0, $a0, $s1
    ctx->pc = 0x285e90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x285e94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x285E94u;
    SET_GPR_U32(ctx, 31, 0x285E9Cu);
    ctx->pc = 0x285E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285E94u;
    // 0x285e98: 0x502021  addu        $a0, $v0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x285E94u, 0x285E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285E9Cu;
label_285e9c:
    // 0x285e9c: 0x8f83f68c  lw          $v1, -0x974($gp)
    ctx->pc = 0x285e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x285ea0: 0x8fa70020  lw          $a3, 0x20($sp)
    ctx->pc = 0x285ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x285ea4: 0x712018  mult        $a0, $v1, $s1
    ctx->pc = 0x285ea4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x285ea8: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x285ea8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x285eac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x285eacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x285eb0: 0xaf83f68c  sw          $v1, -0x974($gp)
    ctx->pc = 0x285eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294964876), GPR_U32(ctx, 3));
    // 0x285eb4: 0x28650020  slti        $a1, $v1, 0x20
    ctx->pc = 0x285eb4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x285eb8: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x285eb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x285ebc: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x285ebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x285ec0: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x285ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 7));
    // 0x285ec4: 0x14a0ffe8  bnez        $a1, . + 4 + (-0x18 << 2)
    ctx->pc = 0x285EC4u;
    {
        const bool branch_taken_0x285ec4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x285EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EC4u;
        // 0x285ec8: 0xac860000  sw          $a2, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ec4) {
            ctx->pc = 0x285E68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_285e68;
        }
    }
    ctx->pc = 0x285ECCu;
label_285ecc:
    // 0x285ecc: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x285eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_285ed0:
    // 0x285ed0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x285ED0u;
    {
        const bool branch_taken_0x285ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x285ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285ED0u;
        // 0x285ed4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x285ed0) {
            ctx->pc = 0x285EE4u;
            goto label_285ee4;
        }
    }
    ctx->pc = 0x285ED8u;
    // 0x285ed8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x285ED8u;
    SET_GPR_U32(ctx, 31, 0x285EE0u);
    ctx->pc = 0x285EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x285ED8u;
    // 0x285edc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x285ED8u, 0x285EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x285EE0u;
label_285ee0:
    // 0x285ee0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x285ee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_285ee4:
    // 0x285ee4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x285ee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x285ee8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x285ee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x285eec: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x285eecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x285ef0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x285ef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x285ef4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x285ef4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x285ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x285EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x285EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x285EF8u;
        // 0x285efc: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x285EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x285F00u;
}
