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

// Function: sub_0041A3A8
// Address: 0x41a3a8 - 0x41aee8
void sub_0041A3A8_0x41a3a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041A3A8_0x41a3a8");
#endif

    switch (ctx->pc) {
        case 0x41a3dcu: goto label_41a3dc;
        case 0x41a440u: goto label_41a440;
        case 0x41a450u: goto label_41a450;
        case 0x41a458u: goto label_41a458;
        case 0x41a464u: goto label_41a464;
        case 0x41a480u: goto label_41a480;
        case 0x41a4a4u: goto label_41a4a4;
        case 0x41a4b0u: goto label_41a4b0;
        case 0x41a4f4u: goto label_41a4f4;
        case 0x41a504u: goto label_41a504;
        case 0x41a50cu: goto label_41a50c;
        case 0x41a518u: goto label_41a518;
        case 0x41a558u: goto label_41a558;
        case 0x41a590u: goto label_41a590;
        case 0x41a598u: goto label_41a598;
        case 0x41a610u: goto label_41a610;
        case 0x41a618u: goto label_41a618;
        case 0x41a628u: goto label_41a628;
        case 0x41a630u: goto label_41a630;
        case 0x41a654u: goto label_41a654;
        case 0x41a664u: goto label_41a664;
        case 0x41a688u: goto label_41a688;
        case 0x41a690u: goto label_41a690;
        case 0x41a6e8u: goto label_41a6e8;
        case 0x41a710u: goto label_41a710;
        case 0x41a72cu: goto label_41a72c;
        case 0x41a794u: goto label_41a794;
        case 0x41a79cu: goto label_41a79c;
        case 0x41a7a4u: goto label_41a7a4;
        case 0x41a7acu: goto label_41a7ac;
        case 0x41a7b4u: goto label_41a7b4;
        case 0x41a7bcu: goto label_41a7bc;
        case 0x41a7d4u: goto label_41a7d4;
        case 0x41a7dcu: goto label_41a7dc;
        case 0x41a7ecu: goto label_41a7ec;
        case 0x41a7fcu: goto label_41a7fc;
        case 0x41a808u: goto label_41a808;
        case 0x41a82cu: goto label_41a82c;
        case 0x41a834u: goto label_41a834;
        case 0x41a850u: goto label_41a850;
        case 0x41a880u: goto label_41a880;
        case 0x41a89cu: goto label_41a89c;
        case 0x41a8bcu: goto label_41a8bc;
        case 0x41a8c4u: goto label_41a8c4;
        case 0x41a8ccu: goto label_41a8cc;
        case 0x41a8d4u: goto label_41a8d4;
        case 0x41a8dcu: goto label_41a8dc;
        case 0x41a8fcu: goto label_41a8fc;
        case 0x41a908u: goto label_41a908;
        case 0x41a910u: goto label_41a910;
        case 0x41a924u: goto label_41a924;
        case 0x41a9b8u: goto label_41a9b8;
        case 0x41a9c0u: goto label_41a9c0;
        case 0x41a9d0u: goto label_41a9d0;
        case 0x41a9dcu: goto label_41a9dc;
        case 0x41a9f0u: goto label_41a9f0;
        case 0x41a9fcu: goto label_41a9fc;
        case 0x41aa18u: goto label_41aa18;
        case 0x41aa30u: goto label_41aa30;
        case 0x41aa38u: goto label_41aa38;
        case 0x41aa48u: goto label_41aa48;
        case 0x41aa70u: goto label_41aa70;
        case 0x41aa80u: goto label_41aa80;
        case 0x41aa88u: goto label_41aa88;
        case 0x41aa94u: goto label_41aa94;
        case 0x41aa9cu: goto label_41aa9c;
        case 0x41aaa4u: goto label_41aaa4;
        case 0x41aaacu: goto label_41aaac;
        case 0x41aab4u: goto label_41aab4;
        case 0x41aabcu: goto label_41aabc;
        case 0x41ab04u: goto label_41ab04;
        case 0x41ab18u: goto label_41ab18;
        case 0x41ab54u: goto label_41ab54;
        case 0x41ab78u: goto label_41ab78;
        case 0x41ab98u: goto label_41ab98;
        case 0x41abc4u: goto label_41abc4;
        case 0x41abccu: goto label_41abcc;
        case 0x41abd4u: goto label_41abd4;
        case 0x41ac20u: goto label_41ac20;
        case 0x41ac28u: goto label_41ac28;
        case 0x41ac30u: goto label_41ac30;
        case 0x41ac38u: goto label_41ac38;
        case 0x41ac54u: goto label_41ac54;
        case 0x41ac5cu: goto label_41ac5c;
        case 0x41ac6cu: goto label_41ac6c;
        case 0x41ac74u: goto label_41ac74;
        case 0x41ac7cu: goto label_41ac7c;
        case 0x41ac90u: goto label_41ac90;
        case 0x41acb8u: goto label_41acb8;
        case 0x41acc4u: goto label_41acc4;
        case 0x41ace4u: goto label_41ace4;
        case 0x41acecu: goto label_41acec;
        case 0x41ad10u: goto label_41ad10;
        case 0x41ad20u: goto label_41ad20;
        case 0x41ad30u: goto label_41ad30;
        case 0x41ad58u: goto label_41ad58;
        case 0x41ad68u: goto label_41ad68;
        case 0x41adb4u: goto label_41adb4;
        case 0x41add0u: goto label_41add0;
        case 0x41adecu: goto label_41adec;
        case 0x41ae08u: goto label_41ae08;
        case 0x41ae1cu: goto label_41ae1c;
        case 0x41ae24u: goto label_41ae24;
        case 0x41ae34u: goto label_41ae34;
        case 0x41ae3cu: goto label_41ae3c;
        case 0x41ae44u: goto label_41ae44;
        case 0x41ae4cu: goto label_41ae4c;
        case 0x41ae54u: goto label_41ae54;
        case 0x41ae5cu: goto label_41ae5c;
        case 0x41ae64u: goto label_41ae64;
        case 0x41ae70u: goto label_41ae70;
        case 0x41ae90u: goto label_41ae90;
        case 0x41aed8u: goto label_41aed8;
        default: break;
    }

    ctx->pc = 0x41a3a8u;

label_41a3a8:
    // 0x41a3a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x41a3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x41a3ac: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x41a3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x41a3b0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x41a3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x41a3b4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x41a3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x41a3b8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x41a3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x41a3bc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x41a3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x41a3c0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x41a3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x41a3c4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x41a3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x41a3c8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x41a3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x41a3cc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x41a3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x41a3d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41a3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41a3d4: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41A3D4u;
    SET_GPR_U32(ctx, 31, 0x41A3DCu);
    ctx->pc = 0x41A3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A3D4u;
    // 0x41a3d8: 0xe7b400b0  swc1        $f20, 0xB0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41A3D4u, 0x41A3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A3DCu;
label_41a3dc:
    // 0x41a3dc: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41a3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41a3e0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x41a3e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a3e4: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x41a3e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a3e8: 0x24633830  addiu       $v1, $v1, 0x3830
    ctx->pc = 0x41a3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14384));
    // 0x41a3ec: 0x9062000f  lbu         $v0, 0xF($v1)
    ctx->pc = 0x41a3ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x94383Fu));
    // 0x41a3f0: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x41A3F0u;
    {
        const bool branch_taken_0x41a3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41A3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A3F0u;
        // 0x41a3f4: 0x26b03830  addiu       $s0, $s5, 0x3830 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a3f0) {
            ctx->pc = 0x41A484u;
            goto label_41a484;
        }
    }
    ctx->pc = 0x41A3F8u;
    // 0x41a3f8: 0xc6a13830  lwc1        $f1, 0x3830($s5)
    ctx->pc = 0x41a3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 14384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a3fc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x41a3fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x41a400: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41a400u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a404: 0x0  nop
    ctx->pc = 0x41a404u;
    // NOP
    // 0x41a408: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41a408u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41a40c: 0x0  nop
    ctx->pc = 0x41a40cu;
    // NOP
    // 0x41a410: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x41A410u;
    {
        const bool branch_taken_0x41a410 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41A414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A410u;
        // 0x41a414: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a410) {
            ctx->pc = 0x41A484u;
            goto label_41a484;
        }
    }
    ctx->pc = 0x41A418u;
    // 0x41a418: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x41a418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x41a41c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x41a41cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x41a420: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41A420u;
    {
        const bool branch_taken_0x41a420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A420u;
        // 0x41a424: 0xa062000f  sb          $v0, 0xF($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 15), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a420) {
            ctx->pc = 0x41A448u;
            goto label_41a448;
        }
    }
    ctx->pc = 0x41A428u;
    // 0x41a428: 0x90830024  lbu         $v1, 0x24($a0)
    ctx->pc = 0x41a428u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x41a42c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41a42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a430: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41A430u;
    {
        const bool branch_taken_0x41a430 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41a430) {
            ctx->pc = 0x41A448u;
            goto label_41a448;
        }
    }
    ctx->pc = 0x41A438u;
    // 0x41a438: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41A438u;
    SET_GPR_U32(ctx, 31, 0x41A440u);
    ctx->pc = 0x41A43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A438u;
    // 0x41a43c: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41A438u, 0x41A440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A440u;
label_41a440:
    // 0x41a440: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x41A440u;
    {
        const bool branch_taken_0x41a440 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x41a440) {
            ctx->pc = 0x41A450u;
            goto label_41a450;
        }
    }
    ctx->pc = 0x41A448u;
label_41a448:
    // 0x41a448: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41A448u;
    SET_GPR_U32(ctx, 31, 0x41A450u);
    ctx->pc = 0x41A44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A448u;
    // 0x41a44c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41A448u, 0x41A450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A450u;
label_41a450:
    // 0x41a450: 0xc1067ea  jal         func_419FA8
    ctx->pc = 0x41A450u;
    SET_GPR_U32(ctx, 31, 0x41A458u);
    ctx->pc = 0x419FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x419FA8u, 0x41A450u, 0x41A458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A458u;
label_41a458:
    // 0x41a458: 0x3c040006  lui         $a0, 0x6
    ctx->pc = 0x41a458u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)6 << 16));
    // 0x41a45c: 0xc1d53ec  jal         func_754FB0
    ctx->pc = 0x41A45Cu;
    SET_GPR_U32(ctx, 31, 0x41A464u);
    ctx->pc = 0x41A460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A45Cu;
    // 0x41a460: 0x34849000  ori         $a0, $a0, 0x9000 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x754FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754FB0u, 0x41A45Cu, 0x41A464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A464u;
label_41a464:
    // 0x41a464: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x41A464u;
    {
        const bool branch_taken_0x41a464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A464u;
        // 0x41a468: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a464) {
            ctx->pc = 0x41A480u;
            goto label_41a480;
        }
    }
    ctx->pc = 0x41A46Cu;
    // 0x41a46c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41a46cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a470: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x41a470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x41a474: 0x34c68080  ori         $a2, $a2, 0x8080
    ctx->pc = 0x41a474u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32896);
    // 0x41a478: 0xc1d530c  jal         func_754C30
    ctx->pc = 0x41A478u;
    SET_GPR_U32(ctx, 31, 0x41A480u);
    ctx->pc = 0x41A47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A478u;
    // 0x41a47c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754C30u, 0x41A478u, 0x41A480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A480u;
label_41a480:
    // 0x41a480: 0x26b03830  addiu       $s0, $s5, 0x3830
    ctx->pc = 0x41a480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
label_41a484:
    // 0x41a484: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x41a484u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x41a488: 0x54400024  bnel        $v0, $zero, . + 4 + (0x24 << 2)
    ctx->pc = 0x41A488u;
    {
        const bool branch_taken_0x41a488 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41a488) {
            ctx->pc = 0x41A48Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A488u;
            // 0x41a48c: 0x26b03830  addiu       $s0, $s5, 0x3830 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A51Cu;
            goto label_41a51c;
        }
    }
    ctx->pc = 0x41A490u;
    // 0x41a490: 0x9202000d  lbu         $v0, 0xD($s0)
    ctx->pc = 0x41a490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 13)));
    // 0x41a494: 0x54400021  bnel        $v0, $zero, . + 4 + (0x21 << 2)
    ctx->pc = 0x41A494u;
    {
        const bool branch_taken_0x41a494 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41a494) {
            ctx->pc = 0x41A498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A494u;
            // 0x41a498: 0x26b03830  addiu       $s0, $s5, 0x3830 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A51Cu;
            goto label_41a51c;
        }
    }
    ctx->pc = 0x41A49Cu;
    // 0x41a49c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41A49Cu;
    SET_GPR_U32(ctx, 31, 0x41A4A4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41A49Cu, 0x41A4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A4A4u;
label_41a4a4:
    // 0x41a4a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41a4a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a4a8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x41A4A8u;
    SET_GPR_U32(ctx, 31, 0x41A4B0u);
    ctx->pc = 0x41A4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A4A8u;
    // 0x41a4ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x41A4A8u, 0x41A4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A4B0u;
label_41a4b0:
    // 0x41a4b0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x41a4b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a4b4: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x41a4b4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a4b8: 0x0  nop
    ctx->pc = 0x41a4b8u;
    // NOP
    // 0x41a4bc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x41a4bcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41a4c0: 0x0  nop
    ctx->pc = 0x41a4c0u;
    // NOP
    // 0x41a4c4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x41A4C4u;
    {
        const bool branch_taken_0x41a4c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41A4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A4C4u;
        // 0x41a4c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a4c4) {
            ctx->pc = 0x41A518u;
            goto label_41a518;
        }
    }
    ctx->pc = 0x41A4CCu;
    // 0x41a4cc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x41a4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x41a4d0: 0x8c6375f0  lw          $v1, 0x75F0($v1)
    ctx->pc = 0x41a4d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9075F0u));
    // 0x41a4d4: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x41A4D4u;
    {
        const bool branch_taken_0x41a4d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A4D4u;
        // 0x41a4d8: 0xa2020010  sb          $v0, 0x10($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 16), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a4d4) {
            ctx->pc = 0x41A4FCu;
            goto label_41a4fc;
        }
    }
    ctx->pc = 0x41A4DCu;
    // 0x41a4dc: 0x90630024  lbu         $v1, 0x24($v1)
    ctx->pc = 0x41a4dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x41a4e0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41a4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a4e4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41A4E4u;
    {
        const bool branch_taken_0x41a4e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41a4e4) {
            ctx->pc = 0x41A4FCu;
            goto label_41a4fc;
        }
    }
    ctx->pc = 0x41A4ECu;
    // 0x41a4ec: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41A4ECu;
    SET_GPR_U32(ctx, 31, 0x41A4F4u);
    ctx->pc = 0x41A4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A4ECu;
    // 0x41a4f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41A4ECu, 0x41A4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A4F4u;
label_41a4f4:
    // 0x41a4f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x41A4F4u;
    {
        const bool branch_taken_0x41a4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A4F4u;
        // 0x41a4f8: 0x26b03830  addiu       $s0, $s5, 0x3830 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a4f4) {
            ctx->pc = 0x41A51Cu;
            goto label_41a51c;
        }
    }
    ctx->pc = 0x41A4FCu;
label_41a4fc:
    // 0x41a4fc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41A4FCu;
    SET_GPR_U32(ctx, 31, 0x41A504u);
    ctx->pc = 0x41A500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A4FCu;
    // 0x41a500: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41A4FCu, 0x41A504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A504u;
label_41a504:
    // 0x41a504: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x41A504u;
    SET_GPR_U32(ctx, 31, 0x41A50Cu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x41A504u, 0x41A50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A50Cu;
label_41a50c:
    // 0x41a50c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x41a50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a510: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x41A510u;
    SET_GPR_U32(ctx, 31, 0x41A518u);
    ctx->pc = 0x41A514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A510u;
    // 0x41a514: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x41A510u, 0x41A518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A518u;
label_41a518:
    // 0x41a518: 0x26b03830  addiu       $s0, $s5, 0x3830
    ctx->pc = 0x41a518u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
label_41a51c:
    // 0x41a51c: 0x11b080  sll         $s6, $s1, 2
    ctx->pc = 0x41a51cu;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x41a520: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x41a520u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41a524: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x41A524u;
    {
        const bool branch_taken_0x41a524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41A528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A524u;
        // 0x41a528: 0x3c1e0011  lui         $fp, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a524) {
            ctx->pc = 0x41A6A8u;
            goto label_41a6a8;
        }
    }
    ctx->pc = 0x41A52Cu;
    // 0x41a52c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41a52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41a530: 0xc6a13830  lwc1        $f1, 0x3830($s5)
    ctx->pc = 0x41a530u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 14384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a534: 0x24428878  addiu       $v0, $v0, -0x7788
    ctx->pc = 0x41a534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936696));
    // 0x41a538: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x41a538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x41a53c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x41a53cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41a540: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41a540u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41a544: 0x0  nop
    ctx->pc = 0x41a544u;
    // NOP
    // 0x41a548: 0x45000054  bc1f        . + 4 + (0x54 << 2)
    ctx->pc = 0x41A548u;
    {
        const bool branch_taken_0x41a548 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A548u;
        // 0x41a54c: 0x26a23830  addiu       $v0, $s5, 0x3830 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a548) {
            ctx->pc = 0x41A69Cu;
            goto label_41a69c;
        }
    }
    ctx->pc = 0x41A550u;
    // 0x41a550: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41A550u;
    SET_GPR_U32(ctx, 31, 0x41A558u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41A550u, 0x41A558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A558u;
label_41a558:
    // 0x41a558: 0x1840004f  blez        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x41A558u;
    {
        const bool branch_taken_0x41a558 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x41A55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A558u;
        // 0x41a55c: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a558) {
            ctx->pc = 0x41A698u;
            goto label_41a698;
        }
    }
    ctx->pc = 0x41A560u;
    // 0x41a560: 0x1118c0  sll         $v1, $s1, 3
    ctx->pc = 0x41a560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x41a564: 0x24428848  addiu       $v0, $v0, -0x77B8
    ctx->pc = 0x41a564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936648));
    // 0x41a568: 0x3c01441c  lui         $at, 0x441C
    ctx->pc = 0x41a568u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17436 << 16));
    // 0x41a56c: 0x34214000  ori         $at, $at, 0x4000
    ctx->pc = 0x41a56cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)16384);
    // 0x41a570: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x41a570u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41a574: 0x62a021  addu        $s4, $v1, $v0
    ctx->pc = 0x41a574u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41a578: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x41a578u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a57c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41a57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41a580: 0x24120018  addiu       $s2, $zero, 0x18
    ctx->pc = 0x41a580u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41a584: 0x8c510004  lw          $s1, 0x4($v0)
    ctx->pc = 0x41a584u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x41a588: 0x24170014  addiu       $s7, $zero, 0x14
    ctx->pc = 0x41a588u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41a58c: 0x8e850000  lw          $a1, 0x0($s4)
    ctx->pc = 0x41a58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_41a590:
    // 0x41a590: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x41A590u;
    SET_GPR_U32(ctx, 31, 0x41A598u);
    ctx->pc = 0x41A594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A590u;
    // 0x41a594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x41A590u, 0x41A598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A598u;
label_41a598:
    // 0x41a598: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41a598u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a59c: 0x8e620008  lw          $v0, 0x8($s3)
    ctx->pc = 0x41a59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x41a5a0: 0x0  nop
    ctx->pc = 0x41a5a0u;
    // NOP
    // 0x41a5a4: 0x5202fffa  beql        $s0, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x41A5A4u;
    {
        const bool branch_taken_0x41a5a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x41a5a4) {
            ctx->pc = 0x41A5A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A5A4u;
            // 0x41a5a8: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41a590;
        }
    }
    ctx->pc = 0x41A5ACu;
    // 0x41a5ac: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x41a5acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x41a5b0: 0x2122018  mult        $a0, $s0, $s2
    ctx->pc = 0x41a5b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41a5b4: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x41a5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x41a5b8: 0x911821  addu        $v1, $a0, $s1
    ctx->pc = 0x41a5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x41a5bc: 0xc4430004  lwc1        $f3, 0x4($v0)
    ctx->pc = 0x41a5bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x41a5c0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x41a5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41a5c4: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x41a5c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x41a5c8: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x41a5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a5cc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x41a5ccu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x41a5d0: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x41a5d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x41a5d4: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x41a5d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x41a5d8: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x41a5d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x41a5dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x41a5dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x41a5e0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x41a5e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41a5e4: 0x0  nop
    ctx->pc = 0x41a5e4u;
    // NOP
    // 0x41a5e8: 0x4503ffe9  bc1tl       . + 4 + (-0x17 << 2)
    ctx->pc = 0x41A5E8u;
    {
        const bool branch_taken_0x41a5e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x41a5e8) {
            ctx->pc = 0x41A5ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A5E8u;
            // 0x41a5ec: 0x8e850000  lw          $a1, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A590u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_41a590;
        }
    }
    ctx->pc = 0x41A5F0u;
    // 0x41a5f0: 0xae700008  sw          $s0, 0x8($s3)
    ctx->pc = 0x41a5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 16));
    // 0x41a5f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41a5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a5f8: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x41a5f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41a5fc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x41a5fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x41a600: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x41a600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a604: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x41a604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x41a608: 0xc10d6f2  jal         func_435BC8
    ctx->pc = 0x41A608u;
    SET_GPR_U32(ctx, 31, 0x41A610u);
    ctx->pc = 0x41A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A608u;
    // 0x41a60c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x435BC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435BC8u, 0x41A608u, 0x41A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A610u;
label_41a610:
    // 0x41a610: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41A610u;
    SET_GPR_U32(ctx, 31, 0x41A618u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41A610u, 0x41A618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A618u;
label_41a618:
    // 0x41a618: 0x54570006  bnel        $v0, $s7, . + 4 + (0x6 << 2)
    ctx->pc = 0x41A618u;
    {
        const bool branch_taken_0x41a618 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x41a618) {
            ctx->pc = 0x41A61Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A618u;
            // 0x41a61c: 0x8e620004  lw          $v0, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A634u;
            goto label_41a634;
        }
    }
    ctx->pc = 0x41A620u;
    // 0x41a620: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x41A620u;
    SET_GPR_U32(ctx, 31, 0x41A628u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x41A620u, 0x41A628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A628u;
label_41a628:
    // 0x41a628: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41A628u;
    SET_GPR_U32(ctx, 31, 0x41A630u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41A628u, 0x41A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A630u;
label_41a630:
    // 0x41a630: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x41a630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_41a634:
    // 0x41a634: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x41a634u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x41a638: 0x2463e358  addiu       $v1, $v1, -0x1CA8
    ctx->pc = 0x41a638u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294959960));
    // 0x41a63c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x41a63cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x41a640: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x41a640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a644: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x41a644u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x41a648: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x41a648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41a64c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41A64Cu;
    SET_GPR_U32(ctx, 31, 0x41A654u);
    ctx->pc = 0x41A650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A64Cu;
    // 0x41a650: 0x94500000  lhu         $s0, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41A64Cu, 0x41A654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A654u;
label_41a654:
    // 0x41a654: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x41a654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a658: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x41a658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a65c: 0xc105c54  jal         func_417150
    ctx->pc = 0x41A65Cu;
    SET_GPR_U32(ctx, 31, 0x41A664u);
    ctx->pc = 0x41A660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A65Cu;
    // 0x41a660: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417150u, 0x41A65Cu, 0x41A664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A664u;
label_41a664:
    // 0x41a664: 0x27c28868  addiu       $v0, $fp, -0x7798
    ctx->pc = 0x41a664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936680));
    // 0x41a668: 0xc6a13830  lwc1        $f1, 0x3830($s5)
    ctx->pc = 0x41a668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 14384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a66c: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x41a66cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x41a670: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x41a670u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x41a674: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41a674u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a678: 0xc44c0000  lwc1        $f12, 0x0($v0)
    ctx->pc = 0x41a678u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x41a67c: 0x46016301  sub.s       $f12, $f12, $f1
    ctx->pc = 0x41a67cu;
    ctx->f[12] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
    // 0x41a680: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x41A680u;
    SET_GPR_U32(ctx, 31, 0x41A688u);
    ctx->pc = 0x41A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A680u;
    // 0x41a684: 0x46006328  max.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = std::max(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x41A680u, 0x41A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A688u;
label_41a688:
    // 0x41a688: 0xc10d748  jal         func_435D20
    ctx->pc = 0x41A688u;
    SET_GPR_U32(ctx, 31, 0x41A690u);
    ctx->pc = 0x41A68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A688u;
    // 0x41a68c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435D20u, 0x41A688u, 0x41A690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A690u;
label_41a690:
    // 0x41a690: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41a690u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a694: 0xa262000c  sb          $v0, 0xC($s3)
    ctx->pc = 0x41a694u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 12), (uint8_t)GPR_U32(ctx, 2));
label_41a698:
    // 0x41a698: 0x26a23830  addiu       $v0, $s5, 0x3830
    ctx->pc = 0x41a698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
label_41a69c:
    // 0x41a69c: 0x9043000c  lbu         $v1, 0xC($v0)
    ctx->pc = 0x41a69cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x41a6a0: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x41A6A0u;
    {
        const bool branch_taken_0x41a6a0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x41A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A6A0u;
        // 0x41a6a4: 0x27c28868  addiu       $v0, $fp, -0x7798 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a6a0) {
            ctx->pc = 0x41A6ECu;
            goto label_41a6ec;
        }
    }
    ctx->pc = 0x41A6A8u;
label_41a6a8:
    // 0x41a6a8: 0xc6a13830  lwc1        $f1, 0x3830($s5)
    ctx->pc = 0x41a6a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 14384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a6ac: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x41a6acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x41a6b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41a6b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a6b4: 0x0  nop
    ctx->pc = 0x41a6b4u;
    // NOP
    // 0x41a6b8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41a6b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41a6bc: 0x0  nop
    ctx->pc = 0x41a6bcu;
    // NOP
    // 0x41a6c0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x41A6C0u;
    {
        const bool branch_taken_0x41a6c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41A6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A6C0u;
        // 0x41a6c4: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a6c0) {
            ctx->pc = 0x41A6E8u;
            goto label_41a6e8;
        }
    }
    ctx->pc = 0x41A6C8u;
    // 0x41a6c8: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x41A6C8u;
    {
        const bool branch_taken_0x41a6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41a6c8) {
            ctx->pc = 0x41A6CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A6C8u;
            // 0x41a6cc: 0x27c28868  addiu       $v0, $fp, -0x7798 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936680));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A6F0u;
            goto label_41a6f0;
        }
    }
    ctx->pc = 0x41A6D0u;
    // 0x41a6d0: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x41a6d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x41a6d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41a6d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a6d8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41A6D8u;
    {
        const bool branch_taken_0x41a6d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x41A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A6D8u;
        // 0x41a6dc: 0x27c28868  addiu       $v0, $fp, -0x7798 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a6d8) {
            ctx->pc = 0x41A6F0u;
            goto label_41a6f0;
        }
    }
    ctx->pc = 0x41A6E0u;
    // 0x41a6e0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41A6E0u;
    SET_GPR_U32(ctx, 31, 0x41A6E8u);
    ctx->pc = 0x41A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A6E0u;
    // 0x41a6e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41A6E0u, 0x41A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A6E8u;
label_41a6e8:
    // 0x41a6e8: 0x27c28868  addiu       $v0, $fp, -0x7798
    ctx->pc = 0x41a6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936680));
label_41a6ec:
    // 0x41a6ec: 0xc6a13830  lwc1        $f1, 0x3830($s5)
    ctx->pc = 0x41a6ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 14384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_41a6f0:
    // 0x41a6f0: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x41a6f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x41a6f4: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x41a6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41a6f8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x41a6f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41a6fc: 0x0  nop
    ctx->pc = 0x41a6fcu;
    // NOP
    // 0x41a700: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x41A700u;
    {
        const bool branch_taken_0x41a700 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x41A704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A700u;
        // 0x41a704: 0x26b03830  addiu       $s0, $s5, 0x3830 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 14384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41a700) {
            ctx->pc = 0x41A72Cu;
            goto label_41a72c;
        }
    }
    ctx->pc = 0x41A708u;
    // 0x41a708: 0xc10d71c  jal         func_435C70
    ctx->pc = 0x41A708u;
    SET_GPR_U32(ctx, 31, 0x41A710u);
    ctx->pc = 0x435C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435C70u, 0x41A708u, 0x41A710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A710u;
label_41a710:
    // 0x41a710: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x41A710u;
    {
        const bool branch_taken_0x41a710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41a710) {
            ctx->pc = 0x41A714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A710u;
            // 0x41a714: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A730u;
            goto label_41a730;
        }
    }
    ctx->pc = 0x41A718u;
    // 0x41a718: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x41a718u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41a71c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x41A71Cu;
    {
        const bool branch_taken_0x41a71c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41a71c) {
            ctx->pc = 0x41A720u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41A71Cu;
            // 0x41a720: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41A730u;
            goto label_41a730;
        }
    }
    ctx->pc = 0x41A724u;
    // 0x41a724: 0xc106886  jal         func_41A218
    ctx->pc = 0x41A724u;
    SET_GPR_U32(ctx, 31, 0x41A72Cu);
    ctx->pc = 0x41A728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A724u;
    // 0x41a728: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41A218u, 0x41A724u, 0x41A72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A72Cu;
label_41a72c:
    // 0x41a72c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x41a72cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_41a730:
    // 0x41a730: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x41a730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x41a734: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x41a734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x41a738: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x41a738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x41a73c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x41a73cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41a740: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x41a740u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41a744: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x41a744u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41a748: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x41a748u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41a74c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x41a74cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41a750: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41a750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41a754: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x41a754u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41a758: 0x3e00008  jr          $ra
    ctx->pc = 0x41A758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A758u;
        // 0x41a75c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A760u;
    // 0x41a760: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x41a760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x41a764: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41a764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41a768: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41a768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41a76c: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x41a76cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x41a770: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41a770u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a774: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x41a774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x41a778: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41a778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41a77c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41a77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a780: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x41a780u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41a784: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x41a784u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41a788: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x41a788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x41a78c: 0xc10d720  jal         func_435C80
    ctx->pc = 0x41A78Cu;
    SET_GPR_U32(ctx, 31, 0x41A794u);
    ctx->pc = 0x41A790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A78Cu;
    // 0x41a790: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435C80u, 0x41A78Cu, 0x41A794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A794u;
label_41a794:
    // 0x41a794: 0xc10d736  jal         func_435CD8
    ctx->pc = 0x41A794u;
    SET_GPR_U32(ctx, 31, 0x41A79Cu);
    ctx->pc = 0x41A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A794u;
    // 0x41a798: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435CD8u, 0x41A794u, 0x41A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A79Cu;
label_41a79c:
    // 0x41a79c: 0xc10d748  jal         func_435D20
    ctx->pc = 0x41A79Cu;
    SET_GPR_U32(ctx, 31, 0x41A7A4u);
    ctx->pc = 0x41A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A79Cu;
    // 0x41a7a0: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x435D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x435D20u, 0x41A79Cu, 0x41A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7A4u;
label_41a7a4:
    // 0x41a7a4: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x41A7A4u;
    SET_GPR_U32(ctx, 31, 0x41A7ACu);
    ctx->pc = 0x41A7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A7A4u;
    // 0x41a7a8: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x41A7A4u, 0x41A7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7ACu;
label_41a7ac:
    // 0x41a7ac: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x41A7ACu;
    SET_GPR_U32(ctx, 31, 0x41A7B4u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x41A7ACu, 0x41A7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7B4u;
label_41a7b4:
    // 0x41a7b4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41A7B4u;
    SET_GPR_U32(ctx, 31, 0x41A7BCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41A7B4u, 0x41A7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7BCu;
label_41a7bc:
    // 0x41a7bc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x41a7bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a7c0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x41a7c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a7c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41a7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a7c8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41a7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41a7cc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x41A7CCu;
    SET_GPR_U32(ctx, 31, 0x41A7D4u);
    ctx->pc = 0x41A7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A7CCu;
    // 0x41a7d0: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x41A7CCu, 0x41A7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7D4u;
label_41a7d4:
    // 0x41a7d4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x41A7D4u;
    SET_GPR_U32(ctx, 31, 0x41A7DCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x41A7D4u, 0x41A7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7DCu;
label_41a7dc:
    // 0x41a7dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41a7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a7e0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x41a7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41a7e4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x41A7E4u;
    SET_GPR_U32(ctx, 31, 0x41A7ECu);
    ctx->pc = 0x41A7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A7E4u;
    // 0x41a7e8: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x41A7E4u, 0x41A7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7ECu;
label_41a7ec:
    // 0x41a7ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41a7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41a7f0: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x41a7f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41a7f4: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x41A7F4u;
    SET_GPR_U32(ctx, 31, 0x41A7FCu);
    ctx->pc = 0x41A7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A7F4u;
    // 0x41a7f8: 0x24a5e270  addiu       $a1, $a1, -0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x41A7F4u, 0x41A7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A7FCu;
label_41a7fc:
    // 0x41a7fc: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x41a7fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x41a800: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x41A800u;
    SET_GPR_U32(ctx, 31, 0x41A808u);
    ctx->pc = 0x41A804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A800u;
    // 0x41a804: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x41A800u, 0x41A808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A808u;
label_41a808:
    // 0x41a808: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41a808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41a80c: 0x3e00008  jr          $ra
    ctx->pc = 0x41A80Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A80Cu;
        // 0x41a810: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A80Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A814u;
    // 0x41a814: 0x0  nop
    ctx->pc = 0x41a814u;
    // NOP
    // 0x41a818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41a818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41a81c: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x41a81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x41a820: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41a820u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41a824: 0xc10f620  jal         func_43D880
    ctx->pc = 0x41A824u;
    SET_GPR_U32(ctx, 31, 0x41A82Cu);
    ctx->pc = 0x41A828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A824u;
    // 0x41a828: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x41A824u, 0x41A82Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A82Cu;
label_41a82c:
    // 0x41a82c: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x41A82Cu;
    SET_GPR_U32(ctx, 31, 0x41A834u);
    ctx->pc = 0x41A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A82Cu;
    // 0x41a830: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x41A82Cu, 0x41A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A834u;
label_41a834:
    // 0x41a834: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41a834u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41a838: 0x3e00008  jr          $ra
    ctx->pc = 0x41A838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A838u;
        // 0x41a83c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A838u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A840u;
    // 0x41a840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41a840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41a844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41a844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41a848: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x41A848u;
    SET_GPR_U32(ctx, 31, 0x41A850u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x41A848u, 0x41A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A850u;
label_41a850:
    // 0x41a850: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41a850u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41a854: 0x3e00008  jr          $ra
    ctx->pc = 0x41A854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A854u;
        // 0x41a858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A85Cu;
    // 0x41a85c: 0x0  nop
    ctx->pc = 0x41a85cu;
    // NOP
    // 0x41a860: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x41a860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x41a864: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x41a864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x41a868: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x41a868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x41a86c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x41a86cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x41a870: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x41a870u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x41a874: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x41a874u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x41a878: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41A878u;
    SET_GPR_U32(ctx, 31, 0x41A880u);
    ctx->pc = 0x41A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A878u;
    // 0x41a87c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41A878u, 0x41A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A880u;
label_41a880:
    // 0x41a880: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x41a880u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x41a884: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x41a884u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41a888: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41a888u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41a88c: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41a88cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41a890: 0x246387d8  addiu       $v1, $v1, -0x7828
    ctx->pc = 0x41a890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936536));
    // 0x41a894: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41A894u;
    SET_GPR_U32(ctx, 31, 0x41A89Cu);
    ctx->pc = 0x41A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A894u;
    // 0x41a898: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41A894u, 0x41A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A89Cu;
label_41a89c:
    // 0x41a89c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41a89cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41a8a0: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x41a8a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41a8a4: 0x24638788  addiu       $v1, $v1, -0x7878
    ctx->pc = 0x41a8a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936456));
    // 0x41a8a8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x41a8a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41a8ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x41a8acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x41a8b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a8b4: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41A8B4u;
    SET_GPR_U32(ctx, 31, 0x41A8BCu);
    ctx->pc = 0x41A8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8B4u;
    // 0x41a8b8: 0x438821  addu        $s1, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41A8B4u, 0x41A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8BCu;
label_41a8bc:
    // 0x41a8bc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41A8BCu;
    SET_GPR_U32(ctx, 31, 0x41A8C4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41A8BCu, 0x41A8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8C4u;
label_41a8c4:
    // 0x41a8c4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41A8C4u;
    SET_GPR_U32(ctx, 31, 0x41A8CCu);
    ctx->pc = 0x41A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8C4u;
    // 0x41a8c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41A8C4u, 0x41A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8CCu;
label_41a8cc:
    // 0x41a8cc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41A8CCu;
    SET_GPR_U32(ctx, 31, 0x41A8D4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41A8CCu, 0x41A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8D4u;
label_41a8d4:
    // 0x41a8d4: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41A8D4u;
    SET_GPR_U32(ctx, 31, 0x41A8DCu);
    ctx->pc = 0x41A8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8D4u;
    // 0x41a8d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41A8D4u, 0x41A8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8DCu;
label_41a8dc:
    // 0x41a8dc: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x41a8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x41a8e0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41a8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41a8e4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41a8e4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x41a8e8: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x41a8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x41a8ec: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41a8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41a8f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a8f4: 0xc105b96  jal         func_416E58
    ctx->pc = 0x41A8F4u;
    SET_GPR_U32(ctx, 31, 0x41A8FCu);
    ctx->pc = 0x41A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A8F4u;
    // 0x41a8f8: 0x92050010  lbu         $a1, 0x10($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x41A8F4u, 0x41A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A8FCu;
label_41a8fc:
    // 0x41a8fc: 0x92050010  lbu         $a1, 0x10($s0)
    ctx->pc = 0x41a8fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x41a900: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x41A900u;
    SET_GPR_U32(ctx, 31, 0x41A908u);
    ctx->pc = 0x41A904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A900u;
    // 0x41a904: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x41A900u, 0x41A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A908u;
label_41a908:
    // 0x41a908: 0xc105778  jal         func_415DE0
    ctx->pc = 0x41A908u;
    SET_GPR_U32(ctx, 31, 0x41A910u);
    ctx->pc = 0x415DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DE0u, 0x41A908u, 0x41A910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A910u;
label_41a910:
    // 0x41a910: 0x14520027  bne         $v0, $s2, . + 4 + (0x27 << 2)
    ctx->pc = 0x41A910u;
    {
        const bool branch_taken_0x41a910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x41a910) {
            ctx->pc = 0x41A9B0u;
            goto label_41a9b0;
        }
    }
    ctx->pc = 0x41A918u;
    // 0x41a918: 0x96050010  lhu         $a1, 0x10($s0)
    ctx->pc = 0x41a918u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x41a91c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41A91Cu;
    SET_GPR_U32(ctx, 31, 0x41A924u);
    ctx->pc = 0x41A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A91Cu;
    // 0x41a920: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41A91Cu, 0x41A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A924u;
label_41a924:
    // 0x41a924: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x41a924u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x41a928: 0x3c014023  lui         $at, 0x4023
    ctx->pc = 0x41a928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16419 << 16));
    // 0x41a92c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x41a92cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x41a930: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41a930u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41a934: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x41a934u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a938: 0x0  nop
    ctx->pc = 0x41a938u;
    // NOP
    // 0x41a93c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a93cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a940: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a940u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a944: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a944u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41a948: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41a948u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a94c: 0xa4430b9c  sh          $v1, 0xB9C($v0)
    ctx->pc = 0x41a94cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2972), (uint16_t)GPR_U32(ctx, 3));
    // 0x41a950: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x41a950u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x41a954: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41a954u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a958: 0x0  nop
    ctx->pc = 0x41a958u;
    // NOP
    // 0x41a95c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a95cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a960: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a960u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a964: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a964u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41a968: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41a968u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a96c: 0xa4430b9a  sh          $v1, 0xB9A($v0)
    ctx->pc = 0x41a96cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2970), (uint16_t)GPR_U32(ctx, 3));
    // 0x41a970: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x41a970u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x41a974: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41a974u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a978: 0x0  nop
    ctx->pc = 0x41a978u;
    // NOP
    // 0x41a97c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a97cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a980: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a984: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a984u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x41a988: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x41a988u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a98c: 0xa4430b9e  sh          $v1, 0xB9E($v0)
    ctx->pc = 0x41a98cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2974), (uint16_t)GPR_U32(ctx, 3));
    // 0x41a990: 0x92240003  lbu         $a0, 0x3($s1)
    ctx->pc = 0x41a990u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x41a994: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x41a994u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a998: 0x0  nop
    ctx->pc = 0x41a998u;
    // NOP
    // 0x41a99c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x41a99cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x41a9a0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x41a9a0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x41a9a4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x41a9a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41a9a8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x41a9a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x41a9ac: 0xa4430ba2  sh          $v1, 0xBA2($v0)
    ctx->pc = 0x41a9acu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2978), (uint16_t)GPR_U32(ctx, 3));
label_41a9b0:
    // 0x41a9b0: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41A9B0u;
    SET_GPR_U32(ctx, 31, 0x41A9B8u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41A9B0u, 0x41A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9B8u;
label_41a9b8:
    // 0x41a9b8: 0xc151454  jal         func_545150
    ctx->pc = 0x41A9B8u;
    SET_GPR_U32(ctx, 31, 0x41A9C0u);
    ctx->pc = 0x41A9BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9B8u;
    // 0x41a9bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41A9B8u, 0x41A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9C0u;
label_41a9c0:
    // 0x41a9c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41a9c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9c8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x41A9C8u;
    SET_GPR_U32(ctx, 31, 0x41A9D0u);
    ctx->pc = 0x41A9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9C8u;
    // 0x41a9cc: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x41A9C8u, 0x41A9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9D0u;
label_41a9d0:
    // 0x41a9d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41a9d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9d4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x41A9D4u;
    SET_GPR_U32(ctx, 31, 0x41A9DCu);
    ctx->pc = 0x41A9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9D4u;
    // 0x41a9d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x41A9D4u, 0x41A9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9DCu;
label_41a9dc:
    // 0x41a9dc: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x41a9dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x41a9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41a9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x41a9e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a9e8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x41A9E8u;
    SET_GPR_U32(ctx, 31, 0x41A9F0u);
    ctx->pc = 0x41A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9E8u;
    // 0x41a9ec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x41A9E8u, 0x41A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9F0u;
label_41a9f0:
    // 0x41a9f0: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x41a9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x41a9f4: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x41A9F4u;
    SET_GPR_U32(ctx, 31, 0x41A9FCu);
    ctx->pc = 0x41A9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A9F4u;
    // 0x41a9f8: 0xa3a30010  sb          $v1, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x41A9F4u, 0x41A9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A9FCu;
label_41a9fc:
    // 0x41a9fc: 0xa3a20011  sb          $v0, 0x11($sp)
    ctx->pc = 0x41a9fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 2));
    // 0x41aa00: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x41aa00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa04: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x41aa04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x41aa08: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x41aa08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41aa0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa10: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x41AA10u;
    SET_GPR_U32(ctx, 31, 0x41AA18u);
    ctx->pc = 0x41AA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA10u;
    // 0x41aa14: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x41AA10u, 0x41AA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA18u;
label_41aa18:
    // 0x41aa18: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41aa18u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x41aa1c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x41aa1cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x41aa20: 0x4600a386  mov.s       $f14, $f20
    ctx->pc = 0x41aa20u;
    ctx->f[14] = FPU_MOV_S(ctx->f[20]);
    // 0x41aa24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41aa24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa28: 0xc105b78  jal         func_416DE0
    ctx->pc = 0x41AA28u;
    SET_GPR_U32(ctx, 31, 0x41AA30u);
    ctx->pc = 0x41AA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA28u;
    // 0x41aa2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416DE0u, 0x41AA28u, 0x41AA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA30u;
label_41aa30:
    // 0x41aa30: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41AA30u;
    SET_GPR_U32(ctx, 31, 0x41AA38u);
    ctx->pc = 0x41AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA30u;
    // 0x41aa34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41AA30u, 0x41AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA38u;
label_41aa38:
    // 0x41aa38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41aa38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x41aa3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa40: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41AA40u;
    SET_GPR_U32(ctx, 31, 0x41AA48u);
    ctx->pc = 0x41AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA40u;
    // 0x41aa44: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41AA40u, 0x41AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA48u;
label_41aa48:
    // 0x41aa48: 0x3c01c2e6  lui         $at, 0xC2E6
    ctx->pc = 0x41aa48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49894 << 16));
    // 0x41aa4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41aa4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41aa50: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41aa50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41aa54: 0xe7b40008  swc1        $f20, 0x8($sp)
    ctx->pc = 0x41aa54u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41aa58: 0x24423830  addiu       $v0, $v0, 0x3830
    ctx->pc = 0x41aa58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14384));
    // 0x41aa5c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x41aa5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41aa60: 0xa052000f  sb          $s2, 0xF($v0)
    ctx->pc = 0x41aa60u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x94383Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x94383Fu, _value); } while (0);
    // 0x41aa64: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x41aa64u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943840u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943840u, _value); } while (0);
    // 0x41aa68: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41AA68u;
    SET_GPR_U32(ctx, 31, 0x41AA70u);
    ctx->pc = 0x41AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA68u;
    // 0x41aa6c: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41AA68u, 0x41AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA70u;
label_41aa70:
    // 0x41aa70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41aa70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41aa74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa78: 0xc147406  jal         func_51D018
    ctx->pc = 0x41AA78u;
    SET_GPR_U32(ctx, 31, 0x41AA80u);
    ctx->pc = 0x41AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA78u;
    // 0x41aa7c: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41AA78u, 0x41AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA80u;
label_41aa80:
    // 0x41aa80: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41AA80u;
    SET_GPR_U32(ctx, 31, 0x41AA88u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41AA80u, 0x41AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA88u;
label_41aa88:
    // 0x41aa88: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41aa88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41aa8c: 0xc147514  jal         func_51D450
    ctx->pc = 0x41AA8Cu;
    SET_GPR_U32(ctx, 31, 0x41AA94u);
    ctx->pc = 0x41AA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AA8Cu;
    // 0x41aa90: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41AA8Cu, 0x41AA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA94u;
label_41aa94:
    // 0x41aa94: 0xc1067aa  jal         func_419EA8
    ctx->pc = 0x41AA94u;
    SET_GPR_U32(ctx, 31, 0x41AA9Cu);
    ctx->pc = 0x419EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x419EA8u, 0x41AA94u, 0x41AA9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AA9Cu;
label_41aa9c:
    // 0x41aa9c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x41AA9Cu;
    SET_GPR_U32(ctx, 31, 0x41AAA4u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x41AA9Cu, 0x41AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AAA4u;
label_41aaa4:
    // 0x41aaa4: 0xc151454  jal         func_545150
    ctx->pc = 0x41AAA4u;
    SET_GPR_U32(ctx, 31, 0x41AAACu);
    ctx->pc = 0x41AAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AAA4u;
    // 0x41aaa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x41AAA4u, 0x41AAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AAACu;
label_41aaac:
    // 0x41aaac: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41AAACu;
    SET_GPR_U32(ctx, 31, 0x41AAB4u);
    ctx->pc = 0x41AAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AAACu;
    // 0x41aab0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41AAACu, 0x41AAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AAB4u;
label_41aab4:
    // 0x41aab4: 0xc149e48  jal         func_527920
    ctx->pc = 0x41AAB4u;
    SET_GPR_U32(ctx, 31, 0x41AABCu);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x41AAB4u, 0x41AABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AABCu;
label_41aabc:
    // 0x41aabc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x41aabcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41aac0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x41aac0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41aac4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x41aac4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41aac8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x41aac8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41aacc: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x41aaccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41aad0: 0x3e00008  jr          $ra
    ctx->pc = 0x41AAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AAD0u;
        // 0x41aad4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AAD8u;
    // 0x41aad8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41aad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41aadc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x41aadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x41aae0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41aae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41aae4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41aae4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41aae8: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x41aae8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x41aaec: 0x24513830  addiu       $s1, $v0, 0x3830
    ctx->pc = 0x41aaecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14384));
    // 0x41aaf0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41aaf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41aaf4: 0xac403830  sw          $zero, 0x3830($v0)
    ctx->pc = 0x41aaf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943830u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943830u, _value); } while (0);
    // 0x41aaf8: 0x26108848  addiu       $s0, $s0, -0x77B8
    ctx->pc = 0x41aaf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936648));
    // 0x41aafc: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41AAFCu;
    SET_GPR_U32(ctx, 31, 0x41AB04u);
    ctx->pc = 0x41AB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AAFCu;
    // 0x41ab00: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41AAFCu, 0x41AB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AB04u;
label_41ab04:
    // 0x41ab04: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41ab04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41ab08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41ab08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41ab0c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x41ab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x41ab10: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x41AB10u;
    SET_GPR_U32(ctx, 31, 0x41AB18u);
    ctx->pc = 0x41AB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AB10u;
    // 0x41ab14: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x41AB10u, 0x41AB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AB18u;
label_41ab18:
    // 0x41ab18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41ab18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41ab1c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x41ab1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x41ab20: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x41ab20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x41ab24: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41ab24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41ab28: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x41ab28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x41ab2c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x41ab2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x41ab30: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x41ab30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x41ab34: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41ab34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41ab38: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x41ab38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x41ab3c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x41ab3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x41ab40: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x41ab40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x41ab44: 0xa223000d  sb          $v1, 0xD($s1)
    ctx->pc = 0x41ab44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x41ab48: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x41ab48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x41ab4c: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x41AB4Cu;
    SET_GPR_U32(ctx, 31, 0x41AB54u);
    ctx->pc = 0x41AB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AB4Cu;
    // 0x41ab50: 0xa220000c  sb          $zero, 0xC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x41AB4Cu, 0x41AB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AB54u;
label_41ab54:
    // 0x41ab54: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41ab54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41ab58: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41ab58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41ab5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ab5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ab60: 0x3e00008  jr          $ra
    ctx->pc = 0x41AB60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AB64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AB60u;
        // 0x41ab64: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AB60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AB68u;
    // 0x41ab68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ab68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ab6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ab6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ab70: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x41AB70u;
    SET_GPR_U32(ctx, 31, 0x41AB78u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x41AB70u, 0x41AB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AB78u;
label_41ab78:
    // 0x41ab78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ab78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ab7c: 0x3e00008  jr          $ra
    ctx->pc = 0x41AB7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AB7Cu;
        // 0x41ab80: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AB7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AB84u;
    // 0x41ab84: 0x0  nop
    ctx->pc = 0x41ab84u;
    // NOP
    // 0x41ab88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41ab88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41ab8c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x41ab8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x41ab90: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x41AB90u;
    SET_GPR_U32(ctx, 31, 0x41AB98u);
    ctx->pc = 0x41AB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AB90u;
    // 0x41ab94: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x41AB90u, 0x41AB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AB98u;
label_41ab98:
    // 0x41ab98: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x41ab98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x41ab9c: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x41ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x41aba0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x41ABA0u;
    {
        const bool branch_taken_0x41aba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41ABA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ABA0u;
        // 0x41aba4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41aba0) {
            ctx->pc = 0x41ABD8u;
            goto label_41abd8;
        }
    }
    ctx->pc = 0x41ABA8u;
    // 0x41aba8: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x41aba8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x41abac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41abacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41abb0: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x41ABB0u;
    {
        const bool branch_taken_0x41abb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x41abb0) {
            ctx->pc = 0x41ABD8u;
            goto label_41abd8;
        }
    }
    ctx->pc = 0x41ABB8u;
    // 0x41abb8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x41abb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41abbc: 0xc14df20  jal         func_537C80
    ctx->pc = 0x41ABBCu;
    SET_GPR_U32(ctx, 31, 0x41ABC4u);
    ctx->pc = 0x41ABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ABBCu;
    // 0x41abc0: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x41ABBCu, 0x41ABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ABC4u;
label_41abc4:
    // 0x41abc4: 0xc149e5c  jal         func_527970
    ctx->pc = 0x41ABC4u;
    SET_GPR_U32(ctx, 31, 0x41ABCCu);
    ctx->pc = 0x41ABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ABC4u;
    // 0x41abc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x527970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527970u, 0x41ABC4u, 0x41ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ABCCu;
label_41abcc:
    // 0x41abcc: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41ABCCu;
    SET_GPR_U32(ctx, 31, 0x41ABD4u);
    ctx->pc = 0x41ABD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ABCCu;
    // 0x41abd0: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41ABCCu, 0x41ABD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ABD4u;
label_41abd4:
    // 0x41abd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x41abd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_41abd8:
    // 0x41abd8: 0x3e00008  jr          $ra
    ctx->pc = 0x41ABD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41ABDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ABD8u;
        // 0x41abdc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41ABD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41ABE0u;
    // 0x41abe0: 0x3e00008  jr          $ra
    ctx->pc = 0x41ABE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41ABE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41ABE8u;
    // 0x41abe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41abe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41abec: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41abecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41abf0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41abf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41abf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41abf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41abf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41abf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41abfc: 0x24713830  addiu       $s1, $v1, 0x3830
    ctx->pc = 0x41abfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14384));
    // 0x41ac00: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x41ac00u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x94383Du));
    // 0x41ac04: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41AC04u;
    {
        const bool branch_taken_0x41ac04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x41AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AC04u;
        // 0x41ac08: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ac04) {
            ctx->pc = 0x41AC18u;
            goto label_41ac18;
        }
    }
    ctx->pc = 0x41AC0Cu;
    // 0x41ac0c: 0xc6003830  lwc1        $f0, 0x3830($s0)
    ctx->pc = 0x41ac0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 14384)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41ac10: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x41ac10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x41ac14: 0xe6003830  swc1        $f0, 0x3830($s0)
    ctx->pc = 0x41ac14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 14384), bits); }
label_41ac18:
    // 0x41ac18: 0xc106836  jal         func_41A0D8
    ctx->pc = 0x41AC18u;
    SET_GPR_U32(ctx, 31, 0x41AC20u);
    ctx->pc = 0x41A0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41A0D8u, 0x41AC18u, 0x41AC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC20u;
label_41ac20:
    // 0x41ac20: 0xc106812  jal         func_41A048
    ctx->pc = 0x41AC20u;
    SET_GPR_U32(ctx, 31, 0x41AC28u);
    ctx->pc = 0x41A048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41A048u, 0x41AC20u, 0x41AC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC28u;
label_41ac28:
    // 0x41ac28: 0xc1068ea  jal         func_41A3A8
    ctx->pc = 0x41AC28u;
    SET_GPR_U32(ctx, 31, 0x41AC30u);
    ctx->pc = 0x41A3A8u;
    goto label_41a3a8;
    ctx->pc = 0x41AC30u;
label_41ac30:
    // 0x41ac30: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x41AC30u;
    SET_GPR_U32(ctx, 31, 0x41AC38u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x41AC30u, 0x41AC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC38u;
label_41ac38:
    // 0x41ac38: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x41AC38u;
    {
        const bool branch_taken_0x41ac38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41ac38) {
            ctx->pc = 0x41AC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41AC38u;
            // 0x41ac3c: 0x26103830  addiu       $s0, $s0, 0x3830 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41AC7Cu;
            goto label_41ac7c;
        }
    }
    ctx->pc = 0x41AC40u;
    // 0x41ac40: 0x9222000d  lbu         $v0, 0xD($s1)
    ctx->pc = 0x41ac40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 13)));
    // 0x41ac44: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x41AC44u;
    {
        const bool branch_taken_0x41ac44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ac44) {
            ctx->pc = 0x41AC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x41AC44u;
            // 0x41ac48: 0x26103830  addiu       $s0, $s0, 0x3830 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14384));
            ctx->in_delay_slot = false;
            ctx->pc = 0x41AC7Cu;
            goto label_41ac7c;
        }
    }
    ctx->pc = 0x41AC4Cu;
    // 0x41ac4c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41AC4Cu;
    SET_GPR_U32(ctx, 31, 0x41AC54u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41AC4Cu, 0x41AC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC54u;
label_41ac54:
    // 0x41ac54: 0xc147460  jal         func_51D180
    ctx->pc = 0x41AC54u;
    SET_GPR_U32(ctx, 31, 0x41AC5Cu);
    ctx->pc = 0x41AC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AC54u;
    // 0x41ac58: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x41AC54u, 0x41AC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC5Cu;
label_41ac5c:
    // 0x41ac5c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x41AC5Cu;
    {
        const bool branch_taken_0x41ac5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AC5Cu;
        // 0x41ac60: 0x26103830  addiu       $s0, $s0, 0x3830 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14384));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ac5c) {
            ctx->pc = 0x41AC7Cu;
            goto label_41ac7c;
        }
    }
    ctx->pc = 0x41AC64u;
    // 0x41ac64: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x41AC64u;
    SET_GPR_U32(ctx, 31, 0x41AC6Cu);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x41AC64u, 0x41AC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC6Cu;
label_41ac6c:
    // 0x41ac6c: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x41AC6Cu;
    SET_GPR_U32(ctx, 31, 0x41AC74u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x41AC6Cu, 0x41AC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC74u;
label_41ac74:
    // 0x41ac74: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x41AC74u;
    SET_GPR_U32(ctx, 31, 0x41AC7Cu);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x41AC74u, 0x41AC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC7Cu;
label_41ac7c:
    // 0x41ac7c: 0x9202000c  lbu         $v0, 0xC($s0)
    ctx->pc = 0x41ac7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41ac80: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x41AC80u;
    {
        const bool branch_taken_0x41ac80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x41ac80) {
            ctx->pc = 0x41ACE4u;
            goto label_41ace4;
        }
    }
    ctx->pc = 0x41AC88u;
    // 0x41ac88: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x41AC88u;
    SET_GPR_U32(ctx, 31, 0x41AC90u);
    ctx->pc = 0x41AC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AC88u;
    // 0x41ac8c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x41AC88u, 0x41AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AC90u;
label_41ac90:
    // 0x41ac90: 0xc441001c  lwc1        $f1, 0x1C($v0)
    ctx->pc = 0x41ac90u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41ac94: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x41ac94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x41ac98: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41ac98u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41ac9c: 0x0  nop
    ctx->pc = 0x41ac9cu;
    // NOP
    // 0x41aca0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x41aca0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x41aca4: 0x0  nop
    ctx->pc = 0x41aca4u;
    // NOP
    // 0x41aca8: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x41ACA8u;
    {
        const bool branch_taken_0x41aca8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x41aca8) {
            ctx->pc = 0x41ACE4u;
            goto label_41ace4;
        }
    }
    ctx->pc = 0x41ACB0u;
    // 0x41acb0: 0xc105c90  jal         func_417240
    ctx->pc = 0x41ACB0u;
    SET_GPR_U32(ctx, 31, 0x41ACB8u);
    ctx->pc = 0x41ACB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ACB0u;
    // 0x41acb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417240u, 0x41ACB0u, 0x41ACB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACB8u;
label_41acb8:
    // 0x41acb8: 0x96050008  lhu         $a1, 0x8($s0)
    ctx->pc = 0x41acb8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41acbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41ACBCu;
    SET_GPR_U32(ctx, 31, 0x41ACC4u);
    ctx->pc = 0x41ACC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ACBCu;
    // 0x41acc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41ACBCu, 0x41ACC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACC4u;
label_41acc4:
    // 0x41acc4: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x41acc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x41acc8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41acc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41accc: 0x24a5e358  addiu       $a1, $a1, -0x1CA8
    ctx->pc = 0x41acccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959960));
    // 0x41acd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41acd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41acd4: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x41acd4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x41acd8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x41acd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x41acdc: 0xc164bce  jal         func_592F38
    ctx->pc = 0x41ACDCu;
    SET_GPR_U32(ctx, 31, 0x41ACE4u);
    ctx->pc = 0x41ACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ACDCu;
    // 0x41ace0: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592F38u, 0x41ACDCu, 0x41ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACE4u;
label_41ace4:
    // 0x41ace4: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x41ACE4u;
    SET_GPR_U32(ctx, 31, 0x41ACECu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x41ACE4u, 0x41ACECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ACECu;
label_41acec:
    // 0x41acec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41acecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41acf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41acf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41acf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41acf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41acf8: 0x3e00008  jr          $ra
    ctx->pc = 0x41ACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41ACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41ACF8u;
        // 0x41acfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41ACF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AD00u;
    // 0x41ad00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ad04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ad04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ad08: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x41AD08u;
    SET_GPR_U32(ctx, 31, 0x41AD10u);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x41AD08u, 0x41AD10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD10u;
label_41ad10:
    // 0x41ad10: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x41AD10u;
    {
        const bool branch_taken_0x41ad10 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x41ad10) {
            ctx->pc = 0x41AD28u;
            goto label_41ad28;
        }
    }
    ctx->pc = 0x41AD18u;
    // 0x41ad18: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41AD18u;
    SET_GPR_U32(ctx, 31, 0x41AD20u);
    ctx->pc = 0x41AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AD18u;
    // 0x41ad1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41AD18u, 0x41AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD20u;
label_41ad20:
    // 0x41ad20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x41AD20u;
    {
        const bool branch_taken_0x41ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x41AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD20u;
        // 0x41ad24: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ad20) {
            ctx->pc = 0x41AD34u;
            goto label_41ad34;
        }
    }
    ctx->pc = 0x41AD28u;
label_41ad28:
    // 0x41ad28: 0xc105dd2  jal         func_417748
    ctx->pc = 0x41AD28u;
    SET_GPR_U32(ctx, 31, 0x41AD30u);
    ctx->pc = 0x41AD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AD28u;
    // 0x41ad2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x41AD28u, 0x41AD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD30u;
label_41ad30:
    // 0x41ad30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ad30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41ad34:
    // 0x41ad34: 0x3e00008  jr          $ra
    ctx->pc = 0x41AD34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD34u;
        // 0x41ad38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AD34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AD3Cu;
    // 0x41ad3c: 0x0  nop
    ctx->pc = 0x41ad3cu;
    // NOP
    // 0x41ad40: 0x3e00008  jr          $ra
    ctx->pc = 0x41AD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AD40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AD48u;
    // 0x41ad48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ad48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ad4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ad4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ad50: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x41AD50u;
    SET_GPR_U32(ctx, 31, 0x41AD58u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x41AD50u, 0x41AD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD58u;
label_41ad58:
    // 0x41ad58: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x41AD58u;
    {
        const bool branch_taken_0x41ad58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x41AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD58u;
        // 0x41ad5c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41ad58) {
            ctx->pc = 0x41AD6Cu;
            goto label_41ad6c;
        }
    }
    ctx->pc = 0x41AD60u;
    // 0x41ad60: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x41AD60u;
    SET_GPR_U32(ctx, 31, 0x41AD68u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x41AD60u, 0x41AD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AD68u;
label_41ad68:
    // 0x41ad68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ad68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_41ad6c:
    // 0x41ad6c: 0x3e00008  jr          $ra
    ctx->pc = 0x41AD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AD6Cu;
        // 0x41ad70: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AD74u;
    // 0x41ad74: 0x0  nop
    ctx->pc = 0x41ad74u;
    // NOP
    // 0x41ad78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41ad78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41ad7c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x41ad7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41ad80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41ad80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41ad84: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41ad84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41ad88: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41ad88u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41ad8c: 0x246387d8  addiu       $v1, $v1, -0x7828
    ctx->pc = 0x41ad8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936536));
    // 0x41ad90: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41ad90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41ad94: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41ad94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41ad98: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41ad98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41ad9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ad9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ada0: 0x2484a760  addiu       $a0, $a0, -0x58A0
    ctx->pc = 0x41ada0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944608));
    // 0x41ada4: 0x24a5a818  addiu       $a1, $a1, -0x57E8
    ctx->pc = 0x41ada4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944792));
    // 0x41ada8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41ada8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41adac: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41ADACu;
    SET_GPR_U32(ctx, 31, 0x41ADB4u);
    ctx->pc = 0x41ADB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ADACu;
    // 0x41adb0: 0x24c6a840  addiu       $a2, $a2, -0x57C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944832));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41ADACu, 0x41ADB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ADB4u;
label_41adb4:
    // 0x41adb4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41adb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41adb8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41adb8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41adbc: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41adbcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41adc0: 0x2484a860  addiu       $a0, $a0, -0x57A0
    ctx->pc = 0x41adc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944864));
    // 0x41adc4: 0x24a5aad8  addiu       $a1, $a1, -0x5528
    ctx->pc = 0x41adc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945496));
    // 0x41adc8: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41ADC8u;
    SET_GPR_U32(ctx, 31, 0x41ADD0u);
    ctx->pc = 0x41ADCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ADC8u;
    // 0x41adcc: 0x24c6ab68  addiu       $a2, $a2, -0x5498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41ADC8u, 0x41ADD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ADD0u;
label_41add0:
    // 0x41add0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41add0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41add4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41add4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41add8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41add8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41addc: 0x2484ab88  addiu       $a0, $a0, -0x5478
    ctx->pc = 0x41addcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945672));
    // 0x41ade0: 0x24a5abe0  addiu       $a1, $a1, -0x5420
    ctx->pc = 0x41ade0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945760));
    // 0x41ade4: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41ADE4u;
    SET_GPR_U32(ctx, 31, 0x41ADECu);
    ctx->pc = 0x41ADE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41ADE4u;
    // 0x41ade8: 0x24c6abe8  addiu       $a2, $a2, -0x5418 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294945768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41ADE4u, 0x41ADECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41ADECu;
label_41adec:
    // 0x41adec: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41adecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41adf0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41adf0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41adf4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41adf4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41adf8: 0x2484ad00  addiu       $a0, $a0, -0x5300
    ctx->pc = 0x41adf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946048));
    // 0x41adfc: 0x24a5ad40  addiu       $a1, $a1, -0x52C0
    ctx->pc = 0x41adfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946112));
    // 0x41ae00: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41AE00u;
    SET_GPR_U32(ctx, 31, 0x41AE08u);
    ctx->pc = 0x41AE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE00u;
    // 0x41ae04: 0x24c6ad48  addiu       $a2, $a2, -0x52B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41AE00u, 0x41AE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE08u;
label_41ae08:
    // 0x41ae08: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41ae08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41ae0c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41ae0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ae10: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41ae10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ae14: 0xc105802  jal         func_416008
    ctx->pc = 0x41AE14u;
    SET_GPR_U32(ctx, 31, 0x41AE1Cu);
    ctx->pc = 0x41AE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE14u;
    // 0x41ae18: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41AE14u, 0x41AE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE1Cu;
label_41ae1c:
    // 0x41ae1c: 0xc105884  jal         func_416210
    ctx->pc = 0x41AE1Cu;
    SET_GPR_U32(ctx, 31, 0x41AE24u);
    ctx->pc = 0x41AE20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE1Cu;
    // 0x41ae20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41AE1Cu, 0x41AE24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE24u;
label_41ae24:
    // 0x41ae24: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41ae24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41ae28: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41ae28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41ae2c: 0xc105898  jal         func_416260
    ctx->pc = 0x41AE2Cu;
    SET_GPR_U32(ctx, 31, 0x41AE34u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41AE2Cu, 0x41AE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE34u;
label_41ae34:
    // 0x41ae34: 0xc105888  jal         func_416220
    ctx->pc = 0x41AE34u;
    SET_GPR_U32(ctx, 31, 0x41AE3Cu);
    ctx->pc = 0x41AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE34u;
    // 0x41ae38: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x41AE34u, 0x41AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE3Cu;
label_41ae3c:
    // 0x41ae3c: 0xc105890  jal         func_416240
    ctx->pc = 0x41AE3Cu;
    SET_GPR_U32(ctx, 31, 0x41AE44u);
    ctx->pc = 0x41AE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE3Cu;
    // 0x41ae40: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x41AE3Cu, 0x41AE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE44u;
label_41ae44:
    // 0x41ae44: 0xc105894  jal         func_416250
    ctx->pc = 0x41AE44u;
    SET_GPR_U32(ctx, 31, 0x41AE4Cu);
    ctx->pc = 0x41AE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE44u;
    // 0x41ae48: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x41AE44u, 0x41AE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE4Cu;
label_41ae4c:
    // 0x41ae4c: 0xc10589c  jal         func_416270
    ctx->pc = 0x41AE4Cu;
    SET_GPR_U32(ctx, 31, 0x41AE54u);
    ctx->pc = 0x41AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE4Cu;
    // 0x41ae50: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41AE4Cu, 0x41AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE54u;
label_41ae54:
    // 0x41ae54: 0xc10589c  jal         func_416270
    ctx->pc = 0x41AE54u;
    SET_GPR_U32(ctx, 31, 0x41AE5Cu);
    ctx->pc = 0x41AE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE54u;
    // 0x41ae58: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41AE54u, 0x41AE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE5Cu;
label_41ae5c:
    // 0x41ae5c: 0xc10589c  jal         func_416270
    ctx->pc = 0x41AE5Cu;
    SET_GPR_U32(ctx, 31, 0x41AE64u);
    ctx->pc = 0x41AE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE5Cu;
    // 0x41ae60: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41AE5Cu, 0x41AE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE64u;
label_41ae64:
    // 0x41ae64: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x41ae64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x41ae68: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41AE68u;
    SET_GPR_U32(ctx, 31, 0x41AE70u);
    ctx->pc = 0x41AE6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE68u;
    // 0x41ae6c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41AE68u, 0x41AE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE70u;
label_41ae70:
    // 0x41ae70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41ae70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41ae74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ae74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ae78: 0x3e00008  jr          $ra
    ctx->pc = 0x41AE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AE78u;
        // 0x41ae7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AE78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AE80u;
    // 0x41ae80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41ae80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41ae84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41ae84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41ae88: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41AE88u;
    SET_GPR_U32(ctx, 31, 0x41AE90u);
    ctx->pc = 0x41AE8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41AE88u;
    // 0x41ae8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41AE88u, 0x41AE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AE90u;
label_41ae90:
    // 0x41ae90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41ae90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41ae94: 0x3e00008  jr          $ra
    ctx->pc = 0x41AE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AE94u;
        // 0x41ae98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AE9Cu;
    // 0x41ae9c: 0x0  nop
    ctx->pc = 0x41ae9cu;
    // NOP
    // 0x41aea0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x41aea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x41aea4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x41aea4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x41aea8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x41aea8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41aeac: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x41aeacu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x41aeb0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x41aeb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x41aeb4: 0x24428798  addiu       $v0, $v0, -0x7868
    ctx->pc = 0x41aeb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936472));
    // 0x41aeb8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x41aeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x41aebc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x41aebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x41aec0: 0x3e00008  jr          $ra
    ctx->pc = 0x41AEC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AEC0u;
        // 0x41aec4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AEC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AEC8u;
    // 0x41aec8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41aec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x41aecc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41aeccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41aed0: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x41AED0u;
    SET_GPR_U32(ctx, 31, 0x41AED8u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x41AED0u, 0x41AED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41AED8u;
label_41aed8:
    // 0x41aed8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41aed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41aedc: 0x3e00008  jr          $ra
    ctx->pc = 0x41AEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41AEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41AEDCu;
        // 0x41aee0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41AEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41AEE4u;
    // 0x41aee4: 0x0  nop
    ctx->pc = 0x41aee4u;
    // NOP
}
