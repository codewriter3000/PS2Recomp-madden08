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

// Function: sub_005E8968
// Address: 0x5e8968 - 0x5e8ae0
void sub_005E8968_0x5e8968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E8968_0x5e8968");
#endif

    switch (ctx->pc) {
        case 0x5e899cu: goto label_5e899c;
        case 0x5e89a4u: goto label_5e89a4;
        case 0x5e89f4u: goto label_5e89f4;
        case 0x5e89fcu: goto label_5e89fc;
        case 0x5e8a34u: goto label_5e8a34;
        case 0x5e8a44u: goto label_5e8a44;
        case 0x5e8a50u: goto label_5e8a50;
        case 0x5e8a60u: goto label_5e8a60;
        case 0x5e8a80u: goto label_5e8a80;
        case 0x5e8aa4u: goto label_5e8aa4;
        case 0x5e8ac0u: goto label_5e8ac0;
        default: break;
    }

    ctx->pc = 0x5e8968u;

    // 0x5e8968: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5e8968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5e896c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5e896cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5e8970: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e8970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e8974: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5e8974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5e8978: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5e8978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5e897c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5e897cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5e8980: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5e8980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8984: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5e8984u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5e8988: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5e8988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5e898c: 0x8e720018  lw          $s2, 0x18($s3)
    ctx->pc = 0x5e898cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5e8990: 0x8e710014  lw          $s1, 0x14($s3)
    ctx->pc = 0x5e8990u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e8994: 0xc179cee  jal         func_5E73B8
    ctx->pc = 0x5E8994u;
    SET_GPR_U32(ctx, 31, 0x5E899Cu);
    ctx->pc = 0x5E8998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8994u;
    // 0x5e8998: 0xe6400b14  swc1        $f0, 0xB14($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 2836), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73B8u, 0x5E8994u, 0x5E899Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E899Cu;
label_5e899c:
    // 0x5e899c: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5E899Cu;
    SET_GPR_U32(ctx, 31, 0x5E89A4u);
    ctx->pc = 0x5E89A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E899Cu;
    // 0x5e89a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5E899Cu, 0x5E89A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E89A4u;
label_5e89a4:
    // 0x5e89a4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5e89a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5e89a8: 0x86240b9c  lh          $a0, 0xB9C($s1)
    ctx->pc = 0x5e89a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 2972)));
    // 0x5e89ac: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x5e89acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5e89b0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x5e89b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x5e89b4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5e89b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5e89b8: 0x44840800  mtc1        $a0, $f1
    ctx->pc = 0x5e89b8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5e89bc: 0x0  nop
    ctx->pc = 0x5e89bcu;
    // NOP
    // 0x5e89c0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5e89c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5e89c4: 0x2463f670  addiu       $v1, $v1, -0x990
    ctx->pc = 0x5e89c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294964848));
    // 0x5e89c8: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x5e89c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x5e89cc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5e89ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5e89d0: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5e89d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5e89d4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5e89d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5e89d8: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x5e89d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5e89dc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x5e89dcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5e89e0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5e89e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x5e89e4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x5e89e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5e89e8: 0xa6420b9c  sh          $v0, 0xB9C($s2)
    ctx->pc = 0x5e89e8u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 2972), (uint16_t)GPR_U32(ctx, 2));
    // 0x5e89ec: 0xc14df6c  jal         func_537DB0
    ctx->pc = 0x5E89ECu;
    SET_GPR_U32(ctx, 31, 0x5E89F4u);
    ctx->pc = 0x5E89F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E89ECu;
    // 0x5e89f0: 0x8e640018  lw          $a0, 0x18($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537DB0u, 0x5E89ECu, 0x5E89F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E89F4u;
label_5e89f4:
    // 0x5e89f4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5E89F4u;
    SET_GPR_U32(ctx, 31, 0x5E89FCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5E89F4u, 0x5E89FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E89FCu;
label_5e89fc:
    // 0x5e89fc: 0x8e640014  lw          $a0, 0x14($s3)
    ctx->pc = 0x5e89fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x5e8a00: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5e8a00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5e8a04: 0x3c0137b4  lui         $at, 0x37B4
    ctx->pc = 0x5e8a04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14260 << 16));
    // 0x5e8a08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5e8a08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5e8a0c: 0x24a3f660  addiu       $v1, $a1, -0x9A0
    ctx->pc = 0x5e8a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964832));
    // 0x5e8a10: 0xc48e01c8  lwc1        $f14, 0x1C8($a0)
    ctx->pc = 0x5e8a10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 456)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x5e8a14: 0x468073a0  cvt.s.w     $f14, $f14
    ctx->pc = 0x5e8a14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[14], sizeof(tmp)); ctx->f[14] = FPU_CVT_S_W(tmp); }
    // 0x5e8a18: 0x8e660018  lw          $a2, 0x18($s3)
    ctx->pc = 0x5e8a18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5e8a1c: 0xc4acf660  lwc1        $f12, -0x9A0($a1)
    ctx->pc = 0x5e8a1cu;
    { uint32_t bits = FAST_READ32(0x8BF660u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5e8a20: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e8a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a24: 0xc46d0004  lwc1        $f13, 0x4($v1)
    ctx->pc = 0x5e8a24u;
    { uint32_t bits = FAST_READ32(0x8BF664u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5e8a28: 0x46007382  mul.s       $f14, $f14, $f0
    ctx->pc = 0x5e8a28u;
    ctx->f[14] = FPU_MUL_S(ctx->f[14], ctx->f[0]);
    // 0x5e8a2c: 0xc105b96  jal         func_416E58
    ctx->pc = 0x5E8A2Cu;
    SET_GPR_U32(ctx, 31, 0x5E8A34u);
    ctx->pc = 0x5E8A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8A2Cu;
    // 0x5e8a30: 0x90c50002  lbu         $a1, 0x2($a2) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x5E8A2Cu, 0x5E8A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8A34u;
label_5e8a34:
    // 0x5e8a34: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x5e8a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5e8a38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a3c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x5E8A3Cu;
    SET_GPR_U32(ctx, 31, 0x5E8A44u);
    ctx->pc = 0x5E8A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8A3Cu;
    // 0x5e8a40: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x5E8A3Cu, 0x5E8A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8A44u;
label_5e8a44:
    // 0x5e8a44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5e8a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a48: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5E8A48u;
    SET_GPR_U32(ctx, 31, 0x5E8A50u);
    ctx->pc = 0x5E8A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8A48u;
    // 0x5e8a4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5E8A48u, 0x5E8A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8A50u;
label_5e8a50:
    // 0x5e8a50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5e8a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5e8a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a58: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5E8A58u;
    SET_GPR_U32(ctx, 31, 0x5E8A60u);
    ctx->pc = 0x5E8A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8A58u;
    // 0x5e8a5c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5E8A58u, 0x5E8A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8A60u;
label_5e8a60:
    // 0x5e8a60: 0x8e620018  lw          $v0, 0x18($s3)
    ctx->pc = 0x5e8a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x5e8a64: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5e8a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5e8a68: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5e8a68u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5e8a6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5e8a6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5e8a70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5e8a74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e8a78: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x5E8A78u;
    SET_GPR_U32(ctx, 31, 0x5E8A80u);
    ctx->pc = 0x5E8A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8A78u;
    // 0x5e8a7c: 0x8c45031c  lw          $a1, 0x31C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x5E8A78u, 0x5E8A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8A80u;
label_5e8a80:
    // 0x5e8a80: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5e8a80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5e8a84: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x5e8a84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x5e8a88: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5e8a88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5e8a8c: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x5e8a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x5e8a90: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x5e8a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5e8a94: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5E8A94u;
    {
        const bool branch_taken_0x5e8a94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8A94u;
        // 0x5e8a98: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8a94) {
            ctx->pc = 0x5E8AC4u;
            goto label_5e8ac4;
        }
    }
    ctx->pc = 0x5E8A9Cu;
    // 0x5e8a9c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5E8A9Cu;
    SET_GPR_U32(ctx, 31, 0x5E8AA4u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5E8A9Cu, 0x5E8AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8AA4u;
label_5e8aa4:
    // 0x5e8aa4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5E8AA4u;
    {
        const bool branch_taken_0x5e8aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E8AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8AA4u;
        // 0x5e8aa8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e8aa4) {
            ctx->pc = 0x5E8AC0u;
            goto label_5e8ac0;
        }
    }
    ctx->pc = 0x5E8AACu;
    // 0x5e8aac: 0x8e620010  lw          $v0, 0x10($s3)
    ctx->pc = 0x5e8aacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x5e8ab0: 0x92650020  lbu         $a1, 0x20($s3)
    ctx->pc = 0x5e8ab0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x5e8ab4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x5e8ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5e8ab8: 0xc105d56  jal         func_417558
    ctx->pc = 0x5E8AB8u;
    SET_GPR_U32(ctx, 31, 0x5E8AC0u);
    ctx->pc = 0x5E8ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E8AB8u;
    // 0x5e8abc: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x417558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417558u, 0x5E8AB8u, 0x5E8AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E8AC0u;
label_5e8ac0:
    // 0x5e8ac0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5e8ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5e8ac4:
    // 0x5e8ac4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5e8ac4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5e8ac8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5e8ac8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e8acc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5e8accu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e8ad0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5e8ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e8ad4: 0x3e00008  jr          $ra
    ctx->pc = 0x5E8AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E8AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E8AD4u;
        // 0x5e8ad8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E8AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E8ADCu;
    // 0x5e8adc: 0x0  nop
    ctx->pc = 0x5e8adcu;
    // NOP
}
