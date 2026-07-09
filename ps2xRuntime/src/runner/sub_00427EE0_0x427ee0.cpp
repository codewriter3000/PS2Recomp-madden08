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

// Function: sub_00427EE0
// Address: 0x427ee0 - 0x428aa8
void sub_00427EE0_0x427ee0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00427EE0_0x427ee0");
#endif

    switch (ctx->pc) {
        case 0x427f00u: goto label_427f00;
        case 0x427f4cu: goto label_427f4c;
        case 0x427f54u: goto label_427f54;
        case 0x427f80u: goto label_427f80;
        case 0x427f88u: goto label_427f88;
        case 0x427fc4u: goto label_427fc4;
        case 0x428000u: goto label_428000;
        case 0x42800cu: goto label_42800c;
        case 0x428024u: goto label_428024;
        case 0x42802cu: goto label_42802c;
        case 0x428034u: goto label_428034;
        case 0x42803cu: goto label_42803c;
        case 0x428044u: goto label_428044;
        case 0x42804cu: goto label_42804c;
        case 0x428064u: goto label_428064;
        case 0x42806cu: goto label_42806c;
        case 0x42807cu: goto label_42807c;
        case 0x428088u: goto label_428088;
        case 0x428098u: goto label_428098;
        case 0x4280a4u: goto label_4280a4;
        case 0x4280c8u: goto label_4280c8;
        case 0x4280d0u: goto label_4280d0;
        case 0x4280e4u: goto label_4280e4;
        case 0x4280f0u: goto label_4280f0;
        case 0x4280f8u: goto label_4280f8;
        case 0x428104u: goto label_428104;
        case 0x42810cu: goto label_42810c;
        case 0x428130u: goto label_428130;
        case 0x42816cu: goto label_42816c;
        case 0x428184u: goto label_428184;
        case 0x4281a4u: goto label_4281a4;
        case 0x4281acu: goto label_4281ac;
        case 0x4281b4u: goto label_4281b4;
        case 0x4281bcu: goto label_4281bc;
        case 0x4281c4u: goto label_4281c4;
        case 0x4281ccu: goto label_4281cc;
        case 0x4281d0u: goto label_4281d0;
        case 0x4281e8u: goto label_4281e8;
        case 0x428204u: goto label_428204;
        case 0x4282ecu: goto label_4282ec;
        case 0x428308u: goto label_428308;
        case 0x428314u: goto label_428314;
        case 0x42831cu: goto label_42831c;
        case 0x428328u: goto label_428328;
        case 0x428330u: goto label_428330;
        case 0x42833cu: goto label_42833c;
        case 0x428344u: goto label_428344;
        case 0x428350u: goto label_428350;
        case 0x428358u: goto label_428358;
        case 0x428364u: goto label_428364;
        case 0x428370u: goto label_428370;
        case 0x428380u: goto label_428380;
        case 0x4283d4u: goto label_4283d4;
        case 0x4283dcu: goto label_4283dc;
        case 0x4283ecu: goto label_4283ec;
        case 0x428418u: goto label_428418;
        case 0x428420u: goto label_428420;
        case 0x4284a4u: goto label_4284a4;
        case 0x4284acu: goto label_4284ac;
        case 0x4284b4u: goto label_4284b4;
        case 0x4284bcu: goto label_4284bc;
        case 0x4284c4u: goto label_4284c4;
        case 0x4284dcu: goto label_4284dc;
        case 0x4284e4u: goto label_4284e4;
        case 0x4284ecu: goto label_4284ec;
        case 0x4284f4u: goto label_4284f4;
        case 0x42852cu: goto label_42852c;
        case 0x428534u: goto label_428534;
        case 0x42853cu: goto label_42853c;
        case 0x428550u: goto label_428550;
        case 0x428570u: goto label_428570;
        case 0x428580u: goto label_428580;
        case 0x42859cu: goto label_42859c;
        case 0x4285b0u: goto label_4285b0;
        case 0x4285ecu: goto label_4285ec;
        case 0x4285f4u: goto label_4285f4;
        case 0x428610u: goto label_428610;
        case 0x428618u: goto label_428618;
        case 0x428620u: goto label_428620;
        case 0x428628u: goto label_428628;
        case 0x428638u: goto label_428638;
        case 0x428674u: goto label_428674;
        case 0x428684u: goto label_428684;
        case 0x42868cu: goto label_42868c;
        case 0x42869cu: goto label_42869c;
        case 0x4286a4u: goto label_4286a4;
        case 0x4286acu: goto label_4286ac;
        case 0x4286b4u: goto label_4286b4;
        case 0x4286f0u: goto label_4286f0;
        case 0x428700u: goto label_428700;
        case 0x428714u: goto label_428714;
        case 0x42871cu: goto label_42871c;
        case 0x428740u: goto label_428740;
        case 0x428748u: goto label_428748;
        case 0x428758u: goto label_428758;
        case 0x428768u: goto label_428768;
        case 0x428790u: goto label_428790;
        case 0x4287a0u: goto label_4287a0;
        case 0x4287ecu: goto label_4287ec;
        case 0x428808u: goto label_428808;
        case 0x428824u: goto label_428824;
        case 0x428840u: goto label_428840;
        case 0x428848u: goto label_428848;
        case 0x42885cu: goto label_42885c;
        case 0x428864u: goto label_428864;
        case 0x428870u: goto label_428870;
        case 0x428878u: goto label_428878;
        case 0x428880u: goto label_428880;
        case 0x428888u: goto label_428888;
        case 0x428894u: goto label_428894;
        case 0x4288b8u: goto label_4288b8;
        case 0x428900u: goto label_428900;
        case 0x428938u: goto label_428938;
        case 0x4289a0u: goto label_4289a0;
        case 0x4289bcu: goto label_4289bc;
        case 0x4289c8u: goto label_4289c8;
        case 0x4289d0u: goto label_4289d0;
        case 0x4289dcu: goto label_4289dc;
        case 0x4289ecu: goto label_4289ec;
        case 0x428a54u: goto label_428a54;
        case 0x428a64u: goto label_428a64;
        case 0x428a74u: goto label_428a74;
        case 0x428a7cu: goto label_428a7c;
        case 0x428a88u: goto label_428a88;
        case 0x428a90u: goto label_428a90;
        case 0x428a98u: goto label_428a98;
        default: break;
    }

    ctx->pc = 0x427ee0u;

label_427ee0:
    // 0x427ee0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x427ee0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x427ee4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427ee8: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x427ee8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x427eec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x427eecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x427ef0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x427ef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x427ef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427ef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x427ef8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x427EF8u;
    SET_GPR_U32(ctx, 31, 0x427F00u);
    ctx->pc = 0x427EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427EF8u;
    // 0x427efc: 0xe7b40030  swc1        $f20, 0x30($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x427EF8u, 0x427F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427F00u;
label_427f00:
    // 0x427f00: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x427f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x427f04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x427f04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x427f08: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x427f08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x427f0c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x427f0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x427f10: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x427f10u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x427f14: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x427f14u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x427f18: 0x0  nop
    ctx->pc = 0x427f18u;
    // NOP
    // 0x427f1c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x427F1Cu;
    {
        const bool branch_taken_0x427f1c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x427f1c) {
            ctx->pc = 0x427F34u;
            goto label_427f34;
        }
    }
    ctx->pc = 0x427F24u;
    // 0x427f24: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x427f24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x427f28: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427f28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427f2c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x427F2Cu;
    {
        const bool branch_taken_0x427f2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x427F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427F2Cu;
        // 0x427f30: 0x4600ad41  sub.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x427f2c) {
            ctx->pc = 0x427F44u;
            goto label_427f44;
        }
    }
    ctx->pc = 0x427F34u;
label_427f34:
    // 0x427f34: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x427f34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x427f38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427f38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427f3c: 0x0  nop
    ctx->pc = 0x427f3cu;
    // NOP
    // 0x427f40: 0x4600ad40  add.s       $f21, $f21, $f0
    ctx->pc = 0x427f40u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
label_427f44:
    // 0x427f44: 0xc1059ca  jal         func_416728
    ctx->pc = 0x427F44u;
    SET_GPR_U32(ctx, 31, 0x427F4Cu);
    ctx->pc = 0x427F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427F44u;
    // 0x427f48: 0x3c110011  lui         $s1, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x427F44u, 0x427F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427F4Cu;
label_427f4c:
    // 0x427f4c: 0xc1059ca  jal         func_416728
    ctx->pc = 0x427F4Cu;
    SET_GPR_U32(ctx, 31, 0x427F54u);
    ctx->pc = 0x427F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427F4Cu;
    // 0x427f50: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x427F4Cu, 0x427F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427F54u;
label_427f54:
    // 0x427f54: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x427f54u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x427f58: 0x26319c48  addiu       $s1, $s1, -0x63B8
    ctx->pc = 0x427f58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294941768));
    // 0x427f5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x427f5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x427f60: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x427f60u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x427f64: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x427f64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x427f68: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x427f68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x427f6c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x427f6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x427f70: 0xc6140000  lwc1        $f20, 0x0($s0)
    ctx->pc = 0x427f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x427f74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x427f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x427f78: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x427F78u;
    SET_GPR_U32(ctx, 31, 0x427F80u);
    ctx->pc = 0x427F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427F78u;
    // 0x427f7c: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x427F78u, 0x427F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427F80u;
label_427f80:
    // 0x427f80: 0xc1059ca  jal         func_416728
    ctx->pc = 0x427F80u;
    SET_GPR_U32(ctx, 31, 0x427F88u);
    ctx->pc = 0x427F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427F80u;
    // 0x427f84: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x427F80u, 0x427F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427F88u;
label_427f88:
    // 0x427f88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x427f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x427f8c: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x427f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x427f90: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x427f90u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x427f94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x427f94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x427f98: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x427f98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x427f9c: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x427f9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x427fa0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x427fa0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x427fa4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x427fa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x427fa8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x427fa8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x427fac: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x427facu;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x427fb0: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x427fb0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x427fb4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x427fb4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x427fb8: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x427fb8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x427fbc: 0xc184cde  jal         func_613378
    ctx->pc = 0x427FBCu;
    SET_GPR_U32(ctx, 31, 0x427FC4u);
    ctx->pc = 0x427FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427FBCu;
    // 0x427fc0: 0x460ca302  mul.s       $f12, $f20, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x427FBCu, 0x427FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x427FC4u;
label_427fc4:
    // 0x427fc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x427fc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x427fc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x427fc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x427fcc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x427fccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x427fd0: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x427fd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x427fd4: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x427fd4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x427fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x427FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x427FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x427FD8u;
        // 0x427fdc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x427FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x427FE0u;
    // 0x427fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x427fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x427fe4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x427fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x427fe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x427fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x427fec: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x427fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x427ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x427ff4: 0x24a59c60  addiu       $a1, $a1, -0x63A0
    ctx->pc = 0x427ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941792));
    // 0x427ff8: 0xc10df7c  jal         func_437DF0
    ctx->pc = 0x427FF8u;
    SET_GPR_U32(ctx, 31, 0x428000u);
    ctx->pc = 0x427FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427FF8u;
    // 0x427ffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437DF0u, 0x427FF8u, 0x428000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428000u;
label_428000:
    // 0x428000: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x428000u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x428004: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428004u;
    SET_GPR_U32(ctx, 31, 0x42800Cu);
    ctx->pc = 0x428008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428004u;
    // 0x428008: 0x26109b70  addiu       $s0, $s0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428004u, 0x42800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42800Cu;
label_42800c:
    // 0x42800c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x42800cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x428010: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x428010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428014: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x428014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x428018: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x428018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42801c: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x42801Cu;
    SET_GPR_U32(ctx, 31, 0x428024u);
    ctx->pc = 0x428020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42801Cu;
    // 0x428020: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x42801Cu, 0x428024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428024u;
label_428024:
    // 0x428024: 0xc186720  jal         func_619C80
    ctx->pc = 0x428024u;
    SET_GPR_U32(ctx, 31, 0x42802Cu);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x428024u, 0x42802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42802Cu;
label_42802c:
    // 0x42802c: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x42802Cu;
    SET_GPR_U32(ctx, 31, 0x428034u);
    ctx->pc = 0x428030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42802Cu;
    // 0x428030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x42802Cu, 0x428034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428034u;
label_428034:
    // 0x428034: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x428034u;
    SET_GPR_U32(ctx, 31, 0x42803Cu);
    ctx->pc = 0x428038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428034u;
    // 0x428038: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x428034u, 0x42803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42803Cu;
label_42803c:
    // 0x42803c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42803Cu;
    SET_GPR_U32(ctx, 31, 0x428044u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42803Cu, 0x428044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428044u;
label_428044:
    // 0x428044: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x428044u;
    SET_GPR_U32(ctx, 31, 0x42804Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x428044u, 0x42804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42804Cu;
label_42804c:
    // 0x42804c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42804cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428050: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x428050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428058: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x428058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42805c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42805Cu;
    SET_GPR_U32(ctx, 31, 0x428064u);
    ctx->pc = 0x428060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42805Cu;
    // 0x428060: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42805Cu, 0x428064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428064u;
label_428064:
    // 0x428064: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x428064u;
    SET_GPR_U32(ctx, 31, 0x42806Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x428064u, 0x42806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42806Cu;
label_42806c:
    // 0x42806c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42806cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428070: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x428070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x428074: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x428074u;
    SET_GPR_U32(ctx, 31, 0x42807Cu);
    ctx->pc = 0x428078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428074u;
    // 0x428078: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x428074u, 0x42807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42807Cu;
label_42807c:
    // 0x42807c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42807cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428080: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x428080u;
    SET_GPR_U32(ctx, 31, 0x428088u);
    ctx->pc = 0x428084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428080u;
    // 0x428084: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x428080u, 0x428088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428088u;
label_428088:
    // 0x428088: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x428088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42808c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x428090: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x428090u;
    SET_GPR_U32(ctx, 31, 0x428098u);
    ctx->pc = 0x428094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428090u;
    // 0x428094: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x428090u, 0x428098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428098u;
label_428098:
    // 0x428098: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x428098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42809c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42809Cu;
    SET_GPR_U32(ctx, 31, 0x4280A4u);
    ctx->pc = 0x4280A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42809Cu;
    // 0x4280a0: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42809Cu, 0x4280A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280A4u;
label_4280a4:
    // 0x4280a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4280a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4280a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4280a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4280ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4280ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4280B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4280ACu;
        // 0x4280b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4280ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4280B4u;
    // 0x4280b4: 0x0  nop
    ctx->pc = 0x4280b4u;
    // NOP
    // 0x4280b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4280b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4280bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4280bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4280c0: 0xc109e94  jal         func_427A50
    ctx->pc = 0x4280C0u;
    SET_GPR_U32(ctx, 31, 0x4280C8u);
    ctx->pc = 0x427A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427A50u, 0x4280C0u, 0x4280C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280C8u;
label_4280c8:
    // 0x4280c8: 0xc109fb8  jal         func_427EE0
    ctx->pc = 0x4280C8u;
    SET_GPR_U32(ctx, 31, 0x4280D0u);
    ctx->pc = 0x427EE0u;
    goto label_427ee0;
    ctx->pc = 0x4280D0u;
label_4280d0:
    // 0x4280d0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4280d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4280d4: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x4280d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x4280d8: 0x24a59c60  addiu       $a1, $a1, -0x63A0
    ctx->pc = 0x4280d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941792));
    // 0x4280dc: 0xc10df7c  jal         func_437DF0
    ctx->pc = 0x4280DCu;
    SET_GPR_U32(ctx, 31, 0x4280E4u);
    ctx->pc = 0x4280E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280DCu;
    // 0x4280e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437DF0u, 0x4280DCu, 0x4280E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280E4u;
label_4280e4:
    // 0x4280e4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4280e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4280e8: 0xc10df64  jal         func_437D90
    ctx->pc = 0x4280E8u;
    SET_GPR_U32(ctx, 31, 0x4280F0u);
    ctx->pc = 0x4280ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280E8u;
    // 0x4280ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437D90u, 0x4280E8u, 0x4280F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280F0u;
label_4280f0:
    // 0x4280f0: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x4280F0u;
    SET_GPR_U32(ctx, 31, 0x4280F8u);
    ctx->pc = 0x4280F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280F0u;
    // 0x4280f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x4280F0u, 0x4280F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280F8u;
label_4280f8:
    // 0x4280f8: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4280f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4280fc: 0xc10f620  jal         func_43D880
    ctx->pc = 0x4280FCu;
    SET_GPR_U32(ctx, 31, 0x428104u);
    ctx->pc = 0x428100u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4280FCu;
    // 0x428100: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x4280FCu, 0x428104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428104u;
label_428104:
    // 0x428104: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x428104u;
    SET_GPR_U32(ctx, 31, 0x42810Cu);
    ctx->pc = 0x428108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428104u;
    // 0x428108: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x428104u, 0x42810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42810Cu;
label_42810c:
    // 0x42810c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42810cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x428110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428114: 0xa0403ae4  sb          $zero, 0x3AE4($v0)
    ctx->pc = 0x428114u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AE4u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AE4u, _value); } while (0);
    // 0x428118: 0x3e00008  jr          $ra
    ctx->pc = 0x428118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42811Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428118u;
        // 0x42811c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428118u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428120u;
    // 0x428120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x428120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x428124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428128: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x428128u;
    SET_GPR_U32(ctx, 31, 0x428130u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x428128u, 0x428130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428130u;
label_428130:
    // 0x428130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428134: 0x3e00008  jr          $ra
    ctx->pc = 0x428134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428134u;
        // 0x428138: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42813Cu;
    // 0x42813c: 0x0  nop
    ctx->pc = 0x42813cu;
    // NOP
    // 0x428140: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x428140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x428144: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x428144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x428148: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x428148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x42814c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x42814cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428150: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x428150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x428154: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x428154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x428158: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x428158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x42815c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x42815cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x428160: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x428160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x428164: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428164u;
    SET_GPR_U32(ctx, 31, 0x42816Cu);
    ctx->pc = 0x428168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428164u;
    // 0x428168: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428164u, 0x42816Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42816Cu;
label_42816c:
    // 0x42816c: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x42816cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x428170: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x428170u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x428174: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x428174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x428178: 0x24639b70  addiu       $v1, $v1, -0x6490
    ctx->pc = 0x428178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    // 0x42817c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x42817Cu;
    SET_GPR_U32(ctx, 31, 0x428184u);
    ctx->pc = 0x428180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42817Cu;
    // 0x428180: 0x43a021  addu        $s4, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x42817Cu, 0x428184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428184u;
label_428184:
    // 0x428184: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x428184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x428188: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x428188u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x42818c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x42818cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x428190: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x428190u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 3));
    // 0x428194: 0x24a57c10  addiu       $a1, $a1, 0x7C10
    ctx->pc = 0x428194u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31760));
    // 0x428198: 0x24c6e2a0  addiu       $a2, $a2, -0x1D60
    ctx->pc = 0x428198u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959776));
    // 0x42819c: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42819Cu;
    SET_GPR_U32(ctx, 31, 0x4281A4u);
    ctx->pc = 0x4281A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42819Cu;
    // 0x4281a0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42819Cu, 0x4281A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281A4u;
label_4281a4:
    // 0x4281a4: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x4281A4u;
    SET_GPR_U32(ctx, 31, 0x4281ACu);
    ctx->pc = 0x4281A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281A4u;
    // 0x4281a8: 0x3c150094  lui         $s5, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x4281A4u, 0x4281ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281ACu;
label_4281ac:
    // 0x4281ac: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4281ACu;
    SET_GPR_U32(ctx, 31, 0x4281B4u);
    ctx->pc = 0x4281B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281ACu;
    // 0x4281b0: 0x3c130011  lui         $s3, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4281ACu, 0x4281B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281B4u;
label_4281b4:
    // 0x4281b4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4281B4u;
    SET_GPR_U32(ctx, 31, 0x4281BCu);
    ctx->pc = 0x4281B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281B4u;
    // 0x4281b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4281B4u, 0x4281BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281BCu;
label_4281bc:
    // 0x4281bc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4281BCu;
    SET_GPR_U32(ctx, 31, 0x4281C4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4281BCu, 0x4281C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281C4u;
label_4281c4:
    // 0x4281c4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4281C4u;
    SET_GPR_U32(ctx, 31, 0x4281CCu);
    ctx->pc = 0x4281C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281C4u;
    // 0x4281c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4281C4u, 0x4281CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281CCu;
label_4281cc:
    // 0x4281cc: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x4281ccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_4281d0:
    // 0x4281d0: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4281d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4281d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4281D4u;
    {
        const bool branch_taken_0x4281d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4281d4) {
            ctx->pc = 0x4281FCu;
            goto label_4281fc;
        }
    }
    ctx->pc = 0x4281DCu;
    // 0x4281dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4281dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4281e0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4281E0u;
    SET_GPR_U32(ctx, 31, 0x4281E8u);
    ctx->pc = 0x4281E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281E0u;
    // 0x4281e4: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4281E0u, 0x4281E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4281E8u;
label_4281e8:
    // 0x4281e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4281e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4281ec: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4281ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4281f0: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x4281f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4281f4: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x4281F4u;
    {
        const bool branch_taken_0x4281f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4281f4) {
            ctx->pc = 0x4281F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4281F4u;
            // 0x4281f8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4281D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4281d0;
        }
    }
    ctx->pc = 0x4281FCu;
label_4281fc:
    // 0x4281fc: 0xc105bd0  jal         func_416F40
    ctx->pc = 0x4281FCu;
    SET_GPR_U32(ctx, 31, 0x428204u);
    ctx->pc = 0x428200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4281FCu;
    // 0x428200: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416F40u, 0x4281FCu, 0x428204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428204u;
label_428204:
    // 0x428204: 0x8ea73ac0  lw          $a3, 0x3AC0($s5)
    ctx->pc = 0x428204u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15040)));
    // 0x428208: 0x26a33ac0  addiu       $v1, $s5, 0x3AC0
    ctx->pc = 0x428208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 15040));
    // 0x42820c: 0x26669bd0  addiu       $a2, $s3, -0x6430
    ctx->pc = 0x42820cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 4294941648));
    // 0x428210: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x428210u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x428214: 0x24e50001  addiu       $a1, $a3, 0x1
    ctx->pc = 0x428214u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x428218: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x428218u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x42821c: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x42821cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x428220: 0xaea53ac0  sw          $a1, 0x3AC0($s5)
    ctx->pc = 0x428220u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 15040), GPR_U32(ctx, 5));
    // 0x428224: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x428224u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x428228: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x428228u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x42822c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x42822cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x428230: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x428230u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x428234: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x428234u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x428238: 0x4e00006  bltz        $a3, . + 4 + (0x6 << 2)
    ctx->pc = 0x428238u;
    {
        const bool branch_taken_0x428238 = (GPR_S32(ctx, 7) < 0);
        ctx->pc = 0x42823Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428238u;
        // 0x42823c: 0xb7a30000  sdr         $v1, 0x0($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x428238) {
            ctx->pc = 0x428254u;
            goto label_428254;
        }
    }
    ctx->pc = 0x428240u;
    // 0x428240: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x428240u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428244: 0x0  nop
    ctx->pc = 0x428244u;
    // NOP
    // 0x428248: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428248u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42824c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x42824Cu;
    {
        const bool branch_taken_0x42824c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42824c) {
            ctx->pc = 0x428270u;
            goto label_428270;
        }
    }
    ctx->pc = 0x428254u;
label_428254:
    // 0x428254: 0x71842  srl         $v1, $a3, 1
    ctx->pc = 0x428254u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x428258: 0x30e20001  andi        $v0, $a3, 0x1
    ctx->pc = 0x428258u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    // 0x42825c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x42825cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x428260: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428260u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428264: 0x0  nop
    ctx->pc = 0x428264u;
    // NOP
    // 0x428268: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428268u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42826c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x42826cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_428270:
    // 0x428270: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x428270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x428274: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x428274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428278: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x428278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42827c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x42827cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x428280: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x428280u;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x428284: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x428284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x428288: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x428288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x42828c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x42828cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x428290: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x428290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x428294: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x428294u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x428298: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x428298u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x42829c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x42829cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4282a0: 0x0  nop
    ctx->pc = 0x4282a0u;
    // NOP
    // 0x4282a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4282a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4282a8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4282a8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4282ac: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4282acu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4282b0: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4282b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4282b4: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4282b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4282b8: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4282b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4282bc: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4282bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282c0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4282c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282c4: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4282c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4282c8: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4282c8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4282cc: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4282ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4282d0: 0x6ba60017  ldl         $a2, 0x17($sp)
    ctx->pc = 0x4282d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4282d4: 0x6fa60010  ldr         $a2, 0x10($sp)
    ctx->pc = 0x4282d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4282d8: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x4282d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282dc: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x4282dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4282e0: 0xdfa40030  ld          $a0, 0x30($sp)
    ctx->pc = 0x4282e0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4282e4: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4282E4u;
    SET_GPR_U32(ctx, 31, 0x4282ECu);
    ctx->pc = 0x4282E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4282E4u;
    // 0x4282e8: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4282E4u, 0x4282ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4282ECu;
label_4282ec:
    // 0x4282ec: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x4282ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4282f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4282f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4282f4: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x4282f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4282f8: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x4282f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x4282fc: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4282fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x428300: 0xc105b96  jal         func_416E58
    ctx->pc = 0x428300u;
    SET_GPR_U32(ctx, 31, 0x428308u);
    ctx->pc = 0x428304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428300u;
    // 0x428304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x428300u, 0x428308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428308u;
label_428308:
    // 0x428308: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x428308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42830c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42830Cu;
    SET_GPR_U32(ctx, 31, 0x428314u);
    ctx->pc = 0x428310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42830Cu;
    // 0x428310: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42830Cu, 0x428314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428314u;
label_428314:
    // 0x428314: 0xc1d4010  jal         func_750040
    ctx->pc = 0x428314u;
    SET_GPR_U32(ctx, 31, 0x42831Cu);
    ctx->pc = 0x750040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750040u, 0x428314u, 0x42831Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42831Cu;
label_42831c:
    // 0x42831c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42831cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428320: 0xc1d400e  jal         func_750038
    ctx->pc = 0x428320u;
    SET_GPR_U32(ctx, 31, 0x428328u);
    ctx->pc = 0x428324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428320u;
    // 0x428324: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x428320u, 0x428328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428328u;
label_428328:
    // 0x428328: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x428328u;
    SET_GPR_U32(ctx, 31, 0x428330u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x428328u, 0x428330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428330u;
label_428330:
    // 0x428330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428334: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x428334u;
    SET_GPR_U32(ctx, 31, 0x42833Cu);
    ctx->pc = 0x428338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428334u;
    // 0x428338: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x428334u, 0x42833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42833Cu;
label_42833c:
    // 0x42833c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x42833Cu;
    SET_GPR_U32(ctx, 31, 0x428344u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x42833Cu, 0x428344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428344u;
label_428344:
    // 0x428344: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428348: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x428348u;
    SET_GPR_U32(ctx, 31, 0x428350u);
    ctx->pc = 0x42834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428348u;
    // 0x42834c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x428348u, 0x428350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428350u;
label_428350:
    // 0x428350: 0xc1d400e  jal         func_750038
    ctx->pc = 0x428350u;
    SET_GPR_U32(ctx, 31, 0x428358u);
    ctx->pc = 0x428354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428350u;
    // 0x428354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x750038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750038u, 0x428350u, 0x428358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428358u;
label_428358:
    // 0x428358: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x428358u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x42835c: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x42835Cu;
    SET_GPR_U32(ctx, 31, 0x428364u);
    ctx->pc = 0x428360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42835Cu;
    // 0x428360: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x42835Cu, 0x428364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428364u;
label_428364:
    // 0x428364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x428364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428368: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x428368u;
    SET_GPR_U32(ctx, 31, 0x428370u);
    ctx->pc = 0x42836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428368u;
    // 0x42836c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x428368u, 0x428370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428370u;
label_428370:
    // 0x428370: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428374: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x428374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428378: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428378u;
    SET_GPR_U32(ctx, 31, 0x428380u);
    ctx->pc = 0x42837Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428378u;
    // 0x42837c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428378u, 0x428380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428380u;
label_428380:
    // 0x428380: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x428380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x428384: 0x24020040  addiu       $v0, $zero, 0x40
    ctx->pc = 0x428384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x428388: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x428388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x42838c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x42838cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x428390: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x428390u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x428394: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x428394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x428398: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x428398u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x42839c: 0xa3a20023  sb          $v0, 0x23($sp)
    ctx->pc = 0x42839cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 35), (uint8_t)GPR_U32(ctx, 2));
    // 0x4283a0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4283a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283a4: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4283a4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4283a8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x4283a8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x4283ac: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4283acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x4283b0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x4283b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4283b4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4283b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4283b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283bc: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4283bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4283c0: 0x44030000  mfc1        $v1, $f0
    ctx->pc = 0x4283c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x4283c4: 0xa3a20022  sb          $v0, 0x22($sp)
    ctx->pc = 0x4283c4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 2));
    // 0x4283c8: 0xa3a30021  sb          $v1, 0x21($sp)
    ctx->pc = 0x4283c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 3));
    // 0x4283cc: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4283CCu;
    SET_GPR_U32(ctx, 31, 0x4283D4u);
    ctx->pc = 0x4283D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4283CCu;
    // 0x4283d0: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4283CCu, 0x4283D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4283D4u;
label_4283d4:
    // 0x4283d4: 0xc13a462  jal         func_4E9188
    ctx->pc = 0x4283D4u;
    SET_GPR_U32(ctx, 31, 0x4283DCu);
    ctx->pc = 0x4283D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4283D4u;
    // 0x4283d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9188u, 0x4283D4u, 0x4283DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4283DCu;
label_4283dc:
    // 0x4283dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4283dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4283e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4283e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4283E4u;
    SET_GPR_U32(ctx, 31, 0x4283ECu);
    ctx->pc = 0x4283E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4283E4u;
    // 0x4283e8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4283E4u, 0x4283ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4283ECu;
label_4283ec:
    // 0x4283ec: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x4283ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x4283f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4283f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4283f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4283f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4283f8: 0xa3a30020  sb          $v1, 0x20($sp)
    ctx->pc = 0x4283f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x4283fc: 0xa3a40022  sb          $a0, 0x22($sp)
    ctx->pc = 0x4283fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 34), (uint8_t)GPR_U32(ctx, 4));
    // 0x428400: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x428400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428404: 0xa3a20021  sb          $v0, 0x21($sp)
    ctx->pc = 0x428404u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 33), (uint8_t)GPR_U32(ctx, 2));
    // 0x428408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x428408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42840c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x42840cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428410: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x428410u;
    SET_GPR_U32(ctx, 31, 0x428418u);
    ctx->pc = 0x428414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428410u;
    // 0x428414: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x428410u, 0x428418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428418u;
label_428418:
    // 0x428418: 0xc105778  jal         func_415DE0
    ctx->pc = 0x428418u;
    SET_GPR_U32(ctx, 31, 0x428420u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x428418u, 0x428420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428420u;
label_428420:
    // 0x428420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x428420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428424: 0x1443001d  bne         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x428424u;
    {
        const bool branch_taken_0x428424 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x428428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428424u;
        // 0x428428: 0x240300ff  addiu       $v1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428424) {
            ctx->pc = 0x42849Cu;
            goto label_42849c;
        }
    }
    ctx->pc = 0x42842Cu;
    // 0x42842c: 0x92820014  lbu         $v0, 0x14($s4)
    ctx->pc = 0x42842cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x428430: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x428430u;
    {
        const bool branch_taken_0x428430 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x428430) {
            ctx->pc = 0x428434u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428430u;
            // 0x428434: 0x92820015  lbu         $v0, 0x15($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428468u;
            goto label_428468;
        }
    }
    ctx->pc = 0x428438u;
    // 0x428438: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428438u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42843c: 0x0  nop
    ctx->pc = 0x42843cu;
    // NOP
    // 0x428440: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428440u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x428444: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x428444u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x428448: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x428448u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x42844c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x42844cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428450: 0x0  nop
    ctx->pc = 0x428450u;
    // NOP
    // 0x428454: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x428454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x428458: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x428458u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x42845c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x42845cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x428460: 0xa6220baa  sh          $v0, 0xBAA($s1)
    ctx->pc = 0x428460u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2986), (uint16_t)GPR_U32(ctx, 2));
    // 0x428464: 0x92820015  lbu         $v0, 0x15($s4)
    ctx->pc = 0x428464u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 21)));
label_428468:
    // 0x428468: 0x1043000c  beq         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x428468u;
    {
        const bool branch_taken_0x428468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x428468) {
            ctx->pc = 0x42849Cu;
            goto label_42849c;
        }
    }
    ctx->pc = 0x428470u;
    // 0x428470: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x428470u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428474: 0x0  nop
    ctx->pc = 0x428474u;
    // NOP
    // 0x428478: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x428478u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x42847c: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x42847cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x428480: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x428480u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x428484: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x428484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428488: 0x0  nop
    ctx->pc = 0x428488u;
    // NOP
    // 0x42848c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x42848cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x428490: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x428490u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x428494: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x428494u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x428498: 0xa6220bac  sh          $v0, 0xBAC($s1)
    ctx->pc = 0x428498u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2988), (uint16_t)GPR_U32(ctx, 2));
label_42849c:
    // 0x42849c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42849Cu;
    SET_GPR_U32(ctx, 31, 0x4284A4u);
    ctx->pc = 0x4284A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42849Cu;
    // 0x4284a0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42849Cu, 0x4284A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284A4u;
label_4284a4:
    // 0x4284a4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4284A4u;
    SET_GPR_U32(ctx, 31, 0x4284ACu);
    ctx->pc = 0x4284A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284A4u;
    // 0x4284a8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4284A4u, 0x4284ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284ACu;
label_4284ac:
    // 0x4284ac: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x4284ACu;
    SET_GPR_U32(ctx, 31, 0x4284B4u);
    ctx->pc = 0x4284B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284ACu;
    // 0x4284b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x4284ACu, 0x4284B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284B4u;
label_4284b4:
    // 0x4284b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4284B4u;
    SET_GPR_U32(ctx, 31, 0x4284BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4284B4u, 0x4284BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284BCu;
label_4284bc:
    // 0x4284bc: 0xc1a037e  jal         func_680DF8
    ctx->pc = 0x4284BCu;
    SET_GPR_U32(ctx, 31, 0x4284C4u);
    ctx->pc = 0x4284C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284BCu;
    // 0x4284c0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680DF8u, 0x4284BCu, 0x4284C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284C4u;
label_4284c4:
    // 0x4284c4: 0x8ea33ac0  lw          $v1, 0x3AC0($s5)
    ctx->pc = 0x4284c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 15040)));
    // 0x4284c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4284c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4284cc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4284CCu;
    {
        const bool branch_taken_0x4284cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4284cc) {
            ctx->pc = 0x4284ECu;
            goto label_4284ec;
        }
    }
    ctx->pc = 0x4284D4u;
    // 0x4284d4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4284D4u;
    SET_GPR_U32(ctx, 31, 0x4284DCu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4284D4u, 0x4284DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284DCu;
label_4284dc:
    // 0x4284dc: 0xc151454  jal         func_545150
    ctx->pc = 0x4284DCu;
    SET_GPR_U32(ctx, 31, 0x4284E4u);
    ctx->pc = 0x4284E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284DCu;
    // 0x4284e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4284DCu, 0x4284E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284E4u;
label_4284e4:
    // 0x4284e4: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4284E4u;
    SET_GPR_U32(ctx, 31, 0x4284ECu);
    ctx->pc = 0x4284E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284E4u;
    // 0x4284e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4284E4u, 0x4284ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284ECu;
label_4284ec:
    // 0x4284ec: 0xc184cd0  jal         func_613340
    ctx->pc = 0x4284ECu;
    SET_GPR_U32(ctx, 31, 0x4284F4u);
    ctx->pc = 0x4284F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4284ECu;
    // 0x4284f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613340u, 0x4284ECu, 0x4284F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4284F4u;
label_4284f4:
    // 0x4284f4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4284f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4284f8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4284f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4284fc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4284fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x428500: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x428500u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x428504: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x428504u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x428508: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x428508u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42850c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x42850cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x428510: 0x3e00008  jr          $ra
    ctx->pc = 0x428510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428510u;
        // 0x428514: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428518u;
    // 0x428518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x428518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42851c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42851cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x428520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x428520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x428524: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x428524u;
    SET_GPR_U32(ctx, 31, 0x42852Cu);
    ctx->pc = 0x428528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428524u;
    // 0x428528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x428524u, 0x42852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42852Cu;
label_42852c:
    // 0x42852c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42852Cu;
    SET_GPR_U32(ctx, 31, 0x428534u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42852Cu, 0x428534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428534u;
label_428534:
    // 0x428534: 0xc151454  jal         func_545150
    ctx->pc = 0x428534u;
    SET_GPR_U32(ctx, 31, 0x42853Cu);
    ctx->pc = 0x428538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428534u;
    // 0x428538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x428534u, 0x42853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42853Cu;
label_42853c:
    // 0x42853c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42853cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428540: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x428540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428548: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428548u;
    SET_GPR_U32(ctx, 31, 0x428550u);
    ctx->pc = 0x42854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428548u;
    // 0x42854c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428548u, 0x428550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428550u;
label_428550:
    // 0x428550: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x428550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x428554: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x428554u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x428558: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x428558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42855c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42855cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428560: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x428560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x428564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428568: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x428568u;
    SET_GPR_U32(ctx, 31, 0x428570u);
    ctx->pc = 0x42856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428568u;
    // 0x42856c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x428568u, 0x428570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428570u;
label_428570:
    // 0x428570: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x428570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428578: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428578u;
    SET_GPR_U32(ctx, 31, 0x428580u);
    ctx->pc = 0x42857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428578u;
    // 0x42857c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428578u, 0x428580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428580u;
label_428580:
    // 0x428580: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x428580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x428584: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x428584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428588: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x428588u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42858c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42858cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428590: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x428590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428594: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x428594u;
    SET_GPR_U32(ctx, 31, 0x42859Cu);
    ctx->pc = 0x428598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428594u;
    // 0x428598: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x428594u, 0x42859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42859Cu;
label_42859c:
    // 0x42859c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4285a0: 0x24423ac0  addiu       $v0, $v0, 0x3AC0
    ctx->pc = 0x4285a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15040));
    // 0x4285a4: 0xa0400027  sb          $zero, 0x27($v0)
    ctx->pc = 0x4285a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AE7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AE7u, _value); } while (0);
    // 0x4285a8: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x4285A8u;
    SET_GPR_U32(ctx, 31, 0x4285B0u);
    ctx->pc = 0x4285ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4285A8u;
    // 0x4285ac: 0xa0400025  sb          $zero, 0x25($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 37), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x4285A8u, 0x4285B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4285B0u;
label_4285b0:
    // 0x4285b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4285b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4285b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4285b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4285b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4285B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4285BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4285B8u;
        // 0x4285bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4285B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4285C0u;
    // 0x4285c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4285c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4285c4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x4285c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x4285c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4285c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4285cc: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x4285ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4285d0: 0x24703ac0  addiu       $s0, $v1, 0x3AC0
    ctx->pc = 0x4285d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 15040));
    // 0x4285d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4285d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4285d8: 0x92020024  lbu         $v0, 0x24($s0)
    ctx->pc = 0x4285d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943AE4u));
    // 0x4285dc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4285DCu;
    {
        const bool branch_taken_0x4285dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4285E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4285DCu;
        // 0x4285e0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4285dc) {
            ctx->pc = 0x428618u;
            goto label_428618;
        }
    }
    ctx->pc = 0x4285E4u;
    // 0x4285e4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4285E4u;
    SET_GPR_U32(ctx, 31, 0x4285ECu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4285E4u, 0x4285ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4285ECu;
label_4285ec:
    // 0x4285ec: 0xc151454  jal         func_545150
    ctx->pc = 0x4285ECu;
    SET_GPR_U32(ctx, 31, 0x4285F4u);
    ctx->pc = 0x4285F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4285ECu;
    // 0x4285f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4285ECu, 0x4285F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4285F4u;
label_4285f4:
    // 0x4285f4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x4285f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x4285f8: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x4285f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
    // 0x4285fc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4285fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x428600: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x428600u;
    {
        const bool branch_taken_0x428600 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x428604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428600u;
        // 0x428604: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428600) {
            ctx->pc = 0x428618u;
            goto label_428618;
        }
    }
    ctx->pc = 0x428608u;
    // 0x428608: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x428608u;
    SET_GPR_U32(ctx, 31, 0x428610u);
    ctx->pc = 0x42860Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428608u;
    // 0x42860c: 0xa2020024  sb          $v0, 0x24($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 36), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x428608u, 0x428610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428610u;
label_428610:
    // 0x428610: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x428610u;
    SET_GPR_U32(ctx, 31, 0x428618u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x428610u, 0x428618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428618u;
label_428618:
    // 0x428618: 0xc1a0756  jal         func_681D58
    ctx->pc = 0x428618u;
    SET_GPR_U32(ctx, 31, 0x428620u);
    ctx->pc = 0x42861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428618u;
    // 0x42861c: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x681D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681D58u, 0x428618u, 0x428620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428620u;
label_428620:
    // 0x428620: 0xc1a0530  jal         func_6814C0
    ctx->pc = 0x428620u;
    SET_GPR_U32(ctx, 31, 0x428628u);
    ctx->pc = 0x6814C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6814C0u, 0x428620u, 0x428628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428628u;
label_428628:
    // 0x428628: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x428628u;
    {
        const bool branch_taken_0x428628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42862Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428628u;
        // 0x42862c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428628) {
            ctx->pc = 0x42863Cu;
            goto label_42863c;
        }
    }
    ctx->pc = 0x428630u;
    // 0x428630: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x428630u;
    SET_GPR_U32(ctx, 31, 0x428638u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x428630u, 0x428638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428638u;
label_428638:
    // 0x428638: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x428638u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_42863c:
    // 0x42863c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42863cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428640: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x428640u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x428644: 0x3e00008  jr          $ra
    ctx->pc = 0x428644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428644u;
        // 0x428648: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42864Cu;
    // 0x42864c: 0x0  nop
    ctx->pc = 0x42864cu;
    // NOP
    // 0x428650: 0x3e00008  jr          $ra
    ctx->pc = 0x428650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428658u;
    // 0x428658: 0x3e00008  jr          $ra
    ctx->pc = 0x428658u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428658u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428660u;
    // 0x428660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x428660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x428664: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x428664u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x428668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42866c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42866Cu;
    SET_GPR_U32(ctx, 31, 0x428674u);
    ctx->pc = 0x428670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42866Cu;
    // 0x428670: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42866Cu, 0x428674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428674u;
label_428674:
    // 0x428674: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x428674u;
    {
        const bool branch_taken_0x428674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x428674) {
            ctx->pc = 0x4286ACu;
            goto label_4286ac;
        }
    }
    ctx->pc = 0x42867Cu;
    // 0x42867c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42867Cu;
    SET_GPR_U32(ctx, 31, 0x428684u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42867Cu, 0x428684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428684u;
label_428684:
    // 0x428684: 0xc151454  jal         func_545150
    ctx->pc = 0x428684u;
    SET_GPR_U32(ctx, 31, 0x42868Cu);
    ctx->pc = 0x428688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428684u;
    // 0x428688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x428684u, 0x42868Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42868Cu;
label_42868c:
    // 0x42868c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42868Cu;
    {
        const bool branch_taken_0x42868c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42868c) {
            ctx->pc = 0x4286ACu;
            goto label_4286ac;
        }
    }
    ctx->pc = 0x428694u;
    // 0x428694: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x428694u;
    SET_GPR_U32(ctx, 31, 0x42869Cu);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x428694u, 0x42869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42869Cu;
label_42869c:
    // 0x42869c: 0xc151454  jal         func_545150
    ctx->pc = 0x42869Cu;
    SET_GPR_U32(ctx, 31, 0x4286A4u);
    ctx->pc = 0x4286A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42869Cu;
    // 0x4286a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42869Cu, 0x4286A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286A4u;
label_4286a4:
    // 0x4286a4: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x4286A4u;
    SET_GPR_U32(ctx, 31, 0x4286ACu);
    ctx->pc = 0x4286A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4286A4u;
    // 0x4286a8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x4286A4u, 0x4286ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286ACu;
label_4286ac:
    // 0x4286ac: 0xc109f3c  jal         func_427CF0
    ctx->pc = 0x4286ACu;
    SET_GPR_U32(ctx, 31, 0x4286B4u);
    ctx->pc = 0x427CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x427CF0u, 0x4286ACu, 0x4286B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286B4u;
label_4286b4:
    // 0x4286b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4286b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4286b8: 0x24423ac0  addiu       $v0, $v0, 0x3AC0
    ctx->pc = 0x4286b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15040));
    // 0x4286bc: 0x90430025  lbu         $v1, 0x25($v0)
    ctx->pc = 0x4286bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943AE5u));
    // 0x4286c0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x4286C0u;
    {
        const bool branch_taken_0x4286c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4286c0) {
            ctx->pc = 0x428714u;
            goto label_428714;
        }
    }
    ctx->pc = 0x4286C8u;
    // 0x4286c8: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4286c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4286cc: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x4286ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x4286d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4286d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4286d4: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x4286d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x4286d8: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4286d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4286dc: 0x0  nop
    ctx->pc = 0x4286dcu;
    // NOP
    // 0x4286e0: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x4286E0u;
    {
        const bool branch_taken_0x4286e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4286E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4286E0u;
        // 0x4286e4: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4286e0) {
            ctx->pc = 0x428714u;
            goto label_428714;
        }
    }
    ctx->pc = 0x4286E8u;
    // 0x4286e8: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x4286E8u;
    SET_GPR_U32(ctx, 31, 0x4286F0u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x4286E8u, 0x4286F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4286F0u;
label_4286f0:
    // 0x4286f0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4286F0u;
    {
        const bool branch_taken_0x4286f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4286f0) {
            ctx->pc = 0x428708u;
            goto label_428708;
        }
    }
    ctx->pc = 0x4286F8u;
    // 0x4286f8: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x4286F8u;
    SET_GPR_U32(ctx, 31, 0x428700u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x4286F8u, 0x428700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428700u;
label_428700:
    // 0x428700: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x428700u;
    {
        const bool branch_taken_0x428700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x428700) {
            ctx->pc = 0x428714u;
            goto label_428714;
        }
    }
    ctx->pc = 0x428708u;
label_428708:
    // 0x428708: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x428708u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42870c: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x42870Cu;
    SET_GPR_U32(ctx, 31, 0x428714u);
    ctx->pc = 0x428710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42870Cu;
    // 0x428710: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x42870Cu, 0x428714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428714u;
label_428714:
    // 0x428714: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x428714u;
    SET_GPR_U32(ctx, 31, 0x42871Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x428714u, 0x42871Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42871Cu;
label_42871c:
    // 0x42871c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42871cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428720: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x428720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x428724: 0x3e00008  jr          $ra
    ctx->pc = 0x428724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428724u;
        // 0x428728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42872Cu;
    // 0x42872c: 0x0  nop
    ctx->pc = 0x42872cu;
    // NOP
    // 0x428730: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x428730u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x428734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428738: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x428738u;
    SET_GPR_U32(ctx, 31, 0x428740u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x428738u, 0x428740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428740u;
label_428740:
    // 0x428740: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x428740u;
    SET_GPR_U32(ctx, 31, 0x428748u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x428740u, 0x428748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428748u;
label_428748:
    // 0x428748: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x428748u;
    {
        const bool branch_taken_0x428748 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x428748) {
            ctx->pc = 0x428760u;
            goto label_428760;
        }
    }
    ctx->pc = 0x428750u;
    // 0x428750: 0xc105dd2  jal         func_417748
    ctx->pc = 0x428750u;
    SET_GPR_U32(ctx, 31, 0x428758u);
    ctx->pc = 0x428754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428750u;
    // 0x428754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x428750u, 0x428758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428758u;
label_428758:
    // 0x428758: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x428758u;
    {
        const bool branch_taken_0x428758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428758u;
        // 0x42875c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428758) {
            ctx->pc = 0x42876Cu;
            goto label_42876c;
        }
    }
    ctx->pc = 0x428760u;
label_428760:
    // 0x428760: 0xc105dd2  jal         func_417748
    ctx->pc = 0x428760u;
    SET_GPR_U32(ctx, 31, 0x428768u);
    ctx->pc = 0x428764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428760u;
    // 0x428764: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x428760u, 0x428768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428768u;
label_428768:
    // 0x428768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_42876c:
    // 0x42876c: 0x3e00008  jr          $ra
    ctx->pc = 0x42876Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42876Cu;
        // 0x428770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42876Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428774u;
    // 0x428774: 0x0  nop
    ctx->pc = 0x428774u;
    // NOP
    // 0x428778: 0x3e00008  jr          $ra
    ctx->pc = 0x428778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428780u;
    // 0x428780: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x428780u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x428784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x428784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428788: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x428788u;
    SET_GPR_U32(ctx, 31, 0x428790u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x428788u, 0x428790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428790u;
label_428790:
    // 0x428790: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x428790u;
    {
        const bool branch_taken_0x428790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x428794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428790u;
        // 0x428794: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428790) {
            ctx->pc = 0x4287A4u;
            goto label_4287a4;
        }
    }
    ctx->pc = 0x428798u;
    // 0x428798: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x428798u;
    SET_GPR_U32(ctx, 31, 0x4287A0u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x428798u, 0x4287A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4287A0u;
label_4287a0:
    // 0x4287a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4287a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4287a4:
    // 0x4287a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4287A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4287A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4287A4u;
        // 0x4287a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4287A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4287ACu;
    // 0x4287ac: 0x0  nop
    ctx->pc = 0x4287acu;
    // NOP
    // 0x4287b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4287b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4287b4: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x4287b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4287b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4287b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4287bc: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4287bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4287c0: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x4287c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4287c4: 0x24639b70  addiu       $v1, $v1, -0x6490
    ctx->pc = 0x4287c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941552));
    // 0x4287c8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4287c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4287cc: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x4287ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x4287d0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x4287d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x4287d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4287d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4287d8: 0x24847fe0  addiu       $a0, $a0, 0x7FE0
    ctx->pc = 0x4287d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32736));
    // 0x4287dc: 0x24a580b8  addiu       $a1, $a1, -0x7F48
    ctx->pc = 0x4287dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934712));
    // 0x4287e0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4287e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4287e4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x4287E4u;
    SET_GPR_U32(ctx, 31, 0x4287ECu);
    ctx->pc = 0x4287E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4287E4u;
    // 0x4287e8: 0x24c68120  addiu       $a2, $a2, -0x7EE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294934816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x4287E4u, 0x4287ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4287ECu;
label_4287ec:
    // 0x4287ec: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x4287ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x4287f0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x4287f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x4287f4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x4287f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x4287f8: 0x24848140  addiu       $a0, $a0, -0x7EC0
    ctx->pc = 0x4287f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294934848));
    // 0x4287fc: 0x24a58518  addiu       $a1, $a1, -0x7AE8
    ctx->pc = 0x4287fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935832));
    // 0x428800: 0xc1060e2  jal         func_418388
    ctx->pc = 0x428800u;
    SET_GPR_U32(ctx, 31, 0x428808u);
    ctx->pc = 0x428804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428800u;
    // 0x428804: 0x24c685c0  addiu       $a2, $a2, -0x7A40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x428800u, 0x428808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428808u;
label_428808:
    // 0x428808: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x428808u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42880c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42880cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x428810: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x428810u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x428814: 0x24848650  addiu       $a0, $a0, -0x79B0
    ctx->pc = 0x428814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936144));
    // 0x428818: 0x24a58658  addiu       $a1, $a1, -0x79A8
    ctx->pc = 0x428818u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936152));
    // 0x42881c: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42881Cu;
    SET_GPR_U32(ctx, 31, 0x428824u);
    ctx->pc = 0x428820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42881Cu;
    // 0x428820: 0x24c68660  addiu       $a2, $a2, -0x79A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42881Cu, 0x428824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428824u;
label_428824:
    // 0x428824: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x428824u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x428828: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x428828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42882c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42882cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x428830: 0x24848730  addiu       $a0, $a0, -0x78D0
    ctx->pc = 0x428830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936368));
    // 0x428834: 0x24a58778  addiu       $a1, $a1, -0x7888
    ctx->pc = 0x428834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936440));
    // 0x428838: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x428838u;
    SET_GPR_U32(ctx, 31, 0x428840u);
    ctx->pc = 0x42883Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428838u;
    // 0x42883c: 0x24c68780  addiu       $a2, $a2, -0x7880 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x428838u, 0x428840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428840u;
label_428840:
    // 0x428840: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x428840u;
    SET_GPR_U32(ctx, 31, 0x428848u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x428840u, 0x428848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428848u;
label_428848:
    // 0x428848: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x428848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42884c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42884cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x428850: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x428850u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x428854: 0xc105802  jal         func_416008
    ctx->pc = 0x428854u;
    SET_GPR_U32(ctx, 31, 0x42885Cu);
    ctx->pc = 0x428858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428854u;
    // 0x428858: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x428854u, 0x42885Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42885Cu;
label_42885c:
    // 0x42885c: 0xc105884  jal         func_416210
    ctx->pc = 0x42885Cu;
    SET_GPR_U32(ctx, 31, 0x428864u);
    ctx->pc = 0x428860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42885Cu;
    // 0x428860: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42885Cu, 0x428864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428864u;
label_428864:
    // 0x428864: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x428864u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x428868: 0xc105898  jal         func_416260
    ctx->pc = 0x428868u;
    SET_GPR_U32(ctx, 31, 0x428870u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x428868u, 0x428870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428870u;
label_428870:
    // 0x428870: 0xc10589c  jal         func_416270
    ctx->pc = 0x428870u;
    SET_GPR_U32(ctx, 31, 0x428878u);
    ctx->pc = 0x428874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428870u;
    // 0x428874: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x428870u, 0x428878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428878u;
label_428878:
    // 0x428878: 0xc10589c  jal         func_416270
    ctx->pc = 0x428878u;
    SET_GPR_U32(ctx, 31, 0x428880u);
    ctx->pc = 0x42887Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428878u;
    // 0x42887c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x428878u, 0x428880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428880u;
label_428880:
    // 0x428880: 0xc10589c  jal         func_416270
    ctx->pc = 0x428880u;
    SET_GPR_U32(ctx, 31, 0x428888u);
    ctx->pc = 0x428884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428880u;
    // 0x428884: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x428880u, 0x428888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428888u;
label_428888:
    // 0x428888: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x428888u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x42888c: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42888Cu;
    SET_GPR_U32(ctx, 31, 0x428894u);
    ctx->pc = 0x428890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42888Cu;
    // 0x428890: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42888Cu, 0x428894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428894u;
label_428894:
    // 0x428894: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x428894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x428898: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42889c: 0x3e00008  jr          $ra
    ctx->pc = 0x42889Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4288A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42889Cu;
        // 0x4288a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42889Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4288A4u;
    // 0x4288a4: 0x0  nop
    ctx->pc = 0x4288a4u;
    // NOP
    // 0x4288a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4288a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4288ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4288acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4288b0: 0xc164ffe  jal         func_593FF8
    ctx->pc = 0x4288B0u;
    SET_GPR_U32(ctx, 31, 0x4288B8u);
    ctx->pc = 0x4288B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4288B0u;
    // 0x4288b4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593FF8u, 0x4288B0u, 0x4288B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4288B8u;
label_4288b8:
    // 0x4288b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4288b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4288bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4288BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4288C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4288BCu;
        // 0x4288c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4288BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4288C4u;
    // 0x4288c4: 0x0  nop
    ctx->pc = 0x4288c4u;
    // NOP
    // 0x4288c8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4288c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4288cc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x4288ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4288d0: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4288d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4288d4: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x4288d4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x4288d8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4288d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4288dc: 0x24429b48  addiu       $v0, $v0, -0x64B8
    ctx->pc = 0x4288dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941512));
    // 0x4288e0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4288e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4288e4: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4288e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4288e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4288E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4288ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4288E8u;
        // 0x4288ec: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4288E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4288F0u;
    // 0x4288f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4288f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4288f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4288f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4288f8: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x4288F8u;
    SET_GPR_U32(ctx, 31, 0x428900u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x4288F8u, 0x428900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428900u;
label_428900:
    // 0x428900: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428904: 0x3e00008  jr          $ra
    ctx->pc = 0x428904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428904u;
        // 0x428908: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42890Cu;
    // 0x42890c: 0x0  nop
    ctx->pc = 0x42890cu;
    // NOP
    // 0x428910: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x428910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x428914: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x428914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x428918: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x428918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42891c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x42891cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428920: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x428920u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x428924: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x428924u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428928: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x428928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x42892c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42892cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x428930: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x428930u;
    SET_GPR_U32(ctx, 31, 0x428938u);
    ctx->pc = 0x428934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428930u;
    // 0x428934: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x428930u, 0x428938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428938u;
label_428938:
    // 0x428938: 0x1602002d  bne         $s0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x428938u;
    {
        const bool branch_taken_0x428938 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x42893Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428938u;
        // 0x42893c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428938) {
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x428940u;
    // 0x428940: 0x24020057  addiu       $v0, $zero, 0x57
    ctx->pc = 0x428940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
    // 0x428944: 0x5622002b  bnel        $s1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x428944u;
    {
        const bool branch_taken_0x428944 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x428944) {
            ctx->pc = 0x428948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428944u;
            // 0x428948: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F4u;
            goto label_4289f4;
        }
    }
    ctx->pc = 0x42894Cu;
    // 0x42894c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x42894cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x428950: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x428950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428954: 0x0  nop
    ctx->pc = 0x428954u;
    // NOP
    // 0x428958: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x428958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42895c: 0x0  nop
    ctx->pc = 0x42895cu;
    // NOP
    // 0x428960: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x428960u;
    {
        const bool branch_taken_0x428960 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x428964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428960u;
        // 0x428964: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428960) {
            ctx->pc = 0x4289ECu;
            goto label_4289ec;
        }
    }
    ctx->pc = 0x428968u;
    // 0x428968: 0x26123af8  addiu       $s2, $s0, 0x3AF8
    ctx->pc = 0x428968u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 15096));
    // 0x42896c: 0x9242002d  lbu         $v0, 0x2D($s2)
    ctx->pc = 0x42896cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 45)));
    // 0x428970: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x428970u;
    {
        const bool branch_taken_0x428970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x428970) {
            ctx->pc = 0x428974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428970u;
            // 0x428974: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x428978u;
    // 0x428978: 0xc6410010  lwc1        $f1, 0x10($s2)
    ctx->pc = 0x428978u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42897c: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x42897cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x428980: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x428980u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x428984: 0x0  nop
    ctx->pc = 0x428984u;
    // NOP
    // 0x428988: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x428988u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42898c: 0x0  nop
    ctx->pc = 0x42898cu;
    // NOP
    // 0x428990: 0x45020017  bc1fl       . + 4 + (0x17 << 2)
    ctx->pc = 0x428990u;
    {
        const bool branch_taken_0x428990 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x428990) {
            ctx->pc = 0x428994u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428990u;
            // 0x428994: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x428998u;
    // 0x428998: 0xc1548a6  jal         func_552298
    ctx->pc = 0x428998u;
    SET_GPR_U32(ctx, 31, 0x4289A0u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x428998u, 0x4289A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289A0u;
label_4289a0:
    // 0x4289a0: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x4289A0u;
    {
        const bool branch_taken_0x4289a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4289a0) {
            ctx->pc = 0x4289A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4289A0u;
            // 0x4289a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4289F0u;
            goto label_4289f0;
        }
    }
    ctx->pc = 0x4289A8u;
    // 0x4289a8: 0x3c110090  lui         $s1, 0x90
    ctx->pc = 0x4289a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)144 << 16));
    // 0x4289ac: 0x8e317574  lw          $s1, 0x7574($s1)
    ctx->pc = 0x4289acu;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x907574u));
    // 0x4289b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4289b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4289b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4289B4u;
    SET_GPR_U32(ctx, 31, 0x4289BCu);
    ctx->pc = 0x4289B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289B4u;
    // 0x4289b8: 0xa242002d  sb          $v0, 0x2D($s2) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 18), 45), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4289B4u, 0x4289BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289BCu;
label_4289bc:
    // 0x4289bc: 0x96053af8  lhu         $a1, 0x3AF8($s0)
    ctx->pc = 0x4289bcu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 15096)));
    // 0x4289c0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4289C0u;
    SET_GPR_U32(ctx, 31, 0x4289C8u);
    ctx->pc = 0x4289C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289C0u;
    // 0x4289c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4289C0u, 0x4289C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289C8u;
label_4289c8:
    // 0x4289c8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4289C8u;
    SET_GPR_U32(ctx, 31, 0x4289D0u);
    ctx->pc = 0x4289CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289C8u;
    // 0x4289cc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4289C8u, 0x4289D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289D0u;
label_4289d0:
    // 0x4289d0: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x4289d0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x4289d4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4289D4u;
    SET_GPR_U32(ctx, 31, 0x4289DCu);
    ctx->pc = 0x4289D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289D4u;
    // 0x4289d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4289D4u, 0x4289DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289DCu;
label_4289dc:
    // 0x4289dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4289dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4289e0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4289e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4289e4: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x4289E4u;
    SET_GPR_U32(ctx, 31, 0x4289ECu);
    ctx->pc = 0x4289E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4289E4u;
    // 0x4289e8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x4289E4u, 0x4289ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4289ECu;
label_4289ec:
    // 0x4289ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4289ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4289f0:
    // 0x4289f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4289f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4289f4:
    // 0x4289f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4289f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4289f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4289f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4289fc: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4289fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x428a00: 0x3e00008  jr          $ra
    ctx->pc = 0x428A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428A00u;
        // 0x428a04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428A08u;
    // 0x428a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x428a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x428a0c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x428a0cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x428a10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x428a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x428a14: 0x14800020  bnez        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x428A14u;
    {
        const bool branch_taken_0x428a14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x428A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428A14u;
        // 0x428a18: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x428a14) {
            ctx->pc = 0x428A98u;
            goto label_428a98;
        }
    }
    ctx->pc = 0x428A1Cu;
    // 0x428a1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x428a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x428a20: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x428a20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x428a24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x428a24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x428a28: 0x24503af8  addiu       $s0, $v0, 0x3AF8
    ctx->pc = 0x428a28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 15096));
    // 0x428a2c: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x428a2cu;
    { uint32_t bits = FAST_READ32(0x943B08u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x428a30: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x428a30u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x428a34: 0x0  nop
    ctx->pc = 0x428a34u;
    // NOP
    // 0x428a38: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x428A38u;
    {
        const bool branch_taken_0x428a38 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x428a38) {
            ctx->pc = 0x428A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428A38u;
            // 0x428a3c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428A9Cu;
            goto label_428a9c;
        }
    }
    ctx->pc = 0x428A40u;
    // 0x428a40: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x428a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 45)));
    // 0x428a44: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x428A44u;
    {
        const bool branch_taken_0x428a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x428a44) {
            ctx->pc = 0x428A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428A44u;
            // 0x428a48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428A9Cu;
            goto label_428a9c;
        }
    }
    ctx->pc = 0x428A4Cu;
    // 0x428a4c: 0xc1548a6  jal         func_552298
    ctx->pc = 0x428A4Cu;
    SET_GPR_U32(ctx, 31, 0x428A54u);
    ctx->pc = 0x552298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552298u, 0x428A4Cu, 0x428A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A54u;
label_428a54:
    // 0x428a54: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x428A54u;
    {
        const bool branch_taken_0x428a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x428a54) {
            ctx->pc = 0x428A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x428A54u;
            // 0x428a58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x428A9Cu;
            goto label_428a9c;
        }
    }
    ctx->pc = 0x428A5Cu;
    // 0x428a5c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x428A5Cu;
    SET_GPR_U32(ctx, 31, 0x428A64u);
    ctx->pc = 0x428A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428A5Cu;
    // 0x428a60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x428A5Cu, 0x428A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A64u;
label_428a64:
    // 0x428a64: 0x92050004  lbu         $a1, 0x4($s0)
    ctx->pc = 0x428a64u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x428a68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x428a68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428a6c: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x428A6Cu;
    SET_GPR_U32(ctx, 31, 0x428A74u);
    ctx->pc = 0x428A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428A6Cu;
    // 0x428a70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x428A6Cu, 0x428A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A74u;
label_428a74:
    // 0x428a74: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x428A74u;
    SET_GPR_U32(ctx, 31, 0x428A7Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x428A74u, 0x428A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A7Cu;
label_428a7c:
    // 0x428a7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x428a7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428a80: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x428A80u;
    SET_GPR_U32(ctx, 31, 0x428A88u);
    ctx->pc = 0x428A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428A80u;
    // 0x428a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x428A80u, 0x428A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A88u;
label_428a88:
    // 0x428a88: 0xc154890  jal         func_552240
    ctx->pc = 0x428A88u;
    SET_GPR_U32(ctx, 31, 0x428A90u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x428A88u, 0x428A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A90u;
label_428a90:
    // 0x428a90: 0xc154994  jal         func_552650
    ctx->pc = 0x428A90u;
    SET_GPR_U32(ctx, 31, 0x428A98u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x428A90u, 0x428A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428A98u;
label_428a98:
    // 0x428a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x428a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_428a9c:
    // 0x428a9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x428a9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x428aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x428AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x428AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x428AA0u;
        // 0x428aa4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x428AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x428AA8u;
}
