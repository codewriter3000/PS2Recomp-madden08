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

// Function: sub_005016E8
// Address: 0x5016e8 - 0x501d70
void sub_005016E8_0x5016e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005016E8_0x5016e8");
#endif

    switch (ctx->pc) {
        case 0x501760u: goto label_501760;
        case 0x501774u: goto label_501774;
        case 0x501788u: goto label_501788;
        case 0x5017dcu: goto label_5017dc;
        case 0x501824u: goto label_501824;
        case 0x501850u: goto label_501850;
        case 0x5018c4u: goto label_5018c4;
        case 0x501950u: goto label_501950;
        case 0x5019fcu: goto label_5019fc;
        case 0x501a2cu: goto label_501a2c;
        case 0x501ae8u: goto label_501ae8;
        case 0x501b08u: goto label_501b08;
        case 0x501bd4u: goto label_501bd4;
        case 0x501becu: goto label_501bec;
        case 0x501c18u: goto label_501c18;
        case 0x501c38u: goto label_501c38;
        case 0x501c4cu: goto label_501c4c;
        case 0x501c80u: goto label_501c80;
        case 0x501c9cu: goto label_501c9c;
        case 0x501cc4u: goto label_501cc4;
        case 0x501cd4u: goto label_501cd4;
        case 0x501d04u: goto label_501d04;
        case 0x501d18u: goto label_501d18;
        case 0x501d44u: goto label_501d44;
        case 0x501d4cu: goto label_501d4c;
        default: break;
    }

    ctx->pc = 0x5016e8u;

label_5016e8:
    // 0x5016e8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5016e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5016ec: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5016ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5016f0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5016f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5016f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5016f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5016f8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5016f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5016fc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5016fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501700: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x501700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x501704: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x501704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x501708: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x501708u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x50170c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x50170cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501710: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x501710u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x501714: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x501714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x501718: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x501718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x50171c: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x50171cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x501720: 0xc64301b0  lwc1        $f3, 0x1B0($s2)
    ctx->pc = 0x501720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x501724: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x501724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501728: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x501728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x50172c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x50172cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x501730: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x501730u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x501734: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x501734u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x501738: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x501738u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x50173c: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x50173cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501740: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x501740u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501744: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x501744u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x501748: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x501748u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x50174c: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x50174cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x501750: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x501750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x501754: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x501754u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x501758: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x501758u;
    SET_GPR_U32(ctx, 31, 0x501760u);
    ctx->pc = 0x50175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501758u;
    // 0x50175c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x501758u, 0x501760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501760u;
label_501760:
    // 0x501760: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x501760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x501764: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501768: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x501768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x50176c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x50176Cu;
    SET_GPR_U32(ctx, 31, 0x501774u);
    ctx->pc = 0x501770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50176Cu;
    // 0x501770: 0x439824  and         $s3, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x50176Cu, 0x501774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501774u;
label_501774:
    // 0x501774: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x501774u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x501778: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x501778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50177c: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x50177cu;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x501780: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501780u;
    SET_GPR_U32(ctx, 31, 0x501788u);
    ctx->pc = 0x501784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501780u;
    // 0x501784: 0xc634001c  lwc1        $f20, 0x1C($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501780u, 0x501788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501788u;
label_501788:
    // 0x501788: 0x96240022  lhu         $a0, 0x22($s1)
    ctx->pc = 0x501788u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 34)));
    // 0x50178c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x50178cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501790: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x501790u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x501794: 0x3c020020  lui         $v0, 0x20
    ctx->pc = 0x501794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32 << 16));
    // 0x501798: 0x30840002  andi        $a0, $a0, 0x2
    ctx->pc = 0x501798u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)2);
    // 0x50179c: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x50179cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x5017a0: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x5017a0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x5017a4: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x5017a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x5017a8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5017A8u;
    {
        const bool branch_taken_0x5017a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5017a8) {
            ctx->pc = 0x501878u;
            goto label_501878;
        }
    }
    ctx->pc = 0x5017B0u;
    // 0x5017b0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5017b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5017b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5017b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5017b8: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x5017b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x5017bc: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x5017bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x5017c0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5017c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5017c4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x5017c4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5017c8: 0x0  nop
    ctx->pc = 0x5017c8u;
    // NOP
    // 0x5017cc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x5017CCu;
    {
        const bool branch_taken_0x5017cc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5017cc) {
            ctx->pc = 0x5017D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5017CCu;
            // 0x5017d0: 0x4614ad02  mul.s       $f20, $f21, $f20 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5017D4u;
            goto label_5017d4;
        }
    }
    ctx->pc = 0x5017D4u;
label_5017d4:
    // 0x5017d4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5017D4u;
    SET_GPR_U32(ctx, 31, 0x5017DCu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5017D4u, 0x5017DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5017DCu;
label_5017dc:
    // 0x5017dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5017dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5017e0: 0xc64201b0  lwc1        $f2, 0x1B0($s2)
    ctx->pc = 0x5017e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5017e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5017e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5017e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5017e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5017ec: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5017ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5017f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5017f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5017f4: 0x3c014098  lui         $at, 0x4098
    ctx->pc = 0x5017f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16536 << 16));
    // 0x5017f8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5017f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5017fc: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x5017fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501800: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x501800u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x501804: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x501804u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x501808: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x501808u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x50180c: 0x0  nop
    ctx->pc = 0x50180cu;
    // NOP
    // 0x501810: 0x4500002a  bc1f        . + 4 + (0x2A << 2)
    ctx->pc = 0x501810u;
    {
        const bool branch_taken_0x501810 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x501814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501810u;
        // 0x501814: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501810) {
            ctx->pc = 0x5018BCu;
            goto label_5018bc;
        }
    }
    ctx->pc = 0x501818u;
    // 0x501818: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x501818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x50181c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x50181Cu;
    SET_GPR_U32(ctx, 31, 0x501824u);
    ctx->pc = 0x501820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50181Cu;
    // 0x501820: 0x3c100003  lui         $s0, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)3 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x50181Cu, 0x501824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501824u;
label_501824:
    // 0x501824: 0x36108e37  ori         $s0, $s0, 0x8E37
    ctx->pc = 0x501824u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)36407);
    // 0x501828: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x501828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x50182c: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x50182Cu;
    {
        const bool branch_taken_0x50182c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x501830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50182Cu;
        // 0x501830: 0x3c02007c  lui         $v0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)124 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50182c) {
            ctx->pc = 0x5018BCu;
            goto label_5018bc;
        }
    }
    ctx->pc = 0x501834u;
    // 0x501834: 0x344271c7  ori         $v0, $v0, 0x71C7
    ctx->pc = 0x501834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29127);
    // 0x501838: 0x54102a  slt         $v0, $v0, $s4
    ctx->pc = 0x501838u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x50183c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x50183Cu;
    {
        const bool branch_taken_0x50183c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x50183c) {
            ctx->pc = 0x5018BCu;
            goto label_5018bc;
        }
    }
    ctx->pc = 0x501844u;
    // 0x501844: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x501844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x501848: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501848u;
    SET_GPR_U32(ctx, 31, 0x501850u);
    ctx->pc = 0x50184Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501848u;
    // 0x50184c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501848u, 0x501850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501850u;
label_501850:
    // 0x501850: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x501850u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x501854: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x501854u;
    {
        const bool branch_taken_0x501854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x501858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501854u;
        // 0x501858: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501854) {
            ctx->pc = 0x5018BCu;
            goto label_5018bc;
        }
    }
    ctx->pc = 0x50185Cu;
    // 0x50185c: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x50185cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x501860: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x501860u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x501864: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x501864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x501868: 0xa2230024  sb          $v1, 0x24($s1)
    ctx->pc = 0x501868u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 3));
    // 0x50186c: 0x8e4201c8  lw          $v0, 0x1C8($s2)
    ctx->pc = 0x50186cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x501870: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x501870u;
    {
        const bool branch_taken_0x501870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501870u;
        // 0x501874: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501870) {
            ctx->pc = 0x5018BCu;
            goto label_5018bc;
        }
    }
    ctx->pc = 0x501878u;
label_501878:
    // 0x501878: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x501878u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x50187c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x50187cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x501880: 0x0  nop
    ctx->pc = 0x501880u;
    // NOP
    // 0x501884: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x501884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501888: 0x0  nop
    ctx->pc = 0x501888u;
    // NOP
    // 0x50188c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x50188Cu;
    {
        const bool branch_taken_0x50188c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x50188c) {
            ctx->pc = 0x5018BCu;
            goto label_5018bc;
        }
    }
    ctx->pc = 0x501894u;
    // 0x501894: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x501894u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x501898: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x501898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x50189c: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x50189cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x5018a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5018a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5018a4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5018A4u;
    {
        const bool branch_taken_0x5018a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5018A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5018A4u;
        // 0x5018a8: 0x4615a502  mul.s       $f20, $f20, $f21 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[21]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5018a4) {
            ctx->pc = 0x5018B4u;
            goto label_5018b4;
        }
    }
    ctx->pc = 0x5018ACu;
    // 0x5018ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5018acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5018b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5018b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5018b4:
    // 0x5018b4: 0x0  nop
    ctx->pc = 0x5018b4u;
    // NOP
    // 0x5018b8: 0x4600a528  max.s       $f20, $f20, $f0
    ctx->pc = 0x5018b8u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[0]);
label_5018bc:
    // 0x5018bc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5018BCu;
    SET_GPR_U32(ctx, 31, 0x5018C4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5018BCu, 0x5018C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5018C4u;
label_5018c4:
    // 0x5018c4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5018c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5018c8: 0xc64201b4  lwc1        $f2, 0x1B4($s2)
    ctx->pc = 0x5018c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5018cc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5018ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5018d0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5018d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5018d4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x5018d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x5018d8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x5018d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x5018dc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5018dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5018e0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5018e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5018e4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x5018e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5018e8: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5018e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5018ec: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5018ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5018f0: 0x0  nop
    ctx->pc = 0x5018f0u;
    // NOP
    // 0x5018f4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5018F4u;
    {
        const bool branch_taken_0x5018f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5018f4) {
            ctx->pc = 0x501910u;
            goto label_501910;
        }
    }
    ctx->pc = 0x5018FCu;
    // 0x5018fc: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x5018fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x501900: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x501900u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x501904: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x501904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x501908: 0x0  nop
    ctx->pc = 0x501908u;
    // NOP
    // 0x50190c: 0x4600a529  min.s       $f20, $f20, $f0
    ctx->pc = 0x50190cu;
    ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
label_501910:
    // 0x501910: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x501910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x501914: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x501914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x501918: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x501918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x50191c: 0x0  nop
    ctx->pc = 0x50191cu;
    // NOP
    // 0x501920: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x501920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x501924: 0x0  nop
    ctx->pc = 0x501924u;
    // NOP
    // 0x501928: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x501928u;
    {
        const bool branch_taken_0x501928 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501928u;
        // 0x50192c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501928) {
            ctx->pc = 0x501990u;
            goto label_501990;
        }
    }
    ctx->pc = 0x501930u;
    // 0x501930: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x501930u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x501934: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x501934u;
    {
        const bool branch_taken_0x501934 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x501938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501934u;
        // 0x501938: 0x2751821  addu        $v1, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501934) {
            ctx->pc = 0x501958u;
            goto label_501958;
        }
    }
    ctx->pc = 0x50193Cu;
    // 0x50193c: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x50193cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x501940: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x501940u;
    {
        const bool branch_taken_0x501940 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x501944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501940u;
        // 0x501944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501940) {
            ctx->pc = 0x50195Cu;
            goto label_50195c;
        }
    }
    ctx->pc = 0x501948u;
    // 0x501948: 0xc140560  jal         func_501580
    ctx->pc = 0x501948u;
    SET_GPR_U32(ctx, 31, 0x501950u);
    ctx->pc = 0x50194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501948u;
    // 0x50194c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x501580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x501580u, 0x501948u, 0x501950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501950u;
label_501950:
    // 0x501950: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x501950u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501954: 0x2751821  addu        $v1, $s3, $s5
    ctx->pc = 0x501954u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
label_501958:
    // 0x501958: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x501958u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
label_50195c:
    // 0x50195c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x50195Cu;
    {
        const bool branch_taken_0x50195c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50195Cu;
        // 0x501960: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50195c) {
            ctx->pc = 0x50196Cu;
            goto label_50196c;
        }
    }
    ctx->pc = 0x501964u;
    // 0x501964: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x501964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x501968: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x501968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
label_50196c:
    // 0x50196c: 0x16630002  bne         $s3, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50196Cu;
    {
        const bool branch_taken_0x50196c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x501970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50196Cu;
        // 0x501970: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50196c) {
            ctx->pc = 0x501978u;
            goto label_501978;
        }
    }
    ctx->pc = 0x501974u;
    // 0x501974: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x501974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_501978:
    // 0x501978: 0xa2420214  sb          $v0, 0x214($s2)
    ctx->pc = 0x501978u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x50197c: 0xe6540208  swc1        $f20, 0x208($s2)
    ctx->pc = 0x50197cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x501980: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x501980u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501984: 0xae53020c  sw          $s3, 0x20C($s2)
    ctx->pc = 0x501984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 19));
    // 0x501988: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x501988u;
    {
        const bool branch_taken_0x501988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x50198Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501988u;
        // 0x50198c: 0xae430210  sw          $v1, 0x210($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501988) {
            ctx->pc = 0x5019B0u;
            goto label_5019b0;
        }
    }
    ctx->pc = 0x501990u;
label_501990:
    // 0x501990: 0x92230020  lbu         $v1, 0x20($s1)
    ctx->pc = 0x501990u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x501994: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x501994u;
    {
        const bool branch_taken_0x501994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x501998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501994u;
        // 0x501998: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501994) {
            ctx->pc = 0x5019A8u;
            goto label_5019a8;
        }
    }
    ctx->pc = 0x50199Cu;
    // 0x50199c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x50199cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5019a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5019A0u;
    {
        const bool branch_taken_0x5019a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5019A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5019A0u;
        // 0x5019a4: 0xa2230020  sb          $v1, 0x20($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5019a0) {
            ctx->pc = 0x5019B0u;
            goto label_5019b0;
        }
    }
    ctx->pc = 0x5019A8u;
label_5019a8:
    // 0x5019a8: 0xae4001cc  sw          $zero, 0x1CC($s2)
    ctx->pc = 0x5019a8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 460), GPR_U32(ctx, 0));
    // 0x5019ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5019acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5019b0:
    // 0x5019b0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5019b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5019b4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5019b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5019b8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5019b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5019bc: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5019bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5019c0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5019c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5019c4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5019c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5019c8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5019c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5019cc: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x5019ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5019d0: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5019d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5019d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5019D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5019D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5019D4u;
        // 0x5019d8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5019D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5019DCu;
    // 0x5019dc: 0x0  nop
    ctx->pc = 0x5019dcu;
    // NOP
    // 0x5019e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5019e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5019e4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5019e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5019e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5019e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5019ec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5019ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5019f0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5019f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5019f4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5019F4u;
    SET_GPR_U32(ctx, 31, 0x5019FCu);
    ctx->pc = 0x5019F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5019F4u;
    // 0x5019f8: 0x26300150  addiu       $s0, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5019F4u, 0x5019FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5019FCu;
label_5019fc:
    // 0x5019fc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5019fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x501a00: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x501a00u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x501a04: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x501a04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x501a08: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x501a08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x501a0c: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x501a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x501a10: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x501a10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x501a14: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x501a14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x501a18: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x501a18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x501a1c: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x501a1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501a20: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x501a20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501a24: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x501A24u;
    SET_GPR_U32(ctx, 31, 0x501A2Cu);
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x501A24u, 0x501A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501A2Cu;
label_501a2c:
    // 0x501a2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x501a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501a30: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x501a30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x501a34: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x501a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x501a38: 0x90e4156b  lbu         $a0, 0x156B($a3)
    ctx->pc = 0x501a38u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5483)));
    // 0x501a3c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x501a3cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x501a40: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x501a40u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501a44: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x501a44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x501a48: 0xc7a20014  lwc1        $f2, 0x14($sp)
    ctx->pc = 0x501a48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x501a4c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x501a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501a50: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x501a50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x501a54: 0xe33021  addu        $a2, $a3, $v1
    ctx->pc = 0x501a54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x501a58: 0x24c20008  addiu       $v0, $a2, 0x8
    ctx->pc = 0x501a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x501a5c: 0xc4100b  movn        $v0, $a2, $a0
    ctx->pc = 0x501a5cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x501a60: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x501a60u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x501a64: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x501a64u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x501a68: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x501a68u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x501a6c: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x501a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x501a70: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x501a70u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x501a74: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x501a74u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x501a78: 0x90e2156b  lbu         $v0, 0x156B($a3)
    ctx->pc = 0x501a78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5483)));
    // 0x501a7c: 0x54450002  bnel        $v0, $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x501A7Cu;
    {
        const bool branch_taken_0x501a7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x501a7c) {
            ctx->pc = 0x501A80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501A7Cu;
            // 0x501a80: 0x8cc20010  lw          $v0, 0x10($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501A88u;
            goto label_501a88;
        }
    }
    ctx->pc = 0x501A84u;
    // 0x501a84: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x501a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_501a88:
    // 0x501a88: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x501a88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x501a8c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x501a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501a90: 0x90e2156b  lbu         $v0, 0x156B($a3)
    ctx->pc = 0x501a90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 5483)));
    // 0x501a94: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x501A94u;
    {
        const bool branch_taken_0x501a94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x501a94) {
            ctx->pc = 0x501A98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x501A94u;
            // 0x501a98: 0x90c20025  lbu         $v0, 0x25($a2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 37)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x501AA0u;
            goto label_501aa0;
        }
    }
    ctx->pc = 0x501A9Cu;
    // 0x501a9c: 0x90c20026  lbu         $v0, 0x26($a2)
    ctx->pc = 0x501a9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 38)));
label_501aa0:
    // 0x501aa0: 0xa2020021  sb          $v0, 0x21($s0)
    ctx->pc = 0x501aa0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x501aa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x501aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501aa8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x501aa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x501aac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x501aacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x501ab0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x501ab0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x501ab4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x501ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ab8: 0x94c2001e  lhu         $v0, 0x1E($a2)
    ctx->pc = 0x501ab8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 30)));
    // 0x501abc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x501abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ac0: 0x6ba70007  ldl         $a3, 0x7($sp)
    ctx->pc = 0x501ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x501ac4: 0x6fa70000  ldr         $a3, 0x0($sp)
    ctx->pc = 0x501ac4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x501ac8: 0xb3a70027  sdl         $a3, 0x27($sp)
    ctx->pc = 0x501ac8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501acc: 0xb7a70020  sdr         $a3, 0x20($sp)
    ctx->pc = 0x501accu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x501ad0: 0xa2000024  sb          $zero, 0x24($s0)
    ctx->pc = 0x501ad0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 0));
    // 0x501ad4: 0xdfa60020  ld          $a2, 0x20($sp)
    ctx->pc = 0x501ad4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x501ad8: 0xa6020022  sh          $v0, 0x22($s0)
    ctx->pc = 0x501ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 34), (uint16_t)GPR_U32(ctx, 2));
    // 0x501adc: 0xe600001c  swc1        $f0, 0x1C($s0)
    ctx->pc = 0x501adcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x501ae0: 0xc1403f0  jal         func_500FC0
    ctx->pc = 0x501AE0u;
    SET_GPR_U32(ctx, 31, 0x501AE8u);
    ctx->pc = 0x501AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501AE0u;
    // 0x501ae4: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x500FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x500FC0u, 0x501AE0u, 0x501AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501AE8u;
label_501ae8:
    // 0x501ae8: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x501ae8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x501aec: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x501aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x501af0: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x501af0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x501af4: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x501af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x501af8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x501af8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501afc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x501afcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b00: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x501B00u;
    SET_GPR_U32(ctx, 31, 0x501B08u);
    ctx->pc = 0x501B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501B00u;
    // 0x501b04: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x501B00u, 0x501B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501B08u;
label_501b08:
    // 0x501b08: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x501b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x501b0c: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x501b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x501b10: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x501b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x501b14: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x501b14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x501b18: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x501b18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x501b1c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x501b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x501b20: 0x34840010  ori         $a0, $a0, 0x10
    ctx->pc = 0x501b20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16);
    // 0x501b24: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x501b24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b28: 0xae24000c  sw          $a0, 0xC($s1)
    ctx->pc = 0x501b28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 4));
    // 0x501b2c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x501b2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x501b30: 0x3e00008  jr          $ra
    ctx->pc = 0x501B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x501B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B30u;
        // 0x501b34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x501B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x501B38u;
    // 0x501b38: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x501b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x501b3c: 0x3c02fffb  lui         $v0, 0xFFFB
    ctx->pc = 0x501b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65531 << 16));
    // 0x501b40: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x501b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x501b44: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x501b44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x501b48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x501b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x501b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x501b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x501b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x501b54: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x501b54u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x501b58: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x501b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x501b5c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x501b5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501b60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x501b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x501b64: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x501b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x501b68: 0x8e110150  lw          $s1, 0x150($s0)
    ctx->pc = 0x501b68u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x501b6c: 0x821824  and         $v1, $a0, $v0
    ctx->pc = 0x501b6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x501b70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x501b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x501b74: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x501B74u;
    {
        const bool branch_taken_0x501b74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x501B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B74u;
        // 0x501b78: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b74) {
            ctx->pc = 0x501BDCu;
            goto label_501bdc;
        }
    }
    ctx->pc = 0x501B7Cu;
    // 0x501b7c: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x501B7Cu;
    {
        const bool branch_taken_0x501b7c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x501B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B7Cu;
        // 0x501b80: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b7c) {
            ctx->pc = 0x501B9Cu;
            goto label_501b9c;
        }
    }
    ctx->pc = 0x501B84u;
    // 0x501b84: 0x12220020  beq         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x501B84u;
    {
        const bool branch_taken_0x501b84 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x501B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B84u;
        // 0x501b88: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b84) {
            ctx->pc = 0x501C08u;
            goto label_501c08;
        }
    }
    ctx->pc = 0x501B8Cu;
    // 0x501b8c: 0x12220035  beq         $s1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x501B8Cu;
    {
        const bool branch_taken_0x501b8c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x501B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501B8Cu;
        // 0x501b90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501b8c) {
            ctx->pc = 0x501C64u;
            goto label_501c64;
        }
    }
    ctx->pc = 0x501B94u;
    // 0x501b94: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x501B94u;
    {
        const bool branch_taken_0x501b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x501b94) {
            ctx->pc = 0x501C6Cu;
            goto label_501c6c;
        }
    }
    ctx->pc = 0x501B9Cu;
label_501b9c:
    // 0x501b9c: 0x30820004  andi        $v0, $a0, 0x4
    ctx->pc = 0x501b9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)4);
    // 0x501ba0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501BA0u;
    {
        const bool branch_taken_0x501ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BA0u;
        // 0x501ba4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501ba0) {
            ctx->pc = 0x501BB8u;
            goto label_501bb8;
        }
    }
    ctx->pc = 0x501BA8u;
    // 0x501ba8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x501ba8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x501bac: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x501bacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x501bb0: 0x92430025  lbu         $v1, 0x25($s2)
    ctx->pc = 0x501bb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 37)));
    // 0x501bb4: 0xae030150  sw          $v1, 0x150($s0)
    ctx->pc = 0x501bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 3));
label_501bb8:
    // 0x501bb8: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x501bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x501bbc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x501bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x501bc0: 0x1462002a  bne         $v1, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x501BC0u;
    {
        const bool branch_taken_0x501bc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x501BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BC0u;
        // 0x501bc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bc0) {
            ctx->pc = 0x501C6Cu;
            goto label_501c6c;
        }
    }
    ctx->pc = 0x501BC8u;
    // 0x501bc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501bcc: 0xc1405ba  jal         func_5016E8
    ctx->pc = 0x501BCCu;
    SET_GPR_U32(ctx, 31, 0x501BD4u);
    ctx->pc = 0x501BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501BCCu;
    // 0x501bd0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5016E8u;
    goto label_5016e8;
    ctx->pc = 0x501BD4u;
label_501bd4:
    // 0x501bd4: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x501BD4u;
    {
        const bool branch_taken_0x501bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BD4u;
        // 0x501bd8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bd4) {
            ctx->pc = 0x501C6Cu;
            goto label_501c6c;
        }
    }
    ctx->pc = 0x501BDCu;
label_501bdc:
    // 0x501bdc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501bdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501be0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x501be0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501be4: 0xc14047a  jal         func_5011E8
    ctx->pc = 0x501BE4u;
    SET_GPR_U32(ctx, 31, 0x501BECu);
    ctx->pc = 0x501BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501BE4u;
    // 0x501be8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5011E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5011E8u, 0x501BE4u, 0x501BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501BECu;
label_501bec:
    // 0x501bec: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x501BECu;
    {
        const bool branch_taken_0x501bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BECu;
        // 0x501bf0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bec) {
            ctx->pc = 0x501BFCu;
            goto label_501bfc;
        }
    }
    ctx->pc = 0x501BF4u;
    // 0x501bf4: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x501BF4u;
    {
        const bool branch_taken_0x501bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501BF4u;
        // 0x501bf8: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501bf4) {
            ctx->pc = 0x501C58u;
            goto label_501c58;
        }
    }
    ctx->pc = 0x501BFCu;
label_501bfc:
    // 0x501bfc: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x501bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x501c00: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x501C00u;
    {
        const bool branch_taken_0x501c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C00u;
        // 0x501c04: 0xae020150  sw          $v0, 0x150($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c00) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C08u;
label_501c08:
    // 0x501c08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x501c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c0c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x501c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c10: 0xc14047a  jal         func_5011E8
    ctx->pc = 0x501C10u;
    SET_GPR_U32(ctx, 31, 0x501C18u);
    ctx->pc = 0x501C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C10u;
    // 0x501c14: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5011E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5011E8u, 0x501C10u, 0x501C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C18u;
label_501c18:
    // 0x501c18: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501C18u;
    {
        const bool branch_taken_0x501c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C18u;
        // 0x501c1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c18) {
            ctx->pc = 0x501C30u;
            goto label_501c30;
        }
    }
    ctx->pc = 0x501C20u;
    // 0x501c20: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x501c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x501c24: 0xa2510025  sb          $s1, 0x25($s2)
    ctx->pc = 0x501c24u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 17));
    // 0x501c28: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x501C28u;
    {
        const bool branch_taken_0x501c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C28u;
        // 0x501c2c: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c28) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C30u;
label_501c30:
    // 0x501c30: 0xc1405ba  jal         func_5016E8
    ctx->pc = 0x501C30u;
    SET_GPR_U32(ctx, 31, 0x501C38u);
    ctx->pc = 0x501C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C30u;
    // 0x501c34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5016E8u;
    goto label_5016e8;
    ctx->pc = 0x501C38u;
label_501c38:
    // 0x501c38: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x501C38u;
    {
        const bool branch_taken_0x501c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C38u;
        // 0x501c3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c38) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C40u;
    // 0x501c40: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x501c40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c44: 0xc14047a  jal         func_5011E8
    ctx->pc = 0x501C44u;
    SET_GPR_U32(ctx, 31, 0x501C4Cu);
    ctx->pc = 0x501C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C44u;
    // 0x501c48: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5011E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5011E8u, 0x501C44u, 0x501C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C4Cu;
label_501c4c:
    // 0x501c4c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x501C4Cu;
    {
        const bool branch_taken_0x501c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C4Cu;
        // 0x501c50: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c4c) {
            ctx->pc = 0x501C64u;
            goto label_501c64;
        }
    }
    ctx->pc = 0x501C54u;
    // 0x501c54: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x501c54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
label_501c58:
    // 0x501c58: 0xa2420025  sb          $v0, 0x25($s2)
    ctx->pc = 0x501c58u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 37), (uint8_t)GPR_U32(ctx, 2));
    // 0x501c5c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x501C5Cu;
    {
        const bool branch_taken_0x501c5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C5Cu;
        // 0x501c60: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c5c) {
            ctx->pc = 0x501C68u;
            goto label_501c68;
        }
    }
    ctx->pc = 0x501C64u;
label_501c64:
    // 0x501c64: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x501c64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_501c68:
    // 0x501c68: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x501c68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_501c6c:
    // 0x501c6c: 0x16620038  bne         $s3, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x501C6Cu;
    {
        const bool branch_taken_0x501c6c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x501C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C6Cu;
        // 0x501c70: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c6c) {
            ctx->pc = 0x501D50u;
            goto label_501d50;
        }
    }
    ctx->pc = 0x501C74u;
    // 0x501c74: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x501c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x501c78: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x501C78u;
    SET_GPR_U32(ctx, 31, 0x501C80u);
    ctx->pc = 0x501C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C78u;
    // 0x501c7c: 0x8e450014  lw          $a1, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x501C78u, 0x501C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C80u;
label_501c80:
    // 0x501c80: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x501c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x501c84: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x501c84u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x501c88: 0x10600020  beqz        $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x501C88u;
    {
        const bool branch_taken_0x501c88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x501C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501C88u;
        // 0x501c8c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x501c88) {
            ctx->pc = 0x501D0Cu;
            goto label_501d0c;
        }
    }
    ctx->pc = 0x501C90u;
    // 0x501c90: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501c94: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x501C94u;
    SET_GPR_U32(ctx, 31, 0x501C9Cu);
    ctx->pc = 0x501C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501C94u;
    // 0x501c98: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x501C94u, 0x501C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501C9Cu;
label_501c9c:
    // 0x501c9c: 0x86430016  lh          $v1, 0x16($s2)
    ctx->pc = 0x501c9cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x501ca0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x501ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x501ca4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x501ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x501ca8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x501ca8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x501cacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cb0: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x501cb0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x501cb4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x501cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x501cb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x501cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cbc: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x501CBCu;
    SET_GPR_U32(ctx, 31, 0x501CC4u);
    ctx->pc = 0x501CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501CBCu;
    // 0x501cc0: 0xa3b30002  sb          $s3, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x501CBCu, 0x501CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501CC4u;
label_501cc4:
    // 0x501cc4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501cc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x501cc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501ccc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x501CCCu;
    SET_GPR_U32(ctx, 31, 0x501CD4u);
    ctx->pc = 0x501CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501CCCu;
    // 0x501cd0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x501CCCu, 0x501CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501CD4u;
label_501cd4:
    // 0x501cd4: 0x92430021  lbu         $v1, 0x21($s2)
    ctx->pc = 0x501cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x501cd8: 0x240700ff  addiu       $a3, $zero, 0xFF
    ctx->pc = 0x501cd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x501cdc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x501cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x501ce0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x501ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x501ce4: 0xa3a70003  sb          $a3, 0x3($sp)
    ctx->pc = 0x501ce4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 7));
    // 0x501ce8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x501ce8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cec: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x501cecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x501cf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x501cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cf4: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x501cf4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x501cf8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x501cf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501cfc: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x501CFCu;
    SET_GPR_U32(ctx, 31, 0x501D04u);
    ctx->pc = 0x501D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501CFCu;
    // 0x501d00: 0xa3a00002  sb          $zero, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x501CFCu, 0x501D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D04u;
label_501d04:
    // 0x501d04: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x501D04u;
    {
        const bool branch_taken_0x501d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x501d04) {
            ctx->pc = 0x501D44u;
            goto label_501d44;
        }
    }
    ctx->pc = 0x501D0Cu;
label_501d0c:
    // 0x501d0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x501d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x501D10u;
    SET_GPR_U32(ctx, 31, 0x501D18u);
    ctx->pc = 0x501D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501D10u;
    // 0x501d14: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x501D10u, 0x501D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D18u;
label_501d18:
    // 0x501d18: 0x86430016  lh          $v1, 0x16($s2)
    ctx->pc = 0x501d18u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 22)));
    // 0x501d1c: 0x24020056  addiu       $v0, $zero, 0x56
    ctx->pc = 0x501d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x501d20: 0x92480021  lbu         $t0, 0x21($s2)
    ctx->pc = 0x501d20u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 33)));
    // 0x501d24: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x501d24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d28: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x501d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x501d2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x501d2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d30: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x501d30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x501d34: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x501d34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x501d38: 0xa3a80001  sb          $t0, 0x1($sp)
    ctx->pc = 0x501d38u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 8));
    // 0x501d3c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x501D3Cu;
    SET_GPR_U32(ctx, 31, 0x501D44u);
    ctx->pc = 0x501D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501D3Cu;
    // 0x501d40: 0xa3a30002  sb          $v1, 0x2($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x501D3Cu, 0x501D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D44u;
label_501d44:
    // 0x501d44: 0xc1730b4  jal         func_5CC2D0
    ctx->pc = 0x501D44u;
    SET_GPR_U32(ctx, 31, 0x501D4Cu);
    ctx->pc = 0x501D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x501D44u;
    // 0x501d48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC2D0u, 0x501D44u, 0x501D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x501D4Cu;
label_501d4c:
    // 0x501d4c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x501d4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_501d50:
    // 0x501d50: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x501d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x501d54: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x501d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x501d58: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x501d58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x501d5c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x501d5cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x501d60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x501d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x501d64: 0x3e00008  jr          $ra
    ctx->pc = 0x501D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x501D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x501D64u;
        // 0x501d68: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x501D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x501D6Cu;
    // 0x501d6c: 0x0  nop
    ctx->pc = 0x501d6cu;
    // NOP
}
