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

// Function: sub_004EC9B0
// Address: 0x4ec9b0 - 0x4ecac0
void sub_004EC9B0_0x4ec9b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004EC9B0_0x4ec9b0");
#endif

    switch (ctx->pc) {
        case 0x4ec9d0u: goto label_4ec9d0;
        case 0x4eca00u: goto label_4eca00;
        case 0x4eca08u: goto label_4eca08;
        case 0x4eca4cu: goto label_4eca4c;
        case 0x4eca78u: goto label_4eca78;
        default: break;
    }

    ctx->pc = 0x4ec9b0u;

    // 0x4ec9b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ec9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ec9b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ec9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ec9b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ec9b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ec9bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4ec9bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec9c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ec9c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ec9c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4ec9c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec9c8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4EC9C8u;
    SET_GPR_U32(ctx, 31, 0x4EC9D0u);
    ctx->pc = 0x4EC9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC9C8u;
    // 0x4ec9cc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4EC9C8u, 0x4EC9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EC9D0u;
label_4ec9d0:
    // 0x4ec9d0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4EC9D0u;
    {
        const bool branch_taken_0x4ec9d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4EC9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EC9D0u;
        // 0x4ec9d4: 0x92220018  lbu         $v0, 0x18($s1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ec9d0) {
            ctx->pc = 0x4ECA0Cu;
            goto label_4eca0c;
        }
    }
    ctx->pc = 0x4EC9D8u;
    // 0x4ec9d8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x4EC9D8u;
    {
        const bool branch_taken_0x4ec9d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4ec9d8) {
            ctx->pc = 0x4EC9DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4EC9D8u;
            // 0x4ec9dc: 0x8e230018  lw          $v1, 0x18($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECA18u;
            goto label_4eca18;
        }
    }
    ctx->pc = 0x4EC9E0u;
    // 0x4ec9e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ec9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ec9e4: 0x2404005d  addiu       $a0, $zero, 0x5D
    ctx->pc = 0x4ec9e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    // 0x4ec9e8: 0xa2220018  sb          $v0, 0x18($s1)
    ctx->pc = 0x4ec9e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ec9ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ec9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec9f0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ec9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec9f4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4ec9f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ec9f8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x4EC9F8u;
    SET_GPR_U32(ctx, 31, 0x4ECA00u);
    ctx->pc = 0x4EC9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EC9F8u;
    // 0x4ec9fc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x4EC9F8u, 0x4ECA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECA00u;
label_4eca00:
    // 0x4eca00: 0xc178396  jal         func_5E0E58
    ctx->pc = 0x4ECA00u;
    SET_GPR_U32(ctx, 31, 0x4ECA08u);
    ctx->pc = 0x5E0E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0E58u, 0x4ECA00u, 0x4ECA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECA08u;
label_4eca08:
    // 0x4eca08: 0x92220018  lbu         $v0, 0x18($s1)
    ctx->pc = 0x4eca08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 24)));
label_4eca0c:
    // 0x4eca0c: 0x50400027  beql        $v0, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x4ECA0Cu;
    {
        const bool branch_taken_0x4eca0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eca0c) {
            ctx->pc = 0x4ECA10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECA0Cu;
            // 0x4eca10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECAACu;
            goto label_4ecaac;
        }
    }
    ctx->pc = 0x4ECA14u;
    // 0x4eca14: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x4eca14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_4eca18:
    // 0x4eca18: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4eca18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4eca1c: 0x3442ff00  ori         $v0, $v0, 0xFF00
    ctx->pc = 0x4eca1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65280);
    // 0x4eca20: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4eca20u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4eca24: 0x54600021  bnel        $v1, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x4ECA24u;
    {
        const bool branch_taken_0x4eca24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4eca24) {
            ctx->pc = 0x4ECA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECA24u;
            // 0x4eca28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECAACu;
            goto label_4ecaac;
        }
    }
    ctx->pc = 0x4ECA2Cu;
    // 0x4eca2c: 0x92220016  lbu         $v0, 0x16($s1)
    ctx->pc = 0x4eca2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x4eca30: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4ECA30u;
    {
        const bool branch_taken_0x4eca30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECA30u;
        // 0x4eca34: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eca30) {
            ctx->pc = 0x4ECA9Cu;
            goto label_4eca9c;
        }
    }
    ctx->pc = 0x4ECA38u;
    // 0x4eca38: 0x92220017  lbu         $v0, 0x17($s1)
    ctx->pc = 0x4eca38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 23)));
    // 0x4eca3c: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x4ECA3Cu;
    {
        const bool branch_taken_0x4eca3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4eca3c) {
            ctx->pc = 0x4ECA40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ECA3Cu;
            // 0x4eca40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ECAACu;
            goto label_4ecaac;
        }
    }
    ctx->pc = 0x4ECA44u;
    // 0x4eca44: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4ECA44u;
    SET_GPR_U32(ctx, 31, 0x4ECA4Cu);
    ctx->pc = 0x4ECA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECA44u;
    // 0x4eca48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4ECA44u, 0x4ECA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECA4Cu;
label_4eca4c:
    // 0x4eca4c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4eca4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4eca50: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4eca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4eca54: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4eca54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4eca58: 0x2407001a  addiu       $a3, $zero, 0x1A
    ctx->pc = 0x4eca58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x4eca5c: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x4eca5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4eca60: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4eca60u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4eca64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4eca64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4eca68: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4eca68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4eca6c: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x4eca6cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eca70: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4ECA70u;
    SET_GPR_U32(ctx, 31, 0x4ECA78u);
    ctx->pc = 0x4ECA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ECA70u;
    // 0x4eca74: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4ECA70u, 0x4ECA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ECA78u;
label_4eca78:
    // 0x4eca78: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4eca78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4eca7c: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4eca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4eca80: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4eca80u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4eca84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eca84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4eca88: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4eca88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4eca8c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4eca8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4eca90: 0xa222001a  sb          $v0, 0x1A($s1)
    ctx->pc = 0x4eca90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x4eca94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4ECA94u;
    {
        const bool branch_taken_0x4eca94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ECA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECA94u;
        // 0x4eca98: 0xa2220019  sb          $v0, 0x19($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4eca94) {
            ctx->pc = 0x4ECAA8u;
            goto label_4ecaa8;
        }
    }
    ctx->pc = 0x4ECA9Cu;
label_4eca9c:
    // 0x4eca9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4eca9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ecaa0: 0xa2220019  sb          $v0, 0x19($s1)
    ctx->pc = 0x4ecaa0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ecaa4: 0xa6230014  sh          $v1, 0x14($s1)
    ctx->pc = 0x4ecaa4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 20), (uint16_t)GPR_U32(ctx, 3));
label_4ecaa8:
    // 0x4ecaa8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ecaa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4ecaac:
    // 0x4ecaac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ecaacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ecab0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ecab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ecab4: 0x3e00008  jr          $ra
    ctx->pc = 0x4ECAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ECAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ECAB4u;
        // 0x4ecab8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ECAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ECABCu;
    // 0x4ecabc: 0x0  nop
    ctx->pc = 0x4ecabcu;
    // NOP
}
