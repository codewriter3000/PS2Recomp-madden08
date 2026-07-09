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

// Function: sub_004A8EC0
// Address: 0x4a8ec0 - 0x4a9000
void sub_004A8EC0_0x4a8ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8EC0_0x4a8ec0");
#endif

    switch (ctx->pc) {
        case 0x4a8f04u: goto label_4a8f04;
        case 0x4a8f10u: goto label_4a8f10;
        case 0x4a8f34u: goto label_4a8f34;
        case 0x4a8f3cu: goto label_4a8f3c;
        case 0x4a8f70u: goto label_4a8f70;
        case 0x4a8f7cu: goto label_4a8f7c;
        case 0x4a8f84u: goto label_4a8f84;
        case 0x4a8fb0u: goto label_4a8fb0;
        default: break;
    }

    ctx->pc = 0x4a8ec0u;

    // 0x4a8ec0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4a8ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4a8ec4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a8ec4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8ec8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4a8ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4a8ecc: 0x240600d4  addiu       $a2, $zero, 0xD4
    ctx->pc = 0x4a8eccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x4a8ed0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4a8ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4a8ed4: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x4a8ed4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x4a8ed8: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4a8ed8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8edc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4a8edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4a8ee0: 0x261084c0  addiu       $s0, $s0, -0x7B40
    ctx->pc = 0x4a8ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294935744));
    // 0x4a8ee4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4a8ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4a8ee8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a8ee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8eec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4a8eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4a8ef0: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4a8ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4a8ef4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4a8ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4a8ef8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a8ef8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a8efc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A8EFCu;
    SET_GPR_U32(ctx, 31, 0x4A8F04u);
    ctx->pc = 0x4A8F00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8EFCu;
    // 0x4a8f00: 0x3c110086  lui         $s1, 0x86 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)134 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A8EFCu, 0x4A8F04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8F04u;
label_4a8f04:
    // 0x4a8f04: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4a8f04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a8f08: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x4a8f08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x4a8f0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a8f0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a8f10:
    // 0x4a8f10: 0xae00fffc  sw          $zero, -0x4($s0)
    ctx->pc = 0x4a8f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967292), GPR_U32(ctx, 0));
    // 0x4a8f14: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x4a8f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4a8f18: 0xae00fff8  sw          $zero, -0x8($s0)
    ctx->pc = 0x4a8f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294967288), GPR_U32(ctx, 0));
    // 0x4a8f1c: 0x2ca20010  sltiu       $v0, $a1, 0x10
    ctx->pc = 0x4a8f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x4a8f20: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x4a8f20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a8f24: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x4A8F24u;
    {
        const bool branch_taken_0x4a8f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8F24u;
        // 0x4a8f28: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8f24) {
            ctx->pc = 0x4A8F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8f10;
        }
    }
    ctx->pc = 0x4A8F2Cu;
    // 0x4a8f2c: 0xc1d479e  jal         func_751E78
    ctx->pc = 0x4A8F2Cu;
    SET_GPR_U32(ctx, 31, 0x4A8F34u);
    ctx->pc = 0x4A8F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8F2Cu;
    // 0x4a8f30: 0x26b084c0  addiu       $s0, $s5, -0x7B40 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4294935744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E78u, 0x4A8F2Cu, 0x4A8F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8F34u;
label_4a8f34:
    // 0x4a8f34: 0xc1d479a  jal         func_751E68
    ctx->pc = 0x4A8F34u;
    SET_GPR_U32(ctx, 31, 0x4A8F3Cu);
    ctx->pc = 0x4A8F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8F34u;
    // 0x4a8f38: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751E68u, 0x4A8F34u, 0x4A8F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8F3Cu;
label_4a8f3c:
    // 0x4a8f3c: 0xaea284c0  sw          $v0, -0x7B40($s5)
    ctx->pc = 0x4a8f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4294935744), GPR_U32(ctx, 2));
    // 0x4a8f40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4a8f40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a8f44: 0x8e24a008  lw          $a0, -0x5FF8($s1)
    ctx->pc = 0x4a8f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294942728)));
    // 0x4a8f48: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a8f48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8f4c: 0xa20300d0  sb          $v1, 0xD0($s0)
    ctx->pc = 0x4a8f4cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 208), (uint8_t)GPR_U32(ctx, 3));
    // 0x4a8f50: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4a8f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a8f54: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x4a8f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x4a8f58: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4A8F58u;
    {
        const bool branch_taken_0x4a8f58 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A8F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8F58u;
        // 0x4a8f5c: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8f58) {
            ctx->pc = 0x4A8FD4u;
            goto label_4a8fd4;
        }
    }
    ctx->pc = 0x4A8F60u;
    // 0x4a8f60: 0x2634a008  addiu       $s4, $s1, -0x5FF8
    ctx->pc = 0x4a8f60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 4294942728));
    // 0x4a8f64: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x4a8f64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a8f68: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4a8f68u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8f6c: 0x0  nop
    ctx->pc = 0x4a8f6cu;
    // NOP
label_4a8f70:
    // 0x4a8f70: 0x24b30001  addiu       $s3, $a1, 0x1
    ctx->pc = 0x4a8f70u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x4a8f74: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4A8F74u;
    {
        const bool branch_taken_0x4a8f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8F74u;
        // 0x4a8f78: 0x59080  sll         $s2, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8f74) {
            ctx->pc = 0x4A8FA4u;
            goto label_4a8fa4;
        }
    }
    ctx->pc = 0x4A8F7Cu;
label_4a8f7c:
    // 0x4a8f7c: 0xc12a396  jal         func_4A8E58
    ctx->pc = 0x4A8F7Cu;
    SET_GPR_U32(ctx, 31, 0x4A8F84u);
    ctx->pc = 0x4A8F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8F7Cu;
    // 0x4a8f80: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A8E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A8E58u, 0x4A8F7Cu, 0x4A8F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8F84u;
label_4a8f84:
    // 0x4a8f84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4a8f84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8f88: 0x26a484c0  addiu       $a0, $s5, -0x7B40
    ctx->pc = 0x4a8f88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 4294935744));
    // 0x4a8f8c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4a8f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4a8f90: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x4a8f90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x4a8f94: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4A8F94u;
    {
        const bool branch_taken_0x4a8f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8f94) {
            ctx->pc = 0x4A8F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8F94u;
            // 0x4a8f98: 0xac83000c  sw          $v1, 0xC($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A8F9Cu;
            goto label_4a8f9c;
        }
    }
    ctx->pc = 0x4A8F9Cu;
label_4a8f9c:
    // 0x4a8f9c: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4a8f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4a8fa0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x4a8fa0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4a8fa4:
    // 0x4a8fa4: 0x2548021  addu        $s0, $s2, $s4
    ctx->pc = 0x4a8fa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x4a8fa8: 0xc129b48  jal         func_4A6D20
    ctx->pc = 0x4A8FA8u;
    SET_GPR_U32(ctx, 31, 0x4A8FB0u);
    ctx->pc = 0x4A8FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A8FA8u;
    // 0x4a8fac: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6D20u, 0x4A8FA8u, 0x4A8FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A8FB0u;
label_4a8fb0:
    // 0x4a8fb0: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x4a8fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a8fb4: 0x5440fff1  bnel        $v0, $zero, . + 4 + (-0xF << 2)
    ctx->pc = 0x4A8FB4u;
    {
        const bool branch_taken_0x4a8fb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8fb4) {
            ctx->pc = 0x4A8FB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8FB4u;
            // 0x4a8fb8: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A8F7Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8f7c;
        }
    }
    ctx->pc = 0x4A8FBCu;
    // 0x4a8fbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4a8fbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8fc0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x4a8fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x4a8fc4: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x4a8fc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x4a8fc8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a8fc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a8fcc: 0x1476ffe8  bne         $v1, $s6, . + 4 + (-0x18 << 2)
    ctx->pc = 0x4A8FCCu;
    {
        const bool branch_taken_0x4a8fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        ctx->pc = 0x4A8FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8FCCu;
        // 0x4a8fd0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8fcc) {
            ctx->pc = 0x4A8F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a8f70;
        }
    }
    ctx->pc = 0x4A8FD4u;
label_4a8fd4:
    // 0x4a8fd4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4a8fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4a8fd8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4a8fd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4a8fdc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4a8fdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4a8fe0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4a8fe0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a8fe4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4a8fe4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a8fe8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4a8fe8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a8fec: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4a8fecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a8ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a8ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a8ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8FF4u;
        // 0x4a8ff8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8FFCu;
    // 0x4a8ffc: 0x0  nop
    ctx->pc = 0x4a8ffcu;
    // NOP
}
