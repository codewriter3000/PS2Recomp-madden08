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

// Function: FUN_007cea20
// Address: 0x7cea20 - 0x7cec50
void FUN_007cea20_0x7cea20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cea20_0x7cea20");
#endif

    switch (ctx->pc) {
        case 0x7cea44u: goto label_7cea44;
        case 0x7cea50u: goto label_7cea50;
        case 0x7ceac8u: goto label_7ceac8;
        case 0x7cead4u: goto label_7cead4;
        case 0x7cebe8u: goto label_7cebe8;
        case 0x7cec2cu: goto label_7cec2c;
        default: break;
    }

    ctx->pc = 0x7cea20u;

    // 0x7cea20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7cea20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7cea24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7cea24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7cea28: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7cea28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7cea2c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7cea2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cea30: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7cea30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cea34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cea34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cea38: 0x26240014  addiu       $a0, $s1, 0x14
    ctx->pc = 0x7cea38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x7cea3c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7CEA3Cu;
    SET_GPR_U32(ctx, 31, 0x7CEA44u);
    ctx->pc = 0x7CEA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEA3Cu;
    // 0x7cea40: 0x26050014  addiu       $a1, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CEA3Cu, 0x7CEA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEA44u;
label_7cea44:
    // 0x7cea44: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x7cea44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x7cea48: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7CEA48u;
    SET_GPR_U32(ctx, 31, 0x7CEA50u);
    ctx->pc = 0x7CEA4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEA48u;
    // 0x7cea4c: 0x2605001c  addiu       $a1, $s0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CEA48u, 0x7CEA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEA50u;
label_7cea50:
    // 0x7cea50: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x7cea50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    // 0x7cea54: 0x26060070  addiu       $a2, $s0, 0x70
    ctx->pc = 0x7cea54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 112));
    // 0x7cea58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cea58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cea5c: 0x26050064  addiu       $a1, $s0, 0x64
    ctx->pc = 0x7cea5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 100));
    // 0x7cea60: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x7cea60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
    // 0x7cea64: 0x8e020050  lw          $v0, 0x50($s0)
    ctx->pc = 0x7cea64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    // 0x7cea68: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x7cea68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
    // 0x7cea6c: 0xc6000054  lwc1        $f0, 0x54($s0)
    ctx->pc = 0x7cea6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cea70: 0xe6200054  swc1        $f0, 0x54($s1)
    ctx->pc = 0x7cea70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x7cea74: 0x8e020058  lw          $v0, 0x58($s0)
    ctx->pc = 0x7cea74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
    // 0x7cea78: 0xae220058  sw          $v0, 0x58($s1)
    ctx->pc = 0x7cea78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
    // 0x7cea7c: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x7cea7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
    // 0x7cea80: 0xae23005c  sw          $v1, 0x5C($s1)
    ctx->pc = 0x7cea80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 3));
    // 0x7cea84: 0x8e020060  lw          $v0, 0x60($s0)
    ctx->pc = 0x7cea84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x7cea88: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x7cea88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x7cea8c: 0x9203003c  lbu         $v1, 0x3C($s0)
    ctx->pc = 0x7cea8cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x7cea90: 0xa223003c  sb          $v1, 0x3C($s1)
    ctx->pc = 0x7cea90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 60), (uint8_t)GPR_U32(ctx, 3));
    // 0x7cea94: 0xc6000064  lwc1        $f0, 0x64($s0)
    ctx->pc = 0x7cea94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cea98: 0xe6200064  swc1        $f0, 0x64($s1)
    ctx->pc = 0x7cea98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
    // 0x7cea9c: 0xc6010068  lwc1        $f1, 0x68($s0)
    ctx->pc = 0x7cea9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceaa0: 0xe6210068  swc1        $f1, 0x68($s1)
    ctx->pc = 0x7ceaa0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
    // 0x7ceaa4: 0xc600006c  lwc1        $f0, 0x6C($s0)
    ctx->pc = 0x7ceaa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceaa8: 0xe620006c  swc1        $f0, 0x6C($s1)
    ctx->pc = 0x7ceaa8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 108), bits); }
    // 0x7ceaac: 0xc6010070  lwc1        $f1, 0x70($s0)
    ctx->pc = 0x7ceaacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceab0: 0xe6210070  swc1        $f1, 0x70($s1)
    ctx->pc = 0x7ceab0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 112), bits); }
    // 0x7ceab4: 0xc6000074  lwc1        $f0, 0x74($s0)
    ctx->pc = 0x7ceab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceab8: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x7ceab8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
    // 0x7ceabc: 0xc6010078  lwc1        $f1, 0x78($s0)
    ctx->pc = 0x7ceabcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceac0: 0xc1f3bac  jal         func_7CEEB0
    ctx->pc = 0x7CEAC0u;
    SET_GPR_U32(ctx, 31, 0x7CEAC8u);
    ctx->pc = 0x7CEAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEAC0u;
    // 0x7ceac4: 0xe6210078  swc1        $f1, 0x78($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 120), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEEB0u, 0x7CEAC0u, 0x7CEAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEAC8u;
label_7ceac8:
    // 0x7ceac8: 0x2624007c  addiu       $a0, $s1, 0x7C
    ctx->pc = 0x7ceac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x7ceacc: 0xc1f3a7e  jal         func_7CE9F8
    ctx->pc = 0x7CEACCu;
    SET_GPR_U32(ctx, 31, 0x7CEAD4u);
    ctx->pc = 0x7CEAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEACCu;
    // 0x7cead0: 0x2605007c  addiu       $a1, $s0, 0x7C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CE9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CE9F8u, 0x7CEACCu, 0x7CEAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEAD4u;
label_7cead4:
    // 0x7cead4: 0x9203003d  lbu         $v1, 0x3D($s0)
    ctx->pc = 0x7cead4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 61)));
    // 0x7cead8: 0x260203e0  addiu       $v0, $s0, 0x3E0
    ctx->pc = 0x7cead8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 992));
    // 0x7ceadc: 0xae22008c  sw          $v0, 0x8C($s1)
    ctx->pc = 0x7ceadcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 2));
    // 0x7ceae0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ceae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ceae4: 0xa223003d  sb          $v1, 0x3D($s1)
    ctx->pc = 0x7ceae4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 61), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ceae8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ceae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ceaec: 0xc6000090  lwc1        $f0, 0x90($s0)
    ctx->pc = 0x7ceaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceaf0: 0xe6200090  swc1        $f0, 0x90($s1)
    ctx->pc = 0x7ceaf0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 144), bits); }
    // 0x7ceaf4: 0xc6010094  lwc1        $f1, 0x94($s0)
    ctx->pc = 0x7ceaf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceaf8: 0xe6210094  swc1        $f1, 0x94($s1)
    ctx->pc = 0x7ceaf8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 148), bits); }
    // 0x7ceafc: 0xc6000098  lwc1        $f0, 0x98($s0)
    ctx->pc = 0x7ceafcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb00: 0xe6200098  swc1        $f0, 0x98($s1)
    ctx->pc = 0x7ceb00u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 152), bits); }
    // 0x7ceb04: 0x9202003e  lbu         $v0, 0x3E($s0)
    ctx->pc = 0x7ceb04u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 62)));
    // 0x7ceb08: 0xa222003e  sb          $v0, 0x3E($s1)
    ctx->pc = 0x7ceb08u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 62), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ceb0c: 0xc600009c  lwc1        $f0, 0x9C($s0)
    ctx->pc = 0x7ceb0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 156)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb10: 0xe620009c  swc1        $f0, 0x9C($s1)
    ctx->pc = 0x7ceb10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 156), bits); }
    // 0x7ceb14: 0xc60100a0  lwc1        $f1, 0xA0($s0)
    ctx->pc = 0x7ceb14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceb18: 0xe62100a0  swc1        $f1, 0xA0($s1)
    ctx->pc = 0x7ceb18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 160), bits); }
    // 0x7ceb1c: 0xc60000a4  lwc1        $f0, 0xA4($s0)
    ctx->pc = 0x7ceb1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 164)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb20: 0xe62000a4  swc1        $f0, 0xA4($s1)
    ctx->pc = 0x7ceb20u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 164), bits); }
    // 0x7ceb24: 0xc60100a8  lwc1        $f1, 0xA8($s0)
    ctx->pc = 0x7ceb24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceb28: 0xe62100a8  swc1        $f1, 0xA8($s1)
    ctx->pc = 0x7ceb28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 168), bits); }
    // 0x7ceb2c: 0xc60000ac  lwc1        $f0, 0xAC($s0)
    ctx->pc = 0x7ceb2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 172)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb30: 0xe62000ac  swc1        $f0, 0xAC($s1)
    ctx->pc = 0x7ceb30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 172), bits); }
    // 0x7ceb34: 0xc60100b0  lwc1        $f1, 0xB0($s0)
    ctx->pc = 0x7ceb34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceb38: 0xe62100b0  swc1        $f1, 0xB0($s1)
    ctx->pc = 0x7ceb38u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 176), bits); }
    // 0x7ceb3c: 0x9202003f  lbu         $v0, 0x3F($s0)
    ctx->pc = 0x7ceb3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 63)));
    // 0x7ceb40: 0xa222003f  sb          $v0, 0x3F($s1)
    ctx->pc = 0x7ceb40u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 63), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ceb44: 0x8e0300b4  lw          $v1, 0xB4($s0)
    ctx->pc = 0x7ceb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 180)));
    // 0x7ceb48: 0xae2300b4  sw          $v1, 0xB4($s1)
    ctx->pc = 0x7ceb48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 3));
    // 0x7ceb4c: 0xc60000b8  lwc1        $f0, 0xB8($s0)
    ctx->pc = 0x7ceb4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb50: 0xe62000b8  swc1        $f0, 0xB8($s1)
    ctx->pc = 0x7ceb50u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 184), bits); }
    // 0x7ceb54: 0xc60100bc  lwc1        $f1, 0xBC($s0)
    ctx->pc = 0x7ceb54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 188)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceb58: 0xe62100bc  swc1        $f1, 0xBC($s1)
    ctx->pc = 0x7ceb58u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 188), bits); }
    // 0x7ceb5c: 0x92020040  lbu         $v0, 0x40($s0)
    ctx->pc = 0x7ceb5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7ceb60: 0xa2220040  sb          $v0, 0x40($s1)
    ctx->pc = 0x7ceb60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 64), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ceb64: 0xc60000c0  lwc1        $f0, 0xC0($s0)
    ctx->pc = 0x7ceb64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb68: 0xe62000c0  swc1        $f0, 0xC0($s1)
    ctx->pc = 0x7ceb68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 192), bits); }
    // 0x7ceb6c: 0x96020046  lhu         $v0, 0x46($s0)
    ctx->pc = 0x7ceb6cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 70)));
    // 0x7ceb70: 0xa6220046  sh          $v0, 0x46($s1)
    ctx->pc = 0x7ceb70u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 70), (uint16_t)GPR_U32(ctx, 2));
    // 0x7ceb74: 0xc60000c4  lwc1        $f0, 0xC4($s0)
    ctx->pc = 0x7ceb74u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb78: 0xe62000c4  swc1        $f0, 0xC4($s1)
    ctx->pc = 0x7ceb78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 196), bits); }
    // 0x7ceb7c: 0xc60100c8  lwc1        $f1, 0xC8($s0)
    ctx->pc = 0x7ceb7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceb80: 0xe62100c8  swc1        $f1, 0xC8($s1)
    ctx->pc = 0x7ceb80u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 200), bits); }
    // 0x7ceb84: 0xc60000cc  lwc1        $f0, 0xCC($s0)
    ctx->pc = 0x7ceb84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb88: 0xe62000cc  swc1        $f0, 0xCC($s1)
    ctx->pc = 0x7ceb88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 204), bits); }
    // 0x7ceb8c: 0xc60100d0  lwc1        $f1, 0xD0($s0)
    ctx->pc = 0x7ceb8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceb90: 0xe62100d0  swc1        $f1, 0xD0($s1)
    ctx->pc = 0x7ceb90u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 208), bits); }
    // 0x7ceb94: 0xc60000d4  lwc1        $f0, 0xD4($s0)
    ctx->pc = 0x7ceb94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ceb98: 0xe62000d4  swc1        $f0, 0xD4($s1)
    ctx->pc = 0x7ceb98u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 212), bits); }
    // 0x7ceb9c: 0xc60100d8  lwc1        $f1, 0xD8($s0)
    ctx->pc = 0x7ceb9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ceba0: 0xe62100d8  swc1        $f1, 0xD8($s1)
    ctx->pc = 0x7ceba0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 216), bits); }
    // 0x7ceba4: 0x8e0200dc  lw          $v0, 0xDC($s0)
    ctx->pc = 0x7ceba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 220)));
    // 0x7ceba8: 0xae2200dc  sw          $v0, 0xDC($s1)
    ctx->pc = 0x7ceba8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 220), GPR_U32(ctx, 2));
    // 0x7cebac: 0x8e0300e0  lw          $v1, 0xE0($s0)
    ctx->pc = 0x7cebacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 224)));
    // 0x7cebb0: 0xae2300e0  sw          $v1, 0xE0($s1)
    ctx->pc = 0x7cebb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 224), GPR_U32(ctx, 3));
    // 0x7cebb4: 0x92020041  lbu         $v0, 0x41($s0)
    ctx->pc = 0x7cebb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 65)));
    // 0x7cebb8: 0xa2220041  sb          $v0, 0x41($s1)
    ctx->pc = 0x7cebb8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 65), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cebbc: 0xc60000e4  lwc1        $f0, 0xE4($s0)
    ctx->pc = 0x7cebbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 228)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cebc0: 0xe62000e4  swc1        $f0, 0xE4($s1)
    ctx->pc = 0x7cebc0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 228), bits); }
    // 0x7cebc4: 0x92020042  lbu         $v0, 0x42($s0)
    ctx->pc = 0x7cebc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 66)));
    // 0x7cebc8: 0xa2220042  sb          $v0, 0x42($s1)
    ctx->pc = 0x7cebc8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 66), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cebcc: 0xc60000e8  lwc1        $f0, 0xE8($s0)
    ctx->pc = 0x7cebccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cebd0: 0xe62000e8  swc1        $f0, 0xE8($s1)
    ctx->pc = 0x7cebd0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 232), bits); }
    // 0x7cebd4: 0xc60100ec  lwc1        $f1, 0xEC($s0)
    ctx->pc = 0x7cebd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 236)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cebd8: 0xe62100ec  swc1        $f1, 0xEC($s1)
    ctx->pc = 0x7cebd8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 236), bits); }
    // 0x7cebdc: 0x8e0200f0  lw          $v0, 0xF0($s0)
    ctx->pc = 0x7cebdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 240)));
    // 0x7cebe0: 0xc1f415c  jal         func_7D0570
    ctx->pc = 0x7CEBE0u;
    SET_GPR_U32(ctx, 31, 0x7CEBE8u);
    ctx->pc = 0x7CEBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEBE0u;
    // 0x7cebe4: 0xae2200f0  sw          $v0, 0xF0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0570u, 0x7CEBE0u, 0x7CEBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEBE8u;
label_7cebe8:
    // 0x7cebe8: 0x92020043  lbu         $v0, 0x43($s0)
    ctx->pc = 0x7cebe8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 67)));
    // 0x7cebec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7cebecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cebf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7cebf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cebf4: 0xa2220043  sb          $v0, 0x43($s1)
    ctx->pc = 0x7cebf4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 67), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cebf8: 0xc60001f4  lwc1        $f0, 0x1F4($s0)
    ctx->pc = 0x7cebf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 500)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cebfc: 0xe62001f4  swc1        $f0, 0x1F4($s1)
    ctx->pc = 0x7cebfcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 500), bits); }
    // 0x7cec00: 0xc60101f8  lwc1        $f1, 0x1F8($s0)
    ctx->pc = 0x7cec00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 504)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7cec04: 0xe62101f8  swc1        $f1, 0x1F8($s1)
    ctx->pc = 0x7cec04u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 504), bits); }
    // 0x7cec08: 0xc60001fc  lwc1        $f0, 0x1FC($s0)
    ctx->pc = 0x7cec08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 508)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cec0c: 0xe62001fc  swc1        $f0, 0x1FC($s1)
    ctx->pc = 0x7cec0cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 508), bits); }
    // 0x7cec10: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x7cec10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x7cec14: 0xa2220044  sb          $v0, 0x44($s1)
    ctx->pc = 0x7cec14u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 68), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cec18: 0xc6000200  lwc1        $f0, 0x200($s0)
    ctx->pc = 0x7cec18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 512)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cec1c: 0xe6200200  swc1        $f0, 0x200($s1)
    ctx->pc = 0x7cec1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 512), bits); }
    // 0x7cec20: 0x8e020204  lw          $v0, 0x204($s0)
    ctx->pc = 0x7cec20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 516)));
    // 0x7cec24: 0xc1f42dc  jal         func_7D0B70
    ctx->pc = 0x7CEC24u;
    SET_GPR_U32(ctx, 31, 0x7CEC2Cu);
    ctx->pc = 0x7CEC28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEC24u;
    // 0x7cec28: 0xae220204  sw          $v0, 0x204($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 516), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D0B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D0B70u, 0x7CEC24u, 0x7CEC2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEC2Cu;
label_7cec2c:
    // 0x7cec2c: 0xc6000288  lwc1        $f0, 0x288($s0)
    ctx->pc = 0x7cec2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cec30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cec30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cec34: 0xe6200288  swc1        $f0, 0x288($s1)
    ctx->pc = 0x7cec34u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 648), bits); }
    // 0x7cec38: 0x96020048  lhu         $v0, 0x48($s0)
    ctx->pc = 0x7cec38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x7cec3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7cec3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cec40: 0xa6220048  sh          $v0, 0x48($s1)
    ctx->pc = 0x7cec40u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 72), (uint16_t)GPR_U32(ctx, 2));
    // 0x7cec44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7cec44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cec48: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEC48u;
        // 0x7cec4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEC50u;
}
