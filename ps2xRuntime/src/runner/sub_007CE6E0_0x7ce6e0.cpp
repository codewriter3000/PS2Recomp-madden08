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

// Function: sub_007CE6E0
// Address: 0x7ce6e0 - 0x7ce908
void sub_007CE6E0_0x7ce6e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CE6E0_0x7ce6e0");
#endif

    switch (ctx->pc) {
        case 0x7ce768u: goto label_7ce768;
        case 0x7ce778u: goto label_7ce778;
        case 0x7ce7a4u: goto label_7ce7a4;
        case 0x7ce7c8u: goto label_7ce7c8;
        case 0x7ce7e0u: goto label_7ce7e0;
        case 0x7ce7f4u: goto label_7ce7f4;
        case 0x7ce80cu: goto label_7ce80c;
        case 0x7ce840u: goto label_7ce840;
        case 0x7ce858u: goto label_7ce858;
        case 0x7ce874u: goto label_7ce874;
        case 0x7ce884u: goto label_7ce884;
        case 0x7ce88cu: goto label_7ce88c;
        case 0x7ce8acu: goto label_7ce8ac;
        case 0x7ce8c0u: goto label_7ce8c0;
        case 0x7ce8c8u: goto label_7ce8c8;
        case 0x7ce8d0u: goto label_7ce8d0;
        default: break;
    }

    ctx->pc = 0x7ce6e0u;

    // 0x7ce6e0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ce6e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ce6e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7ce6e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7ce6e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7ce6e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ce6ec: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ce6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ce6f0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ce6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ce6f4: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7ce6f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7ce6f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ce6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ce6fc: 0x26118c10  addiu       $s1, $s0, -0x73F0
    ctx->pc = 0x7ce6fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937616));
    // 0x7ce700: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ce700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ce704: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7ce704u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ce708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ce70c: 0x3c04007d  lui         $a0, 0x7D
    ctx->pc = 0x7ce70cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)125 << 16));
    // 0x7ce710: 0x2484efa8  addiu       $a0, $a0, -0x1058
    ctx->pc = 0x7ce710u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963112));
    // 0x7ce714: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x7ce714u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce718: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ce718u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ce71c: 0xae028c10  sw          $v0, -0x73F0($s0)
    ctx->pc = 0x7ce71cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x958C10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958C10u, _value); } while (0);
    // 0x7ce720: 0x96420004  lhu         $v0, 0x4($s2)
    ctx->pc = 0x7ce720u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7ce724: 0xa6220060  sh          $v0, 0x60($s1)
    ctx->pc = 0x7ce724u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x958C70u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x958C70u, _value); } while (0);
    // 0x7ce728: 0x96430006  lhu         $v1, 0x6($s2)
    ctx->pc = 0x7ce728u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 6)));
    // 0x7ce72c: 0xa6230062  sh          $v1, 0x62($s1)
    ctx->pc = 0x7ce72cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958C72u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x958C72u, _value); } while (0);
    // 0x7ce730: 0x8e420020  lw          $v0, 0x20($s2)
    ctx->pc = 0x7ce730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
    // 0x7ce734: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x7ce734u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x958C1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958C1Cu, _value); } while (0);
    // 0x7ce738: 0x92430024  lbu         $v1, 0x24($s2)
    ctx->pc = 0x7ce738u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 36)));
    // 0x7ce73c: 0xae240008  sw          $a0, 0x8($s1)
    ctx->pc = 0x7ce73cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x958C18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958C18u, _value); } while (0);
    // 0x7ce740: 0xa2230016  sb          $v1, 0x16($s1)
    ctx->pc = 0x7ce740u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958C26u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x958C26u, _value); } while (0);
    // 0x7ce744: 0xa2200017  sb          $zero, 0x17($s1)
    ctx->pc = 0x7ce744u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958C27u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x958C27u, _value); } while (0);
    // 0x7ce748: 0x96420008  lhu         $v0, 0x8($s2)
    ctx->pc = 0x7ce748u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7ce74c: 0xa6220014  sh          $v0, 0x14($s1)
    ctx->pc = 0x7ce74cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x958C24u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x958C24u, _value); } while (0);
    // 0x7ce750: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x7ce750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ce754: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x7ce754u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ce758: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ce758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ce75c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x7ce75cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x7ce760: 0xc1f0b2e  jal         func_7C2CB8
    ctx->pc = 0x7CE760u;
    SET_GPR_U32(ctx, 31, 0x7CE768u);
    ctx->pc = 0x7CE764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE760u;
    // 0x7ce764: 0xe6210010  swc1        $f1, 0x10($s1) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2CB8u, 0x7CE760u, 0x7CE768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE768u;
label_7ce768:
    // 0x7ce768: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ce768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce76c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7ce76cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce770: 0xc1f0acc  jal         func_7C2B30
    ctx->pc = 0x7CE770u;
    SET_GPR_U32(ctx, 31, 0x7CE778u);
    ctx->pc = 0x7CE774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE770u;
    // 0x7ce774: 0xae220084  sw          $v0, 0x84($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2B30u, 0x7CE770u, 0x7CE778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE778u;
label_7ce778:
    // 0x7ce778: 0xae220088  sw          $v0, 0x88($s1)
    ctx->pc = 0x7ce778u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 2));
    // 0x7ce77c: 0x3c07007d  lui         $a3, 0x7D
    ctx->pc = 0x7ce77cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)125 << 16));
    // 0x7ce780: 0x3c08007d  lui         $t0, 0x7D
    ctx->pc = 0x7ce780u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)125 << 16));
    // 0x7ce784: 0x24e7eca8  addiu       $a3, $a3, -0x1358
    ctx->pc = 0x7ce784u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294962344));
    // 0x7ce788: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x7ce788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7ce78c: 0x2508ef68  addiu       $t0, $t0, -0x1098
    ctx->pc = 0x7ce78cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294963048));
    // 0x7ce790: 0x92048c10  lbu         $a0, -0x73F0($s0)
    ctx->pc = 0x7ce790u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294937616)));
    // 0x7ce794: 0x240503e0  addiu       $a1, $zero, 0x3E0
    ctx->pc = 0x7ce794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x7ce798: 0xae220070  sw          $v0, 0x70($s1)
    ctx->pc = 0x7ce798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 2));
    // 0x7ce79c: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x7CE79Cu;
    SET_GPR_U32(ctx, 31, 0x7CE7A4u);
    ctx->pc = 0x7CE7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE79Cu;
    // 0x7ce7a0: 0x96460004  lhu         $a2, 0x4($s2) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x7CE79Cu, 0x7CE7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE7A4u;
label_7ce7a4:
    // 0x7ce7a4: 0x96250060  lhu         $a1, 0x60($s1)
    ctx->pc = 0x7ce7a4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x7ce7a8: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7ce7a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ce7ac: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7ce7acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ce7b0: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x7ce7b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ce7b4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7ce7b4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce7b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7ce7b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ce7bc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ce7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce7c0: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x7CE7C0u;
    SET_GPR_U32(ctx, 31, 0x7CE7C8u);
    ctx->pc = 0x7CE7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE7C0u;
    // 0x7ce7c4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x7CE7C0u, 0x7CE7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE7C8u;
label_7ce7c8:
    // 0x7ce7c8: 0x92058c10  lbu         $a1, -0x73F0($s0)
    ctx->pc = 0x7ce7c8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294937616)));
    // 0x7ce7cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ce7ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce7d0: 0x8e270008  lw          $a3, 0x8($s1)
    ctx->pc = 0x7ce7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7ce7d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ce7d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce7d8: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x7CE7D8u;
    SET_GPR_U32(ctx, 31, 0x7CE7E0u);
    ctx->pc = 0x7CE7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE7D8u;
    // 0x7ce7dc: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x7CE7D8u, 0x7CE7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE7E0u;
label_7ce7e0:
    // 0x7ce7e0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7ce7e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7ce7e4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7ce7e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ce7e8: 0x92058c10  lbu         $a1, -0x73F0($s0)
    ctx->pc = 0x7ce7e8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4294937616)));
    // 0x7ce7ec: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x7CE7ECu;
    SET_GPR_U32(ctx, 31, 0x7CE7F4u);
    ctx->pc = 0x7CE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE7ECu;
    // 0x7ce7f0: 0x8e27000c  lw          $a3, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x7CE7ECu, 0x7CE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE7F4u;
label_7ce7f4:
    // 0x7ce7f4: 0x92420010  lbu         $v0, 0x10($s2)
    ctx->pc = 0x7ce7f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 16)));
    // 0x7ce7f8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7ce7f8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce7fc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x7CE7FCu;
    {
        const bool branch_taken_0x7ce7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE7FCu;
        // 0x7ce800: 0xa2220064  sb          $v0, 0x64($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 100), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce7fc) {
            ctx->pc = 0x7CE848u;
            goto label_7ce848;
        }
    }
    ctx->pc = 0x7CE804u;
    // 0x7ce804: 0xc1f1b8c  jal         func_7C6E30
    ctx->pc = 0x7CE804u;
    SET_GPR_U32(ctx, 31, 0x7CE80Cu);
    ctx->pc = 0x7C6E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E30u, 0x7CE804u, 0x7CE80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE80Cu;
label_7ce80c:
    // 0x7ce80c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7ce80cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7ce810: 0xae22006c  sw          $v0, 0x6C($s1)
    ctx->pc = 0x7ce810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 2));
    // 0x7ce814: 0x24a5cc28  addiu       $a1, $a1, -0x33D8
    ctx->pc = 0x7ce814u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954024));
    // 0x7ce818: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7ce818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7ce81c: 0xaca20008  sw          $v0, 0x8($a1)
    ctx->pc = 0x7ce81cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x88CC30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88CC30u, _value); } while (0);
    // 0x7ce820: 0x3463fff0  ori         $v1, $v1, 0xFFF0
    ctx->pc = 0x7ce820u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65520);
    // 0x7ce824: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7ce824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce828: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x7ce828u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x7ce82c: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x7ce82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x7ce830: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7ce830u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7ce834: 0xae220068  sw          $v0, 0x68($s1)
    ctx->pc = 0x7ce834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 2));
    // 0x7ce838: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x7CE838u;
    SET_GPR_U32(ctx, 31, 0x7CE840u);
    ctx->pc = 0x7CE83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE838u;
    // 0x7ce83c: 0xaca20010  sw          $v0, 0x10($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x7CE838u, 0x7CE840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE840u;
label_7ce840:
    // 0x7ce840: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7CE840u;
    {
        const bool branch_taken_0x7ce840 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ce840) {
            ctx->pc = 0x7CE850u;
            goto label_7ce850;
        }
    }
    ctx->pc = 0x7CE848u;
label_7ce848:
    // 0x7ce848: 0xae20006c  sw          $zero, 0x6C($s1)
    ctx->pc = 0x7ce848u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 108), GPR_U32(ctx, 0));
    // 0x7ce84c: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x7ce84cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
label_7ce850:
    // 0x7ce850: 0xc1f3658  jal         func_7CD960
    ctx->pc = 0x7CE850u;
    SET_GPR_U32(ctx, 31, 0x7CE858u);
    ctx->pc = 0x7CE854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE850u;
    // 0x7ce854: 0x26708c10  addiu       $s0, $s3, -0x73F0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 4294937616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD960u, 0x7CE850u, 0x7CE858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE858u;
label_7ce858:
    // 0x7ce858: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x7ce858u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce85c: 0x3c050089  lui         $a1, 0x89
    ctx->pc = 0x7ce85cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)137 << 16));
    // 0x7ce860: 0x24a5cc40  addiu       $a1, $a1, -0x33C0
    ctx->pc = 0x7ce860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954048));
    // 0x7ce864: 0x26040078  addiu       $a0, $s0, 0x78
    ctx->pc = 0x7ce864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 120));
    // 0x7ce868: 0xe6000074  swc1        $f0, 0x74($s0)
    ctx->pc = 0x7ce868u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 116), bits); }
    // 0x7ce86c: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7CE86Cu;
    SET_GPR_U32(ctx, 31, 0x7CE874u);
    ctx->pc = 0x7CE870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE86Cu;
    // 0x7ce870: 0xc64c000c  lwc1        $f12, 0xC($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7CE86Cu, 0x7CE874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE874u;
label_7ce874:
    // 0x7ce874: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x7ce874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    // 0x7ce878: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x7ce878u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ce87c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7CE87Cu;
    SET_GPR_U32(ctx, 31, 0x7CE884u);
    ctx->pc = 0x7CE880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE87Cu;
    // 0x7ce880: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7CE87Cu, 0x7CE884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE884u;
label_7ce884:
    // 0x7ce884: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x7CE884u;
    SET_GPR_U32(ctx, 31, 0x7CE88Cu);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x7CE884u, 0x7CE88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE88Cu;
label_7ce88c:
    // 0x7ce88c: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7ce88cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7ce890: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CE890u;
    {
        const bool branch_taken_0x7ce890 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE890u;
        // 0x7ce894: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce890) {
            ctx->pc = 0x7CE8ACu;
            goto label_7ce8ac;
        }
    }
    ctx->pc = 0x7CE898u;
    // 0x7ce898: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CE898u;
    {
        const bool branch_taken_0x7ce898 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7ce898) {
            ctx->pc = 0x7CE89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE898u;
            // 0x7ce89c: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE8B0u;
            goto label_7ce8b0;
        }
    }
    ctx->pc = 0x7CE8A0u;
    // 0x7ce8a0: 0xa2030018  sb          $v1, 0x18($s0)
    ctx->pc = 0x7ce8a0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ce8a4: 0xc1f11cc  jal         func_7C4730
    ctx->pc = 0x7CE8A4u;
    SET_GPR_U32(ctx, 31, 0x7CE8ACu);
    ctx->pc = 0x7CE8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE8A4u;
    // 0x7ce8a8: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4730u, 0x7CE8A4u, 0x7CE8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE8ACu;
label_7ce8ac:
    // 0x7ce8ac: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7ce8acu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
label_7ce8b0:
    // 0x7ce8b0: 0x26108c88  addiu       $s0, $s0, -0x7378
    ctx->pc = 0x7ce8b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937736));
    // 0x7ce8b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ce8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce8b8: 0xc1fd024  jal         func_7F4090
    ctx->pc = 0x7CE8B8u;
    SET_GPR_U32(ctx, 31, 0x7CE8C0u);
    ctx->pc = 0x7CE8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE8B8u;
    // 0x7ce8bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4090u, 0x7CE8B8u, 0x7CE8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE8C0u;
label_7ce8c0:
    // 0x7ce8c0: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x7CE8C0u;
    SET_GPR_U32(ctx, 31, 0x7CE8C8u);
    ctx->pc = 0x7CE8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE8C0u;
    // 0x7ce8c4: 0x2604ffa8  addiu       $a0, $s0, -0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x7CE8C0u, 0x7CE8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE8C8u;
label_7ce8c8:
    // 0x7ce8c8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7CE8C8u;
    SET_GPR_U32(ctx, 31, 0x7CE8D0u);
    ctx->pc = 0x7CE8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE8C8u;
    // 0x7ce8cc: 0x2610ff88  addiu       $s0, $s0, -0x78 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7CE8C8u, 0x7CE8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE8D0u;
label_7ce8d0:
    // 0x7ce8d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ce8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ce8d4: 0xae000094  sw          $zero, 0x94($s0)
    ctx->pc = 0x7ce8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 0));
    // 0x7ce8d8: 0xa3821dd8  sb          $v0, 0x1DD8($gp)
    ctx->pc = 0x7ce8d8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7640), (uint8_t)GPR_U32(ctx, 2));
    // 0x7ce8dc: 0xa200009a  sb          $zero, 0x9A($s0)
    ctx->pc = 0x7ce8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 154), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ce8e0: 0xae00008c  sw          $zero, 0x8C($s0)
    ctx->pc = 0x7ce8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 140), GPR_U32(ctx, 0));
    // 0x7ce8e4: 0xae000090  sw          $zero, 0x90($s0)
    ctx->pc = 0x7ce8e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 144), GPR_U32(ctx, 0));
    // 0x7ce8e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ce8e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ce8ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ce8ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ce8f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ce8f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ce8f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ce8f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ce8f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ce8f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ce8fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE8FCu;
        // 0x7ce900: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE8FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE904u;
    // 0x7ce904: 0x0  nop
    ctx->pc = 0x7ce904u;
    // NOP
}
