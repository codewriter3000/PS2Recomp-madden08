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

// Function: sub_007E8EF8
// Address: 0x7e8ef8 - 0x7e9028
void sub_007E8EF8_0x7e8ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E8EF8_0x7e8ef8");
#endif

    switch (ctx->pc) {
        case 0x7e8f68u: goto label_7e8f68;
        case 0x7e8f9cu: goto label_7e8f9c;
        case 0x7e8fbcu: goto label_7e8fbc;
        case 0x7e8ff4u: goto label_7e8ff4;
        default: break;
    }

    ctx->pc = 0x7e8ef8u;

label_7e8ef8:
    // 0x7e8ef8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7e8ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7e8efc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7e8efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e8f00: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7e8f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7e8f04: 0xe23818  mult        $a3, $a3, $v0
    ctx->pc = 0x7e8f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7e8f08: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7e8f08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7e8f0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7e8f0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f10: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7e8f10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7e8f14: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7e8f14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7e8f18: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7e8f18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f1c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7e8f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7e8f20: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7e8f20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f24: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7e8f24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7e8f28: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7e8f28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f2c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7e8f2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7e8f30: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7e8f30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f34: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7e8f34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7e8f38: 0x120b02d  daddu       $s6, $t1, $zero
    ctx->pc = 0x7e8f38u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f3c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7e8f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7e8f40: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e8f40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e8f44: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x7e8f44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x7e8f48: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7e8f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e8f4c: 0x478821  addu        $s1, $v0, $a3
    ctx->pc = 0x7e8f4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7e8f50: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7e8f50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7e8f54: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7E8F54u;
    {
        const bool branch_taken_0x7e8f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8F54u;
        // 0x7e8f58: 0x140b82d  daddu       $s7, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8f54) {
            ctx->pc = 0x7E8FB0u;
            goto label_7e8fb0;
        }
    }
    ctx->pc = 0x7E8F5Cu;
    // 0x7e8f5c: 0x341effff  ori         $fp, $zero, 0xFFFF
    ctx->pc = 0x7e8f5cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7e8f60: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x7e8f60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7e8f64: 0x0  nop
    ctx->pc = 0x7e8f64u;
    // NOP
label_7e8f68:
    // 0x7e8f68: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x7e8f68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x7e8f6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e8f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e8f70: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x7e8f70u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7e8f74: 0x549e000a  bnel        $a0, $fp, . + 4 + (0xA << 2)
    ctx->pc = 0x7E8F74u;
    {
        const bool branch_taken_0x7e8f74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 30));
        if (branch_taken_0x7e8f74) {
            ctx->pc = 0x7E8F78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8F74u;
            // 0x7e8f78: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8FA0u;
            goto label_7e8fa0;
        }
    }
    ctx->pc = 0x7E8F7Cu;
    // 0x7e8f7c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x7e8f7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e8f80: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7e8f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f84: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e8f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f88: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7e8f88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f8c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7e8f8cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f90: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7e8f90u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8f94: 0xc1fa3be  jal         func_7E8EF8
    ctx->pc = 0x7E8F94u;
    SET_GPR_U32(ctx, 31, 0x7E8F9Cu);
    ctx->pc = 0x7E8F98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8F94u;
    // 0x7e8f98: 0x2e0502d  daddu       $t2, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E8EF8u;
    goto label_7e8ef8;
    ctx->pc = 0x7E8F9Cu;
label_7e8f9c:
    // 0x7e8f9c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7e8f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7e8fa0:
    // 0x7e8fa0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x7e8fa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7e8fa4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x7e8fa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e8fa8: 0x5440ffef  bnel        $v0, $zero, . + 4 + (-0x11 << 2)
    ctx->pc = 0x7E8FA8u;
    {
        const bool branch_taken_0x7e8fa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e8fa8) {
            ctx->pc = 0x7E8FACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E8FA8u;
            // 0x7e8fac: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E8F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e8f68;
        }
    }
    ctx->pc = 0x7E8FB0u;
label_7e8fb0:
    // 0x7e8fb0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7e8fb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8fb4: 0xc1fa028  jal         func_7E80A0
    ctx->pc = 0x7E8FB4u;
    SET_GPR_U32(ctx, 31, 0x7E8FBCu);
    ctx->pc = 0x7E8FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8FB4u;
    // 0x7e8fb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80A0u, 0x7E8FB4u, 0x7E8FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8FBCu;
label_7e8fbc:
    // 0x7e8fbc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7E8FBCu;
    {
        const bool branch_taken_0x7e8fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E8FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E8FBCu;
        // 0x7e8fc0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e8fbc) {
            ctx->pc = 0x7E8FF4u;
            goto label_7e8ff4;
        }
    }
    ctx->pc = 0x7E8FC4u;
    // 0x7e8fc4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x7e8fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x7e8fc8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x7e8fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x7e8fcc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7e8fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8fd0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x7e8fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x7e8fd4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7e8fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8fd8: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x7e8fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x7e8fdc: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x7e8fdcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8fe0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x7e8fe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8fe4: 0x2e0502d  daddu       $t2, $s7, $zero
    ctx->pc = 0x7e8fe4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e8fe8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x7e8fe8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7e8fec: 0xc1fa03c  jal         func_7E80F0
    ctx->pc = 0x7E8FECu;
    SET_GPR_U32(ctx, 31, 0x7E8FF4u);
    ctx->pc = 0x7E8FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E8FECu;
    // 0x7e8ff0: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E80F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E80F0u, 0x7E8FECu, 0x7E8FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E8FF4u;
label_7e8ff4:
    // 0x7e8ff4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7e8ff4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x7e8ff8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7e8ff8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e8ffc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7e8ffcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e9000: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7e9000u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e9004: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7e9004u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e9008: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7e9008u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e900c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7e900cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e9010: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7e9010u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e9014: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7e9014u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e9018: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e9018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e901c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E901Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E901Cu;
        // 0x7e9020: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E901Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9024u;
    // 0x7e9024: 0x0  nop
    ctx->pc = 0x7e9024u;
    // NOP
}
