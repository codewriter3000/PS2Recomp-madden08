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

// Function: sub_00274E50
// Address: 0x274e50 - 0x275010
void sub_00274E50_0x274e50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00274E50_0x274e50");
#endif

    switch (ctx->pc) {
        case 0x274e78u: goto label_274e78;
        case 0x274e80u: goto label_274e80;
        case 0x274e9cu: goto label_274e9c;
        case 0x274ec4u: goto label_274ec4;
        case 0x274ed0u: goto label_274ed0;
        case 0x274f10u: goto label_274f10;
        case 0x274f2cu: goto label_274f2c;
        case 0x274f40u: goto label_274f40;
        case 0x274f70u: goto label_274f70;
        case 0x274f84u: goto label_274f84;
        case 0x274fc0u: goto label_274fc0;
        case 0x274fe8u: goto label_274fe8;
        default: break;
    }

    ctx->pc = 0x274e50u;

    // 0x274e50: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x274e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x274e54: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x274e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x274e58: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x274e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x274e5c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x274e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x274e60: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x274e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x274e64: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x274e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x274e68: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x274e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x274e6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x274e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x274e70: 0xc1b13f4  jal         func_6C4FD0
    ctx->pc = 0x274E70u;
    SET_GPR_U32(ctx, 31, 0x274E78u);
    ctx->pc = 0x274E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274E70u;
    // 0x274e74: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4FD0u, 0x274E70u, 0x274E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274E78u;
label_274e78:
    // 0x274e78: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x274E78u;
    SET_GPR_U32(ctx, 31, 0x274E80u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x274E78u, 0x274E80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274E80u;
label_274e80:
    // 0x274e80: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x274e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x274e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x274e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274e88: 0x24a5f2f0  addiu       $a1, $a1, -0xD10
    ctx->pc = 0x274e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963952));
    // 0x274e8c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x274e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x274e90: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x274e90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x274e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x274E94u;
    SET_GPR_U32(ctx, 31, 0x274E9Cu);
    ctx->pc = 0x274E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274E94u;
    // 0x274e98: 0x27a80018  addiu       $t0, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x274E94u, 0x274E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274E9Cu;
label_274e9c:
    // 0x274e9c: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x274e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x274ea0: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x274ea0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x274ea4: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x274EA4u;
    {
        const bool branch_taken_0x274ea4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x274EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274EA4u;
        // 0x274ea8: 0x8fb20014  lw          $s2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274ea4) {
            ctx->pc = 0x274EB8u;
            goto label_274eb8;
        }
    }
    ctx->pc = 0x274EACu;
    // 0x274eac: 0x8fb20018  lw          $s2, 0x18($sp)
    ctx->pc = 0x274eacu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x274eb0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x274EB0u;
    {
        const bool branch_taken_0x274eb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274EB0u;
        // 0x274eb4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274eb0) {
            ctx->pc = 0x274EBCu;
            goto label_274ebc;
        }
    }
    ctx->pc = 0x274EB8u;
label_274eb8:
    // 0x274eb8: 0x24130019  addiu       $s3, $zero, 0x19
    ctx->pc = 0x274eb8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
label_274ebc:
    // 0x274ebc: 0xc09d404  jal         func_275010
    ctx->pc = 0x274EBCu;
    SET_GPR_U32(ctx, 31, 0x274EC4u);
    ctx->pc = 0x274EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274EBCu;
    // 0x274ec0: 0x3c110088  lui         $s1, 0x88 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)136 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275010u, 0x274EBCu, 0x274EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274EC4u;
label_274ec4:
    // 0x274ec4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x274ec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274ec8: 0xc09d580  jal         func_275600
    ctx->pc = 0x274EC8u;
    SET_GPR_U32(ctx, 31, 0x274ED0u);
    ctx->pc = 0x274ECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274EC8u;
    // 0x274ecc: 0x26305620  addiu       $s0, $s1, 0x5620 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 22048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275600u, 0x274EC8u, 0x274ED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274ED0u;
label_274ed0:
    // 0x274ed0: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x274ed0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274ed4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x274ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x274ed8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x274ed8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274edc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x274edcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x274ee0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x274ee0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x274ee4: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x274ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x274ee8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x274ee8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274eec: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x274eecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x274ef0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x274ef0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274ef4: 0xae205620  sw          $zero, 0x5620($s1)
    ctx->pc = 0x274ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 22048), GPR_U32(ctx, 0));
    // 0x274ef8: 0x100482d  daddu       $t1, $t0, $zero
    ctx->pc = 0x274ef8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274efc: 0x24a5f338  addiu       $a1, $a1, -0xCC8
    ctx->pc = 0x274efcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964024));
    // 0x274f00: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x274f00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274f04: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x274f04u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x274f08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x274F08u;
    SET_GPR_U32(ctx, 31, 0x274F10u);
    ctx->pc = 0x274F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274F08u;
    // 0x274f0c: 0xae00000c  sw          $zero, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x274F08u, 0x274F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274F10u;
label_274f10:
    // 0x274f10: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x274f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274f14: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x274f14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274f18: 0xaf94f0b4  sw          $s4, -0xF4C($gp)
    ctx->pc = 0x274f18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963380), GPR_U32(ctx, 20));
    // 0x274f1c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x274f1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274f20: 0xaf92f0b0  sw          $s2, -0xF50($gp)
    ctx->pc = 0x274f20u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963376), GPR_U32(ctx, 18));
    // 0x274f24: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x274F24u;
    SET_GPR_U32(ctx, 31, 0x274F2Cu);
    ctx->pc = 0x274F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274F24u;
    // 0x274f28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x274F24u, 0x274F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274F2Cu;
label_274f2c:
    // 0x274f2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x274f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274f30: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x274f30u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x274f34: 0x12400009  beqz        $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x274F34u;
    {
        const bool branch_taken_0x274f34 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x274F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F34u;
        // 0x274f38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274f34) {
            ctx->pc = 0x274F5Cu;
            goto label_274f5c;
        }
    }
    ctx->pc = 0x274F3Cu;
    // 0x274f3c: 0x0  nop
    ctx->pc = 0x274f3cu;
    // NOP
label_274f40:
    // 0x274f40: 0x2241821  addu        $v1, $s1, $a0
    ctx->pc = 0x274f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x274f44: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x274f44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x274f48: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x274f48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x274f4c: 0x0  nop
    ctx->pc = 0x274f4cu;
    // NOP
    // 0x274f50: 0x0  nop
    ctx->pc = 0x274f50u;
    // NOP
    // 0x274f54: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x274F54u;
    {
        const bool branch_taken_0x274f54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F54u;
        // 0x274f58: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274f54) {
            ctx->pc = 0x274F40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_274f40;
        }
    }
    ctx->pc = 0x274F5Cu;
label_274f5c:
    // 0x274f5c: 0x1660000f  bnez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x274F5Cu;
    {
        const bool branch_taken_0x274f5c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x274F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F5Cu;
        // 0x274f60: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274f5c) {
            ctx->pc = 0x274F9Cu;
            goto label_274f9c;
        }
    }
    ctx->pc = 0x274F64u;
    // 0x274f64: 0x3c130016  lui         $s3, 0x16
    ctx->pc = 0x274f64u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)22 << 16));
    // 0x274f68: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x274f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x274f6c: 0x0  nop
    ctx->pc = 0x274f6cu;
    // NOP
label_274f70:
    // 0x274f70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x274f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274f74: 0x2665f3b0  addiu       $a1, $s3, -0xC50
    ctx->pc = 0x274f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294964144));
    // 0x274f78: 0x26a65620  addiu       $a2, $s5, 0x5620
    ctx->pc = 0x274f78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 21), 22048));
    // 0x274f7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x274F7Cu;
    SET_GPR_U32(ctx, 31, 0x274F84u);
    ctx->pc = 0x274F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274F7Cu;
    // 0x274f80: 0x27a7001c  addiu       $a3, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x274F7Cu, 0x274F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274F84u;
label_274f84:
    // 0x274f84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x274F84u;
    {
        const bool branch_taken_0x274f84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F84u;
        // 0x274f88: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274f84) {
            ctx->pc = 0x274F98u;
            goto label_274f98;
        }
    }
    ctx->pc = 0x274F8Cu;
    // 0x274f8c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x274f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x274f90: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x274F90u;
    {
        const bool branch_taken_0x274f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274F90u;
        // 0x274f94: 0xa0500000  sb          $s0, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274f90) {
            ctx->pc = 0x274F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_274f70;
        }
    }
    ctx->pc = 0x274F98u;
label_274f98:
    // 0x274f98: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x274f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_274f9c:
    // 0x274f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x274f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274fa0: 0x1240000f  beqz        $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x274FA0u;
    {
        const bool branch_taken_0x274fa0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x274FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274FA0u;
        // 0x274fa4: 0xaf82f0b8  sw          $v0, -0xF48($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963384), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274fa0) {
            ctx->pc = 0x274FE0u;
            goto label_274fe0;
        }
    }
    ctx->pc = 0x274FA8u;
    // 0x274fa8: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x274fa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x274fac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x274FACu;
    {
        const bool branch_taken_0x274fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x274FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274FACu;
        // 0x274fb0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274fac) {
            ctx->pc = 0x274FC0u;
            goto label_274fc0;
        }
    }
    ctx->pc = 0x274FB4u;
    // 0x274fb4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x274FB4u;
    {
        const bool branch_taken_0x274fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274FB4u;
        // 0x274fb8: 0xaf80f0b8  sw          $zero, -0xF48($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294963384), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274fb4) {
            ctx->pc = 0x274FE0u;
            goto label_274fe0;
        }
    }
    ctx->pc = 0x274FBCu;
    // 0x274fbc: 0x0  nop
    ctx->pc = 0x274fbcu;
    // NOP
label_274fc0:
    // 0x274fc0: 0x92102b  sltu        $v0, $a0, $s2
    ctx->pc = 0x274fc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x274fc4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x274FC4u;
    {
        const bool branch_taken_0x274fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274FC4u;
        // 0x274fc8: 0x2241021  addu        $v0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274fc4) {
            ctx->pc = 0x274FE0u;
            goto label_274fe0;
        }
    }
    ctx->pc = 0x274FCCu;
    // 0x274fcc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x274fccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x274fd0: 0x0  nop
    ctx->pc = 0x274fd0u;
    // NOP
    // 0x274fd4: 0x5460fffa  bnel        $v1, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x274FD4u;
    {
        const bool branch_taken_0x274fd4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x274fd4) {
            ctx->pc = 0x274FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x274FD4u;
            // 0x274fd8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x274FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_274fc0;
        }
    }
    ctx->pc = 0x274FDCu;
    // 0x274fdc: 0xaf84f0b8  sw          $a0, -0xF48($gp)
    ctx->pc = 0x274fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963384), GPR_U32(ctx, 4));
label_274fe0:
    // 0x274fe0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x274FE0u;
    SET_GPR_U32(ctx, 31, 0x274FE8u);
    ctx->pc = 0x274FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274FE0u;
    // 0x274fe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x274FE0u, 0x274FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274FE8u;
label_274fe8:
    // 0x274fe8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x274fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x274fec: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x274fecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x274ff0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x274ff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x274ff4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x274ff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x274ff8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x274ff8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x274ffc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x274ffcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x275000: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x275000u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x275004: 0x3e00008  jr          $ra
    ctx->pc = 0x275004u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275004u;
        // 0x275008: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275004u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27500Cu;
    // 0x27500c: 0x0  nop
    ctx->pc = 0x27500cu;
    // NOP
}
