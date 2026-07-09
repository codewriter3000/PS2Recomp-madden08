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

// Function: sub_00596008
// Address: 0x596008 - 0x596358
void sub_00596008_0x596008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596008_0x596008");
#endif

    switch (ctx->pc) {
        case 0x596048u: goto label_596048;
        case 0x59605cu: goto label_59605c;
        case 0x59606cu: goto label_59606c;
        case 0x596114u: goto label_596114;
        case 0x596158u: goto label_596158;
        case 0x5961acu: goto label_5961ac;
        case 0x596218u: goto label_596218;
        case 0x596224u: goto label_596224;
        case 0x596248u: goto label_596248;
        case 0x596288u: goto label_596288;
        case 0x5962f4u: goto label_5962f4;
        case 0x596300u: goto label_596300;
        case 0x596328u: goto label_596328;
        case 0x596334u: goto label_596334;
        default: break;
    }

    ctx->pc = 0x596008u;

label_596008:
    // 0x596008: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x596008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x59600c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x59600cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x596010: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x596010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x596014: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x596014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596018: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x596018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x59601c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59601cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596020: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x596020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596024: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x596024u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596028: 0xc6210058  lwc1        $f1, 0x58($s1)
    ctx->pc = 0x596028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x59602c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x59602cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596030: 0xc620005c  lwc1        $f0, 0x5C($s1)
    ctx->pc = 0x596030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x596034: 0xc6220054  lwc1        $f2, 0x54($s1)
    ctx->pc = 0x596034u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x596038: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x596038u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x59603c: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x59603cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x596040: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x596040u;
    SET_GPR_U32(ctx, 31, 0x596048u);
    ctx->pc = 0x596044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596040u;
    // 0x596044: 0xe7a20000  swc1        $f2, 0x0($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x596040u, 0x596048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596048u;
label_596048:
    // 0x596048: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x596048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x59604c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59604cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x596050: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x596050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596054: 0xc154064  jal         func_550190
    ctx->pc = 0x596054u;
    SET_GPR_U32(ctx, 31, 0x59605Cu);
    ctx->pc = 0x596058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596054u;
    // 0x596058: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550190u, 0x596054u, 0x59605Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59605Cu;
label_59605c:
    // 0x59605c: 0x27a4000c  addiu       $a0, $sp, 0xC
    ctx->pc = 0x59605cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x596060: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x596060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596064: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x596064u;
    SET_GPR_U32(ctx, 31, 0x59606Cu);
    ctx->pc = 0x596068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596064u;
    // 0x596068: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x596064u, 0x59606Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59606Cu;
label_59606c:
    // 0x59606c: 0xc7a1000c  lwc1        $f1, 0xC($sp)
    ctx->pc = 0x59606cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x596070: 0x3c01be2e  lui         $at, 0xBE2E
    ctx->pc = 0x596070u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48686 << 16));
    // 0x596074: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x596074u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x596078: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x596078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59607c: 0x0  nop
    ctx->pc = 0x59607cu;
    // NOP
    // 0x596080: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x596080u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x596084: 0x0  nop
    ctx->pc = 0x596084u;
    // NOP
    // 0x596088: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x596088u;
    {
        const bool branch_taken_0x596088 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596088u;
        // 0x59608c: 0xc7ac0010  lwc1        $f12, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x596088) {
            ctx->pc = 0x5960A4u;
            goto label_5960a4;
        }
    }
    ctx->pc = 0x596090u;
    // 0x596090: 0x3c013e2e  lui         $at, 0x3E2E
    ctx->pc = 0x596090u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15918 << 16));
    // 0x596094: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x596094u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x596098: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x596098u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x59609c: 0x0  nop
    ctx->pc = 0x59609cu;
    // NOP
    // 0x5960a0: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5960a0u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_5960a4:
    // 0x5960a4: 0x3c01be2e  lui         $at, 0xBE2E
    ctx->pc = 0x5960a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48686 << 16));
    // 0x5960a8: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x5960a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x5960ac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5960acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5960b0: 0x0  nop
    ctx->pc = 0x5960b0u;
    // NOP
    // 0x5960b4: 0x460c0836  c.le.s      $f1, $f12
    ctx->pc = 0x5960b4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5960b8: 0x0  nop
    ctx->pc = 0x5960b8u;
    // NOP
    // 0x5960bc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5960BCu;
    {
        const bool branch_taken_0x5960bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5960C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5960BCu;
        // 0x5960c0: 0xe7a0000c  swc1        $f0, 0xC($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5960bc) {
            ctx->pc = 0x5960D8u;
            goto label_5960d8;
        }
    }
    ctx->pc = 0x5960C4u;
    // 0x5960c4: 0x3c013e2e  lui         $at, 0x3E2E
    ctx->pc = 0x5960c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15918 << 16));
    // 0x5960c8: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x5960c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x5960cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5960ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5960d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5960D0u;
    {
        const bool branch_taken_0x5960d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5960D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5960D0u;
        // 0x5960d4: 0x46006329  min.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5960d0) {
            ctx->pc = 0x5960DCu;
            goto label_5960dc;
        }
    }
    ctx->pc = 0x5960D8u;
label_5960d8:
    // 0x5960d8: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x5960d8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
label_5960dc:
    // 0x5960dc: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x5960dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x5960e0: 0xc7ad000c  lwc1        $f13, 0xC($sp)
    ctx->pc = 0x5960e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5960e4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5960e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5960e8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5960e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5960ec: 0xe620005c  swc1        $f0, 0x5C($s1)
    ctx->pc = 0x5960ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 92), bits); }
    // 0x5960f0: 0xe7ac0010  swc1        $f12, 0x10($sp)
    ctx->pc = 0x5960f0u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5960f4: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x5960f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x5960f8: 0xe62d0054  swc1        $f13, 0x54($s1)
    ctx->pc = 0x5960f8u;
    { float f = ctx->f[13]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 84), bits); }
    // 0x5960fc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5960FCu;
    {
        const bool branch_taken_0x5960fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x596100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5960FCu;
        // 0x596100: 0xe62c0058  swc1        $f12, 0x58($s1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 88), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5960fc) {
            ctx->pc = 0x596178u;
            goto label_596178;
        }
    }
    ctx->pc = 0x596104u;
    // 0x596104: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x596104u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x596108: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x596108u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x59610c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x59610Cu;
    SET_GPR_U32(ctx, 31, 0x596114u);
    ctx->pc = 0x596110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59610Cu;
    // 0x596110: 0xae220064  sw          $v0, 0x64($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x59610Cu, 0x596114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596114u;
label_596114:
    // 0x596114: 0xae220068  sw          $v0, 0x68($s1)
    ctx->pc = 0x596114u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
    // 0x596118: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x596118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x59611c: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x59611cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x596120: 0x6a220067  ldl         $v0, 0x67($s1)
    ctx->pc = 0x596120u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x596124: 0x6e220060  ldr         $v0, 0x60($s1)
    ctx->pc = 0x596124u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x596128: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x596128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x59612c: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x59612cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x596130: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x596130u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x596134: 0xafa30038  sw          $v1, 0x38($sp)
    ctx->pc = 0x596134u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 3));
    // 0x596138: 0x6a220043  ldl         $v0, 0x43($s1)
    ctx->pc = 0x596138u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x59613c: 0x6e22003c  ldr         $v0, 0x3C($s1)
    ctx->pc = 0x59613cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x596140: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x596140u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x596144: 0xb3a20047  sdl         $v0, 0x47($sp)
    ctx->pc = 0x596144u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x596148: 0xb7a20040  sdr         $v0, 0x40($sp)
    ctx->pc = 0x596148u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x59614c: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x59614cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x596150: 0xc1f0b92  jal         func_7C2E48
    ctx->pc = 0x596150u;
    SET_GPR_U32(ctx, 31, 0x596158u);
    ctx->pc = 0x596154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596150u;
    // 0x596154: 0x26260060  addiu       $a2, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2E48u, 0x596150u, 0x596158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596158u;
label_596158:
    // 0x596158: 0x8e25003c  lw          $a1, 0x3C($s1)
    ctx->pc = 0x596158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x59615c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x59615cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x596160: 0x8e230040  lw          $v1, 0x40($s1)
    ctx->pc = 0x596160u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x596164: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x596164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x596168: 0xae22017c  sw          $v0, 0x17C($s1)
    ctx->pc = 0x596168u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 380), GPR_U32(ctx, 2));
    // 0x59616c: 0xae250048  sw          $a1, 0x48($s1)
    ctx->pc = 0x59616cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 5));
    // 0x596170: 0xae23004c  sw          $v1, 0x4C($s1)
    ctx->pc = 0x596170u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 3));
    // 0x596174: 0xae240050  sw          $a0, 0x50($s1)
    ctx->pc = 0x596174u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 4));
label_596178:
    // 0x596178: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x596178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x59617c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x59617cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x596180: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x596180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x596184: 0x3e00008  jr          $ra
    ctx->pc = 0x596184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596184u;
        // 0x596188: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59618Cu;
    // 0x59618c: 0x0  nop
    ctx->pc = 0x59618cu;
    // NOP
    // 0x596190: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x596190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x596194: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x596194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x596198: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x596198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x59619c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x59619cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5961a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5961a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5961a4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5961A4u;
    SET_GPR_U32(ctx, 31, 0x5961ACu);
    ctx->pc = 0x5961A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5961A4u;
    // 0x5961a8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5961A4u, 0x5961ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5961ACu;
label_5961ac:
    // 0x5961ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5961acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5961b0: 0x50430029  beql        $v0, $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x5961B0u;
    {
        const bool branch_taken_0x5961b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5961b0) {
            ctx->pc = 0x5961B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5961B0u;
            // 0x5961b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x596258u;
            goto label_596258;
        }
    }
    ctx->pc = 0x5961B8u;
    // 0x5961b8: 0x96020016  lhu         $v0, 0x16($s0)
    ctx->pc = 0x5961b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 22)));
    // 0x5961bc: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x5961bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x5961c0: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x5961c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x5961c4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5961c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5961c8: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x5961c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x5961cc: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5961ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5961d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5961d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5961d4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5961D4u;
    {
        const bool branch_taken_0x5961d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5961d4) {
            ctx->pc = 0x5961D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5961D4u;
            // 0x5961d8: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5961F0u;
            goto label_5961f0;
        }
    }
    ctx->pc = 0x5961DCu;
    // 0x5961dc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5961dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5961e0: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5961e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5961e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5961e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5961e8: 0x0  nop
    ctx->pc = 0x5961e8u;
    // NOP
    // 0x5961ec: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5961ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5961f0:
    // 0x5961f0: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5961f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5961f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5961f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5961f8: 0x244291b8  addiu       $v0, $v0, -0x6E48
    ctx->pc = 0x5961f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939064));
    // 0x5961fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5961fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596200: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x596200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x596204: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x596204u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x596208: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x596208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59620c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x59620cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596210: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x596210u;
    SET_GPR_U32(ctx, 31, 0x596218u);
    ctx->pc = 0x596214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596210u;
    // 0x596214: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x596210u, 0x596218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596218u;
label_596218:
    // 0x596218: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x596218u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59621c: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x59621Cu;
    SET_GPR_U32(ctx, 31, 0x596224u);
    ctx->pc = 0x596220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59621Cu;
    // 0x596220: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x59621Cu, 0x596224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596224u;
label_596224:
    // 0x596224: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x596224u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x596228: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x596228u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59622c: 0x0  nop
    ctx->pc = 0x59622cu;
    // NOP
    // 0x596230: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x596230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x596234: 0x0  nop
    ctx->pc = 0x596234u;
    // NOP
    // 0x596238: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x596238u;
    {
        const bool branch_taken_0x596238 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x59623Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596238u;
        // 0x59623c: 0x262501d8  addiu       $a1, $s1, 0x1D8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596238) {
            ctx->pc = 0x596254u;
            goto label_596254;
        }
    }
    ctx->pc = 0x596240u;
    // 0x596240: 0xc165802  jal         func_596008
    ctx->pc = 0x596240u;
    SET_GPR_U32(ctx, 31, 0x596248u);
    ctx->pc = 0x596244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596240u;
    // 0x596244: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596008u;
    goto label_596008;
    ctx->pc = 0x596248u;
label_596248:
    // 0x596248: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x596248u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x59624c: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x59624cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x596250: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x596250u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_596254:
    // 0x596254: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x596254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_596258:
    // 0x596258: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x596258u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59625c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x59625cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x596260: 0x3e00008  jr          $ra
    ctx->pc = 0x596260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596260u;
        // 0x596264: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596260u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596268u;
    // 0x596268: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x596268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x59626c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x59626cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x596270: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x596270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x596274: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x596274u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596278: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x596278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x59627c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x59627cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x596280: 0xc15709a  jal         func_55C268
    ctx->pc = 0x596280u;
    SET_GPR_U32(ctx, 31, 0x596288u);
    ctx->pc = 0x596284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596280u;
    // 0x596284: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x596280u, 0x596288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596288u;
label_596288:
    // 0x596288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x596288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59628c: 0x1043002d  beq         $v0, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x59628Cu;
    {
        const bool branch_taken_0x59628c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x596290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59628Cu;
        // 0x596290: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59628c) {
            ctx->pc = 0x596344u;
            goto label_596344;
        }
    }
    ctx->pc = 0x596294u;
    // 0x596294: 0x96220016  lhu         $v0, 0x16($s1)
    ctx->pc = 0x596294u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x596298: 0x30430003  andi        $v1, $v0, 0x3
    ctx->pc = 0x596298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x59629c: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x59629cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x5962a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5962a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5962a4: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x5962a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x5962a8: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5962a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5962ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5962acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5962b0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5962B0u;
    {
        const bool branch_taken_0x5962b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5962b0) {
            ctx->pc = 0x5962B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5962B0u;
            // 0x5962b4: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5962CCu;
            goto label_5962cc;
        }
    }
    ctx->pc = 0x5962B8u;
    // 0x5962b8: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x5962b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x5962bc: 0x3421c385  ori         $at, $at, 0xC385
    ctx->pc = 0x5962bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)50053);
    // 0x5962c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5962c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5962c4: 0x0  nop
    ctx->pc = 0x5962c4u;
    // NOP
    // 0x5962c8: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x5962c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_5962cc:
    // 0x5962cc: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5962ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5962d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5962d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5962d4: 0x244291b8  addiu       $v0, $v0, -0x6E48
    ctx->pc = 0x5962d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939064));
    // 0x5962d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5962d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5962dc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5962dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5962e0: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x5962e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x5962e4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x5962e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5962e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5962e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5962ec: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5962ECu;
    SET_GPR_U32(ctx, 31, 0x5962F4u);
    ctx->pc = 0x5962F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5962ECu;
    // 0x5962f0: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5962ECu, 0x5962F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5962F4u;
label_5962f4:
    // 0x5962f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5962f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5962f8: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x5962F8u;
    SET_GPR_U32(ctx, 31, 0x596300u);
    ctx->pc = 0x5962FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5962F8u;
    // 0x5962fc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x5962F8u, 0x596300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596300u;
label_596300:
    // 0x596300: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x596300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x596304: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x596304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x596308: 0x0  nop
    ctx->pc = 0x596308u;
    // NOP
    // 0x59630c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x59630cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x596310: 0x0  nop
    ctx->pc = 0x596310u;
    // NOP
    // 0x596314: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x596314u;
    {
        const bool branch_taken_0x596314 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x596318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596314u;
        // 0x596318: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596314) {
            ctx->pc = 0x596340u;
            goto label_596340;
        }
    }
    ctx->pc = 0x59631Cu;
    // 0x59631c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x59631cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596320: 0xc147552  jal         func_51D548
    ctx->pc = 0x596320u;
    SET_GPR_U32(ctx, 31, 0x596328u);
    ctx->pc = 0x596324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596320u;
    // 0x596324: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D548u, 0x596320u, 0x596328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596328u;
label_596328:
    // 0x596328: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x596328u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59632c: 0xc165802  jal         func_596008
    ctx->pc = 0x59632Cu;
    SET_GPR_U32(ctx, 31, 0x596334u);
    ctx->pc = 0x596330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59632Cu;
    // 0x596330: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x596008u;
    goto label_596008;
    ctx->pc = 0x596334u;
label_596334:
    // 0x596334: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x596334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x596338: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x596338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x59633c: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x59633cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_596340:
    // 0x596340: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x596340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_596344:
    // 0x596344: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x596344u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x596348: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x596348u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x59634c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x59634cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x596350: 0x3e00008  jr          $ra
    ctx->pc = 0x596350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x596354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596350u;
        // 0x596354: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x596350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x596358u;
}
