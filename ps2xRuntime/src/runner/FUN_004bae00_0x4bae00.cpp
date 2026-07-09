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

// Function: FUN_004bae00
// Address: 0x4bae00 - 0x4baf54
void FUN_004bae00_0x4bae00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bae00_0x4bae00");
#endif

    switch (ctx->pc) {
        case 0x4bae44u: goto label_4bae44;
        case 0x4bae60u: goto label_4bae60;
        case 0x4bae70u: goto label_4bae70;
        case 0x4bae88u: goto label_4bae88;
        case 0x4baea8u: goto label_4baea8;
        case 0x4baee8u: goto label_4baee8;
        case 0x4baf08u: goto label_4baf08;
        case 0x4baf1cu: goto label_4baf1c;
        case 0x4baf38u: goto label_4baf38;
        default: break;
    }

    ctx->pc = 0x4bae00u;

    // 0x4bae00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4bae00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4bae04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bae04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4bae08: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4bae08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4bae0c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4bae0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4bae10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4bae10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae14: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4bae14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4bae18: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x4bae18u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4bae1c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4bae1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4bae20: 0x96510002  lhu         $s1, 0x2($s2)
    ctx->pc = 0x4bae20u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4bae24: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4BAE24u;
    {
        const bool branch_taken_0x4bae24 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BAE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE24u;
        // 0x4bae28: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae24) {
            ctx->pc = 0x4BAE3Cu;
            goto label_4bae3c;
        }
    }
    ctx->pc = 0x4BAE2Cu;
    // 0x4bae2c: 0x12220023  beq         $s1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4BAE2Cu;
    {
        const bool branch_taken_0x4bae2c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4BAE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE2Cu;
        // 0x4bae30: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae2c) {
            ctx->pc = 0x4BAEBCu;
            goto label_4baebc;
        }
    }
    ctx->pc = 0x4BAE34u;
    // 0x4bae34: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x4BAE34u;
    {
        const bool branch_taken_0x4bae34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE34u;
        // 0x4bae38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae34) {
            ctx->pc = 0x4BAF40u;
            goto label_4baf40;
        }
    }
    ctx->pc = 0x4BAE3Cu;
label_4bae3c:
    // 0x4bae3c: 0xc1243c6  jal         func_490F18
    ctx->pc = 0x4BAE3Cu;
    SET_GPR_U32(ctx, 31, 0x4BAE44u);
    ctx->pc = 0x4BAE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE3Cu;
    // 0x4bae40: 0x8e040a98  lw          $a0, 0xA98($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F18u, 0x4BAE3Cu, 0x4BAE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAE44u;
label_4bae44:
    // 0x4bae44: 0x14510003  bne         $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BAE44u;
    {
        const bool branch_taken_0x4bae44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x4BAE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE44u;
        // 0x4bae48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae44) {
            ctx->pc = 0x4BAE54u;
            goto label_4bae54;
        }
    }
    ctx->pc = 0x4BAE4Cu;
    // 0x4bae4c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4BAE4Cu;
    {
        const bool branch_taken_0x4bae4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE4Cu;
        // 0x4bae50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae4c) {
            ctx->pc = 0x4BAF3Cu;
            goto label_4baf3c;
        }
    }
    ctx->pc = 0x4BAE54u;
label_4bae54:
    // 0x4bae54: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bae54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae58: 0xc12e91c  jal         func_4BA470
    ctx->pc = 0x4BAE58u;
    SET_GPR_U32(ctx, 31, 0x4BAE60u);
    ctx->pc = 0x4BAE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE58u;
    // 0x4bae5c: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BA470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BA470u, 0x4BAE58u, 0x4BAE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAE60u;
label_4bae60:
    // 0x4bae60: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x4bae60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bae64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bae64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae68: 0xc152c1a  jal         func_54B068
    ctx->pc = 0x4BAE68u;
    SET_GPR_U32(ctx, 31, 0x4BAE70u);
    ctx->pc = 0x4BAE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE68u;
    // 0x4bae6c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B068u, 0x4BAE68u, 0x4BAE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAE70u;
label_4bae70:
    // 0x4bae70: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4BAE70u;
    {
        const bool branch_taken_0x4bae70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAE70u;
        // 0x4bae74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bae70) {
            ctx->pc = 0x4BAF38u;
            goto label_4baf38;
        }
    }
    ctx->pc = 0x4BAE78u;
    // 0x4bae78: 0x8e020328  lw          $v0, 0x328($s0)
    ctx->pc = 0x4bae78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bae7c: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4bae7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4bae80: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAE80u;
    SET_GPR_U32(ctx, 31, 0x4BAE88u);
    ctx->pc = 0x4BAE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAE80u;
    // 0x4bae84: 0xac430008  sw          $v1, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAE80u, 0x4BAE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAE88u;
label_4bae88:
    // 0x4bae88: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4bae88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4bae8c: 0x24070027  addiu       $a3, $zero, 0x27
    ctx->pc = 0x4bae8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x4bae90: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4bae90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4bae94: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4bae94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bae98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bae98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bae9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bae9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4baea0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAEA0u;
    SET_GPR_U32(ctx, 31, 0x4BAEA8u);
    ctx->pc = 0x4BAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAEA0u;
    // 0x4baea4: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAEA0u, 0x4BAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAEA8u;
label_4baea8:
    // 0x4baea8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x4baea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x4baeac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4baeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4baeb0: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4baeb0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4baeb4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x4BAEB4u;
    {
        const bool branch_taken_0x4baeb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAEB4u;
        // 0x4baeb8: 0xa6420002  sh          $v0, 0x2($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baeb4) {
            ctx->pc = 0x4BAF38u;
            goto label_4baf38;
        }
    }
    ctx->pc = 0x4BAEBCu;
label_4baebc:
    // 0x4baebc: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x4baebcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4baec0: 0x30620001  andi        $v0, $v1, 0x1
    ctx->pc = 0x4baec0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x4baec4: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4BAEC4u;
    {
        const bool branch_taken_0x4baec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4BAEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAEC4u;
        // 0x4baec8: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baec4) {
            ctx->pc = 0x4BAF24u;
            goto label_4baf24;
        }
    }
    ctx->pc = 0x4BAECCu;
    // 0x4baecc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x4baeccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4baed0: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4BAED0u;
    {
        const bool branch_taken_0x4baed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAED0u;
        // 0x4baed4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baed0) {
            ctx->pc = 0x4BAF38u;
            goto label_4baf38;
        }
    }
    ctx->pc = 0x4BAED8u;
    // 0x4baed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4baed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baedc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baedcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baee0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x4BAEE0u;
    SET_GPR_U32(ctx, 31, 0x4BAEE8u);
    ctx->pc = 0x4BAEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAEE0u;
    // 0x4baee4: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x4BAEE0u, 0x4BAEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAEE8u;
label_4baee8:
    // 0x4baee8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x4baee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x4baeec: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x4baeecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x4baef0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x4baef0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4baef4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x4baef4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4baef8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4baef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4baefc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4baefcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4baf00: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BAF00u;
    SET_GPR_U32(ctx, 31, 0x4BAF08u);
    ctx->pc = 0x4BAF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAF00u;
    // 0x4baf04: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BAF00u, 0x4BAF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAF08u;
label_4baf08:
    // 0x4baf08: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baf08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baf0c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4baf0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baf10: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x4baf10u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x4baf14: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAF14u;
    SET_GPR_U32(ctx, 31, 0x4BAF1Cu);
    ctx->pc = 0x4BAF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAF14u;
    // 0x4baf18: 0xae000208  sw          $zero, 0x208($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAF14u, 0x4BAF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAF1Cu;
label_4baf1c:
    // 0x4baf1c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4BAF1Cu;
    {
        const bool branch_taken_0x4baf1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BAF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAF1Cu;
        // 0x4baf20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4baf1c) {
            ctx->pc = 0x4BAF3Cu;
            goto label_4baf3c;
        }
    }
    ctx->pc = 0x4BAF24u;
label_4baf24:
    // 0x4baf24: 0x8e040a98  lw          $a0, 0xA98($s0)
    ctx->pc = 0x4baf24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2712)));
    // 0x4baf28: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x4baf28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4baf2c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4baf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4baf30: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x4BAF30u;
    SET_GPR_U32(ctx, 31, 0x4BAF38u);
    ctx->pc = 0x4BAF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BAF30u;
    // 0x4baf34: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x4BAF30u, 0x4BAF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BAF38u;
label_4baf38:
    // 0x4baf38: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4baf38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4baf3c:
    // 0x4baf3c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x4baf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_4baf40:
    // 0x4baf40: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x4baf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4baf44: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x4baf44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4baf48: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4baf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4baf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x4BAF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BAF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BAF4Cu;
        // 0x4baf50: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BAF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BAF54u;
}
