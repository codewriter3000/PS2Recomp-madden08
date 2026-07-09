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

// Function: FUN_00756e38
// Address: 0x756e38 - 0x756ff8
void FUN_00756e38_0x756e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00756e38_0x756e38");
#endif

    switch (ctx->pc) {
        case 0x756eb0u: goto label_756eb0;
        case 0x756ec4u: goto label_756ec4;
        case 0x756ed0u: goto label_756ed0;
        case 0x756edcu: goto label_756edc;
        case 0x756ef4u: goto label_756ef4;
        case 0x756f30u: goto label_756f30;
        case 0x756f50u: goto label_756f50;
        case 0x756f58u: goto label_756f58;
        case 0x756f68u: goto label_756f68;
        case 0x756f80u: goto label_756f80;
        case 0x756fa8u: goto label_756fa8;
        case 0x756fccu: goto label_756fcc;
        default: break;
    }

    ctx->pc = 0x756e38u;

    // 0x756e38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x756e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x756e3c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x756e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x756e40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x756e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x756e44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x756e44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756e48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x756e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x756e4c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x756e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x756e50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x756e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x756e54: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x756e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x756e58: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x756e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x756e5c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x756e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x756e60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x756e60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x756e64: 0x8e22074c  lw          $v0, 0x74C($s1)
    ctx->pc = 0x756e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1868)));
    // 0x756e68: 0x10400058  beqz        $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x756E68u;
    {
        const bool branch_taken_0x756e68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x756E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756E68u;
        // 0x756e6c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x756e68) {
            ctx->pc = 0x756FCCu;
            goto label_756fcc;
        }
    }
    ctx->pc = 0x756E70u;
    // 0x756e70: 0x8e220750  lw          $v0, 0x750($s1)
    ctx->pc = 0x756e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1872)));
    // 0x756e74: 0x10400056  beqz        $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x756E74u;
    {
        const bool branch_taken_0x756e74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x756E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756E74u;
        // 0x756e78: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756e74) {
            ctx->pc = 0x756FD0u;
            goto label_756fd0;
        }
    }
    ctx->pc = 0x756E7Cu;
    // 0x756e7c: 0x14c0002e  bnez        $a2, . + 4 + (0x2E << 2)
    ctx->pc = 0x756E7Cu;
    {
        const bool branch_taken_0x756e7c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x756E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756E7Cu;
        // 0x756e80: 0x9236076a  lbu         $s6, 0x76A($s1) (Delay Slot)
        SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1898)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756e7c) {
            ctx->pc = 0x756F38u;
            goto label_756f38;
        }
    }
    ctx->pc = 0x756E84u;
    // 0x756e84: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x756e84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x756e88: 0x2117a  dsrl        $v0, $v0, 5
    ctx->pc = 0x756e88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 5);
    // 0x756e8c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x756e8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x756e90: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x756E90u;
    {
        const bool branch_taken_0x756e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x756E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756E90u;
        // 0x756e94: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756e90) {
            ctx->pc = 0x756F38u;
            goto label_756f38;
        }
    }
    ctx->pc = 0x756E98u;
    // 0x756e98: 0x26d7fffe  addiu       $s7, $s6, -0x2
    ctx->pc = 0x756e98u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967294));
    // 0x756e9c: 0x2634054c  addiu       $s4, $s1, 0x54C
    ctx->pc = 0x756e9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1356));
    // 0x756ea0: 0x26330724  addiu       $s3, $s1, 0x724
    ctx->pc = 0x756ea0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1828));
    // 0x756ea4: 0x2632074c  addiu       $s2, $s1, 0x74C
    ctx->pc = 0x756ea4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1868));
    // 0x756ea8: 0x26300534  addiu       $s0, $s1, 0x534
    ctx->pc = 0x756ea8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1332));
    // 0x756eac: 0x0  nop
    ctx->pc = 0x756eacu;
    // NOP
label_756eb0:
    // 0x756eb0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x756eb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x756eb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x756eb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756eb8: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x756eb8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x756ebc: 0xc204876  jal         func_8121D8
    ctx->pc = 0x756EBCu;
    SET_GPR_U32(ctx, 31, 0x756EC4u);
    ctx->pc = 0x756EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756EBCu;
    // 0x756ec0: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8121D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8121D8u, 0x756EBCu, 0x756EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756EC4u;
label_756ec4:
    // 0x756ec4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x756ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ec8: 0xc205426  jal         func_815098
    ctx->pc = 0x756EC8u;
    SET_GPR_U32(ctx, 31, 0x756ED0u);
    ctx->pc = 0x756ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756EC8u;
    // 0x756ecc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x756EC8u, 0x756ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756ED0u;
label_756ed0:
    // 0x756ed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756ed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ed4: 0xc205686  jal         func_815A18
    ctx->pc = 0x756ED4u;
    SET_GPR_U32(ctx, 31, 0x756EDCu);
    ctx->pc = 0x756ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756ED4u;
    // 0x756ed8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x756ED4u, 0x756EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756EDCu;
label_756edc:
    // 0x756edc: 0x26730014  addiu       $s3, $s3, 0x14
    ctx->pc = 0x756edcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 20));
    // 0x756ee0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x756ee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ee4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x756ee4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756ee8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x756ee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756eec: 0xc204702  jal         func_811C08
    ctx->pc = 0x756EECu;
    SET_GPR_U32(ctx, 31, 0x756EF4u);
    ctx->pc = 0x756EF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756EECu;
    // 0x756ef0: 0x269400d4  addiu       $s4, $s4, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x756EECu, 0x756EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756EF4u;
label_756ef4:
    // 0x756ef4: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x756ef4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x756ef8: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x756EF8u;
    {
        const bool branch_taken_0x756ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x756EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756EF8u;
        // 0x756efc: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756ef8) {
            ctx->pc = 0x756EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_756eb0;
        }
    }
    ctx->pc = 0x756F00u;
    // 0x756f00: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x756f00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x756f04: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x756f04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x756f08: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x756F08u;
    {
        const bool branch_taken_0x756f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x756F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756F08u;
        // 0x756f0c: 0x262401fc  addiu       $a0, $s1, 0x1FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 508));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756f08) {
            ctx->pc = 0x756F18u;
            goto label_756f18;
        }
    }
    ctx->pc = 0x756F10u;
    // 0x756f10: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x756F10u;
    {
        const bool branch_taken_0x756f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x756F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756F10u;
        // 0x756f14: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756f10) {
            ctx->pc = 0x756F28u;
            goto label_756f28;
        }
    }
    ctx->pc = 0x756F18u;
label_756f18:
    // 0x756f18: 0x16c0002d  bnez        $s6, . + 4 + (0x2D << 2)
    ctx->pc = 0x756F18u;
    {
        const bool branch_taken_0x756f18 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x756F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756F18u;
        // 0x756f1c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756f18) {
            ctx->pc = 0x756FD0u;
            goto label_756fd0;
        }
    }
    ctx->pc = 0x756F20u;
    // 0x756f20: 0x262401fc  addiu       $a0, $s1, 0x1FC
    ctx->pc = 0x756f20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 508));
    // 0x756f24: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x756f24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_756f28:
    // 0x756f28: 0xc204702  jal         func_811C08
    ctx->pc = 0x756F28u;
    SET_GPR_U32(ctx, 31, 0x756F30u);
    ctx->pc = 0x756F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756F28u;
    // 0x756f2c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x756F28u, 0x756F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756F30u;
label_756f30:
    // 0x756f30: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x756F30u;
    {
        const bool branch_taken_0x756f30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x756F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756F30u;
        // 0x756f34: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756f30) {
            ctx->pc = 0x756FD0u;
            goto label_756fd0;
        }
    }
    ctx->pc = 0x756F38u;
label_756f38:
    // 0x756f38: 0x26d7fffe  addiu       $s7, $s6, -0x2
    ctx->pc = 0x756f38u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967294));
    // 0x756f3c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x756f3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756f40: 0x2632054c  addiu       $s2, $s1, 0x54C
    ctx->pc = 0x756f40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1356));
    // 0x756f44: 0x26300534  addiu       $s0, $s1, 0x534
    ctx->pc = 0x756f44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1332));
    // 0x756f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756f4c: 0x0  nop
    ctx->pc = 0x756f4cu;
    // NOP
label_756f50:
    // 0x756f50: 0xc205426  jal         func_815098
    ctx->pc = 0x756F50u;
    SET_GPR_U32(ctx, 31, 0x756F58u);
    ctx->pc = 0x756F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756F50u;
    // 0x756f54: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815098u, 0x756F50u, 0x756F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756F58u;
label_756f58:
    // 0x756f58: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x756f58u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x756f5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x756f5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756f60: 0xc205686  jal         func_815A18
    ctx->pc = 0x756F60u;
    SET_GPR_U32(ctx, 31, 0x756F68u);
    ctx->pc = 0x756F64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756F60u;
    // 0x756f64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x815A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x815A18u, 0x756F60u, 0x756F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756F68u;
label_756f68:
    // 0x756f68: 0x261000d4  addiu       $s0, $s0, 0xD4
    ctx->pc = 0x756f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    // 0x756f6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x756f6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756f70: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x756f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x756f74: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x756f74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x756f78: 0xc204702  jal         func_811C08
    ctx->pc = 0x756F78u;
    SET_GPR_U32(ctx, 31, 0x756F80u);
    ctx->pc = 0x756F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756F78u;
    // 0x756f7c: 0x265200d4  addiu       $s2, $s2, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x756F78u, 0x756F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756F80u;
label_756f80:
    // 0x756f80: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x756f80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x756f84: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x756F84u;
    {
        const bool branch_taken_0x756f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x756F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756F84u;
        // 0x756f88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756f84) {
            ctx->pc = 0x756F50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_756f50;
        }
    }
    ctx->pc = 0x756F8Cu;
    // 0x756f8c: 0x32e200ff  andi        $v0, $s7, 0xFF
    ctx->pc = 0x756f8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x756f90: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x756f90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x756f94: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x756F94u;
    {
        const bool branch_taken_0x756f94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x756F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756F94u;
        // 0x756f98: 0x262401fc  addiu       $a0, $s1, 0x1FC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 508));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756f94) {
            ctx->pc = 0x756FB0u;
            goto label_756fb0;
        }
    }
    ctx->pc = 0x756F9Cu;
    // 0x756f9c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x756f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x756fa0: 0xc204702  jal         func_811C08
    ctx->pc = 0x756FA0u;
    SET_GPR_U32(ctx, 31, 0x756FA8u);
    ctx->pc = 0x756FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756FA0u;
    // 0x756fa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x756FA0u, 0x756FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756FA8u;
label_756fa8:
    // 0x756fa8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x756FA8u;
    {
        const bool branch_taken_0x756fa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x756FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756FA8u;
        // 0x756fac: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756fa8) {
            ctx->pc = 0x756FD0u;
            goto label_756fd0;
        }
    }
    ctx->pc = 0x756FB0u;
label_756fb0:
    // 0x756fb0: 0x9222076a  lbu         $v0, 0x76A($s1)
    ctx->pc = 0x756fb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1898)));
    // 0x756fb4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x756FB4u;
    {
        const bool branch_taken_0x756fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x756FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756FB4u;
        // 0x756fb8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x756fb4) {
            ctx->pc = 0x756FD0u;
            goto label_756fd0;
        }
    }
    ctx->pc = 0x756FBCu;
    // 0x756fbc: 0x262401fc  addiu       $a0, $s1, 0x1FC
    ctx->pc = 0x756fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 508));
    // 0x756fc0: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x756fc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x756fc4: 0xc204702  jal         func_811C08
    ctx->pc = 0x756FC4u;
    SET_GPR_U32(ctx, 31, 0x756FCCu);
    ctx->pc = 0x756FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x756FC4u;
    // 0x756fc8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x756FC4u, 0x756FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x756FCCu;
label_756fcc:
    // 0x756fcc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x756fccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_756fd0:
    // 0x756fd0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x756fd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x756fd4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x756fd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x756fd8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x756fd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x756fdc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x756fdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x756fe0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x756fe0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x756fe4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x756fe4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x756fe8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x756fe8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x756fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x756fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x756ff0: 0x3e00008  jr          $ra
    ctx->pc = 0x756FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x756FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x756FF0u;
        // 0x756ff4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x756FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x756FF8u;
}
