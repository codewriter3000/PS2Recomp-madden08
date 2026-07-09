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

// Function: sub_00422490
// Address: 0x422490 - 0x422e80
void sub_00422490_0x422490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00422490_0x422490");
#endif

    switch (ctx->pc) {
        case 0x4224d4u: goto label_4224d4;
        case 0x4224fcu: goto label_4224fc;
        case 0x422530u: goto label_422530;
        case 0x422540u: goto label_422540;
        case 0x422550u: goto label_422550;
        case 0x422564u: goto label_422564;
        case 0x422568u: goto label_422568;
        case 0x422570u: goto label_422570;
        case 0x4225c8u: goto label_4225c8;
        case 0x4225d4u: goto label_4225d4;
        case 0x4225f4u: goto label_4225f4;
        case 0x422614u: goto label_422614;
        case 0x42263cu: goto label_42263c;
        case 0x422680u: goto label_422680;
        case 0x422688u: goto label_422688;
        case 0x422690u: goto label_422690;
        case 0x422698u: goto label_422698;
        case 0x4226a0u: goto label_4226a0;
        case 0x4226acu: goto label_4226ac;
        case 0x4226b4u: goto label_4226b4;
        case 0x4226bcu: goto label_4226bc;
        case 0x4226c4u: goto label_4226c4;
        case 0x4226dcu: goto label_4226dc;
        case 0x4226e4u: goto label_4226e4;
        case 0x4226f4u: goto label_4226f4;
        case 0x422704u: goto label_422704;
        case 0x422710u: goto label_422710;
        case 0x422740u: goto label_422740;
        case 0x422750u: goto label_422750;
        case 0x422758u: goto label_422758;
        case 0x422798u: goto label_422798;
        case 0x4227d4u: goto label_4227d4;
        case 0x4227dcu: goto label_4227dc;
        case 0x422804u: goto label_422804;
        case 0x422810u: goto label_422810;
        case 0x422844u: goto label_422844;
        case 0x42284cu: goto label_42284c;
        case 0x422854u: goto label_422854;
        case 0x42285cu: goto label_42285c;
        case 0x422864u: goto label_422864;
        case 0x422870u: goto label_422870;
        case 0x422888u: goto label_422888;
        case 0x4228b0u: goto label_4228b0;
        case 0x4228b8u: goto label_4228b8;
        case 0x4228c4u: goto label_4228c4;
        case 0x4228ccu: goto label_4228cc;
        case 0x4228d4u: goto label_4228d4;
        case 0x4228dcu: goto label_4228dc;
        case 0x4228f0u: goto label_4228f0;
        case 0x4228f8u: goto label_4228f8;
        case 0x422900u: goto label_422900;
        case 0x42293cu: goto label_42293c;
        case 0x422980u: goto label_422980;
        case 0x4229b0u: goto label_4229b0;
        case 0x4229dcu: goto label_4229dc;
        case 0x422a04u: goto label_422a04;
        case 0x422a10u: goto label_422a10;
        case 0x422a18u: goto label_422a18;
        case 0x422a34u: goto label_422a34;
        case 0x422a44u: goto label_422a44;
        case 0x422a4cu: goto label_422a4c;
        case 0x422a54u: goto label_422a54;
        case 0x422a5cu: goto label_422a5c;
        case 0x422a64u: goto label_422a64;
        case 0x422a6cu: goto label_422a6c;
        case 0x422a74u: goto label_422a74;
        case 0x422a7cu: goto label_422a7c;
        case 0x422a84u: goto label_422a84;
        case 0x422a8cu: goto label_422a8c;
        case 0x422accu: goto label_422acc;
        case 0x422ad4u: goto label_422ad4;
        case 0x422af0u: goto label_422af0;
        case 0x422b00u: goto label_422b00;
        case 0x422b1cu: goto label_422b1c;
        case 0x422b44u: goto label_422b44;
        case 0x422b4cu: goto label_422b4c;
        case 0x422b90u: goto label_422b90;
        case 0x422bdcu: goto label_422bdc;
        case 0x422bf8u: goto label_422bf8;
        case 0x422c28u: goto label_422c28;
        case 0x422c3cu: goto label_422c3c;
        case 0x422c54u: goto label_422c54;
        case 0x422c60u: goto label_422c60;
        case 0x422c68u: goto label_422c68;
        case 0x422c70u: goto label_422c70;
        case 0x422c9cu: goto label_422c9c;
        case 0x422ca4u: goto label_422ca4;
        case 0x422cc0u: goto label_422cc0;
        case 0x422cc8u: goto label_422cc8;
        case 0x422cd4u: goto label_422cd4;
        case 0x422cdcu: goto label_422cdc;
        case 0x422cecu: goto label_422cec;
        case 0x422cfcu: goto label_422cfc;
        case 0x422d10u: goto label_422d10;
        case 0x422d20u: goto label_422d20;
        case 0x422d74u: goto label_422d74;
        case 0x422d90u: goto label_422d90;
        case 0x422dacu: goto label_422dac;
        case 0x422dc8u: goto label_422dc8;
        case 0x422dd4u: goto label_422dd4;
        case 0x422de8u: goto label_422de8;
        case 0x422df0u: goto label_422df0;
        case 0x422e00u: goto label_422e00;
        case 0x422e08u: goto label_422e08;
        case 0x422e10u: goto label_422e10;
        case 0x422e1cu: goto label_422e1c;
        case 0x422e70u: goto label_422e70;
        default: break;
    }

    ctx->pc = 0x422490u;

label_422490:
    // 0x422490: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x422490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x422494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x422494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422498: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x422498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x42249c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42249cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4224a0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4224a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4224a4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4224a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4224a8: 0xe7b700a8  swc1        $f23, 0xA8($sp)
    ctx->pc = 0x4224a8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4224ac: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x4224acu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4224b0: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4224b0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4224b4: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4224b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4224b8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4224b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4224bc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4224bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4224c0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4224c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4224c4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4224c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4224c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4224c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4224cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4224CCu;
    SET_GPR_U32(ctx, 31, 0x4224D4u);
    ctx->pc = 0x4224D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4224CCu;
    // 0x4224d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4224CCu, 0x4224D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4224D4u;
label_4224d4:
    // 0x4224d4: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x4224d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x4224d8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4224d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4224dc: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4224dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4224e0: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4224e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4224e4: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x4224e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x4224e8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x4224e8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4224ec: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x4224ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4224f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4224f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4224f4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4224F4u;
    SET_GPR_U32(ctx, 31, 0x4224FCu);
    ctx->pc = 0x4224F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4224F4u;
    // 0x4224f8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4224F4u, 0x4224FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4224FCu;
label_4224fc:
    // 0x4224fc: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4224fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x422500: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x422500u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x422504: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x422504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x422508: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x422508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x42250c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x42250cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x422510: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x422510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x422514: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x422514u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x422518: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x422518u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x42251c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x42251cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x422520: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x422520u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x422524: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x422524u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x422528: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x422528u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x42252c: 0x0  nop
    ctx->pc = 0x42252cu;
    // NOP
label_422530:
    // 0x422530: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x422530u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x422534: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x422534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422538: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x422538u;
    SET_GPR_U32(ctx, 31, 0x422540u);
    ctx->pc = 0x42253Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422538u;
    // 0x42253c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x422538u, 0x422540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422540u;
label_422540:
    // 0x422540: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x422540u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422544: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x422544u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422548: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x422548u;
    SET_GPR_U32(ctx, 31, 0x422550u);
    ctx->pc = 0x42254Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422548u;
    // 0x42254c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x422548u, 0x422550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422550u;
label_422550:
    // 0x422550: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x422550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422554: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x422554u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422558: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x422558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42255c: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x42255Cu;
    SET_GPR_U32(ctx, 31, 0x422564u);
    ctx->pc = 0x422560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42255Cu;
    // 0x422560: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x42255Cu, 0x422564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422564u;
label_422564:
    // 0x422564: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x422564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_422568:
    // 0x422568: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422568u;
    SET_GPR_U32(ctx, 31, 0x422570u);
    ctx->pc = 0x42256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422568u;
    // 0x42256c: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422568u, 0x422570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422570u;
label_422570:
    // 0x422570: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x422570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422574: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x422574u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422578: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x422578u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42257c: 0x0  nop
    ctx->pc = 0x42257cu;
    // NOP
    // 0x422580: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x422580u;
    {
        const bool branch_taken_0x422580 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x422580) {
            ctx->pc = 0x422584u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422580u;
            // 0x422584: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4225C0u;
            goto label_4225c0;
        }
    }
    ctx->pc = 0x422588u;
    // 0x422588: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x422588u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42258c: 0x0  nop
    ctx->pc = 0x42258cu;
    // NOP
    // 0x422590: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x422590u;
    {
        const bool branch_taken_0x422590 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x422590) {
            ctx->pc = 0x422594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422590u;
            // 0x422594: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4225C0u;
            goto label_4225c0;
        }
    }
    ctx->pc = 0x422598u;
    // 0x422598: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x422598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42259c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42259cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4225a0: 0x0  nop
    ctx->pc = 0x4225a0u;
    // NOP
    // 0x4225a4: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x4225A4u;
    {
        const bool branch_taken_0x4225a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4225a4) {
            ctx->pc = 0x4225A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4225A4u;
            // 0x4225a8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4225C0u;
            goto label_4225c0;
        }
    }
    ctx->pc = 0x4225ACu;
    // 0x4225ac: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4225acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4225b0: 0x0  nop
    ctx->pc = 0x4225b0u;
    // NOP
    // 0x4225b4: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4225B4u;
    {
        const bool branch_taken_0x4225b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4225b4) {
            ctx->pc = 0x4225B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4225B4u;
            // 0x4225b8: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4225D8u;
            goto label_4225d8;
        }
    }
    ctx->pc = 0x4225BCu;
    // 0x4225bc: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4225bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4225c0:
    // 0x4225c0: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4225C0u;
    SET_GPR_U32(ctx, 31, 0x4225C8u);
    ctx->pc = 0x4225C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4225C0u;
    // 0x4225c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4225C0u, 0x4225C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4225C8u;
label_4225c8:
    // 0x4225c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4225c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4225cc: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4225CCu;
    SET_GPR_U32(ctx, 31, 0x4225D4u);
    ctx->pc = 0x4225D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4225CCu;
    // 0x4225d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4225CCu, 0x4225D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4225D4u;
label_4225d4:
    // 0x4225d4: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4225d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_4225d8:
    // 0x4225d8: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4225D8u;
    {
        const bool branch_taken_0x4225d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4225d8) {
            ctx->pc = 0x4225DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4225D8u;
            // 0x4225dc: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4225F8u;
            goto label_4225f8;
        }
    }
    ctx->pc = 0x4225E0u;
    // 0x4225e0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4225e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4225e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4225e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4225e8: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x4225e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4225ec: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4225ECu;
    SET_GPR_U32(ctx, 31, 0x4225F4u);
    ctx->pc = 0x4225F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4225ECu;
    // 0x4225f0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4225ECu, 0x4225F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4225F4u;
label_4225f4:
    // 0x4225f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4225f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4225f8:
    // 0x4225f8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4225f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4225fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4225FCu;
    {
        const bool branch_taken_0x4225fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x422600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4225FCu;
        // 0x422600: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4225fc) {
            ctx->pc = 0x422614u;
            goto label_422614;
        }
    }
    ctx->pc = 0x422604u;
    // 0x422604: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x422604u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x422608: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x422608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42260c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x42260Cu;
    SET_GPR_U32(ctx, 31, 0x422614u);
    ctx->pc = 0x422610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42260Cu;
    // 0x422610: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x42260Cu, 0x422614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422614u;
label_422614:
    // 0x422614: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x422614u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x422618: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x422618u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x42261c: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x42261Cu;
    {
        const bool branch_taken_0x42261c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42261Cu;
        // 0x422620: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42261c) {
            ctx->pc = 0x422568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_422568;
        }
    }
    ctx->pc = 0x422624u;
    // 0x422624: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x422624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422628: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x422628u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x42262c: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x42262Cu;
    {
        const bool branch_taken_0x42262c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42262Cu;
        // 0x422630: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x42262c) {
            ctx->pc = 0x422530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_422530;
        }
    }
    ctx->pc = 0x422634u;
    // 0x422634: 0xc1088da  jal         func_422368
    ctx->pc = 0x422634u;
    SET_GPR_U32(ctx, 31, 0x42263Cu);
    ctx->pc = 0x422368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422368u, 0x422634u, 0x42263Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42263Cu;
label_42263c:
    // 0x42263c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x42263cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x422640: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x422640u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x422644: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x422644u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x422648: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x422648u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42264c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x42264cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x422650: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x422650u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422654: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x422654u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422658: 0xc7b700a8  lwc1        $f23, 0xA8($sp)
    ctx->pc = 0x422658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x42265c: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x42265cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x422660: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x422660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x422664: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x422664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x422668: 0x3e00008  jr          $ra
    ctx->pc = 0x422668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42266Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422668u;
        // 0x42266c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422670u;
    // 0x422670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x422674: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422674u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422678: 0xc1085d6  jal         func_421758
    ctx->pc = 0x422678u;
    SET_GPR_U32(ctx, 31, 0x422680u);
    ctx->pc = 0x421758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421758u, 0x422678u, 0x422680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422680u;
label_422680:
    // 0x422680: 0xc187e50  jal         func_61F940
    ctx->pc = 0x422680u;
    SET_GPR_U32(ctx, 31, 0x422688u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x422680u, 0x422688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422688u;
label_422688:
    // 0x422688: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422688u;
    SET_GPR_U32(ctx, 31, 0x422690u);
    ctx->pc = 0x42268Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422688u;
    // 0x42268c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422688u, 0x422690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422690u;
label_422690:
    // 0x422690: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422690u;
    SET_GPR_U32(ctx, 31, 0x422698u);
    ctx->pc = 0x422694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422690u;
    // 0x422694: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422690u, 0x422698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422698u;
label_422698:
    // 0x422698: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x422698u;
    SET_GPR_U32(ctx, 31, 0x4226A0u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x422698u, 0x4226A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226A0u;
label_4226a0:
    // 0x4226a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4226a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226a4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4226A4u;
    SET_GPR_U32(ctx, 31, 0x4226ACu);
    ctx->pc = 0x4226A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226A4u;
    // 0x4226a8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4226A4u, 0x4226ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226ACu;
label_4226ac:
    // 0x4226ac: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x4226ACu;
    SET_GPR_U32(ctx, 31, 0x4226B4u);
    ctx->pc = 0x4226B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226ACu;
    // 0x4226b0: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x4226ACu, 0x4226B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226B4u;
label_4226b4:
    // 0x4226b4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4226B4u;
    SET_GPR_U32(ctx, 31, 0x4226BCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4226B4u, 0x4226BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226BCu;
label_4226bc:
    // 0x4226bc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4226BCu;
    SET_GPR_U32(ctx, 31, 0x4226C4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4226BCu, 0x4226C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226C4u;
label_4226c4:
    // 0x4226c4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4226c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226c8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4226c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4226ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226d0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4226d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4226d4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4226D4u;
    SET_GPR_U32(ctx, 31, 0x4226DCu);
    ctx->pc = 0x4226D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226D4u;
    // 0x4226d8: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4226D4u, 0x4226DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226DCu;
label_4226dc:
    // 0x4226dc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4226DCu;
    SET_GPR_U32(ctx, 31, 0x4226E4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4226DCu, 0x4226E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226E4u;
label_4226e4:
    // 0x4226e4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4226e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4226e8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4226e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4226ec: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x4226ECu;
    SET_GPR_U32(ctx, 31, 0x4226F4u);
    ctx->pc = 0x4226F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226ECu;
    // 0x4226f0: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x4226ECu, 0x4226F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4226F4u;
label_4226f4:
    // 0x4226f4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4226f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4226f8: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4226f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4226fc: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x4226FCu;
    SET_GPR_U32(ctx, 31, 0x422704u);
    ctx->pc = 0x422700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4226FCu;
    // 0x422700: 0x24a5e2a8  addiu       $a1, $a1, -0x1D58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x4226FCu, 0x422704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422704u;
label_422704:
    // 0x422704: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x422704u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x422708: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x422708u;
    SET_GPR_U32(ctx, 31, 0x422710u);
    ctx->pc = 0x42270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422708u;
    // 0x42270c: 0x24847c20  addiu       $a0, $a0, 0x7C20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x422708u, 0x422710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422710u;
label_422710:
    // 0x422710: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422710u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422714: 0x3e00008  jr          $ra
    ctx->pc = 0x422714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422714u;
        // 0x422718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42271Cu;
    // 0x42271c: 0x0  nop
    ctx->pc = 0x42271cu;
    // NOP
    // 0x422720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x422724: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x422724u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x422728: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x422728u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42272c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x42272cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x422730: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x422730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x422734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422738: 0xc10f5e8  jal         func_43D7A0
    ctx->pc = 0x422738u;
    SET_GPR_U32(ctx, 31, 0x422740u);
    ctx->pc = 0x43D7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7A0u, 0x422738u, 0x422740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422740u;
label_422740:
    // 0x422740: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x422740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x422744: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x422744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x422748: 0xc10f5f8  jal         func_43D7E0
    ctx->pc = 0x422748u;
    SET_GPR_U32(ctx, 31, 0x422750u);
    ctx->pc = 0x42274Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422748u;
    // 0x42274c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D7E0u, 0x422748u, 0x422750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422750u;
label_422750:
    // 0x422750: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x422750u;
    SET_GPR_U32(ctx, 31, 0x422758u);
    ctx->pc = 0x422754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422750u;
    // 0x422754: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x422750u, 0x422758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422758u;
label_422758:
    // 0x422758: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x422758u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x42275c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42275cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x422760: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x422760u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x422764: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x422764u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42276c: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x42276cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943A20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A20u, _value); } while (0); }
    // 0x422770: 0xa0400030  sb          $zero, 0x30($v0)
    ctx->pc = 0x422770u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A30u, _value); } while (0);
    // 0x422774: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x422774u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943A24u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A24u, _value); } while (0); }
    // 0x422778: 0xa040002c  sb          $zero, 0x2C($v0)
    ctx->pc = 0x422778u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A2Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A2Cu, _value); } while (0);
    // 0x42277c: 0x3e00008  jr          $ra
    ctx->pc = 0x42277Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42277Cu;
        // 0x422780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42277Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422784u;
    // 0x422784: 0x0  nop
    ctx->pc = 0x422784u;
    // NOP
    // 0x422788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42278c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42278cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422790: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x422790u;
    SET_GPR_U32(ctx, 31, 0x422798u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x422790u, 0x422798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422798u;
label_422798:
    // 0x422798: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422798u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42279c: 0x3e00008  jr          $ra
    ctx->pc = 0x42279Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4227A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42279Cu;
        // 0x4227a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42279Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4227A4u;
    // 0x4227a4: 0x0  nop
    ctx->pc = 0x4227a4u;
    // NOP
    // 0x4227a8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4227a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4227ac: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4227acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4227b0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4227b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4227b4: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x4227b4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x4227b8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4227b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4227bc: 0x26113a00  addiu       $s1, $s0, 0x3A00
    ctx->pc = 0x4227bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 14848));
    // 0x4227c0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4227c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4227c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4227c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4227c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4227c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4227cc: 0xc187e50  jal         func_61F940
    ctx->pc = 0x4227CCu;
    SET_GPR_U32(ctx, 31, 0x4227D4u);
    ctx->pc = 0x4227D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4227CCu;
    // 0x4227d0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x4227CCu, 0x4227D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4227D4u;
label_4227d4:
    // 0x4227d4: 0xc1660cc  jal         func_598330
    ctx->pc = 0x4227D4u;
    SET_GPR_U32(ctx, 31, 0x4227DCu);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x4227D4u, 0x4227DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4227DCu;
label_4227dc:
    // 0x4227dc: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x4227dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4227e0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4227e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4227e4: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4227e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4227e8: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4227e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4227ec: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4227ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4227f0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4227f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4227f4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4227f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4227f8: 0xdfa40010  ld          $a0, 0x10($sp)
    ctx->pc = 0x4227f8u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4227fc: 0xc1781ec  jal         func_5E07B0
    ctx->pc = 0x4227FCu;
    SET_GPR_U32(ctx, 31, 0x422804u);
    ctx->pc = 0x5E07B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E07B0u, 0x4227FCu, 0x422804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422804u;
label_422804:
    // 0x422804: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x422804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422808: 0xc16320a  jal         func_58C828
    ctx->pc = 0x422808u;
    SET_GPR_U32(ctx, 31, 0x422810u);
    ctx->pc = 0x42280Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422808u;
    // 0x42280c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x422808u, 0x422810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422810u;
label_422810:
    // 0x422810: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x422810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422814: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x422814u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x422818: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x422818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x42281c: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x42281cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x422820: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x422820u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x422824: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x422824u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x422828: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x422828u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x42282c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x42282cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x422830: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x422830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x422834: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x422834u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x422838: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x422838u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x42283c: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x42283Cu;
    SET_GPR_U32(ctx, 31, 0x422844u);
    ctx->pc = 0x422840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42283Cu;
    // 0x422840: 0x460e0381  sub.s       $f14, $f0, $f14 (Delay Slot)
    ctx->f[14] = FPU_SUB_S(ctx->f[0], ctx->f[14]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x42283Cu, 0x422844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422844u;
label_422844:
    // 0x422844: 0xc108680  jal         func_421A00
    ctx->pc = 0x422844u;
    SET_GPR_U32(ctx, 31, 0x42284Cu);
    ctx->pc = 0x421A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421A00u, 0x422844u, 0x42284Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42284Cu;
label_42284c:
    // 0x42284c: 0xc108718  jal         func_421C60
    ctx->pc = 0x42284Cu;
    SET_GPR_U32(ctx, 31, 0x422854u);
    ctx->pc = 0x421C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421C60u, 0x42284Cu, 0x422854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422854u;
label_422854:
    // 0x422854: 0xc1087f0  jal         func_421FC0
    ctx->pc = 0x422854u;
    SET_GPR_U32(ctx, 31, 0x42285Cu);
    ctx->pc = 0x421FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421FC0u, 0x422854u, 0x42285Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42285Cu;
label_42285c:
    // 0x42285c: 0xc1085fe  jal         func_4217F8
    ctx->pc = 0x42285Cu;
    SET_GPR_U32(ctx, 31, 0x422864u);
    ctx->pc = 0x422860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42285Cu;
    // 0x422860: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4217F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4217F8u, 0x42285Cu, 0x422864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422864u;
label_422864:
    // 0x422864: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x422864u;
    {
        const bool branch_taken_0x422864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422864u;
        // 0x422868: 0x2a42000b  slti        $v0, $s2, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x422864) {
            ctx->pc = 0x422874u;
            goto label_422874;
        }
    }
    ctx->pc = 0x42286Cu;
    // 0x42286c: 0x0  nop
    ctx->pc = 0x42286cu;
    // NOP
label_422870:
    // 0x422870: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x422870u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
label_422874:
    // 0x422874: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x422874u;
    {
        const bool branch_taken_0x422874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422874) {
            ctx->pc = 0x422878u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422874u;
            // 0x422878: 0x26103a00  addiu       $s0, $s0, 0x3A00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14848));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4228A0u;
            goto label_4228a0;
        }
    }
    ctx->pc = 0x42287Cu;
    // 0x42287c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422880: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422880u;
    SET_GPR_U32(ctx, 31, 0x422888u);
    ctx->pc = 0x422884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422880u;
    // 0x422884: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422880u, 0x422888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422888u;
label_422888:
    // 0x422888: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x422888u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42288c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x42288cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422890: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x422890u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x422894: 0x5443fff6  bnel        $v0, $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x422894u;
    {
        const bool branch_taken_0x422894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x422894) {
            ctx->pc = 0x422898u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422894u;
            // 0x422898: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_422870;
        }
    }
    ctx->pc = 0x42289Cu;
    // 0x42289c: 0x26103a00  addiu       $s0, $s0, 0x3A00
    ctx->pc = 0x42289cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14848));
label_4228a0:
    // 0x4228a0: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x4228a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x4228a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4228a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4228a8: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x4228A8u;
    SET_GPR_U32(ctx, 31, 0x4228B0u);
    ctx->pc = 0x4228ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228A8u;
    // 0x4228ac: 0xae12001c  sw          $s2, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x4228A8u, 0x4228B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228B0u;
label_4228b0:
    // 0x4228b0: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x4228B0u;
    SET_GPR_U32(ctx, 31, 0x4228B8u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x4228B0u, 0x4228B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228B8u;
label_4228b8:
    // 0x4228b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4228b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4228bc: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x4228BCu;
    SET_GPR_U32(ctx, 31, 0x4228C4u);
    ctx->pc = 0x4228C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228BCu;
    // 0x4228c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x4228BCu, 0x4228C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228C4u;
label_4228c4:
    // 0x4228c4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x4228C4u;
    SET_GPR_U32(ctx, 31, 0x4228CCu);
    ctx->pc = 0x4228C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228C4u;
    // 0x4228c8: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x4228C4u, 0x4228CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228CCu;
label_4228cc:
    // 0x4228cc: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x4228CCu;
    SET_GPR_U32(ctx, 31, 0x4228D4u);
    ctx->pc = 0x4228D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228CCu;
    // 0x4228d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x4228CCu, 0x4228D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228D4u;
label_4228d4:
    // 0x4228d4: 0xc108892  jal         func_422248
    ctx->pc = 0x4228D4u;
    SET_GPR_U32(ctx, 31, 0x4228DCu);
    ctx->pc = 0x422248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422248u, 0x4228D4u, 0x4228DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228DCu;
label_4228dc:
    // 0x4228dc: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x4228dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x4228e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4228E0u;
    {
        const bool branch_taken_0x4228e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4228E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4228E0u;
        // 0x4228e4: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4228e0) {
            ctx->pc = 0x4228F0u;
            goto label_4228f0;
        }
    }
    ctx->pc = 0x4228E8u;
    // 0x4228e8: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x4228E8u;
    SET_GPR_U32(ctx, 31, 0x4228F0u);
    ctx->pc = 0x4228ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228E8u;
    // 0x4228ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x4228E8u, 0x4228F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228F0u;
label_4228f0:
    // 0x4228f0: 0xc1a0cce  jal         func_683338
    ctx->pc = 0x4228F0u;
    SET_GPR_U32(ctx, 31, 0x4228F8u);
    ctx->pc = 0x4228F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228F0u;
    // 0x4228f4: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683338u, 0x4228F0u, 0x4228F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4228F8u;
label_4228f8:
    // 0x4228f8: 0xc1a0c92  jal         func_683248
    ctx->pc = 0x4228F8u;
    SET_GPR_U32(ctx, 31, 0x422900u);
    ctx->pc = 0x4228FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4228F8u;
    // 0x4228fc: 0x8f84a688  lw          $a0, -0x5978($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683248u, 0x4228F8u, 0x422900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422900u;
label_422900:
    // 0x422900: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x422900u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x422904: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x422904u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x422908: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x422908u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42290c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x42290cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422910: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x422910u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422914: 0x3e00008  jr          $ra
    ctx->pc = 0x422914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422914u;
        // 0x422918: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422914u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42291Cu;
    // 0x42291c: 0x0  nop
    ctx->pc = 0x42291cu;
    // NOP
    // 0x422920: 0x3e00008  jr          $ra
    ctx->pc = 0x422920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422928u;
    // 0x422928: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x422928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42292c: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x42292cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x422930: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422934: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x422934u;
    SET_GPR_U32(ctx, 31, 0x42293Cu);
    ctx->pc = 0x422938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422934u;
    // 0x422938: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x422934u, 0x42293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42293Cu;
label_42293c:
    // 0x42293c: 0x1840001e  blez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x42293Cu;
    {
        const bool branch_taken_0x42293c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x422940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42293Cu;
        // 0x422940: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42293c) {
            ctx->pc = 0x4229B8u;
            goto label_4229b8;
        }
    }
    ctx->pc = 0x422944u;
    // 0x422944: 0x3c014240  lui         $at, 0x4240
    ctx->pc = 0x422944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16960 << 16));
    // 0x422948: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x422948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x42294c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x42294cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422950: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x422950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422954: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x422954u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422958: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x422958u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42295c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42295cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x422960: 0x0  nop
    ctx->pc = 0x422960u;
    // NOP
    // 0x422964: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x422964u;
    {
        const bool branch_taken_0x422964 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x422968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422964u;
        // 0x422968: 0xe4400028  swc1        $f0, 0x28($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x422964) {
            ctx->pc = 0x422988u;
            goto label_422988;
        }
    }
    ctx->pc = 0x42296Cu;
    // 0x42296c: 0x9042002d  lbu         $v0, 0x2D($v0)
    ctx->pc = 0x42296cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 45)));
    // 0x422970: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x422970u;
    {
        const bool branch_taken_0x422970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x422974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422970u;
        // 0x422974: 0x24623a00  addiu       $v0, $v1, 0x3A00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422970) {
            ctx->pc = 0x42298Cu;
            goto label_42298c;
        }
    }
    ctx->pc = 0x422978u;
    // 0x422978: 0xc1088b6  jal         func_4222D8
    ctx->pc = 0x422978u;
    SET_GPR_U32(ctx, 31, 0x422980u);
    ctx->pc = 0x4222D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4222D8u, 0x422978u, 0x422980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422980u;
label_422980:
    // 0x422980: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x422980u;
    {
        const bool branch_taken_0x422980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422980u;
        // 0x422984: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422980) {
            ctx->pc = 0x4229E0u;
            goto label_4229e0;
        }
    }
    ctx->pc = 0x422988u;
label_422988:
    // 0x422988: 0x24623a00  addiu       $v0, $v1, 0x3A00
    ctx->pc = 0x422988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
label_42298c:
    // 0x42298c: 0x3c014284  lui         $at, 0x4284
    ctx->pc = 0x42298cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17028 << 16));
    // 0x422990: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x422990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x422994: 0xc4400028  lwc1        $f0, 0x28($v0)
    ctx->pc = 0x422994u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422998: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x422998u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42299c: 0x0  nop
    ctx->pc = 0x42299cu;
    // NOP
    // 0x4229a0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4229A0u;
    {
        const bool branch_taken_0x4229a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4229A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4229A0u;
        // 0x4229a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4229a0) {
            ctx->pc = 0x4229E0u;
            goto label_4229e0;
        }
    }
    ctx->pc = 0x4229A8u;
    // 0x4229a8: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x4229A8u;
    SET_GPR_U32(ctx, 31, 0x4229B0u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x4229A8u, 0x4229B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4229B0u;
label_4229b0:
    // 0x4229b0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4229B0u;
    {
        const bool branch_taken_0x4229b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4229B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4229B0u;
        // 0x4229b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4229b0) {
            ctx->pc = 0x4229E0u;
            goto label_4229e0;
        }
    }
    ctx->pc = 0x4229B8u;
label_4229b8:
    // 0x4229b8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4229b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4229bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4229bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4229c0: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x4229c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x4229c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4229c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4229c8: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4229c8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4229cc: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x4229ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x4229d0: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x4229d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x4229d4: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4229D4u;
    SET_GPR_U32(ctx, 31, 0x4229DCu);
    ctx->pc = 0x4229D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4229D4u;
    // 0x4229d8: 0xa043002f  sb          $v1, 0x2F($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4229D4u, 0x4229DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4229DCu;
label_4229dc:
    // 0x4229dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4229dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4229e0:
    // 0x4229e0: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4229e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4229e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4229E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4229E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4229E4u;
        // 0x4229e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4229E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4229ECu;
    // 0x4229ec: 0x0  nop
    ctx->pc = 0x4229ecu;
    // NOP
    // 0x4229f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4229f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4229f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4229f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4229f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4229f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4229fc: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x4229FCu;
    SET_GPR_U32(ctx, 31, 0x422A04u);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x4229FCu, 0x422A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A04u;
label_422a04:
    // 0x422a04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x422a04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422a08: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x422A08u;
    SET_GPR_U32(ctx, 31, 0x422A10u);
    ctx->pc = 0x422A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A08u;
    // 0x422a0c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x422A08u, 0x422A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A10u;
label_422a10:
    // 0x422a10: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x422A10u;
    SET_GPR_U32(ctx, 31, 0x422A18u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x422A10u, 0x422A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A18u;
label_422a18:
    // 0x422a18: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x422a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x422a1c: 0x24503a00  addiu       $s0, $v0, 0x3A00
    ctx->pc = 0x422a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422a20: 0x9203002c  lbu         $v1, 0x2C($s0)
    ctx->pc = 0x422a20u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A2Cu));
    // 0x422a24: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x422A24u;
    {
        const bool branch_taken_0x422a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x422a24) {
            ctx->pc = 0x422A3Cu;
            goto label_422a3c;
        }
    }
    ctx->pc = 0x422A2Cu;
    // 0x422a2c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x422A2Cu;
    SET_GPR_U32(ctx, 31, 0x422A34u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x422A2Cu, 0x422A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A34u;
label_422a34:
    // 0x422a34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x422a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422a38: 0xa202002c  sb          $v0, 0x2C($s0)
    ctx->pc = 0x422a38u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
label_422a3c:
    // 0x422a3c: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x422A3Cu;
    SET_GPR_U32(ctx, 31, 0x422A44u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x422A3Cu, 0x422A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A44u;
label_422a44:
    // 0x422a44: 0xc183542  jal         func_60D508
    ctx->pc = 0x422A44u;
    SET_GPR_U32(ctx, 31, 0x422A4Cu);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x422A44u, 0x422A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A4Cu;
label_422a4c:
    // 0x422a4c: 0xc108924  jal         func_422490
    ctx->pc = 0x422A4Cu;
    SET_GPR_U32(ctx, 31, 0x422A54u);
    ctx->pc = 0x422490u;
    goto label_422490;
    ctx->pc = 0x422A54u;
label_422a54:
    // 0x422a54: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x422A54u;
    SET_GPR_U32(ctx, 31, 0x422A5Cu);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x422A54u, 0x422A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A5Cu;
label_422a5c:
    // 0x422a5c: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x422A5Cu;
    SET_GPR_U32(ctx, 31, 0x422A64u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x422A5Cu, 0x422A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A64u;
label_422a64:
    // 0x422a64: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x422A64u;
    SET_GPR_U32(ctx, 31, 0x422A6Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x422A64u, 0x422A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A6Cu;
label_422a6c:
    // 0x422a6c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x422A6Cu;
    SET_GPR_U32(ctx, 31, 0x422A74u);
    ctx->pc = 0x422A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A6Cu;
    // 0x422a70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x422A6Cu, 0x422A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A74u;
label_422a74:
    // 0x422a74: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x422A74u;
    SET_GPR_U32(ctx, 31, 0x422A7Cu);
    ctx->pc = 0x422A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A74u;
    // 0x422a78: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x422A74u, 0x422A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A7Cu;
label_422a7c:
    // 0x422a7c: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x422A7Cu;
    SET_GPR_U32(ctx, 31, 0x422A84u);
    ctx->pc = 0x422A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A7Cu;
    // 0x422a80: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x422A7Cu, 0x422A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A84u;
label_422a84:
    // 0x422a84: 0xc1085fe  jal         func_4217F8
    ctx->pc = 0x422A84u;
    SET_GPR_U32(ctx, 31, 0x422A8Cu);
    ctx->pc = 0x422A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422A84u;
    // 0x422a88: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4217F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4217F8u, 0x422A84u, 0x422A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422A8Cu;
label_422a8c:
    // 0x422a8c: 0xa200002e  sb          $zero, 0x2E($s0)
    ctx->pc = 0x422a8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 46), (uint8_t)GPR_U32(ctx, 0));
    // 0x422a90: 0xa200002f  sb          $zero, 0x2F($s0)
    ctx->pc = 0x422a90u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 47), (uint8_t)GPR_U32(ctx, 0));
    // 0x422a94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x422a94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x422A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422A9Cu;
        // 0x422aa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422AA4u;
    // 0x422aa4: 0x0  nop
    ctx->pc = 0x422aa4u;
    // NOP
    // 0x422aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x422AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422AB0u;
    // 0x422ab0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x422ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x422ab4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x422ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x422ab8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x422ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x422abc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x422abcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x422ac0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422ac0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422ac4: 0xc1085bc  jal         func_4216F0
    ctx->pc = 0x422AC4u;
    SET_GPR_U32(ctx, 31, 0x422ACCu);
    ctx->pc = 0x4216F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4216F0u, 0x422AC4u, 0x422ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422ACCu;
label_422acc:
    // 0x422acc: 0xc1085fe  jal         func_4217F8
    ctx->pc = 0x422ACCu;
    SET_GPR_U32(ctx, 31, 0x422AD4u);
    ctx->pc = 0x422AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422ACCu;
    // 0x422ad0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4217F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4217F8u, 0x422ACCu, 0x422AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422AD4u;
label_422ad4:
    // 0x422ad4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x422ad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x422ad8: 0x24713a00  addiu       $s1, $v1, 0x3A00
    ctx->pc = 0x422ad8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x422adc: 0x9222002e  lbu         $v0, 0x2E($s1)
    ctx->pc = 0x422adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A2Eu));
    // 0x422ae0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x422AE0u;
    {
        const bool branch_taken_0x422ae0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422AE0u;
        // 0x422ae4: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422ae0) {
            ctx->pc = 0x422B2Cu;
            goto label_422b2c;
        }
    }
    ctx->pc = 0x422AE8u;
    // 0x422ae8: 0xc147480  jal         func_51D200
    ctx->pc = 0x422AE8u;
    SET_GPR_U32(ctx, 31, 0x422AF0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x422AE8u, 0x422AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422AF0u;
label_422af0:
    // 0x422af0: 0x9625001c  lhu         $a1, 0x1C($s1)
    ctx->pc = 0x422af0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x422af4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x422af4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422af8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422AF8u;
    SET_GPR_U32(ctx, 31, 0x422B00u);
    ctx->pc = 0x422AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422AF8u;
    // 0x422afc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422AF8u, 0x422B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B00u;
label_422b00:
    // 0x422b00: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x422B00u;
    {
        const bool branch_taken_0x422b00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x422b00) {
            ctx->pc = 0x422B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422B00u;
            // 0x422b04: 0x9625001c  lhu         $a1, 0x1C($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422B14u;
            goto label_422b14;
        }
    }
    ctx->pc = 0x422B08u;
    // 0x422b08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x422b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422b0c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x422B0Cu;
    {
        const bool branch_taken_0x422b0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B0Cu;
        // 0x422b10: 0xa222002e  sb          $v0, 0x2E($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 46), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422b0c) {
            ctx->pc = 0x422B2Cu;
            goto label_422b2c;
        }
    }
    ctx->pc = 0x422B14u;
label_422b14:
    // 0x422b14: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x422B14u;
    SET_GPR_U32(ctx, 31, 0x422B1Cu);
    ctx->pc = 0x422B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422B14u;
    // 0x422b18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x422B14u, 0x422B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B1Cu;
label_422b1c:
    // 0x422b1c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x422b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x422b20: 0x2404bfff  addiu       $a0, $zero, -0x4001
    ctx->pc = 0x422b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x422b24: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x422b24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x422b28: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x422b28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
label_422b2c:
    // 0x422b2c: 0x26423a00  addiu       $v0, $s2, 0x3A00
    ctx->pc = 0x422b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 14848));
    // 0x422b30: 0x9043002f  lbu         $v1, 0x2F($v0)
    ctx->pc = 0x422b30u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 47)));
    // 0x422b34: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x422B34u;
    {
        const bool branch_taken_0x422b34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x422b34) {
            ctx->pc = 0x422B44u;
            goto label_422b44;
        }
    }
    ctx->pc = 0x422B3Cu;
    // 0x422b3c: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x422B3Cu;
    SET_GPR_U32(ctx, 31, 0x422B44u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x422B3Cu, 0x422B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B44u;
label_422b44:
    // 0x422b44: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x422B44u;
    SET_GPR_U32(ctx, 31, 0x422B4Cu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x422B44u, 0x422B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B4Cu;
label_422b4c:
    // 0x422b4c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x422b4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422b50: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x422b50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422b54: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x422b54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422b58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x422B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B5Cu;
        // 0x422b60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422B64u;
    // 0x422b64: 0x0  nop
    ctx->pc = 0x422b64u;
    // NOP
    // 0x422b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x422b6c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x422b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x422b70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422b74: 0x24423a00  addiu       $v0, $v0, 0x3A00
    ctx->pc = 0x422b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14848));
    // 0x422b78: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x422b78u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A28u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A28u, _value); } while (0);
    // 0x422b7c: 0x9043002d  lbu         $v1, 0x2D($v0)
    ctx->pc = 0x422b7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A2Du));
    // 0x422b80: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x422B80u;
    {
        const bool branch_taken_0x422b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x422B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B80u;
        // 0x422b84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422b80) {
            ctx->pc = 0x422B94u;
            goto label_422b94;
        }
    }
    ctx->pc = 0x422B88u;
    // 0x422b88: 0xc1088b6  jal         func_4222D8
    ctx->pc = 0x422B88u;
    SET_GPR_U32(ctx, 31, 0x422B90u);
    ctx->pc = 0x4222D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4222D8u, 0x422B88u, 0x422B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422B90u;
label_422b90:
    // 0x422b90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422b90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_422b94:
    // 0x422b94: 0x3e00008  jr          $ra
    ctx->pc = 0x422B94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422B94u;
        // 0x422b98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422B94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422B9Cu;
    // 0x422b9c: 0x0  nop
    ctx->pc = 0x422b9cu;
    // NOP
    // 0x422ba0: 0x3e00008  jr          $ra
    ctx->pc = 0x422BA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422BA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422BA8u;
    // 0x422ba8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x422ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x422bac: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x422bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x422bb0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x422bb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x422bb4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x422bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x422bb8: 0x24703a00  addiu       $s0, $v1, 0x3A00
    ctx->pc = 0x422bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14848));
    // 0x422bbc: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x422bbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x422bc0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x422bc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422bc4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x422bc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x422bc8: 0x9202002f  lbu         $v0, 0x2F($s0)
    ctx->pc = 0x422bc8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A2Fu));
    // 0x422bcc: 0x1040004e  beqz        $v0, . + 4 + (0x4E << 2)
    ctx->pc = 0x422BCCu;
    {
        const bool branch_taken_0x422bcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x422BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422BCCu;
        // 0x422bd0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x422bcc) {
            ctx->pc = 0x422D08u;
            goto label_422d08;
        }
    }
    ctx->pc = 0x422BD4u;
    // 0x422bd4: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x422BD4u;
    SET_GPR_U32(ctx, 31, 0x422BDCu);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x422BD4u, 0x422BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422BDCu;
label_422bdc:
    // 0x422bdc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x422BDCu;
    {
        const bool branch_taken_0x422bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x422bdc) {
            ctx->pc = 0x422BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422BDCu;
            // 0x422be0: 0x26303a00  addiu       $s0, $s1, 0x3A00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422C00u;
            goto label_422c00;
        }
    }
    ctx->pc = 0x422BE4u;
    // 0x422be4: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x422be4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x422be8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x422BE8u;
    {
        const bool branch_taken_0x422be8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422be8) {
            ctx->pc = 0x422BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422BE8u;
            // 0x422bec: 0x26303a00  addiu       $s0, $s1, 0x3A00 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422C00u;
            goto label_422c00;
        }
    }
    ctx->pc = 0x422BF0u;
    // 0x422bf0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x422BF0u;
    SET_GPR_U32(ctx, 31, 0x422BF8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x422BF0u, 0x422BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422BF8u;
label_422bf8:
    // 0x422bf8: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x422bf8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
    // 0x422bfc: 0x26303a00  addiu       $s0, $s1, 0x3A00
    ctx->pc = 0x422bfcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
label_422c00:
    // 0x422c00: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x422c00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x422c04: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x422c04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x422c08: 0xc6000028  lwc1        $f0, 0x28($s0)
    ctx->pc = 0x422c08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x422c0c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x422c0cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x422c10: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x422c10u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x422c14: 0x0  nop
    ctx->pc = 0x422c14u;
    // NOP
    // 0x422c18: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x422C18u;
    {
        const bool branch_taken_0x422c18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x422C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422C18u;
        // 0x422c1c: 0xe6000028  swc1        $f0, 0x28($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x422c18) {
            ctx->pc = 0x422D20u;
            goto label_422d20;
        }
    }
    ctx->pc = 0x422C20u;
    // 0x422c20: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x422C20u;
    SET_GPR_U32(ctx, 31, 0x422C28u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x422C20u, 0x422C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C28u;
label_422c28:
    // 0x422c28: 0x58400006  blezl       $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x422C28u;
    {
        const bool branch_taken_0x422c28 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x422c28) {
            ctx->pc = 0x422C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x422C28u;
            // 0x422c2c: 0x9202002c  lbu         $v0, 0x2C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x422C44u;
            goto label_422c44;
        }
    }
    ctx->pc = 0x422C30u;
    // 0x422c30: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x422c30u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x422c34: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x422C34u;
    SET_GPR_U32(ctx, 31, 0x422C3Cu);
    ctx->pc = 0x422C38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422C34u;
    // 0x422c38: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x422C34u, 0x422C3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C3Cu;
label_422c3c:
    // 0x422c3c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x422C3Cu;
    {
        const bool branch_taken_0x422c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422C3Cu;
        // 0x422c40: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422c3c) {
            ctx->pc = 0x422D24u;
            goto label_422d24;
        }
    }
    ctx->pc = 0x422C44u;
label_422c44:
    // 0x422c44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x422C44u;
    {
        const bool branch_taken_0x422c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x422c44) {
            ctx->pc = 0x422C58u;
            goto label_422c58;
        }
    }
    ctx->pc = 0x422C4Cu;
    // 0x422c4c: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x422C4Cu;
    SET_GPR_U32(ctx, 31, 0x422C54u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x422C4Cu, 0x422C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C54u;
label_422c54:
    // 0x422c54: 0xa200002c  sb          $zero, 0x2C($s0)
    ctx->pc = 0x422c54u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 0));
label_422c58:
    // 0x422c58: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x422C58u;
    SET_GPR_U32(ctx, 31, 0x422C60u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x422C58u, 0x422C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C60u;
label_422c60:
    // 0x422c60: 0xc1085d6  jal         func_421758
    ctx->pc = 0x422C60u;
    SET_GPR_U32(ctx, 31, 0x422C68u);
    ctx->pc = 0x421758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x421758u, 0x422C60u, 0x422C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C68u;
label_422c68:
    // 0x422c68: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x422C68u;
    SET_GPR_U32(ctx, 31, 0x422C70u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x422C68u, 0x422C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C70u;
label_422c70:
    // 0x422c70: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x422c70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x422c74: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x422c74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x422c78: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x422c78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x422c7c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x422c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x422c80: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x422c80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x422c84: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x422c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x422c88: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x422c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x422c8c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x422c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x422c90: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x422c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x422c94: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422C94u;
    SET_GPR_U32(ctx, 31, 0x422C9Cu);
    ctx->pc = 0x422C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422C94u;
    // 0x422c98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422C94u, 0x422C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422C9Cu;
label_422c9c:
    // 0x422c9c: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x422C9Cu;
    SET_GPR_U32(ctx, 31, 0x422CA4u);
    ctx->pc = 0x422CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422C9Cu;
    // 0x422ca0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x422C9Cu, 0x422CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CA4u;
label_422ca4:
    // 0x422ca4: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x422ca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x422ca8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x422ca8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x422cac: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x422cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x422cb0: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x422cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x422cb4: 0x9205001c  lbu         $a1, 0x1C($s0)
    ctx->pc = 0x422cb4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x422cb8: 0xc105b96  jal         func_416E58
    ctx->pc = 0x422CB8u;
    SET_GPR_U32(ctx, 31, 0x422CC0u);
    ctx->pc = 0x422CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CB8u;
    // 0x422cbc: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x422CB8u, 0x422CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CC0u;
label_422cc0:
    // 0x422cc0: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x422CC0u;
    SET_GPR_U32(ctx, 31, 0x422CC8u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x422CC0u, 0x422CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CC8u;
label_422cc8:
    // 0x422cc8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x422cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x422ccc: 0xc16320a  jal         func_58C828
    ctx->pc = 0x422CCCu;
    SET_GPR_U32(ctx, 31, 0x422CD4u);
    ctx->pc = 0x422CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CCCu;
    // 0x422cd0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x422CCCu, 0x422CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CD4u;
label_422cd4:
    // 0x422cd4: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x422CD4u;
    SET_GPR_U32(ctx, 31, 0x422CDCu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x422CD4u, 0x422CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CDCu;
label_422cdc:
    // 0x422cdc: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x422CDCu;
    {
        const bool branch_taken_0x422cdc = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x422cdc) {
            ctx->pc = 0x422CF4u;
            goto label_422cf4;
        }
    }
    ctx->pc = 0x422CE4u;
    // 0x422ce4: 0xc105dd2  jal         func_417748
    ctx->pc = 0x422CE4u;
    SET_GPR_U32(ctx, 31, 0x422CECu);
    ctx->pc = 0x422CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CE4u;
    // 0x422ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x422CE4u, 0x422CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CECu;
label_422cec:
    // 0x422cec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x422CECu;
    {
        const bool branch_taken_0x422cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422CECu;
        // 0x422cf0: 0x26223a00  addiu       $v0, $s1, 0x3A00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422cec) {
            ctx->pc = 0x422D00u;
            goto label_422d00;
        }
    }
    ctx->pc = 0x422CF4u;
label_422cf4:
    // 0x422cf4: 0xc105dd2  jal         func_417748
    ctx->pc = 0x422CF4u;
    SET_GPR_U32(ctx, 31, 0x422CFCu);
    ctx->pc = 0x422CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422CF4u;
    // 0x422cf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x422CF4u, 0x422CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422CFCu;
label_422cfc:
    // 0x422cfc: 0x26223a00  addiu       $v0, $s1, 0x3A00
    ctx->pc = 0x422cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14848));
label_422d00:
    // 0x422d00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x422D00u;
    {
        const bool branch_taken_0x422d00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x422D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422D00u;
        // 0x422d04: 0xa040002f  sb          $zero, 0x2F($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 47), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422d00) {
            ctx->pc = 0x422D20u;
            goto label_422d20;
        }
    }
    ctx->pc = 0x422D08u;
label_422d08:
    // 0x422d08: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x422D08u;
    SET_GPR_U32(ctx, 31, 0x422D10u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x422D08u, 0x422D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D10u;
label_422d10:
    // 0x422d10: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x422D10u;
    {
        const bool branch_taken_0x422d10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x422D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422D10u;
        // 0x422d14: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x422d10) {
            ctx->pc = 0x422D24u;
            goto label_422d24;
        }
    }
    ctx->pc = 0x422D18u;
    // 0x422d18: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x422D18u;
    SET_GPR_U32(ctx, 31, 0x422D20u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x422D18u, 0x422D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D20u;
label_422d20:
    // 0x422d20: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x422d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_422d24:
    // 0x422d24: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x422d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x422d28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x422d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x422d2c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x422d2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x422d30: 0x3e00008  jr          $ra
    ctx->pc = 0x422D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422D30u;
        // 0x422d34: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422D38u;
    // 0x422d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x422d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x422d3c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x422d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x422d40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x422d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x422d44: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x422d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x422d48: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x422d48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x422d4c: 0x246398e8  addiu       $v1, $v1, -0x6718
    ctx->pc = 0x422d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940904));
    // 0x422d50: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422d54: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422d58: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422d58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422d60: 0x24842670  addiu       $a0, $a0, 0x2670
    ctx->pc = 0x422d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9840));
    // 0x422d64: 0x24a52720  addiu       $a1, $a1, 0x2720
    ctx->pc = 0x422d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10016));
    // 0x422d68: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x422d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x422d6c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x422D6Cu;
    SET_GPR_U32(ctx, 31, 0x422D74u);
    ctx->pc = 0x422D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422D6Cu;
    // 0x422d70: 0x24c62788  addiu       $a2, $a2, 0x2788 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x422D6Cu, 0x422D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D74u;
label_422d74:
    // 0x422d74: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422d78: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422d7c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422d80: 0x248427a8  addiu       $a0, $a0, 0x27A8
    ctx->pc = 0x422d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10152));
    // 0x422d84: 0x24a52920  addiu       $a1, $a1, 0x2920
    ctx->pc = 0x422d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10528));
    // 0x422d88: 0xc1060e2  jal         func_418388
    ctx->pc = 0x422D88u;
    SET_GPR_U32(ctx, 31, 0x422D90u);
    ctx->pc = 0x422D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422D88u;
    // 0x422d8c: 0x24c62928  addiu       $a2, $a2, 0x2928 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x422D88u, 0x422D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D90u;
label_422d90:
    // 0x422d90: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422d94: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422d98: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422d98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422d9c: 0x248429f0  addiu       $a0, $a0, 0x29F0
    ctx->pc = 0x422d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10736));
    // 0x422da0: 0x24a52aa8  addiu       $a1, $a1, 0x2AA8
    ctx->pc = 0x422da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10920));
    // 0x422da4: 0xc1061e0  jal         func_418780
    ctx->pc = 0x422DA4u;
    SET_GPR_U32(ctx, 31, 0x422DACu);
    ctx->pc = 0x422DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DA4u;
    // 0x422da8: 0x24c62ab0  addiu       $a2, $a2, 0x2AB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x422DA4u, 0x422DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DACu;
label_422dac:
    // 0x422dac: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422db0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422db4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422db4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422db8: 0x24a52ba0  addiu       $a1, $a1, 0x2BA0
    ctx->pc = 0x422db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11168));
    // 0x422dbc: 0x24c62ba8  addiu       $a2, $a2, 0x2BA8
    ctx->pc = 0x422dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11176));
    // 0x422dc0: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x422DC0u;
    SET_GPR_U32(ctx, 31, 0x422DC8u);
    ctx->pc = 0x422DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DC0u;
    // 0x422dc4: 0x24842b68  addiu       $a0, $a0, 0x2B68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x422DC0u, 0x422DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DC8u;
label_422dc8:
    // 0x422dc8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422dcc: 0xc105a60  jal         func_416980
    ctx->pc = 0x422DCCu;
    SET_GPR_U32(ctx, 31, 0x422DD4u);
    ctx->pc = 0x422DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DCCu;
    // 0x422dd0: 0x24841608  addiu       $a0, $a0, 0x1608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x422DCCu, 0x422DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DD4u;
label_422dd4:
    // 0x422dd4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x422dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x422dd8: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x422dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x422ddc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x422ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x422de0: 0xc105802  jal         func_416008
    ctx->pc = 0x422DE0u;
    SET_GPR_U32(ctx, 31, 0x422DE8u);
    ctx->pc = 0x422DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DE0u;
    // 0x422de4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x422DE0u, 0x422DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DE8u;
label_422de8:
    // 0x422de8: 0xc105884  jal         func_416210
    ctx->pc = 0x422DE8u;
    SET_GPR_U32(ctx, 31, 0x422DF0u);
    ctx->pc = 0x422DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DE8u;
    // 0x422dec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x422DE8u, 0x422DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DF0u;
label_422df0:
    // 0x422df0: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x422df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x422df4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x422df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x422df8: 0xc105898  jal         func_416260
    ctx->pc = 0x422DF8u;
    SET_GPR_U32(ctx, 31, 0x422E00u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x422DF8u, 0x422E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E00u;
label_422e00:
    // 0x422e00: 0xc105888  jal         func_416220
    ctx->pc = 0x422E00u;
    SET_GPR_U32(ctx, 31, 0x422E08u);
    ctx->pc = 0x422E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422E00u;
    // 0x422e04: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x422E00u, 0x422E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E08u;
label_422e08:
    // 0x422e08: 0xc10589c  jal         func_416270
    ctx->pc = 0x422E08u;
    SET_GPR_U32(ctx, 31, 0x422E10u);
    ctx->pc = 0x422E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422E08u;
    // 0x422e0c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x422E08u, 0x422E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E10u;
label_422e10:
    // 0x422e10: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x422e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x422e14: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x422E14u;
    SET_GPR_U32(ctx, 31, 0x422E1Cu);
    ctx->pc = 0x422E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422E14u;
    // 0x422e18: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x422E14u, 0x422E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E1Cu;
label_422e1c:
    // 0x422e1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x422e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422e24: 0x3e00008  jr          $ra
    ctx->pc = 0x422E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422E24u;
        // 0x422e28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422E2Cu;
    // 0x422e2c: 0x0  nop
    ctx->pc = 0x422e2cu;
    // NOP
    // 0x422e30: 0x3e00008  jr          $ra
    ctx->pc = 0x422E30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422E30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422E38u;
    // 0x422e38: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x422e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x422e3c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x422e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x422e40: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x422e40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x422e44: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x422e44u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x422e48: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x422e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x422e4c: 0x24429898  addiu       $v0, $v0, -0x6768
    ctx->pc = 0x422e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940824));
    // 0x422e50: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x422e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x422e54: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x422e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x422e58: 0x3e00008  jr          $ra
    ctx->pc = 0x422E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422E58u;
        // 0x422e5c: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422E60u;
    // 0x422e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x422e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x422e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422e68: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x422E68u;
    SET_GPR_U32(ctx, 31, 0x422E70u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x422E68u, 0x422E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E70u;
label_422e70:
    // 0x422e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422e74: 0x3e00008  jr          $ra
    ctx->pc = 0x422E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422E74u;
        // 0x422e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422E7Cu;
    // 0x422e7c: 0x0  nop
    ctx->pc = 0x422e7cu;
    // NOP
}
