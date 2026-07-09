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

// Function: FUN_0052c780
// Address: 0x52c780 - 0x52c8f4
void FUN_0052c780_0x52c780(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052c780_0x52c780");
#endif

    switch (ctx->pc) {
        case 0x52c858u: goto label_52c858;
        default: break;
    }

    ctx->pc = 0x52c780u;

    // 0x52c780: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x52c780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x52c784: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x52c784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c788: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x52c788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x52c78c: 0x3c040053  lui         $a0, 0x53
    ctx->pc = 0x52c78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)83 << 16));
    // 0x52c790: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x52c790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x52c794: 0x2484eff8  addiu       $a0, $a0, -0x1008
    ctx->pc = 0x52c794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963192));
    // 0x52c798: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x52c798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x52c79c: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x52c79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x52c7a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x52c7a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x52c7a4: 0x24a52768  addiu       $a1, $a1, 0x2768
    ctx->pc = 0x52c7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10088));
    // 0x52c7a8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x52c7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x52c7ac: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x52c7acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x52c7b0: 0x3c140086  lui         $s4, 0x86
    ctx->pc = 0x52c7b0u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)134 << 16));
    // 0x52c7b4: 0x2690c4d0  addiu       $s0, $s4, -0x3B30
    ctx->pc = 0x52c7b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 4294952144));
    // 0x52c7b8: 0x8c430094  lw          $v1, 0x94($v0)
    ctx->pc = 0x52c7b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x52c7bc: 0x260c0030  addiu       $t4, $s0, 0x30
    ctx->pc = 0x52c7bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x52c7c0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x52c7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x52c7c4: 0xac302740  sw          $s0, 0x2740($at)
    ctx->pc = 0x52c7c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x912740u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912740u, _value); } while (0);
    // 0x52c7c8: 0x2606003c  addiu       $a2, $s0, 0x3C
    ctx->pc = 0x52c7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x52c7cc: 0xac4000e0  sw          $zero, 0xE0($v0)
    ctx->pc = 0x52c7ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 224), GPR_U32(ctx, 0));
    // 0x52c7d0: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x52c7d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x52c7d4: 0xac430094  sw          $v1, 0x94($v0)
    ctx->pc = 0x52c7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 148), GPR_U32(ctx, 3));
    // 0x52c7d8: 0x26070040  addiu       $a3, $s0, 0x40
    ctx->pc = 0x52c7d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x52c7dc: 0xc44000e0  lwc1        $f0, 0xE0($v0)
    ctx->pc = 0x52c7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c7e0: 0x26080044  addiu       $t0, $s0, 0x44
    ctx->pc = 0x52c7e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x52c7e4: 0xac4400dc  sw          $a0, 0xDC($v0)
    ctx->pc = 0x52c7e4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 220), GPR_U32(ctx, 4));
    // 0x52c7e8: 0x2609004c  addiu       $t1, $s0, 0x4C
    ctx->pc = 0x52c7e8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x52c7ec: 0xe44000e8  swc1        $f0, 0xE8($v0)
    ctx->pc = 0x52c7ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 232), bits); }
    // 0x52c7f0: 0x260a0020  addiu       $t2, $s0, 0x20
    ctx->pc = 0x52c7f0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    // 0x52c7f4: 0x260b0024  addiu       $t3, $s0, 0x24
    ctx->pc = 0x52c7f4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x52c7f8: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x52c7f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x52c7fc: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x52c7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x52c800: 0x2613000c  addiu       $s3, $s0, 0xC
    ctx->pc = 0x52c800u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52c804: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x52c804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x52c808: 0x2611001c  addiu       $s1, $s0, 0x1C
    ctx->pc = 0x52c808u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x52c80c: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x52c80cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x52c810: 0x26120028  addiu       $s2, $s0, 0x28
    ctx->pc = 0x52c810u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x52c814: 0xafaa0028  sw          $t2, 0x28($sp)
    ctx->pc = 0x52c814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 10));
    // 0x52c818: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x52c818u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c81c: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x52c81cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x52c820: 0x26070004  addiu       $a3, $s0, 0x4
    ctx->pc = 0x52c820u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x52c824: 0xafac0040  sw          $t4, 0x40($sp)
    ctx->pc = 0x52c824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 12));
    // 0x52c828: 0x26080008  addiu       $t0, $s0, 0x8
    ctx->pc = 0x52c828u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x52c82c: 0xe44000f0  swc1        $f0, 0xF0($v0)
    ctx->pc = 0x52c82cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 240), bits); }
    // 0x52c830: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x52c830u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c834: 0xe44000ec  swc1        $f0, 0xEC($v0)
    ctx->pc = 0x52c834u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 236), bits); }
    // 0x52c838: 0x260a0014  addiu       $t2, $s0, 0x14
    ctx->pc = 0x52c838u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x52c83c: 0xa04000e4  sb          $zero, 0xE4($v0)
    ctx->pc = 0x52c83cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 228), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c840: 0x260b0038  addiu       $t3, $s0, 0x38
    ctx->pc = 0x52c840u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 56));
    // 0x52c844: 0xa04000e5  sb          $zero, 0xE5($v0)
    ctx->pc = 0x52c844u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 229), (uint8_t)GPR_U32(ctx, 0));
    // 0x52c848: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x52c848u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c84c: 0xafb10020  sw          $s1, 0x20($sp)
    ctx->pc = 0x52c84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    // 0x52c850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x52C850u;
    SET_GPR_U32(ctx, 31, 0x52C858u);
    ctx->pc = 0x52C854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C850u;
    // 0x52c854: 0xafb20038  sw          $s2, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x52C850u, 0x52C858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C858u;
label_52c858:
    // 0x52c858: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x52c858u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x52c85c: 0x26090054  addiu       $t1, $s0, 0x54
    ctx->pc = 0x52c85cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x52c860: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x52c860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x52c864: 0x260a0060  addiu       $t2, $s0, 0x60
    ctx->pc = 0x52c864u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x52c868: 0xc601001c  lwc1        $f1, 0x1C($s0)
    ctx->pc = 0x52c868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52c86c: 0x260b008c  addiu       $t3, $s0, 0x8C
    ctx->pc = 0x52c86cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), 140));
    // 0x52c870: 0xc6230008  lwc1        $f3, 0x8($s1)
    ctx->pc = 0x52c870u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x52c874: 0x26080098  addiu       $t0, $s0, 0x98
    ctx->pc = 0x52c874u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), 152));
    // 0x52c878: 0x8e440008  lw          $a0, 0x8($s2)
    ctx->pc = 0x52c878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x52c87c: 0xc685c4d0  lwc1        $f5, -0x3B30($s4)
    ctx->pc = 0x52c87cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 4294952144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52c880: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x52c880u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x52c884: 0xc6220004  lwc1        $f2, 0x4($s1)
    ctx->pc = 0x52c884u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52c888: 0x8e470004  lw          $a3, 0x4($s2)
    ctx->pc = 0x52c888u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52c88c: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x52c88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x52c890: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x52c890u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x52c894: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x52c894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x52c898: 0xc6040004  lwc1        $f4, 0x4($s0)
    ctx->pc = 0x52c898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x52c89c: 0xc6000008  lwc1        $f0, 0x8($s0)
    ctx->pc = 0x52c89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52c8a0: 0xe5230008  swc1        $f3, 0x8($t1)
    ctx->pc = 0x52c8a0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 8), bits); }
    // 0x52c8a4: 0xad440008  sw          $a0, 0x8($t2)
    ctx->pc = 0x52c8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 8), GPR_U32(ctx, 4));
    // 0x52c8a8: 0xe5600008  swc1        $f0, 0x8($t3)
    ctx->pc = 0x52c8a8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 8), bits); }
    // 0x52c8ac: 0xae020098  sw          $v0, 0x98($s0)
    ctx->pc = 0x52c8acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 2));
    // 0x52c8b0: 0xad050008  sw          $a1, 0x8($t0)
    ctx->pc = 0x52c8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 5));
    // 0x52c8b4: 0xe6010054  swc1        $f1, 0x54($s0)
    ctx->pc = 0x52c8b4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x52c8b8: 0xe5220004  swc1        $f2, 0x4($t1)
    ctx->pc = 0x52c8b8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 9), 4), bits); }
    // 0x52c8bc: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x52c8bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
    // 0x52c8c0: 0xad470004  sw          $a3, 0x4($t2)
    ctx->pc = 0x52c8c0u;
    WRITE32(ADD32(GPR_U32(ctx, 10), 4), GPR_U32(ctx, 7));
    // 0x52c8c4: 0xe605008c  swc1        $f5, 0x8C($s0)
    ctx->pc = 0x52c8c4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 140), bits); }
    // 0x52c8c8: 0xe5640004  swc1        $f4, 0x4($t3)
    ctx->pc = 0x52c8c8u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 11), 4), bits); }
    // 0x52c8cc: 0xad030004  sw          $v1, 0x4($t0)
    ctx->pc = 0x52c8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 4), GPR_U32(ctx, 3));
    // 0x52c8d0: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x52c8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
    // 0x52c8d4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x52c8d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52c8d8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x52c8d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52c8dc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x52c8dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x52c8e0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x52c8e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x52c8e4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x52c8e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52c8e8: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x52c8e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52c8ec: 0x3e00008  jr          $ra
    ctx->pc = 0x52C8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C8ECu;
        // 0x52c8f0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C8ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C8F4u;
}
