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

// Function: sub_0077BE58
// Address: 0x77be58 - 0x77bff8
void sub_0077BE58_0x77be58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077BE58_0x77be58");
#endif

    switch (ctx->pc) {
        case 0x77bfb4u: goto label_77bfb4;
        case 0x77bfe0u: goto label_77bfe0;
        default: break;
    }

    ctx->pc = 0x77be58u;

    // 0x77be58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x77be58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x77be5c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x77be5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77be60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77be60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x77be64: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x77be64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x77be68: 0x3c013c4c  lui         $at, 0x3C4C
    ctx->pc = 0x77be68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15436 << 16));
    // 0x77be6c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x77be6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x77be70: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x77be70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77be74: 0x24b10068  addiu       $s1, $a1, 0x68
    ctx->pc = 0x77be74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 104));
    // 0x77be78: 0x3c013c6b  lui         $at, 0x3C6B
    ctx->pc = 0x77be78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15467 << 16));
    // 0x77be7c: 0x3421edfa  ori         $at, $at, 0xEDFA
    ctx->pc = 0x77be7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60922);
    // 0x77be80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x77be80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x77be84: 0x2403004d  addiu       $v1, $zero, 0x4D
    ctx->pc = 0x77be84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 77));
    // 0x77be88: 0x3c013b82  lui         $at, 0x3B82
    ctx->pc = 0x77be88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15234 << 16));
    // 0x77be8c: 0x3421be8c  ori         $at, $at, 0xBE8C
    ctx->pc = 0x77be8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48780);
    // 0x77be90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x77be90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x77be94: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x77be94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x77be98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x77be98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77be9c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x77be9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x77bea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77bea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77bea4: 0x24070006  addiu       $a3, $zero, 0x6
    ctx->pc = 0x77bea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x77bea8: 0x24080009  addiu       $t0, $zero, 0x9
    ctx->pc = 0x77bea8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x77beac: 0xa0a30001  sb          $v1, 0x1($a1)
    ctx->pc = 0x77beacu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x77beb0: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x77beb0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x77beb4: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x77beb4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x77beb8: 0xa0a60004  sb          $a2, 0x4($a1)
    ctx->pc = 0x77beb8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 4), (uint8_t)GPR_U32(ctx, 6));
    // 0x77bebc: 0x26102b60  addiu       $s0, $s0, 0x2B60
    ctx->pc = 0x77bebcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11104));
    // 0x77bec0: 0xa0a70005  sb          $a3, 0x5($a1)
    ctx->pc = 0x77bec0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 5), (uint8_t)GPR_U32(ctx, 7));
    // 0x77bec4: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x77bec4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x77bec8: 0xa0a80007  sb          $t0, 0x7($a1)
    ctx->pc = 0x77bec8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x77becc: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x77beccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x77bed0: 0xe4a00050  swc1        $f0, 0x50($a1)
    ctx->pc = 0x77bed0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 80), bits); }
    // 0x77bed4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x77bed4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x77bed8: 0xe4a10054  swc1        $f1, 0x54($a1)
    ctx->pc = 0x77bed8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 84), bits); }
    // 0x77bedc: 0x3408ffff  ori         $t0, $zero, 0xFFFF
    ctx->pc = 0x77bedcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x77bee0: 0xe4a20058  swc1        $f2, 0x58($a1)
    ctx->pc = 0x77bee0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 88), bits); }
    // 0x77bee4: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x77bee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x77bee8: 0xacb10028  sw          $s1, 0x28($a1)
    ctx->pc = 0x77bee8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 40), GPR_U32(ctx, 17));
    // 0x77beec: 0xa0a20000  sb          $v0, 0x0($a1)
    ctx->pc = 0x77beecu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x77bef0: 0xa0a00003  sb          $zero, 0x3($a1)
    ctx->pc = 0x77bef0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x77bef4: 0xa0a00006  sb          $zero, 0x6($a1)
    ctx->pc = 0x77bef4u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 6), (uint8_t)GPR_U32(ctx, 0));
    // 0x77bef8: 0xaca00068  sw          $zero, 0x68($a1)
    ctx->pc = 0x77bef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 104), GPR_U32(ctx, 0));
    // 0x77befc: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x77befcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x882BA8u));
    // 0x77bf00: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77bf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77bf04: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x77bf04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77bf08: 0x2442001c  addiu       $v0, $v0, 0x1C
    ctx->pc = 0x77bf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28));
    // 0x77bf0c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x77bf0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77bf10: 0xacb1003c  sw          $s1, 0x3C($a1)
    ctx->pc = 0x77bf10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 60), GPR_U32(ctx, 17));
    // 0x77bf14: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x77bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x77bf18: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x77bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x77bf1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77bf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77bf20: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x77bf20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77bf24: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x77bf24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x77bf28: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x77bf28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77bf2c: 0xacb10060  sw          $s1, 0x60($a1)
    ctx->pc = 0x77bf2cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 96), GPR_U32(ctx, 17));
    // 0x77bf30: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x77bf30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x77bf34: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x77bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x77bf38: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77bf3c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x77bf3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77bf40: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x77bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x77bf44: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x77bf44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77bf48: 0xacb10040  sw          $s1, 0x40($a1)
    ctx->pc = 0x77bf48u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 17));
    // 0x77bf4c: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x77bf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x77bf50: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x77bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x77bf54: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x77bf54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x77bf58: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x77bf58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x77bf5c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x77bf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x77bf60: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x77bf60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77bf64: 0xacb10034  sw          $s1, 0x34($a1)
    ctx->pc = 0x77bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 52), GPR_U32(ctx, 17));
    // 0x77bf68: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x77bf68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x77bf6c: 0x8e02005c  lw          $v0, 0x5C($s0)
    ctx->pc = 0x77bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x77bf70: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77bf74: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x77bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x77bf78: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x77bf78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77bf7c: 0xacb10024  sw          $s1, 0x24($a1)
    ctx->pc = 0x77bf7cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 36), GPR_U32(ctx, 17));
    // 0x77bf80: 0xa6200000  sh          $zero, 0x0($s1)
    ctx->pc = 0x77bf80u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x77bf84: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x77bf84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
    // 0x77bf88: 0xa4680002  sh          $t0, 0x2($v1)
    ctx->pc = 0x77bf88u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 8));
    // 0x77bf8c: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x77bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x77bf90: 0x8e030060  lw          $v1, 0x60($s0)
    ctx->pc = 0x77bf90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x77bf94: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x77bf94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x77bf98: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x77bf98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x77bf9c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x77bf9cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x77bfa0: 0xae110024  sw          $s1, 0x24($s0)
    ctx->pc = 0x77bfa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 17));
    // 0x77bfa4: 0xae110028  sw          $s1, 0x28($s0)
    ctx->pc = 0x77bfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 17));
    // 0x77bfa8: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x77bfa8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x77bfac: 0xc1def90  jal         func_77BE40
    ctx->pc = 0x77BFACu;
    SET_GPR_U32(ctx, 31, 0x77BFB4u);
    ctx->pc = 0x77BFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77BFACu;
    // 0x77bfb0: 0xae11002c  sw          $s1, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BE40u, 0x77BFACu, 0x77BFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77BFB4u;
label_77bfb4:
    // 0x77bfb4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x77bfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x77bfb8: 0x2623007f  addiu       $v1, $s1, 0x7F
    ctx->pc = 0x77bfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 127));
    // 0x77bfbc: 0x3442ff80  ori         $v0, $v0, 0xFF80
    ctx->pc = 0x77bfbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65408);
    // 0x77bfc0: 0x8e050064  lw          $a1, 0x64($s0)
    ctx->pc = 0x77bfc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 100)));
    // 0x77bfc4: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x77bfc4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x77bfc8: 0x26040034  addiu       $a0, $s0, 0x34
    ctx->pc = 0x77bfc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x77bfcc: 0xae110034  sw          $s1, 0x34($s0)
    ctx->pc = 0x77bfccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 17));
    // 0x77bfd0: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x77bfd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
    // 0x77bfd4: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x77bfd4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x77bfd8: 0xc1def90  jal         func_77BE40
    ctx->pc = 0x77BFD8u;
    SET_GPR_U32(ctx, 31, 0x77BFE0u);
    ctx->pc = 0x77BFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77BFD8u;
    // 0x77bfdc: 0xae11003c  sw          $s1, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x77BE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x77BE40u, 0x77BFD8u, 0x77BFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77BFE0u;
label_77bfe0:
    // 0x77bfe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x77bfe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77bfe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x77bfe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77bfe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77bfe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77bfec: 0x3e00008  jr          $ra
    ctx->pc = 0x77BFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77BFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77BFECu;
        // 0x77bff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77BFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77BFF4u;
    // 0x77bff4: 0x0  nop
    ctx->pc = 0x77bff4u;
    // NOP
}
