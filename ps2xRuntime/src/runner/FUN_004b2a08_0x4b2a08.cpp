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

// Function: FUN_004b2a08
// Address: 0x4b2a08 - 0x4b2c08
void FUN_004b2a08_0x4b2a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2a08_0x4b2a08");
#endif

    switch (ctx->pc) {
        case 0x4b2aa0u: goto label_4b2aa0;
        case 0x4b2abcu: goto label_4b2abc;
        case 0x4b2b14u: goto label_4b2b14;
        case 0x4b2b38u: goto label_4b2b38;
        case 0x4b2b58u: goto label_4b2b58;
        case 0x4b2b88u: goto label_4b2b88;
        case 0x4b2bacu: goto label_4b2bac;
        case 0x4b2bccu: goto label_4b2bcc;
        default: break;
    }

    ctx->pc = 0x4b2a08u;

    // 0x4b2a08: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4b2a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4b2a0c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4b2a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4b2a10: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4b2a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4b2a14: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4b2a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2a18: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4b2a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4b2a1c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4b2a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4b2a20: 0x160902d  daddu       $s2, $t3, $zero
    ctx->pc = 0x4b2a20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2a24: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4b2a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4b2a28: 0x2413007c  addiu       $s3, $zero, 0x7C
    ctx->pc = 0x4b2a28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b2a2c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4b2a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4b2a30: 0x8a600  sll         $s4, $t0, 24
    ctx->pc = 0x4b2a30u;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 8), 24));
    // 0x4b2a34: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4b2a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4b2a38: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4b2a38u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2a3c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4b2a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4b2a40: 0x3136ffff  andi        $s6, $t1, 0xFFFF
    ctx->pc = 0x4b2a40u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x4b2a44: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4b2a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4b2a48: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x4b2a48u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2a4c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b2a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b2a50: 0x30fe00ff  andi        $fp, $a3, 0xFF
    ctx->pc = 0x4b2a50u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x4b2a54: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x4b2a54u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4b2a58: 0x14a603  sra         $s4, $s4, 24
    ctx->pc = 0x4b2a58u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 20), 24));
    // 0x4b2a5c: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4b2a5cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4b2a60: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b2a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2a64: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b2a64u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4b2a68: 0x26b50020  addiu       $s5, $s5, 0x20
    ctx->pc = 0x4b2a68u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 32));
    // 0x4b2a6c: 0x93a400d0  lbu         $a0, 0xD0($sp)
    ctx->pc = 0x4b2a6cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4b2a70: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4b2a70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b2a74: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x4b2a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x4b2a78: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x4b2a78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4b2a7c: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x4b2a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x4b2a80: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b2a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2a84: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x4b2a84u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4b2a88: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4b2a88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4b2a8c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4b2a8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4b2a90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b2a90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b2a94: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4b2a94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4b2a98: 0xc1e968e  jal         func_7A5A38
    ctx->pc = 0x4B2A98u;
    SET_GPR_U32(ctx, 31, 0x4B2AA0u);
    ctx->pc = 0x4B2A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2A98u;
    // 0x4b2a9c: 0x723021  addu        $a2, $v1, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A38u, 0x4B2A98u, 0x4B2AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2AA0u;
label_4b2aa0:
    // 0x4b2aa0: 0x92060001  lbu         $a2, 0x1($s0)
    ctx->pc = 0x4b2aa0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4b2aa4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b2aa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2aa8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b2aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2aac: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b2aacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2ab0: 0xd31018  mult        $v0, $a2, $s3
    ctx->pc = 0x4b2ab0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2ab4: 0xc1e968e  jal         func_7A5A38
    ctx->pc = 0x4B2AB4u;
    SET_GPR_U32(ctx, 31, 0x4B2ABCu);
    ctx->pc = 0x4B2AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2AB4u;
    // 0x4b2ab8: 0x523021  addu        $a2, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A38u, 0x4B2AB4u, 0x4B2ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2ABCu;
label_4b2abc:
    // 0x4b2abc: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x4b2abcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b2ac0: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x4b2ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4b2ac4: 0x2845818  mult        $t3, $s4, $a0
    ctx->pc = 0x4b2ac4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x4b2ac8: 0x92050001  lbu         $a1, 0x1($s0)
    ctx->pc = 0x4b2ac8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4b2acc: 0x733018  mult        $a2, $v1, $s3
    ctx->pc = 0x4b2accu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x4b2ad0: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4b2ad0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b2ad4: 0xa2050003  sb          $a1, 0x3($s0)
    ctx->pc = 0x4b2ad4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3), (uint8_t)GPR_U32(ctx, 5));
    // 0x4b2ad8: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x4b2ad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2adc: 0xa2040002  sb          $a0, 0x2($s0)
    ctx->pc = 0x4b2adcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x4b2ae0: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x4b2ae0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2ae4: 0x2ab5821  addu        $t3, $s5, $t3
    ctx->pc = 0x4b2ae4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 11)));
    // 0x4b2ae8: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b2ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2aec: 0xd21821  addu        $v1, $a2, $s2
    ctx->pc = 0x4b2aecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x4b2af0: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x4b2af0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2af4: 0xc4600030  lwc1        $f0, 0x30($v1)
    ctx->pc = 0x4b2af4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4b2af8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b2af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2afc: 0xa2020001  sb          $v0, 0x1($s0)
    ctx->pc = 0x4b2afcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4b2b00: 0xe6000008  swc1        $f0, 0x8($s0)
    ctx->pc = 0x4b2b00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x4b2b04: 0xa2110000  sb          $s1, 0x0($s0)
    ctx->pc = 0x4b2b04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x4b2b08: 0x8d680000  lw          $t0, 0x0($t3)
    ctx->pc = 0x4b2b08u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x4b2b0c: 0xc1e970a  jal         func_7A5C28
    ctx->pc = 0x4B2B0Cu;
    SET_GPR_U32(ctx, 31, 0x4B2B14u);
    ctx->pc = 0x4B2B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2B0Cu;
    // 0x4b2b10: 0x322600ff  andi        $a2, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5C28u, 0x4B2B0Cu, 0x4B2B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2B14u;
label_4b2b14:
    // 0x4b2b14: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4b2b14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b2b18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b2b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2b1c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b2b1cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b2b20: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x4b2b20u;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x4b2b24: 0x931018  mult        $v0, $a0, $s3
    ctx->pc = 0x4b2b24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2b28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b2b28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2b2c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2b2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2b30: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B2B30u;
    SET_GPR_U32(ctx, 31, 0x4B2B38u);
    ctx->pc = 0x4B2B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2B30u;
    // 0x4b2b34: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B2B30u, 0x4B2B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2B38u;
label_4b2b38:
    // 0x4b2b38: 0x92040000  lbu         $a0, 0x0($s0)
    ctx->pc = 0x4b2b38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b2b3c: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b2b3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b2b40: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4b2b40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b2b44: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x4b2b44u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x4b2b48: 0x931018  mult        $v0, $a0, $s3
    ctx->pc = 0x4b2b48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2b4c: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2b50: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B2B50u;
    SET_GPR_U32(ctx, 31, 0x4B2B58u);
    ctx->pc = 0x4B2B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2B50u;
    // 0x4b2b54: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B2B50u, 0x4B2B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2B58u;
label_4b2b58:
    // 0x4b2b58: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x4b2b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x4b2b5c: 0x92060001  lbu         $a2, 0x1($s0)
    ctx->pc = 0x4b2b5cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4b2b60: 0x400013  mtlo        $v0
    ctx->pc = 0x4b2b60u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x4b2b64: 0x8faa0000  lw          $t2, 0x0($sp)
    ctx->pc = 0x4b2b64u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2b68: 0x7282a000  madd        $s4, $s4, $v0
    ctx->pc = 0x4b2b68u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x4b2b6c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4b2b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2b70: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x4b2b70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2b74: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x4b2b74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2b78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b2b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2b7c: 0x2b4a821  addu        $s5, $s5, $s4
    ctx->pc = 0x4b2b7cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 20)));
    // 0x4b2b80: 0xc1e970a  jal         func_7A5C28
    ctx->pc = 0x4B2B80u;
    SET_GPR_U32(ctx, 31, 0x4B2B88u);
    ctx->pc = 0x4B2B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2B80u;
    // 0x4b2b84: 0x8ea80000  lw          $t0, 0x0($s5) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5C28u, 0x4B2B80u, 0x4B2B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2B88u;
label_4b2b88:
    // 0x4b2b88: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4b2b88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4b2b8c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b2b8cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b2b90: 0x46006346  mov.s       $f13, $f12
    ctx->pc = 0x4b2b90u;
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    // 0x4b2b94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4b2b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2b98: 0x931018  mult        $v0, $a0, $s3
    ctx->pc = 0x4b2b98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2b9c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4b2b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2ba0: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2ba4: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x4B2BA4u;
    SET_GPR_U32(ctx, 31, 0x4B2BACu);
    ctx->pc = 0x4B2BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2BA4u;
    // 0x4b2ba8: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x4B2BA4u, 0x4B2BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2BACu;
label_4b2bac:
    // 0x4b2bac: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4b2bacu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4b2bb0: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4b2bb0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4b2bb4: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x4b2bb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b2bb8: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x4b2bb8u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x4b2bbc: 0x931018  mult        $v0, $a0, $s3
    ctx->pc = 0x4b2bbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4b2bc0: 0x522021  addu        $a0, $v0, $s2
    ctx->pc = 0x4b2bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x4b2bc4: 0xc1ead52  jal         func_7AB548
    ctx->pc = 0x4B2BC4u;
    SET_GPR_U32(ctx, 31, 0x4B2BCCu);
    ctx->pc = 0x4B2BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2BC4u;
    // 0x4b2bc8: 0x24840030  addiu       $a0, $a0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB548u, 0x4B2BC4u, 0x4B2BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2BCCu;
label_4b2bcc:
    // 0x4b2bcc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4b2bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4b2bd0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4b2bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4b2bd4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4b2bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4b2bd8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4b2bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b2bdc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4b2bdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b2be0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4b2be0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b2be4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4b2be4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b2be8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4b2be8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b2bec: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4b2becu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2bf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b2bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b2bf4: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x4b2bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4b2bf8: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4b2bf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4b2bfc: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4b2bfcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b2c00: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2C00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2C00u;
        // 0x4b2c04: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2C00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2C08u;
}
