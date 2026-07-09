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

// Function: sub_00576A88
// Address: 0x576a88 - 0x576e18
void sub_00576A88_0x576a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00576A88_0x576a88");
#endif

    switch (ctx->pc) {
        case 0x576ac4u: goto label_576ac4;
        case 0x576b14u: goto label_576b14;
        case 0x576ba4u: goto label_576ba4;
        case 0x576be0u: goto label_576be0;
        case 0x576c4cu: goto label_576c4c;
        case 0x576c68u: goto label_576c68;
        case 0x576cc0u: goto label_576cc0;
        case 0x576cd8u: goto label_576cd8;
        case 0x576db0u: goto label_576db0;
        default: break;
    }

    ctx->pc = 0x576a88u;

    // 0x576a88: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x576a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x576a8c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x576a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x576a90: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x576a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x576a94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x576a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576a98: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x576a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x576a9c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x576a9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576aa0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x576aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x576aa4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x576aa4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576aa8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x576aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x576aac: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x576aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x576ab0: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x576ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x576ab4: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x576ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x576ab8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x576ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x576abc: 0xc15da08  jal         func_576820
    ctx->pc = 0x576ABCu;
    SET_GPR_U32(ctx, 31, 0x576AC4u);
    ctx->pc = 0x576AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576ABCu;
    // 0x576ac0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576820u, 0x576ABCu, 0x576AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576AC4u;
label_576ac4:
    // 0x576ac4: 0x104000c9  beqz        $v0, . + 4 + (0xC9 << 2)
    ctx->pc = 0x576AC4u;
    {
        const bool branch_taken_0x576ac4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x576AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576AC4u;
        // 0x576ac8: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576ac4) {
            ctx->pc = 0x576DECu;
            goto label_576dec;
        }
    }
    ctx->pc = 0x576ACCu;
    // 0x576acc: 0x92770001  lbu         $s7, 0x1($s3)
    ctx->pc = 0x576accu;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x576ad0: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x576ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576ad4: 0x2e0a02d  daddu       $s4, $s7, $zero
    ctx->pc = 0x576ad4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ad8: 0x92760002  lbu         $s6, 0x2($s3)
    ctx->pc = 0x576ad8u;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x576adc: 0x149080  sll         $s2, $s4, 2
    ctx->pc = 0x576adcu;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x576ae0: 0x24840110  addiu       $a0, $a0, 0x110
    ctx->pc = 0x576ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 272));
    // 0x576ae4: 0x922021  addu        $a0, $a0, $s2
    ctx->pc = 0x576ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 18)));
    // 0x576ae8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x576ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x576aec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x576aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x576af0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x576af0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x576af4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576af4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576af8: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x576af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x576afc: 0x8c620110  lw          $v0, 0x110($v1)
    ctx->pc = 0x576afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 272)));
    // 0x576b00: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x576b00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x576b04: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x576B04u;
    {
        const bool branch_taken_0x576b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x576B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576B04u;
        // 0x576b08: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576b04) {
            ctx->pc = 0x576B9Cu;
            goto label_576b9c;
        }
    }
    ctx->pc = 0x576B0Cu;
    // 0x576b0c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x576B0Cu;
    SET_GPR_U32(ctx, 31, 0x576B14u);
    ctx->pc = 0x576B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576B0Cu;
    // 0x576b10: 0x92700001  lbu         $s0, 0x1($s3) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x576B0Cu, 0x576B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576B14u;
label_576b14:
    // 0x576b14: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x576B14u;
    {
        const bool branch_taken_0x576b14 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x576B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576B14u;
        // 0x576b18: 0x8e220010  lw          $v0, 0x10($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576b14) {
            ctx->pc = 0x576B3Cu;
            goto label_576b3c;
        }
    }
    ctx->pc = 0x576B1Cu;
    // 0x576b1c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x576b1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x576b20: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x576b20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x576b24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x576b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x576b28: 0x24420108  addiu       $v0, $v0, 0x108
    ctx->pc = 0x576b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 264));
    // 0x576b2c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x576b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x576b30: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x576b30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x576b34: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x576B34u;
    {
        const bool branch_taken_0x576b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576B34u;
        // 0x576b38: 0x46010001  sub.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x576b34) {
            ctx->pc = 0x576B58u;
            goto label_576b58;
        }
    }
    ctx->pc = 0x576B3Cu;
label_576b3c:
    // 0x576b3c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x576b3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x576b40: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x576b40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x576b44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x576b44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x576b48: 0x24420108  addiu       $v0, $v0, 0x108
    ctx->pc = 0x576b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 264));
    // 0x576b4c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x576b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x576b50: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x576b50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x576b54: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x576b54u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
label_576b58:
    // 0x576b58: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x576b58u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x576b5c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576b60: 0x171880  sll         $v1, $s7, 2
    ctx->pc = 0x576b60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x576b64: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x576b64u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576b68: 0x24420108  addiu       $v0, $v0, 0x108
    ctx->pc = 0x576b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 264));
    // 0x576b6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x576b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x576b70: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x576b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x576b74: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x576b74u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x576b78: 0x0  nop
    ctx->pc = 0x576b78u;
    // NOP
    // 0x576b7c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x576B7Cu;
    {
        const bool branch_taken_0x576b7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x576b7c) {
            ctx->pc = 0x576B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576B7Cu;
            // 0x576b80: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x576B98u;
            goto label_576b98;
        }
    }
    ctx->pc = 0x576B84u;
    // 0x576b84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x576b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x576b88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x576b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x576b8c: 0x0  nop
    ctx->pc = 0x576b8cu;
    // NOP
    // 0x576b90: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x576b90u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x576b94: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x576b94u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
label_576b98:
    // 0x576b98: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576b98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_576b9c:
    // 0x576b9c: 0xc15d65e  jal         func_575978
    ctx->pc = 0x576B9Cu;
    SET_GPR_U32(ctx, 31, 0x576BA4u);
    ctx->pc = 0x576BA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576B9Cu;
    // 0x576ba0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575978u, 0x576B9Cu, 0x576BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576BA4u;
label_576ba4:
    // 0x576ba4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x576ba4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ba8: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x576ba8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x576bac: 0x1040008e  beqz        $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x576BACu;
    {
        const bool branch_taken_0x576bac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x576BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576BACu;
        // 0x576bb0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576bac) {
            ctx->pc = 0x576DE8u;
            goto label_576de8;
        }
    }
    ctx->pc = 0x576BB4u;
    // 0x576bb4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x576bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x576bb8: 0x244275d0  addiu       $v0, $v0, 0x75D0
    ctx->pc = 0x576bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30160));
    // 0x576bbc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x576bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x576bc0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x576bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x576bc4: 0x800008  jr          $a0
    ctx->pc = 0x576BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x576BCCu: goto label_576bcc;
            case 0x576C20u: goto label_576c20;
            case 0x576CB0u: goto label_576cb0;
            case 0x576CC8u: goto label_576cc8;
            case 0x576D1Cu: goto label_576d1c;
            case 0x576D9Cu: goto label_576d9c;
            case 0x576DE8u: goto label_576de8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576BC4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x576BCCu;
label_576bcc:
    // 0x576bcc: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x576bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576bd0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x576bd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576bd4: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x576bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x576bd8: 0x2409001e  addiu       $t1, $zero, 0x1E
    ctx->pc = 0x576bd8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x576bdc: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x576bdcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_576be0:
    // 0x576be0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576be4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x576be4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x576be8: 0x2ce5000b  sltiu       $a1, $a3, 0xB
    ctx->pc = 0x576be8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x576bec: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x576becu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x576bf0: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x576bf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x576bf4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576bf8: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x576bf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x576bfc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x576bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x576c00: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x576c00u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x576c04: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576c04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576c08: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x576c08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x576c0c: 0xac490008  sw          $t1, 0x8($v0)
    ctx->pc = 0x576c0cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 9));
    // 0x576c10: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x576C10u;
    {
        const bool branch_taken_0x576c10 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x576C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576C10u;
        // 0x576c14: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576c10) {
            ctx->pc = 0x576BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_576be0;
        }
    }
    ctx->pc = 0x576C18u;
    // 0x576c18: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x576C18u;
    {
        const bool branch_taken_0x576c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576C18u;
        // 0x576c1c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576c18) {
            ctx->pc = 0x576DECu;
            goto label_576dec;
        }
    }
    ctx->pc = 0x576C20u;
label_576c20:
    // 0x576c20: 0x6a0000c  bltz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x576C20u;
    {
        const bool branch_taken_0x576c20 = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x576C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576C20u;
        // 0x576c24: 0x2aa20002  slti        $v0, $s5, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x576c20) {
            ctx->pc = 0x576C54u;
            goto label_576c54;
        }
    }
    ctx->pc = 0x576C28u;
    // 0x576c28: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x576C28u;
    {
        const bool branch_taken_0x576c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x576C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576C28u;
        // 0x576c2c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576c28) {
            ctx->pc = 0x576C58u;
            goto label_576c58;
        }
    }
    ctx->pc = 0x576C30u;
    // 0x576c30: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x576c30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x576c34: 0x16a20009  bne         $s5, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x576C34u;
    {
        const bool branch_taken_0x576c34 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x576C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576C34u;
        // 0x576c38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576c34) {
            ctx->pc = 0x576C5Cu;
            goto label_576c5c;
        }
    }
    ctx->pc = 0x576C3Cu;
    // 0x576c3c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x576c3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576c40: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x576c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576c44: 0xc15d7f0  jal         func_575FC0
    ctx->pc = 0x576C44u;
    SET_GPR_U32(ctx, 31, 0x576C4Cu);
    ctx->pc = 0x576C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576C44u;
    // 0x576c48: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575FC0u, 0x576C44u, 0x576C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576C4Cu;
label_576c4c:
    // 0x576c4c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x576C4Cu;
    {
        const bool branch_taken_0x576c4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576C4Cu;
        // 0x576c50: 0x40602d  daddu       $t4, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576c4c) {
            ctx->pc = 0x576C6Cu;
            goto label_576c6c;
        }
    }
    ctx->pc = 0x576C54u;
label_576c54:
    // 0x576c54: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x576c54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_576c58:
    // 0x576c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_576c5c:
    // 0x576c5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x576c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576c60: 0xc15d6e6  jal         func_575B98
    ctx->pc = 0x576C60u;
    SET_GPR_U32(ctx, 31, 0x576C68u);
    ctx->pc = 0x576C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576C60u;
    // 0x576c64: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x575B98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x575B98u, 0x576C60u, 0x576C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576C68u;
label_576c68:
    // 0x576c68: 0x40602d  daddu       $t4, $v0, $zero
    ctx->pc = 0x576c68u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_576c6c:
    // 0x576c6c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x576c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x576c70: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x576c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576c74: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x576c74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x576c78: 0x2c42018  mult        $a0, $s6, $a0
    ctx->pc = 0x576c78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x576c7c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576c80: 0x2409001e  addiu       $t1, $zero, 0x1E
    ctx->pc = 0x576c80u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x576c84: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x576c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x576c88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x576c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x576c8c: 0xac4c0000  sw          $t4, 0x0($v0)
    ctx->pc = 0x576c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 12));
    // 0x576c90: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576c94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x576c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x576c98: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x576c98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x576c9c: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x576c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x576ca0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576ca4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x576ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x576ca8: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x576CA8u;
    {
        const bool branch_taken_0x576ca8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576CA8u;
        // 0x576cac: 0xac490008  sw          $t1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576ca8) {
            ctx->pc = 0x576DE8u;
            goto label_576de8;
        }
    }
    ctx->pc = 0x576CB0u;
label_576cb0:
    // 0x576cb0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x576cb0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576cb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576cb8: 0xc15d8fa  jal         func_5763E8
    ctx->pc = 0x576CB8u;
    SET_GPR_U32(ctx, 31, 0x576CC0u);
    ctx->pc = 0x576CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576CB8u;
    // 0x576cbc: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5763E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5763E8u, 0x576CB8u, 0x576CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576CC0u;
label_576cc0:
    // 0x576cc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x576CC0u;
    {
        const bool branch_taken_0x576cc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576CC0u;
        // 0x576cc4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576cc0) {
            ctx->pc = 0x576CDCu;
            goto label_576cdc;
        }
    }
    ctx->pc = 0x576CC8u;
label_576cc8:
    // 0x576cc8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x576cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576ccc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x576cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576cd0: 0xc15d950  jal         func_576540
    ctx->pc = 0x576CD0u;
    SET_GPR_U32(ctx, 31, 0x576CD8u);
    ctx->pc = 0x576CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x576CD0u;
    // 0x576cd4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576540u, 0x576CD0u, 0x576CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x576CD8u;
label_576cd8:
    // 0x576cd8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x576cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_576cdc:
    // 0x576cdc: 0x24030084  addiu       $v1, $zero, 0x84
    ctx->pc = 0x576cdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576ce0: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x576ce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x576ce4: 0x2c52818  mult        $a1, $s6, $a1
    ctx->pc = 0x576ce4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x576ce8: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x576ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576cec: 0x2409001e  addiu       $t1, $zero, 0x1E
    ctx->pc = 0x576cecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x576cf0: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x576cf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x576cf4: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x576cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x576cf8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x576cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x576cfc: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576d00: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x576d00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x576d04: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x576d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x576d08: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x576d08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x576d0c: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576d10: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x576d10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x576d14: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x576D14u;
    {
        const bool branch_taken_0x576d14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576D14u;
        // 0x576d18: 0xac490008  sw          $t1, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576d14) {
            ctx->pc = 0x576DE8u;
            goto label_576de8;
        }
    }
    ctx->pc = 0x576D1Cu;
label_576d1c:
    // 0x576d1c: 0x6a00007  bltz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x576D1Cu;
    {
        const bool branch_taken_0x576d1c = (GPR_S32(ctx, 21) < 0);
        ctx->pc = 0x576D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576D1Cu;
        // 0x576d20: 0x240c0003  addiu       $t4, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576d1c) {
            ctx->pc = 0x576D3Cu;
            goto label_576d3c;
        }
    }
    ctx->pc = 0x576D24u;
    // 0x576d24: 0x2aa20002  slti        $v0, $s5, 0x2
    ctx->pc = 0x576d24u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x576d28: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x576D28u;
    {
        const bool branch_taken_0x576d28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x576d28) {
            ctx->pc = 0x576D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x576D28u;
            // 0x576d2c: 0x92620002  lbu         $v0, 0x2($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x576D40u;
            goto label_576d40;
        }
    }
    ctx->pc = 0x576D30u;
    // 0x576d30: 0x3aa30002  xori        $v1, $s5, 0x2
    ctx->pc = 0x576d30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) ^ (uint64_t)(uint16_t)2);
    // 0x576d34: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x576d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x576d38: 0x43600a  movz        $t4, $v0, $v1
    ctx->pc = 0x576d38u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 2));
label_576d3c:
    // 0x576d3c: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x576d3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
label_576d40:
    // 0x576d40: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x576d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x576d44: 0x24050084  addiu       $a1, $zero, 0x84
    ctx->pc = 0x576d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576d48: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576d4c: 0x2852818  mult        $a1, $s4, $a1
    ctx->pc = 0x576d4cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x576d50: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x576d50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x576d54: 0x2409001e  addiu       $t1, $zero, 0x1E
    ctx->pc = 0x576d54u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x576d58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x576d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x576d5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x576d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x576d60: 0xac6c0000  sw          $t4, 0x0($v1)
    ctx->pc = 0x576d60u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 12));
    // 0x576d64: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x576d64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x576d68: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576d6c: 0x462018  mult        $a0, $v0, $a2
    ctx->pc = 0x576d6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x576d70: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x576d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x576d74: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x576d74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x576d78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x576d78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x576d7c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x576d7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x576d80: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x576d80u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x576d84: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576d84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576d88: 0x462018  mult        $a0, $v0, $a2
    ctx->pc = 0x576d88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x576d8c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x576d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x576d90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x576d90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x576d94: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x576D94u;
    {
        const bool branch_taken_0x576d94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x576D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576D94u;
        // 0x576d98: 0xac690008  sw          $t1, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576d94) {
            ctx->pc = 0x576DE8u;
            goto label_576de8;
        }
    }
    ctx->pc = 0x576D9Cu;
label_576d9c:
    // 0x576d9c: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x576d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x576da0: 0x2409001e  addiu       $t1, $zero, 0x1E
    ctx->pc = 0x576da0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x576da4: 0x2823018  mult        $a2, $s4, $v0
    ctx->pc = 0x576da4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x576da8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x576da8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x576dac: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x576dacu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_576db0:
    // 0x576db0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576db4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x576db4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x576db8: 0x2ce5000b  sltiu       $a1, $a3, 0xB
    ctx->pc = 0x576db8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x576dbc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x576dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x576dc0: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x576dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 8));
    // 0x576dc4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x576dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576dc8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x576dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x576dcc: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x576dccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x576dd0: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x576dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x576dd4: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x576dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x576dd8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x576dd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x576ddc: 0xac490008  sw          $t1, 0x8($v0)
    ctx->pc = 0x576ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 9));
    // 0x576de0: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x576DE0u;
    {
        const bool branch_taken_0x576de0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x576DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576DE0u;
        // 0x576de4: 0x24c6000c  addiu       $a2, $a2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x576de0) {
            ctx->pc = 0x576DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_576db0;
        }
    }
    ctx->pc = 0x576DE8u;
label_576de8:
    // 0x576de8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x576de8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_576dec:
    // 0x576dec: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x576decu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x576df0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x576df0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x576df4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x576df4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x576df8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x576df8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x576dfc: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x576dfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x576e00: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x576e00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x576e04: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x576e04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x576e08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x576e08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x576e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x576E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x576E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x576E0Cu;
        // 0x576e10: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x576E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x576E14u;
    // 0x576e14: 0x0  nop
    ctx->pc = 0x576e14u;
    // NOP
}
