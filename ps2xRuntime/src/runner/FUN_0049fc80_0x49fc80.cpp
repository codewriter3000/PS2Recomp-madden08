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

// Function: FUN_0049fc80
// Address: 0x49fc80 - 0x49fdb8
void FUN_0049fc80_0x49fc80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049fc80_0x49fc80");
#endif

    switch (ctx->pc) {
        case 0x49fcbcu: goto label_49fcbc;
        case 0x49fcc8u: goto label_49fcc8;
        case 0x49fce8u: goto label_49fce8;
        case 0x49fd0cu: goto label_49fd0c;
        case 0x49fd4cu: goto label_49fd4c;
        case 0x49fd58u: goto label_49fd58;
        default: break;
    }

    ctx->pc = 0x49fc80u;

    // 0x49fc80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x49fc80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x49fc84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x49fc84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x49fc88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x49fc88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x49fc8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x49fc8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fc90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x49fc90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x49fc94: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x49fc94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x49fc98: 0x26120218  addiu       $s2, $s0, 0x218
    ctx->pc = 0x49fc98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 536));
    // 0x49fc9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x49fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x49fca0: 0x26130208  addiu       $s3, $s0, 0x208
    ctx->pc = 0x49fca0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 520));
    // 0x49fca4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x49fca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x49fca8: 0x2414004a  addiu       $s4, $zero, 0x4A
    ctx->pc = 0x49fca8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x49fcac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49fcacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49fcb0: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x49fcb0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fcb4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x49FCB4u;
    SET_GPR_U32(ctx, 31, 0x49FCBCu);
    ctx->pc = 0x49FCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FCB4u;
    // 0x49fcb8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x49FCB4u, 0x49FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FCBCu;
label_49fcbc:
    // 0x49fcbc: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x49fcbcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49fcc0: 0xc12cc1c  jal         func_4B3070
    ctx->pc = 0x49FCC0u;
    SET_GPR_U32(ctx, 31, 0x49FCC8u);
    ctx->pc = 0x49FCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FCC0u;
    // 0x49fcc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B3070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B3070u, 0x49FCC0u, 0x49FCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FCC8u;
label_49fcc8:
    // 0x49fcc8: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x49FCC8u;
    {
        const bool branch_taken_0x49fcc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x49fcc8) {
            ctx->pc = 0x49FCCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49FCC8u;
            // 0x49fccc: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49FCE0u;
            goto label_49fce0;
        }
    }
    ctx->pc = 0x49FCD0u;
    // 0x49fcd0: 0x24020049  addiu       $v0, $zero, 0x49
    ctx->pc = 0x49fcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    // 0x49fcd4: 0x16220019  bne         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x49FCD4u;
    {
        const bool branch_taken_0x49fcd4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x49fcd4) {
            ctx->pc = 0x49FD3Cu;
            goto label_49fd3c;
        }
    }
    ctx->pc = 0x49FCDCu;
    // 0x49fcdc: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x49fcdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_49fce0:
    // 0x49fce0: 0xc1ea96c  jal         func_7AA5B0
    ctx->pc = 0x49FCE0u;
    SET_GPR_U32(ctx, 31, 0x49FCE8u);
    ctx->pc = 0x49FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FCE0u;
    // 0x49fce4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5B0u, 0x49FCE0u, 0x49FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FCE8u;
label_49fce8:
    // 0x49fce8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49fce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49fcec: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49fcecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49fcf0: 0x0  nop
    ctx->pc = 0x49fcf0u;
    // NOP
    // 0x49fcf4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49fcf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49fcf8: 0x0  nop
    ctx->pc = 0x49fcf8u;
    // NOP
    // 0x49fcfc: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x49FCFCu;
    {
        const bool branch_taken_0x49fcfc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49FD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FCFCu;
        // 0x49fd00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fcfc) {
            ctx->pc = 0x49FD3Cu;
            goto label_49fd3c;
        }
    }
    ctx->pc = 0x49FD04u;
    // 0x49fd04: 0xc12b142  jal         func_4AC508
    ctx->pc = 0x49FD04u;
    SET_GPR_U32(ctx, 31, 0x49FD0Cu);
    ctx->pc = 0x49FD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FD04u;
    // 0x49fd08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC508u, 0x49FD04u, 0x49FD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FD0Cu;
label_49fd0c:
    // 0x49fd0c: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x49FD0Cu;
    {
        const bool branch_taken_0x49fd0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x49fd0c) {
            ctx->pc = 0x49FD3Cu;
            goto label_49fd3c;
        }
    }
    ctx->pc = 0x49FD14u;
    // 0x49fd14: 0xc6000208  lwc1        $f0, 0x208($s0)
    ctx->pc = 0x49fd14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49fd18: 0x220a02d  daddu       $s4, $s1, $zero
    ctx->pc = 0x49fd18u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fd1c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x49fd1cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49fd20: 0xe6000218  swc1        $f0, 0x218($s0)
    ctx->pc = 0x49fd20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    // 0x49fd24: 0x9262000c  lbu         $v0, 0xC($s3)
    ctx->pc = 0x49fd24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x49fd28: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x49fd28u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x49fd2c: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x49fd2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x49fd30: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x49fd30u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x49fd34: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x49fd34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x49fd38: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x49fd38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
label_49fd3c:
    // 0x49fd3c: 0x16a00015  bnez        $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x49FD3Cu;
    {
        const bool branch_taken_0x49fd3c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x49FD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FD3Cu;
        // 0x49fd40: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fd3c) {
            ctx->pc = 0x49FD94u;
            goto label_49fd94;
        }
    }
    ctx->pc = 0x49FD44u;
    // 0x49fd44: 0xc12828a  jal         func_4A0A28
    ctx->pc = 0x49FD44u;
    SET_GPR_U32(ctx, 31, 0x49FD4Cu);
    ctx->pc = 0x49FD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FD44u;
    // 0x49fd48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A0A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A0A28u, 0x49FD44u, 0x49FD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FD4Cu;
label_49fd4c:
    // 0x49fd4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49fd4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49fd50: 0xc12b142  jal         func_4AC508
    ctx->pc = 0x49FD50u;
    SET_GPR_U32(ctx, 31, 0x49FD58u);
    ctx->pc = 0x49FD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49FD50u;
    // 0x49fd54: 0x2405004a  addiu       $a1, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC508u, 0x49FD50u, 0x49FD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49FD58u;
label_49fd58:
    // 0x49fd58: 0x3054ffff  andi        $s4, $v0, 0xFFFF
    ctx->pc = 0x49fd58u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x49fd5c: 0x9263000c  lbu         $v1, 0xC($s3)
    ctx->pc = 0x49fd5cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x49fd60: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x49fd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49fd64: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49FD64u;
    {
        const bool branch_taken_0x49fd64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49FD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FD64u;
        // 0x49fd68: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fd64) {
            ctx->pc = 0x49FD74u;
            goto label_49fd74;
        }
    }
    ctx->pc = 0x49FD6Cu;
    // 0x49fd6c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49FD6Cu;
    {
        const bool branch_taken_0x49fd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49FD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FD6Cu;
        // 0x49fd70: 0xa243000c  sb          $v1, 0xC($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49fd6c) {
            ctx->pc = 0x49FD78u;
            goto label_49fd78;
        }
    }
    ctx->pc = 0x49FD74u;
label_49fd74:
    // 0x49fd74: 0xa242000c  sb          $v0, 0xC($s2)
    ctx->pc = 0x49fd74u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 12), (uint8_t)GPR_U32(ctx, 2));
label_49fd78:
    // 0x49fd78: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x49fd78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x49fd7c: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x49fd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x49fd80: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x49fd80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x49fd84: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x49fd84u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x49fd88: 0xc6600000  lwc1        $f0, 0x0($s3)
    ctx->pc = 0x49fd88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49fd8c: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x49fd8cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x49fd90: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x49fd90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_49fd94:
    // 0x49fd94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x49fd94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49fd98: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x49fd98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49fd9c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x49fd9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49fda0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x49fda0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49fda4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x49fda4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49fda8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x49fda8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49fdac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49fdacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49fdb0: 0x3e00008  jr          $ra
    ctx->pc = 0x49FDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49FDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49FDB0u;
        // 0x49fdb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49FDB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49FDB8u;
}
