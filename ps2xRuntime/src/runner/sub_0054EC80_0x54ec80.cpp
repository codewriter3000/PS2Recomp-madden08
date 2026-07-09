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

// Function: sub_0054EC80
// Address: 0x54ec80 - 0x54edf8
void sub_0054EC80_0x54ec80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054EC80_0x54ec80");
#endif

    switch (ctx->pc) {
        case 0x54eca0u: goto label_54eca0;
        case 0x54ecb0u: goto label_54ecb0;
        case 0x54ecbcu: goto label_54ecbc;
        case 0x54ecc8u: goto label_54ecc8;
        case 0x54ecd0u: goto label_54ecd0;
        case 0x54ece4u: goto label_54ece4;
        case 0x54ed0cu: goto label_54ed0c;
        case 0x54ed1cu: goto label_54ed1c;
        case 0x54ed28u: goto label_54ed28;
        case 0x54ed34u: goto label_54ed34;
        case 0x54ed64u: goto label_54ed64;
        case 0x54edc0u: goto label_54edc0;
        case 0x54edd0u: goto label_54edd0;
        default: break;
    }

    ctx->pc = 0x54ec80u;

    // 0x54ec80: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54ec80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54ec84: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x54ec84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x54ec88: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x54ec88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x54ec8c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x54ec8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x54ec90: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x54ec90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x54ec94: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x54ec94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x54ec98: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x54EC98u;
    SET_GPR_U32(ctx, 31, 0x54ECA0u);
    ctx->pc = 0x54EC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EC98u;
    // 0x54ec9c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x54EC98u, 0x54ECA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ECA0u;
label_54eca0:
    // 0x54eca0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x54eca0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54eca4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54eca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54eca8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x54ECA8u;
    SET_GPR_U32(ctx, 31, 0x54ECB0u);
    ctx->pc = 0x54ECACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ECA8u;
    // 0x54ecac: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x54ECA8u, 0x54ECB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ECB0u;
label_54ecb0:
    // 0x54ecb0: 0x24040067  addiu       $a0, $zero, 0x67
    ctx->pc = 0x54ecb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x54ecb4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x54ECB4u;
    SET_GPR_U32(ctx, 31, 0x54ECBCu);
    ctx->pc = 0x54ECB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ECB4u;
    // 0x54ecb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x54ECB4u, 0x54ECBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ECBCu;
label_54ecbc:
    // 0x54ecbc: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x54ECBCu;
    {
        const bool branch_taken_0x54ecbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54ECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ECBCu;
        // 0x54ecc0: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ecbc) {
            ctx->pc = 0x54EDC8u;
            goto label_54edc8;
        }
    }
    ctx->pc = 0x54ECC4u;
    // 0x54ecc4: 0x0  nop
    ctx->pc = 0x54ecc4u;
    // NOP
label_54ecc8:
    // 0x54ecc8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x54ECC8u;
    SET_GPR_U32(ctx, 31, 0x54ECD0u);
    ctx->pc = 0x54ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ECC8u;
    // 0x54eccc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x54ECC8u, 0x54ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ECD0u;
label_54ecd0:
    // 0x54ecd0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54ecd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ecd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x54ecd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ecd8: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x54ecd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x54ecdc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x54ECDCu;
    SET_GPR_U32(ctx, 31, 0x54ECE4u);
    ctx->pc = 0x54ECE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ECDCu;
    // 0x54ece0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x54ECDCu, 0x54ECE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ECE4u;
label_54ece4:
    // 0x54ece4: 0x3c0143c8  lui         $at, 0x43C8
    ctx->pc = 0x54ece4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17352 << 16));
    // 0x54ece8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54ece8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54ecec: 0x0  nop
    ctx->pc = 0x54ececu;
    // NOP
    // 0x54ecf0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x54ecf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54ecf4: 0x0  nop
    ctx->pc = 0x54ecf4u;
    // NOP
    // 0x54ecf8: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x54ECF8u;
    {
        const bool branch_taken_0x54ecf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54ECFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ECF8u;
        // 0x54ecfc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ecf8) {
            ctx->pc = 0x54EDC0u;
            goto label_54edc0;
        }
    }
    ctx->pc = 0x54ED00u;
    // 0x54ed00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x54ed00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ed04: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x54ED04u;
    SET_GPR_U32(ctx, 31, 0x54ED0Cu);
    ctx->pc = 0x54ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ED04u;
    // 0x54ed08: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x54ED04u, 0x54ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ED0Cu;
label_54ed0c:
    // 0x54ed0c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x54ed0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x54ed10: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x54ed10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ed14: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54ED14u;
    SET_GPR_U32(ctx, 31, 0x54ED1Cu);
    ctx->pc = 0x54ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ED14u;
    // 0x54ed18: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54ED14u, 0x54ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ED1Cu;
label_54ed1c:
    // 0x54ed1c: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x54ed1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54ed20: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54ED20u;
    SET_GPR_U32(ctx, 31, 0x54ED28u);
    ctx->pc = 0x54ED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ED20u;
    // 0x54ed24: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54ED20u, 0x54ED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ED28u;
label_54ed28:
    // 0x54ed28: 0x8e2501c8  lw          $a1, 0x1C8($s1)
    ctx->pc = 0x54ed28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x54ed2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x54ED2Cu;
    SET_GPR_U32(ctx, 31, 0x54ED34u);
    ctx->pc = 0x54ED30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ED2Cu;
    // 0x54ed30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x54ED2Cu, 0x54ED34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ED34u;
label_54ed34:
    // 0x54ed34: 0x3c03002e  lui         $v1, 0x2E
    ctx->pc = 0x54ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)46 << 16));
    // 0x54ed38: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x54ed38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x54ed3c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x54ed3cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54ed40: 0x1460000c  bnez        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x54ED40u;
    {
        const bool branch_taken_0x54ed40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ED40u;
        // 0x54ed44: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ed40) {
            ctx->pc = 0x54ED74u;
            goto label_54ed74;
        }
    }
    ctx->pc = 0x54ED48u;
    // 0x54ed48: 0x24030024  addiu       $v1, $zero, 0x24
    ctx->pc = 0x54ed48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x54ed4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x54ed4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54ed50: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x54ed50u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x54ed54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x54ed54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ed58: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54ed58u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ed5c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x54ED5Cu;
    SET_GPR_U32(ctx, 31, 0x54ED64u);
    ctx->pc = 0x54ED60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54ED5Cu;
    // 0x54ed60: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x54ED5Cu, 0x54ED64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54ED64u;
label_54ed64:
    // 0x54ed64: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x54ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
    // 0x54ed68: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54ed68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54ed6c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x54ED6Cu;
    {
        const bool branch_taken_0x54ed6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54ED6Cu;
        // 0x54ed70: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ed6c) {
            ctx->pc = 0x54EDACu;
            goto label_54edac;
        }
    }
    ctx->pc = 0x54ED74u;
label_54ed74:
    // 0x54ed74: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x54ed74u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x54ed78: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x54ed78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x54ed7c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x54ed7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x54ed80: 0x24020012  addiu       $v0, $zero, 0x12
    ctx->pc = 0x54ed80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x54ed84: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x54ed84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54ed88: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x54ed88u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x54ed8c: 0xa3a30003  sb          $v1, 0x3($sp)
    ctx->pc = 0x54ed8cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x54ed90: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x54ed90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x54ed94: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x54ed94u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x54ed98: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54ed98u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x54ed9c: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x54ed9cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x54eda0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x54eda0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x54eda4: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x54eda4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x54eda8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x54eda8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
label_54edac:
    // 0x54edac: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x54edacu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x54edb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x54edb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54edb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x54edb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54edb8: 0xc146fc0  jal         func_51BF00
    ctx->pc = 0x54EDB8u;
    SET_GPR_U32(ctx, 31, 0x54EDC0u);
    ctx->pc = 0x54EDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54EDB8u;
    // 0x54edbc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF00u, 0x54EDB8u, 0x54EDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EDC0u;
label_54edc0:
    // 0x54edc0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x54edc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x54edc4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x54edc4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_54edc8:
    // 0x54edc8: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x54EDC8u;
    SET_GPR_U32(ctx, 31, 0x54EDD0u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x54EDC8u, 0x54EDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54EDD0u;
label_54edd0:
    // 0x54edd0: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x54edd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x54edd4: 0x1440ffbc  bnez        $v0, . + 4 + (-0x44 << 2)
    ctx->pc = 0x54EDD4u;
    {
        const bool branch_taken_0x54edd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54EDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EDD4u;
        // 0x54edd8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54edd4) {
            ctx->pc = 0x54ECC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54ecc8;
        }
    }
    ctx->pc = 0x54EDDCu;
    // 0x54eddc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x54eddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54ede0: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x54ede0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54ede4: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x54ede4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54ede8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x54ede8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54edec: 0x3e00008  jr          $ra
    ctx->pc = 0x54EDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54EDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54EDECu;
        // 0x54edf0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54EDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54EDF4u;
    // 0x54edf4: 0x0  nop
    ctx->pc = 0x54edf4u;
    // NOP
}
