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

// Function: FUN_004bfcc0
// Address: 0x4bfcc0 - 0x4bfe38
void FUN_004bfcc0_0x4bfcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004bfcc0_0x4bfcc0");
#endif

    switch (ctx->pc) {
        case 0x4bfcecu: goto label_4bfcec;
        case 0x4bfcf8u: goto label_4bfcf8;
        case 0x4bfd0cu: goto label_4bfd0c;
        case 0x4bfd20u: goto label_4bfd20;
        case 0x4bfd34u: goto label_4bfd34;
        case 0x4bfd5cu: goto label_4bfd5c;
        case 0x4bfd8cu: goto label_4bfd8c;
        case 0x4bfdb0u: goto label_4bfdb0;
        case 0x4bfdd8u: goto label_4bfdd8;
        case 0x4bfdf0u: goto label_4bfdf0;
        case 0x4bfdf8u: goto label_4bfdf8;
        case 0x4bfe1cu: goto label_4bfe1c;
        default: break;
    }

    ctx->pc = 0x4bfcc0u;

    // 0x4bfcc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4bfcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4bfcc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4bfcc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfcc8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4bfcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4bfccc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x4bfcccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x4bfcd0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4bfcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4bfcd4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bfcd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfcd8: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4bfcd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4bfcdc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4bfcdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4bfce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4bfce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4bfce4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4BFCE4u;
    SET_GPR_U32(ctx, 31, 0x4BFCECu);
    ctx->pc = 0x4BFCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFCE4u;
    // 0x4bfce8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4BFCE4u, 0x4BFCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFCECu;
label_4bfcec:
    // 0x4bfcec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x4bfcecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4bfcf0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFCF0u;
    SET_GPR_U32(ctx, 31, 0x4BFCF8u);
    ctx->pc = 0x4BFCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFCF0u;
    // 0x4bfcf4: 0xa6030002  sh          $v1, 0x2($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 2), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFCF0u, 0x4BFCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFCF8u;
label_4bfcf8:
    // 0x4bfcf8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4bfcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4bfcfc: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BFCFCu;
    {
        const bool branch_taken_0x4bfcfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfcfc) {
            ctx->pc = 0x4BFD00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFCFCu;
            // 0x4bfd00: 0xa2000005  sb          $zero, 0x5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFD44u;
            goto label_4bfd44;
        }
    }
    ctx->pc = 0x4BFD04u;
    // 0x4bfd04: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFD04u;
    SET_GPR_U32(ctx, 31, 0x4BFD0Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFD04u, 0x4BFD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD0Cu;
label_4bfd0c:
    // 0x4bfd0c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x4bfd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4bfd10: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4BFD10u;
    {
        const bool branch_taken_0x4bfd10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfd10) {
            ctx->pc = 0x4BFD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFD10u;
            // 0x4bfd14: 0xa2000005  sb          $zero, 0x5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFD44u;
            goto label_4bfd44;
        }
    }
    ctx->pc = 0x4BFD18u;
    // 0x4bfd18: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFD18u;
    SET_GPR_U32(ctx, 31, 0x4BFD20u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFD18u, 0x4BFD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD20u;
label_4bfd20:
    // 0x4bfd20: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x4bfd20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x4bfd24: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4BFD24u;
    {
        const bool branch_taken_0x4bfd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4bfd24) {
            ctx->pc = 0x4BFD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFD24u;
            // 0x4bfd28: 0xa2000005  sb          $zero, 0x5($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFD44u;
            goto label_4bfd44;
        }
    }
    ctx->pc = 0x4BFD2Cu;
    // 0x4bfd2c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4BFD2Cu;
    SET_GPR_U32(ctx, 31, 0x4BFD34u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4BFD2Cu, 0x4BFD34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD34u;
label_4bfd34:
    // 0x4bfd34: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4bfd34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4bfd38: 0x14430031  bne         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x4BFD38u;
    {
        const bool branch_taken_0x4bfd38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4BFD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFD38u;
        // 0x4bfd3c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfd38) {
            ctx->pc = 0x4BFE00u;
            goto label_4bfe00;
        }
    }
    ctx->pc = 0x4BFD40u;
    // 0x4bfd40: 0xa2000005  sb          $zero, 0x5($s0)
    ctx->pc = 0x4bfd40u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 0));
label_4bfd44:
    // 0x4bfd44: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x4bfd44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4bfd48: 0xa2000006  sb          $zero, 0x6($s0)
    ctx->pc = 0x4bfd48u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bfd4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bfd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfd50: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x4bfd50u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x4bfd54: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x4BFD54u;
    SET_GPR_U32(ctx, 31, 0x4BFD5Cu);
    ctx->pc = 0x4BFD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFD54u;
    // 0x4bfd58: 0xa6000000  sh          $zero, 0x0($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x4BFD54u, 0x4BFD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD5Cu;
label_4bfd5c:
    // 0x4bfd5c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4BFD5Cu;
    {
        const bool branch_taken_0x4bfd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4bfd5c) {
            ctx->pc = 0x4BFD6Cu;
            goto label_4bfd6c;
        }
    }
    ctx->pc = 0x4BFD64u;
    // 0x4bfd64: 0xa2120005  sb          $s2, 0x5($s0)
    ctx->pc = 0x4bfd64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 18));
    // 0x4bfd68: 0xa2120006  sb          $s2, 0x6($s0)
    ctx->pc = 0x4bfd68u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 18));
label_4bfd6c:
    // 0x4bfd6c: 0x3c01c61c  lui         $at, 0xC61C
    ctx->pc = 0x4bfd6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)50716 << 16));
    // 0x4bfd70: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x4bfd70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x4bfd74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bfd74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bfd78: 0x0  nop
    ctx->pc = 0x4bfd78u;
    // NOP
    // 0x4bfd7c: 0xe600000c  swc1        $f0, 0xC($s0)
    ctx->pc = 0x4bfd7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    // 0x4bfd80: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x4bfd80u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x4bfd84: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4BFD84u;
    SET_GPR_U32(ctx, 31, 0x4BFD8Cu);
    ctx->pc = 0x4BFD88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFD84u;
    // 0x4bfd88: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4BFD84u, 0x4BFD8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFD8Cu;
label_4bfd8c:
    // 0x4bfd8c: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x4bfd8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4bfd90: 0x2402004a  addiu       $v0, $zero, 0x4A
    ctx->pc = 0x4bfd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4bfd94: 0x50620011  beql        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4BFD94u;
    {
        const bool branch_taken_0x4bfd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bfd94) {
            ctx->pc = 0x4BFD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFD94u;
            // 0x4bfd98: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFDDCu;
            goto label_4bfddc;
        }
    }
    ctx->pc = 0x4BFD9Cu;
    // 0x4bfd9c: 0x24020052  addiu       $v0, $zero, 0x52
    ctx->pc = 0x4bfd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bfda0: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4BFDA0u;
    {
        const bool branch_taken_0x4bfda0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x4bfda0) {
            ctx->pc = 0x4BFDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFDA0u;
            // 0x4bfda4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFDDCu;
            goto label_4bfddc;
        }
    }
    ctx->pc = 0x4BFDA8u;
    // 0x4bfda8: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4BFDA8u;
    SET_GPR_U32(ctx, 31, 0x4BFDB0u);
    ctx->pc = 0x4BFDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDA8u;
    // 0x4bfdac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4BFDA8u, 0x4BFDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDB0u;
label_4bfdb0:
    // 0x4bfdb0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4BFDB0u;
    {
        const bool branch_taken_0x4bfdb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4bfdb0) {
            ctx->pc = 0x4BFDB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4BFDB0u;
            // 0x4bfdb4: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4BFDDCu;
            goto label_4bfddc;
        }
    }
    ctx->pc = 0x4BFDB8u;
    // 0x4bfdb8: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4bfdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4bfdbc: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x4bfdbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x4bfdc0: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x4bfdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x4bfdc4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x4bfdc4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfdc8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bfdc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bfdcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4bfdccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4bfdd0: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x4BFDD0u;
    SET_GPR_U32(ctx, 31, 0x4BFDD8u);
    ctx->pc = 0x4BFDD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDD0u;
    // 0x4bfdd4: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x4BFDD0u, 0x4BFDD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDD8u;
label_4bfdd8:
    // 0x4bfdd8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4bfdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4bfddc:
    // 0x4bfddc: 0x2403ffef  addiu       $v1, $zero, -0x11
    ctx->pc = 0x4bfddcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967279));
    // 0x4bfde0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bfde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfde4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4bfde4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4bfde8: 0xc12b9ba  jal         func_4AE6E8
    ctx->pc = 0x4BFDE8u;
    SET_GPR_U32(ctx, 31, 0x4BFDF0u);
    ctx->pc = 0x4BFDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDE8u;
    // 0x4bfdec: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE6E8u, 0x4BFDE8u, 0x4BFDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDF0u;
label_4bfdf0:
    // 0x4bfdf0: 0xc17073c  jal         func_5C1CF0
    ctx->pc = 0x4BFDF0u;
    SET_GPR_U32(ctx, 31, 0x4BFDF8u);
    ctx->pc = 0x4BFDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFDF0u;
    // 0x4bfdf4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C1CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C1CF0u, 0x4BFDF0u, 0x4BFDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFDF8u;
label_4bfdf8:
    // 0x4bfdf8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4BFDF8u;
    {
        const bool branch_taken_0x4bfdf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BFDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFDF8u;
        // 0x4bfdfc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bfdf8) {
            ctx->pc = 0x4BFE20u;
            goto label_4bfe20;
        }
    }
    ctx->pc = 0x4BFE00u;
label_4bfe00:
    // 0x4bfe00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4bfe00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bfe04: 0xae2203fc  sw          $v0, 0x3FC($s1)
    ctx->pc = 0x4bfe04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 1020), GPR_U32(ctx, 2));
    // 0x4bfe08: 0x24050052  addiu       $a1, $zero, 0x52
    ctx->pc = 0x4bfe08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    // 0x4bfe0c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x4bfe0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bfe10: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x4bfe10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4bfe14: 0xc12fd5e  jal         func_4BF578
    ctx->pc = 0x4BFE14u;
    SET_GPR_U32(ctx, 31, 0x4BFE1Cu);
    ctx->pc = 0x4BFE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BFE14u;
    // 0x4bfe18: 0x240800ff  addiu       $t0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BF578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BF578u, 0x4BFE14u, 0x4BFE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BFE1Cu;
label_4bfe1c:
    // 0x4bfe1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4bfe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4bfe20:
    // 0x4bfe20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4bfe20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bfe24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4bfe24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4bfe28: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4bfe28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4bfe2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4bfe2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4bfe30: 0x3e00008  jr          $ra
    ctx->pc = 0x4BFE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BFE30u;
        // 0x4bfe34: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BFE30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BFE38u;
}
