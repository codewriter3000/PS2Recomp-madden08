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

// Function: sub_005F6E38
// Address: 0x5f6e38 - 0x5f70c0
void sub_005F6E38_0x5f6e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005F6E38_0x5f6e38");
#endif

    switch (ctx->pc) {
        case 0x5f6e94u: goto label_5f6e94;
        case 0x5f6f20u: goto label_5f6f20;
        case 0x5f6f2cu: goto label_5f6f2c;
        case 0x5f6f38u: goto label_5f6f38;
        case 0x5f6f40u: goto label_5f6f40;
        case 0x5f6f50u: goto label_5f6f50;
        case 0x5f6f70u: goto label_5f6f70;
        case 0x5f6f78u: goto label_5f6f78;
        case 0x5f6f80u: goto label_5f6f80;
        case 0x5f6f88u: goto label_5f6f88;
        case 0x5f6f90u: goto label_5f6f90;
        case 0x5f6f98u: goto label_5f6f98;
        case 0x5f6fa0u: goto label_5f6fa0;
        case 0x5f6fc0u: goto label_5f6fc0;
        case 0x5f6fc8u: goto label_5f6fc8;
        case 0x5f7004u: goto label_5f7004;
        case 0x5f7014u: goto label_5f7014;
        case 0x5f7028u: goto label_5f7028;
        case 0x5f7030u: goto label_5f7030;
        case 0x5f7038u: goto label_5f7038;
        case 0x5f704cu: goto label_5f704c;
        case 0x5f7054u: goto label_5f7054;
        case 0x5f7060u: goto label_5f7060;
        case 0x5f7074u: goto label_5f7074;
        case 0x5f7084u: goto label_5f7084;
        default: break;
    }

    ctx->pc = 0x5f6e38u;

    // 0x5f6e38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5f6e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5f6e3c: 0x24020079  addiu       $v0, $zero, 0x79
    ctx->pc = 0x5f6e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 121));
    // 0x5f6e40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5f6e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5f6e44: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5f6e44u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5f6e48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5f6e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5f6e4c: 0x24100076  addiu       $s0, $zero, 0x76
    ctx->pc = 0x5f6e4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 118));
    // 0x5f6e50: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5f6e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5f6e54: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5f6e54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6e58: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5f6e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5f6e5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5f6e5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6e60: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5f6e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5f6e64: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5f6e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5f6e68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5f6e68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5f6e6c: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x5f6e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    // 0x5f6e70: 0xae500034  sw          $s0, 0x34($s2)
    ctx->pc = 0x5f6e70u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 16));
    // 0x5f6e74: 0xa240003d  sb          $zero, 0x3D($s2)
    ctx->pc = 0x5f6e74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6e78: 0xa2400041  sb          $zero, 0x41($s2)
    ctx->pc = 0x5f6e78u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 65), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6e7c: 0xa2400042  sb          $zero, 0x42($s2)
    ctx->pc = 0x5f6e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 66), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6e80: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x5F6E80u;
    {
        const bool branch_taken_0x5f6e80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6E80u;
        // 0x5f6e84: 0xae400044  sw          $zero, 0x44($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6e80) {
            ctx->pc = 0x5F6EFCu;
            goto label_5f6efc;
        }
    }
    ctx->pc = 0x5F6E88u;
    // 0x5f6e88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6e88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6e8c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6E8Cu;
    SET_GPR_U32(ctx, 31, 0x5F6E94u);
    ctx->pc = 0x5F6E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6E8Cu;
    // 0x5f6e90: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6E8Cu, 0x5F6E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6E94u;
label_5f6e94:
    // 0x5f6e94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5f6e94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6e98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f6e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6e9c: 0x50640014  beql        $v1, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5F6E9Cu;
    {
        const bool branch_taken_0x5f6e9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        if (branch_taken_0x5f6e9c) {
            ctx->pc = 0x5F6EA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6E9Cu;
            // 0x5f6ea0: 0xae400034  sw          $zero, 0x34($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6EF0u;
            goto label_5f6ef0;
        }
    }
    ctx->pc = 0x5F6EA4u;
    // 0x5f6ea4: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F6EA4u;
    {
        const bool branch_taken_0x5f6ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6EA4u;
        // 0x5f6ea8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6ea4) {
            ctx->pc = 0x5F6EC4u;
            goto label_5f6ec4;
        }
    }
    ctx->pc = 0x5F6EACu;
    // 0x5f6eac: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5F6EACu;
    {
        const bool branch_taken_0x5f6eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F6EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6EACu;
        // 0x5f6eb0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6eac) {
            ctx->pc = 0x5F6ED8u;
            goto label_5f6ed8;
        }
    }
    ctx->pc = 0x5F6EB4u;
    // 0x5f6eb4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5F6EB4u;
    {
        const bool branch_taken_0x5f6eb4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5F6EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6EB4u;
        // 0x5f6eb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6eb4) {
            ctx->pc = 0x5F6EE4u;
            goto label_5f6ee4;
        }
    }
    ctx->pc = 0x5F6EBCu;
    // 0x5f6ebc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5F6EBCu;
    {
        const bool branch_taken_0x5f6ebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6EBCu;
        // 0x5f6ec0: 0xa242003e  sb          $v0, 0x3E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6ebc) {
            ctx->pc = 0x5F6F0Cu;
            goto label_5f6f0c;
        }
    }
    ctx->pc = 0x5F6EC4u;
label_5f6ec4:
    // 0x5f6ec4: 0x24020077  addiu       $v0, $zero, 0x77
    ctx->pc = 0x5f6ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 119));
    // 0x5f6ec8: 0xae500034  sw          $s0, 0x34($s2)
    ctx->pc = 0x5f6ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 16));
    // 0x5f6ecc: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x5f6eccu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
    // 0x5f6ed0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5F6ED0u;
    {
        const bool branch_taken_0x5f6ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6ED0u;
        // 0x5f6ed4: 0xa244003d  sb          $a0, 0x3D($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 61), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6ed0) {
            ctx->pc = 0x5F6EF0u;
            goto label_5f6ef0;
        }
    }
    ctx->pc = 0x5F6ED8u;
label_5f6ed8:
    // 0x5f6ed8: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x5f6ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x5f6edc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5F6EDCu;
    {
        const bool branch_taken_0x5f6edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6EDCu;
        // 0x5f6ee0: 0xae420034  sw          $v0, 0x34($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6edc) {
            ctx->pc = 0x5F6EF0u;
            goto label_5f6ef0;
        }
    }
    ctx->pc = 0x5F6EE4u;
label_5f6ee4:
    // 0x5f6ee4: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x5f6ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x5f6ee8: 0xae500034  sw          $s0, 0x34($s2)
    ctx->pc = 0x5f6ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 16));
    // 0x5f6eec: 0xae420038  sw          $v0, 0x38($s2)
    ctx->pc = 0x5f6eecu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 56), GPR_U32(ctx, 2));
label_5f6ef0:
    // 0x5f6ef0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5f6ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6ef4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5F6EF4u;
    {
        const bool branch_taken_0x5f6ef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6EF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6EF4u;
        // 0x5f6ef8: 0xa242003e  sb          $v0, 0x3E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6ef4) {
            ctx->pc = 0x5F6F0Cu;
            goto label_5f6f0c;
        }
    }
    ctx->pc = 0x5F6EFCu;
label_5f6efc:
    // 0x5f6efc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5f6efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5f6f00: 0xa240003e  sb          $zero, 0x3E($s2)
    ctx->pc = 0x5f6f00u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 62), (uint8_t)GPR_U32(ctx, 0));
    // 0x5f6f04: 0xae420034  sw          $v0, 0x34($s2)
    ctx->pc = 0x5f6f04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 52), GPR_U32(ctx, 2));
    // 0x5f6f08: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x5f6f08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5f6f0c:
    // 0x5f6f0c: 0x9242003e  lbu         $v0, 0x3E($s2)
    ctx->pc = 0x5f6f0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 62)));
    // 0x5f6f10: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5F6F10u;
    {
        const bool branch_taken_0x5f6f10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f6f10) {
            ctx->pc = 0x5F6F30u;
            goto label_5f6f30;
        }
    }
    ctx->pc = 0x5F6F18u;
    // 0x5f6f18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6F18u;
    SET_GPR_U32(ctx, 31, 0x5F6F20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6F18u, 0x5F6F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F20u;
label_5f6f20:
    // 0x5f6f20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f6f20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6f24: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6F24u;
    SET_GPR_U32(ctx, 31, 0x5F6F2Cu);
    ctx->pc = 0x5F6F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6F24u;
    // 0x5f6f28: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6F24u, 0x5F6F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F2Cu;
label_5f6f2c:
    // 0x5f6f2c: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x5f6f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
label_5f6f30:
    // 0x5f6f30: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6F30u;
    SET_GPR_U32(ctx, 31, 0x5F6F38u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6F30u, 0x5F6F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F38u;
label_5f6f38:
    // 0x5f6f38: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5F6F38u;
    SET_GPR_U32(ctx, 31, 0x5F6F40u);
    ctx->pc = 0x5F6F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6F38u;
    // 0x5f6f3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5F6F38u, 0x5F6F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F40u;
label_5f6f40:
    // 0x5f6f40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f6f40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6f44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f6f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6f48: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F6F48u;
    SET_GPR_U32(ctx, 31, 0x5F6F50u);
    ctx->pc = 0x5F6F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6F48u;
    // 0x5f6f4c: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F6F48u, 0x5F6F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F50u;
label_5f6f50:
    // 0x5f6f50: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x5f6f50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x5f6f54: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5F6F54u;
    {
        const bool branch_taken_0x5f6f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f6f54) {
            ctx->pc = 0x5F6F68u;
            goto label_5f6f68;
        }
    }
    ctx->pc = 0x5F6F5Cu;
    // 0x5f6f5c: 0x9202156b  lbu         $v0, 0x156B($s0)
    ctx->pc = 0x5f6f5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x5f6f60: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5f6f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5f6f64: 0xa202156b  sb          $v0, 0x156B($s0)
    ctx->pc = 0x5f6f64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5483), (uint8_t)GPR_U32(ctx, 2));
label_5f6f68:
    // 0x5f6f68: 0xc16d962  jal         func_5B6588
    ctx->pc = 0x5F6F68u;
    SET_GPR_U32(ctx, 31, 0x5F6F70u);
    ctx->pc = 0x5B6588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6588u, 0x5F6F68u, 0x5F6F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F70u;
label_5f6f70:
    // 0x5f6f70: 0xc15c6d0  jal         func_571B40
    ctx->pc = 0x5F6F70u;
    SET_GPR_U32(ctx, 31, 0x5F6F78u);
    ctx->pc = 0x571B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571B40u, 0x5F6F70u, 0x5F6F78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F78u;
label_5f6f78:
    // 0x5f6f78: 0xc16855c  jal         func_5A1570
    ctx->pc = 0x5F6F78u;
    SET_GPR_U32(ctx, 31, 0x5F6F80u);
    ctx->pc = 0x5A1570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1570u, 0x5F6F78u, 0x5F6F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F80u;
label_5f6f80:
    // 0x5f6f80: 0xc181556  jal         func_605558
    ctx->pc = 0x5F6F80u;
    SET_GPR_U32(ctx, 31, 0x5F6F88u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5F6F80u, 0x5F6F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F88u;
label_5f6f88:
    // 0x5f6f88: 0xc171a54  jal         func_5C6950
    ctx->pc = 0x5F6F88u;
    SET_GPR_U32(ctx, 31, 0x5F6F90u);
    ctx->pc = 0x5C6950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6950u, 0x5F6F88u, 0x5F6F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F90u;
label_5f6f90:
    // 0x5f6f90: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x5F6F90u;
    SET_GPR_U32(ctx, 31, 0x5F6F98u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x5F6F90u, 0x5F6F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6F98u;
label_5f6f98:
    // 0x5f6f98: 0xc167286  jal         func_59CA18
    ctx->pc = 0x5F6F98u;
    SET_GPR_U32(ctx, 31, 0x5F6FA0u);
    ctx->pc = 0x59CA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA18u, 0x5F6F98u, 0x5F6FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6FA0u;
label_5f6fa0:
    // 0x5f6fa0: 0x1220003d  beqz        $s1, . + 4 + (0x3D << 2)
    ctx->pc = 0x5F6FA0u;
    {
        const bool branch_taken_0x5f6fa0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5F6FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6FA0u;
        // 0x5f6fa4: 0x26540054  addiu       $s4, $s2, 0x54 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6fa0) {
            ctx->pc = 0x5F7098u;
            goto label_5f7098;
        }
    }
    ctx->pc = 0x5F6FA8u;
    // 0x5f6fa8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5f6fa8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6fac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5f6facu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6fb0: 0x24150004  addiu       $s5, $zero, 0x4
    ctx->pc = 0x5f6fb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5f6fb4: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x5f6fb4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f6fb8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5f6fb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5f6fbc: 0x0  nop
    ctx->pc = 0x5f6fbcu;
    // NOP
label_5f6fc0:
    // 0x5f6fc0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F6FC0u;
    SET_GPR_U32(ctx, 31, 0x5F6FC8u);
    ctx->pc = 0x5F6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6FC0u;
    // 0x5f6fc4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F6FC0u, 0x5F6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F6FC8u;
label_5f6fc8:
    // 0x5f6fc8: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5f6fc8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5f6fcc: 0x54750008  bnel        $v1, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F6FCCu;
    {
        const bool branch_taken_0x5f6fcc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x5f6fcc) {
            ctx->pc = 0x5F6FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6FCCu;
            // 0x5f6fd0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6FF0u;
            goto label_5f6ff0;
        }
    }
    ctx->pc = 0x5F6FD4u;
    // 0x5f6fd4: 0x2e620002  sltiu       $v0, $s3, 0x2
    ctx->pc = 0x5f6fd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5f6fd8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5F6FD8u;
    {
        const bool branch_taken_0x5f6fd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5f6fd8) {
            ctx->pc = 0x5F6FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5F6FD8u;
            // 0x5f6fdc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5F6FF0u;
            goto label_5f6ff0;
        }
    }
    ctx->pc = 0x5F6FE0u;
    // 0x5f6fe0: 0xae300000  sw          $s0, 0x0($s1)
    ctx->pc = 0x5f6fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
    // 0x5f6fe4: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x5f6fe4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5f6fe8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5f6fe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5f6fec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5f6fecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5f6ff0:
    // 0x5f6ff0: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5f6ff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5f6ff4: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x5F6FF4u;
    {
        const bool branch_taken_0x5f6ff4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5F6FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F6FF4u;
        // 0x5f6ff8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f6ff4) {
            ctx->pc = 0x5F6FC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f6fc0;
        }
    }
    ctx->pc = 0x5F6FFCu;
    // 0x5f6ffc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F6FFCu;
    SET_GPR_U32(ctx, 31, 0x5F7004u);
    ctx->pc = 0x5F7000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F6FFCu;
    // 0x5f7000: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F6FFCu, 0x5F7004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7004u;
label_5f7004:
    // 0x5f7004: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5f7004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7008: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5f7008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f700c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5F700Cu;
    SET_GPR_U32(ctx, 31, 0x5F7014u);
    ctx->pc = 0x5F7010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F700Cu;
    // 0x5f7010: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5F700Cu, 0x5F7014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7014u;
label_5f7014:
    // 0x5f7014: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5f7014u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5f7018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5f7018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f701c: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5f701cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5f7020: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F7020u;
    SET_GPR_U32(ctx, 31, 0x5F7028u);
    ctx->pc = 0x5F7024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7020u;
    // 0x5f7024: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F7020u, 0x5F7028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7028u;
label_5f7028:
    // 0x5f7028: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x5f7028u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x5f702c: 0x0  nop
    ctx->pc = 0x5f702cu;
    // NOP
label_5f7030:
    // 0x5f7030: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F7030u;
    SET_GPR_U32(ctx, 31, 0x5F7038u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F7030u, 0x5F7038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7038u;
label_5f7038:
    // 0x5f7038: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5f7038u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f703c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f703cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7040: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5f7040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7044: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5F7044u;
    SET_GPR_U32(ctx, 31, 0x5F704Cu);
    ctx->pc = 0x5F7048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7044u;
    // 0x5f7048: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5F7044u, 0x5F704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F704Cu;
label_5f704c:
    // 0x5f704c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F704Cu;
    SET_GPR_U32(ctx, 31, 0x5F7054u);
    ctx->pc = 0x5F7050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F704Cu;
    // 0x5f7050: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F704Cu, 0x5F7054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7054u;
label_5f7054:
    // 0x5f7054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f7054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7058: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5F7058u;
    SET_GPR_U32(ctx, 31, 0x5F7060u);
    ctx->pc = 0x5F705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F7058u;
    // 0x5f705c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5F7058u, 0x5F7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7060u;
label_5f7060:
    // 0x5f7060: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x5f7060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x5f7064: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5F7064u;
    {
        const bool branch_taken_0x5f7064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5F7068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F7064u;
        // 0x5f7068: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5f7064) {
            ctx->pc = 0x5F7088u;
            goto label_5f7088;
        }
    }
    ctx->pc = 0x5F706Cu;
    // 0x5f706c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5F706Cu;
    SET_GPR_U32(ctx, 31, 0x5F7074u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5F706Cu, 0x5F7074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7074u;
label_5f7074:
    // 0x5f7074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5f7074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f7078: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5f7078u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5f707c: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x5F707Cu;
    SET_GPR_U32(ctx, 31, 0x5F7084u);
    ctx->pc = 0x5F7080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5F707Cu;
    // 0x5f7080: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x5F707Cu, 0x5F7084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5F7084u;
label_5f7084:
    // 0x5f7084: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5f7084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5f7088:
    // 0x5f7088: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5f7088u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5f708c: 0x2e230005  sltiu       $v1, $s1, 0x5
    ctx->pc = 0x5f708cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5f7090: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x5F7090u;
    {
        const bool branch_taken_0x5f7090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5f7090) {
            ctx->pc = 0x5F7030u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5f7030;
        }
    }
    ctx->pc = 0x5F7098u;
label_5f7098:
    // 0x5f7098: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5f7098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5f709c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5f709cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5f70a0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5f70a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5f70a4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5f70a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5f70a8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5f70a8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5f70ac: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5f70acu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5f70b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5f70b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5f70b4: 0x3e00008  jr          $ra
    ctx->pc = 0x5F70B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5F70B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5F70B4u;
        // 0x5f70b8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5F70B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5F70BCu;
    // 0x5f70bc: 0x0  nop
    ctx->pc = 0x5f70bcu;
    // NOP
}
