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

// Function: sub_00423F80
// Address: 0x423f80 - 0x424808
void sub_00423F80_0x423f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00423F80_0x423f80");
#endif

    switch (ctx->pc) {
        case 0x423fc8u: goto label_423fc8;
        case 0x423ff0u: goto label_423ff0;
        case 0x424020u: goto label_424020;
        case 0x424030u: goto label_424030;
        case 0x424040u: goto label_424040;
        case 0x424054u: goto label_424054;
        case 0x424058u: goto label_424058;
        case 0x424060u: goto label_424060;
        case 0x4240d0u: goto label_4240d0;
        case 0x4240dcu: goto label_4240dc;
        case 0x4240fcu: goto label_4240fc;
        case 0x42411cu: goto label_42411c;
        case 0x424144u: goto label_424144;
        case 0x424190u: goto label_424190;
        case 0x424198u: goto label_424198;
        case 0x4241a0u: goto label_4241a0;
        case 0x4241a8u: goto label_4241a8;
        case 0x4241b0u: goto label_4241b0;
        case 0x4241bcu: goto label_4241bc;
        case 0x4241c4u: goto label_4241c4;
        case 0x4241ccu: goto label_4241cc;
        case 0x4241d4u: goto label_4241d4;
        case 0x4241ecu: goto label_4241ec;
        case 0x4241f4u: goto label_4241f4;
        case 0x424204u: goto label_424204;
        case 0x424214u: goto label_424214;
        case 0x424220u: goto label_424220;
        case 0x424244u: goto label_424244;
        case 0x42424cu: goto label_42424c;
        case 0x424270u: goto label_424270;
        case 0x42429cu: goto label_42429c;
        case 0x4242b4u: goto label_4242b4;
        case 0x4242bcu: goto label_4242bc;
        case 0x4242c8u: goto label_4242c8;
        case 0x4242f8u: goto label_4242f8;
        case 0x424300u: goto label_424300;
        case 0x424308u: goto label_424308;
        case 0x424310u: goto label_424310;
        case 0x424318u: goto label_424318;
        case 0x424328u: goto label_424328;
        case 0x424344u: goto label_424344;
        case 0x42434cu: goto label_42434c;
        case 0x424358u: goto label_424358;
        case 0x424360u: goto label_424360;
        case 0x424368u: goto label_424368;
        case 0x42437cu: goto label_42437c;
        case 0x424384u: goto label_424384;
        case 0x42438cu: goto label_42438c;
        case 0x424400u: goto label_424400;
        case 0x424434u: goto label_424434;
        case 0x424458u: goto label_424458;
        case 0x424464u: goto label_424464;
        case 0x42446cu: goto label_42446c;
        case 0x424474u: goto label_424474;
        case 0x42447cu: goto label_42447c;
        case 0x424484u: goto label_424484;
        case 0x42448cu: goto label_42448c;
        case 0x424494u: goto label_424494;
        case 0x42449cu: goto label_42449c;
        case 0x4244a4u: goto label_4244a4;
        case 0x4244acu: goto label_4244ac;
        case 0x4244b4u: goto label_4244b4;
        case 0x4244bcu: goto label_4244bc;
        case 0x424500u: goto label_424500;
        case 0x424508u: goto label_424508;
        case 0x424510u: goto label_424510;
        case 0x424528u: goto label_424528;
        case 0x424530u: goto label_424530;
        case 0x4245a4u: goto label_4245a4;
        case 0x4245b8u: goto label_4245b8;
        case 0x4245c8u: goto label_4245c8;
        case 0x4245d0u: goto label_4245d0;
        case 0x4245d8u: goto label_4245d8;
        case 0x4245e0u: goto label_4245e0;
        case 0x42460cu: goto label_42460c;
        case 0x424614u: goto label_424614;
        case 0x424630u: goto label_424630;
        case 0x424638u: goto label_424638;
        case 0x424644u: goto label_424644;
        case 0x42464cu: goto label_42464c;
        case 0x42465cu: goto label_42465c;
        case 0x42466cu: goto label_42466c;
        case 0x424680u: goto label_424680;
        case 0x424690u: goto label_424690;
        case 0x4246e4u: goto label_4246e4;
        case 0x424700u: goto label_424700;
        case 0x42471cu: goto label_42471c;
        case 0x424738u: goto label_424738;
        case 0x424744u: goto label_424744;
        case 0x424758u: goto label_424758;
        case 0x424760u: goto label_424760;
        case 0x424770u: goto label_424770;
        case 0x424778u: goto label_424778;
        case 0x424780u: goto label_424780;
        case 0x424788u: goto label_424788;
        case 0x424790u: goto label_424790;
        case 0x424798u: goto label_424798;
        case 0x4247a4u: goto label_4247a4;
        case 0x4247f8u: goto label_4247f8;
        default: break;
    }

    ctx->pc = 0x423f80u;

label_423f80:
    // 0x423f80: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x423f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x423f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x423f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f88: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x423f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x423f8c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x423f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423f90: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x423f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x423f94: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x423f94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x423f98: 0xe7b700b8  swc1        $f23, 0xB8($sp)
    ctx->pc = 0x423f98u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x423f9c: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x423f9cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x423fa0: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x423fa0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x423fa4: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x423fa4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x423fa8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x423fa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x423fac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x423facu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x423fb0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x423fb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x423fb4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x423fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x423fb8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x423fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x423fbc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x423fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x423fc0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x423FC0u;
    SET_GPR_U32(ctx, 31, 0x423FC8u);
    ctx->pc = 0x423FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423FC0u;
    // 0x423fc4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x423FC0u, 0x423FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423FC8u;
label_423fc8:
    // 0x423fc8: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x423fc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x423fcc: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x423fccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x423fd0: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x423fd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x423fd4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x423fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x423fd8: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x423fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x423fdc: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x423fdcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423fe0: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x423fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x423fe4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x423fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x423fe8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x423FE8u;
    SET_GPR_U32(ctx, 31, 0x423FF0u);
    ctx->pc = 0x423FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x423FE8u;
    // 0x423fec: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x423FE8u, 0x423FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x423FF0u;
label_423ff0:
    // 0x423ff0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x423ff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x423ff4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x423ff4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x423ff8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x423ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x423ffc: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x423ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x424000: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x424000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x424004: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x424004u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x424008: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x424008u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x42400c: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x42400cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x424010: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x424010u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x424014: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x424014u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x424018: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x424018u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x42401c: 0x327000ff  andi        $s0, $s3, 0xFF
    ctx->pc = 0x42401cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_424020:
    // 0x424020: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x424020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x424024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424028: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x424028u;
    SET_GPR_U32(ctx, 31, 0x424030u);
    ctx->pc = 0x42402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424028u;
    // 0x42402c: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x424028u, 0x424030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424030u;
label_424030:
    // 0x424030: 0x26750001  addiu       $s5, $s3, 0x1
    ctx->pc = 0x424030u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x424034: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x424034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424038: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x424038u;
    SET_GPR_U32(ctx, 31, 0x424040u);
    ctx->pc = 0x42403Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424038u;
    // 0x42403c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x424038u, 0x424040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424040u;
label_424040:
    // 0x424040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x424040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424044: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x424044u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424048: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x424048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42404c: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x42404Cu;
    SET_GPR_U32(ctx, 31, 0x424054u);
    ctx->pc = 0x424050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42404Cu;
    // 0x424050: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x42404Cu, 0x424054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424054u;
label_424054:
    // 0x424054: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x424054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_424058:
    // 0x424058: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x424058u;
    SET_GPR_U32(ctx, 31, 0x424060u);
    ctx->pc = 0x42405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424058u;
    // 0x42405c: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x424058u, 0x424060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424060u;
label_424060:
    // 0x424060: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x424060u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424064: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x424064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424068: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x424068u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42406c: 0x0  nop
    ctx->pc = 0x42406cu;
    // NOP
    // 0x424070: 0x45030015  bc1tl       . + 4 + (0x15 << 2)
    ctx->pc = 0x424070u;
    {
        const bool branch_taken_0x424070 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x424070) {
            ctx->pc = 0x424074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x424070u;
            // 0x424074: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4240C8u;
            goto label_4240c8;
        }
    }
    ctx->pc = 0x424078u;
    // 0x424078: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x424078u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42407c: 0x0  nop
    ctx->pc = 0x42407cu;
    // NOP
    // 0x424080: 0x45030011  bc1tl       . + 4 + (0x11 << 2)
    ctx->pc = 0x424080u;
    {
        const bool branch_taken_0x424080 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x424080) {
            ctx->pc = 0x424084u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x424080u;
            // 0x424084: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4240C8u;
            goto label_4240c8;
        }
    }
    ctx->pc = 0x424088u;
    // 0x424088: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x424088u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42408c: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x42408cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424090: 0x0  nop
    ctx->pc = 0x424090u;
    // NOP
    // 0x424094: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x424094u;
    {
        const bool branch_taken_0x424094 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x424094) {
            ctx->pc = 0x424098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x424094u;
            // 0x424098: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4240C8u;
            goto label_4240c8;
        }
    }
    ctx->pc = 0x42409Cu;
    // 0x42409c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x42409cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4240a0: 0x0  nop
    ctx->pc = 0x4240a0u;
    // NOP
    // 0x4240a4: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4240A4u;
    {
        const bool branch_taken_0x4240a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4240a4) {
            ctx->pc = 0x4240A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4240A4u;
            // 0x4240a8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4240C8u;
            goto label_4240c8;
        }
    }
    ctx->pc = 0x4240ACu;
    // 0x4240ac: 0x5660000c  bnel        $s3, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4240ACu;
    {
        const bool branch_taken_0x4240ac = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4240ac) {
            ctx->pc = 0x4240B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4240ACu;
            // 0x4240b0: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4240E0u;
            goto label_4240e0;
        }
    }
    ctx->pc = 0x4240B4u;
    // 0x4240b4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4240b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4240b8: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4240b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4240bc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4240BCu;
    {
        const bool branch_taken_0x4240bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4240bc) {
            ctx->pc = 0x4240C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4240BCu;
            // 0x4240c0: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4240E0u;
            goto label_4240e0;
        }
    }
    ctx->pc = 0x4240C4u;
    // 0x4240c4: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4240c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_4240c8:
    // 0x4240c8: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x4240C8u;
    SET_GPR_U32(ctx, 31, 0x4240D0u);
    ctx->pc = 0x4240CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4240C8u;
    // 0x4240cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x4240C8u, 0x4240D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4240D0u;
label_4240d0:
    // 0x4240d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4240d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4240d4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x4240D4u;
    SET_GPR_U32(ctx, 31, 0x4240DCu);
    ctx->pc = 0x4240D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4240D4u;
    // 0x4240d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x4240D4u, 0x4240DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4240DCu;
label_4240dc:
    // 0x4240dc: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x4240dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_4240e0:
    // 0x4240e0: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4240E0u;
    {
        const bool branch_taken_0x4240e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4240e0) {
            ctx->pc = 0x4240E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4240E0u;
            // 0x4240e4: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x424100u;
            goto label_424100;
        }
    }
    ctx->pc = 0x4240E8u;
    // 0x4240e8: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4240e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4240ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4240ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4240f0: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4240f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4240f4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4240F4u;
    SET_GPR_U32(ctx, 31, 0x4240FCu);
    ctx->pc = 0x4240F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4240F4u;
    // 0x4240f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4240F4u, 0x4240FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4240FCu;
label_4240fc:
    // 0x4240fc: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x4240fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_424100:
    // 0x424100: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x424100u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x424104: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x424104u;
    {
        const bool branch_taken_0x424104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424104u;
        // 0x424108: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424104) {
            ctx->pc = 0x42411Cu;
            goto label_42411c;
        }
    }
    ctx->pc = 0x42410Cu;
    // 0x42410c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x42410cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x424110: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424110u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424114: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x424114u;
    SET_GPR_U32(ctx, 31, 0x42411Cu);
    ctx->pc = 0x424118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424114u;
    // 0x424118: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x424114u, 0x42411Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42411Cu;
label_42411c:
    // 0x42411c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x42411cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x424120: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x424120u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x424124: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x424124u;
    {
        const bool branch_taken_0x424124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x424128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424124u;
        // 0x424128: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424124) {
            ctx->pc = 0x424058u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_424058;
        }
    }
    ctx->pc = 0x42412Cu;
    // 0x42412c: 0x2a0982d  daddu       $s3, $s5, $zero
    ctx->pc = 0x42412cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424130: 0x2a620002  slti        $v0, $s3, 0x2
    ctx->pc = 0x424130u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x424134: 0x1440ffba  bnez        $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x424134u;
    {
        const bool branch_taken_0x424134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x424138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424134u;
        // 0x424138: 0x327000ff  andi        $s0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x424134) {
            ctx->pc = 0x424020u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_424020;
        }
    }
    ctx->pc = 0x42413Cu;
    // 0x42413c: 0xc108f96  jal         func_423E58
    ctx->pc = 0x42413Cu;
    SET_GPR_U32(ctx, 31, 0x424144u);
    ctx->pc = 0x423E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423E58u, 0x42413Cu, 0x424144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424144u;
label_424144:
    // 0x424144: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x424144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x424148: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x424148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x42414c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x42414cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x424150: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x424150u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x424154: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x424154u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x424158: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x424158u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42415c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x42415cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x424160: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x424160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x424164: 0xc7b700b8  lwc1        $f23, 0xB8($sp)
    ctx->pc = 0x424164u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x424168: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x424168u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x42416c: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x42416cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x424170: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x424170u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x424174: 0x3e00008  jr          $ra
    ctx->pc = 0x424174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424174u;
        // 0x424178: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42417Cu;
    // 0x42417c: 0x0  nop
    ctx->pc = 0x42417cu;
    // NOP
    // 0x424180: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x424180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x424184: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424188: 0xc108c86  jal         func_423218
    ctx->pc = 0x424188u;
    SET_GPR_U32(ctx, 31, 0x424190u);
    ctx->pc = 0x423218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423218u, 0x424188u, 0x424190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424190u;
label_424190:
    // 0x424190: 0xc187e50  jal         func_61F940
    ctx->pc = 0x424190u;
    SET_GPR_U32(ctx, 31, 0x424198u);
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x424190u, 0x424198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424198u;
label_424198:
    // 0x424198: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x424198u;
    SET_GPR_U32(ctx, 31, 0x4241A0u);
    ctx->pc = 0x42419Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424198u;
    // 0x42419c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x424198u, 0x4241A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241A0u;
label_4241a0:
    // 0x4241a0: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x4241A0u;
    SET_GPR_U32(ctx, 31, 0x4241A8u);
    ctx->pc = 0x4241A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241A0u;
    // 0x4241a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x4241A0u, 0x4241A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241A8u;
label_4241a8:
    // 0x4241a8: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x4241A8u;
    SET_GPR_U32(ctx, 31, 0x4241B0u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x4241A8u, 0x4241B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241B0u;
label_4241b0:
    // 0x4241b0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4241b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241b4: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4241B4u;
    SET_GPR_U32(ctx, 31, 0x4241BCu);
    ctx->pc = 0x4241B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241B4u;
    // 0x4241b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4241B4u, 0x4241BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241BCu;
label_4241bc:
    // 0x4241bc: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x4241BCu;
    SET_GPR_U32(ctx, 31, 0x4241C4u);
    ctx->pc = 0x4241C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241BCu;
    // 0x4241c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x4241BCu, 0x4241C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241C4u;
label_4241c4:
    // 0x4241c4: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x4241C4u;
    SET_GPR_U32(ctx, 31, 0x4241CCu);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x4241C4u, 0x4241CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241CCu;
label_4241cc:
    // 0x4241cc: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4241CCu;
    SET_GPR_U32(ctx, 31, 0x4241D4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4241CCu, 0x4241D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241D4u;
label_4241d4:
    // 0x4241d4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x4241d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241d8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4241d8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4241dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241e0: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4241e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4241e4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x4241E4u;
    SET_GPR_U32(ctx, 31, 0x4241ECu);
    ctx->pc = 0x4241E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241E4u;
    // 0x4241e8: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x4241E4u, 0x4241ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241ECu;
label_4241ec:
    // 0x4241ec: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x4241ECu;
    SET_GPR_U32(ctx, 31, 0x4241F4u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x4241ECu, 0x4241F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4241F4u;
label_4241f4:
    // 0x4241f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4241f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4241f8: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x4241f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4241fc: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x4241FCu;
    SET_GPR_U32(ctx, 31, 0x424204u);
    ctx->pc = 0x424200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4241FCu;
    // 0x424200: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x4241FCu, 0x424204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424204u;
label_424204:
    // 0x424204: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x424204u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x424208: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x424208u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x42420c: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x42420Cu;
    SET_GPR_U32(ctx, 31, 0x424214u);
    ctx->pc = 0x424210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42420Cu;
    // 0x424210: 0x24a5e270  addiu       $a1, $a1, -0x1D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x42420Cu, 0x424214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424214u;
label_424214:
    // 0x424214: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x424214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x424218: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x424218u;
    SET_GPR_U32(ctx, 31, 0x424220u);
    ctx->pc = 0x42421Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424218u;
    // 0x42421c: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x424218u, 0x424220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424220u;
label_424220:
    // 0x424220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424224: 0x3e00008  jr          $ra
    ctx->pc = 0x424224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424224u;
        // 0x424228: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42422Cu;
    // 0x42422c: 0x0  nop
    ctx->pc = 0x42422cu;
    // NOP
    // 0x424230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x424230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x424234: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x424234u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x424238: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424238u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42423c: 0xc10f620  jal         func_43D880
    ctx->pc = 0x42423Cu;
    SET_GPR_U32(ctx, 31, 0x424244u);
    ctx->pc = 0x424240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42423Cu;
    // 0x424240: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D880u, 0x42423Cu, 0x424244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424244u;
label_424244:
    // 0x424244: 0xc10f630  jal         func_43D8C0
    ctx->pc = 0x424244u;
    SET_GPR_U32(ctx, 31, 0x42424Cu);
    ctx->pc = 0x424248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424244u;
    // 0x424248: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8C0u, 0x424244u, 0x42424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42424Cu;
label_42424c:
    // 0x42424c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42424cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x424250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424254: 0xa0403a64  sb          $zero, 0x3A64($v0)
    ctx->pc = 0x424254u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A64u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A64u, _value); } while (0);
    // 0x424258: 0x3e00008  jr          $ra
    ctx->pc = 0x424258u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42425Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424258u;
        // 0x42425c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424258u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424260u;
    // 0x424260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x424260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x424264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424268: 0xc105f8a  jal         func_417E28
    ctx->pc = 0x424268u;
    SET_GPR_U32(ctx, 31, 0x424270u);
    ctx->pc = 0x417E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417E28u, 0x424268u, 0x424270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424270u;
label_424270:
    // 0x424270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424274: 0x3e00008  jr          $ra
    ctx->pc = 0x424274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424274u;
        // 0x424278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42427Cu;
    // 0x42427c: 0x0  nop
    ctx->pc = 0x42427cu;
    // NOP
    // 0x424280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x424280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x424284: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x424284u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x424288: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x424288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42428c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42428cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x424290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x424290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424294: 0xc1059ca  jal         func_416728
    ctx->pc = 0x424294u;
    SET_GPR_U32(ctx, 31, 0x42429Cu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x424294u, 0x42429Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42429Cu;
label_42429c:
    // 0x42429c: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x42429cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4242a0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4242a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4242a4: 0x448818  mult        $s1, $v0, $a0
    ctx->pc = 0x4242a4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x4242a8: 0x246399f0  addiu       $v1, $v1, -0x6610
    ctx->pc = 0x4242a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x4242ac: 0xc187e50  jal         func_61F940
    ctx->pc = 0x4242ACu;
    SET_GPR_U32(ctx, 31, 0x4242B4u);
    ctx->pc = 0x4242B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4242ACu;
    // 0x4242b0: 0x2238821  addu        $s1, $s1, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F940u, 0x4242ACu, 0x4242B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242B4u;
label_4242b4:
    // 0x4242b4: 0xc1660cc  jal         func_598330
    ctx->pc = 0x4242B4u;
    SET_GPR_U32(ctx, 31, 0x4242BCu);
    ctx->pc = 0x598330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x598330u, 0x4242B4u, 0x4242BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242BCu;
label_4242bc:
    // 0x4242bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4242bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4242c0: 0xc16320a  jal         func_58C828
    ctx->pc = 0x4242C0u;
    SET_GPR_U32(ctx, 31, 0x4242C8u);
    ctx->pc = 0x4242C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4242C0u;
    // 0x4242c4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x4242C0u, 0x4242C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242C8u;
label_4242c8:
    // 0x4242c8: 0x3c01c212  lui         $at, 0xC212
    ctx->pc = 0x4242c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49682 << 16));
    // 0x4242cc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4242ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4242d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4242d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4242d4: 0x3c014212  lui         $at, 0x4212
    ctx->pc = 0x4242d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16914 << 16));
    // 0x4242d8: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4242d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4242dc: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4242dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4242e0: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x4242e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x4242e4: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x4242e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x4242e8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4242e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4242ec: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x4242ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x4242f0: 0xc105be8  jal         func_416FA0
    ctx->pc = 0x4242F0u;
    SET_GPR_U32(ctx, 31, 0x4242F8u);
    ctx->pc = 0x416FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416FA0u, 0x4242F0u, 0x4242F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4242F8u;
label_4242f8:
    // 0x4242f8: 0xc108d32  jal         func_4234C8
    ctx->pc = 0x4242F8u;
    SET_GPR_U32(ctx, 31, 0x424300u);
    ctx->pc = 0x4234C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4234C8u, 0x4242F8u, 0x424300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424300u;
label_424300:
    // 0x424300: 0xc108dca  jal         func_423728
    ctx->pc = 0x424300u;
    SET_GPR_U32(ctx, 31, 0x424308u);
    ctx->pc = 0x423728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423728u, 0x424300u, 0x424308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424308u;
label_424308:
    // 0x424308: 0xc108eae  jal         func_423AB8
    ctx->pc = 0x424308u;
    SET_GPR_U32(ctx, 31, 0x424310u);
    ctx->pc = 0x423AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423AB8u, 0x424308u, 0x424310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424310u;
label_424310:
    // 0x424310: 0xc108cc4  jal         func_423310
    ctx->pc = 0x424310u;
    SET_GPR_U32(ctx, 31, 0x424318u);
    ctx->pc = 0x424314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424310u;
    // 0x424314: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x423310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423310u, 0x424310u, 0x424318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424318u;
label_424318:
    // 0x424318: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x424318u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x42431c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42431cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424320: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x424320u;
    SET_GPR_U32(ctx, 31, 0x424328u);
    ctx->pc = 0x424324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424320u;
    // 0x424324: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x424320u, 0x424328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424328u;
label_424328:
    // 0x424328: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x424328u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x42432c: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x42432cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x424330: 0x26313a38  addiu       $s1, $s1, 0x3A38
    ctx->pc = 0x424330u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 14904));
    // 0x424334: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424338: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x424338u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42433c: 0xc105d38  jal         func_4174E0
    ctx->pc = 0x42433Cu;
    SET_GPR_U32(ctx, 31, 0x424344u);
    ctx->pc = 0x424340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42433Cu;
    // 0x424340: 0xae30001c  sw          $s0, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4174E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4174E0u, 0x42433Cu, 0x424344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424344u;
label_424344:
    // 0x424344: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x424344u;
    SET_GPR_U32(ctx, 31, 0x42434Cu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x424344u, 0x42434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42434Cu;
label_42434c:
    // 0x42434c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42434cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x424350: 0xc14af4e  jal         func_52BD38
    ctx->pc = 0x424350u;
    SET_GPR_U32(ctx, 31, 0x424358u);
    ctx->pc = 0x424354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424350u;
    // 0x424354: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD38u, 0x424350u, 0x424358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424358u;
label_424358:
    // 0x424358: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x424358u;
    SET_GPR_U32(ctx, 31, 0x424360u);
    ctx->pc = 0x42435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424358u;
    // 0x42435c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x424358u, 0x424360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424360u;
label_424360:
    // 0x424360: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x424360u;
    SET_GPR_U32(ctx, 31, 0x424368u);
    ctx->pc = 0x424364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424360u;
    // 0x424364: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x424360u, 0x424368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424368u;
label_424368:
    // 0x424368: 0x9222002c  lbu         $v0, 0x2C($s1)
    ctx->pc = 0x424368u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x42436c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42436Cu;
    {
        const bool branch_taken_0x42436c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x424370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42436Cu;
        // 0x424370: 0xae200020  sw          $zero, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42436c) {
            ctx->pc = 0x424384u;
            goto label_424384;
        }
    }
    ctx->pc = 0x424374u;
    // 0x424374: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x424374u;
    SET_GPR_U32(ctx, 31, 0x42437Cu);
    ctx->pc = 0x424378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424374u;
    // 0x424378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x424374u, 0x42437Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42437Cu;
label_42437c:
    // 0x42437c: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x42437Cu;
    SET_GPR_U32(ctx, 31, 0x424384u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x42437Cu, 0x424384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424384u;
label_424384:
    // 0x424384: 0xc149e48  jal         func_527920
    ctx->pc = 0x424384u;
    SET_GPR_U32(ctx, 31, 0x42438Cu);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x424384u, 0x42438Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42438Cu;
label_42438c:
    // 0x42438c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42438cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x424390: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x424390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x424394: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x424394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x424398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42439c: 0x3e00008  jr          $ra
    ctx->pc = 0x42439Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4243A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42439Cu;
        // 0x4243a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42439Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4243A4u;
    // 0x4243a4: 0x0  nop
    ctx->pc = 0x4243a4u;
    // NOP
    // 0x4243a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4243A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4243A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4243B0u;
    // 0x4243b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4243b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4243b4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4243b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4243b8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4243b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4243bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4243bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4243c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4243c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4243c4: 0x24503a38  addiu       $s0, $v0, 0x3A38
    ctx->pc = 0x4243c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x4243c8: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x4243c8u;
    { uint32_t bits = FAST_READ32(0x943A58u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4243cc: 0x9202002c  lbu         $v0, 0x2C($s0)
    ctx->pc = 0x4243ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A64u));
    // 0x4243d0: 0x460c0040  add.s       $f1, $f0, $f12
    ctx->pc = 0x4243d0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x4243d4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4243D4u;
    {
        const bool branch_taken_0x4243d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4243D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4243D4u;
        // 0x4243d8: 0xe6010020  swc1        $f1, 0x20($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4243d4) {
            ctx->pc = 0x42440Cu;
            goto label_42440c;
        }
    }
    ctx->pc = 0x4243DCu;
    // 0x4243dc: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x4243dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x4243e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4243e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4243e4: 0x0  nop
    ctx->pc = 0x4243e4u;
    // NOP
    // 0x4243e8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4243e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4243ec: 0x0  nop
    ctx->pc = 0x4243ecu;
    // NOP
    // 0x4243f0: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4243F0u;
    {
        const bool branch_taken_0x4243f0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4243F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4243F0u;
        // 0x4243f4: 0x24623a38  addiu       $v0, $v1, 0x3A38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4243f0) {
            ctx->pc = 0x424410u;
            goto label_424410;
        }
    }
    ctx->pc = 0x4243F8u;
    // 0x4243f8: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4243F8u;
    SET_GPR_U32(ctx, 31, 0x424400u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4243F8u, 0x424400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424400u;
label_424400:
    // 0x424400: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x424400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x424404: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x424404u;
    {
        const bool branch_taken_0x424404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424404u;
        // 0x424408: 0xa202002c  sb          $v0, 0x2C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 44), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424404) {
            ctx->pc = 0x424434u;
            goto label_424434;
        }
    }
    ctx->pc = 0x42440Cu;
label_42440c:
    // 0x42440c: 0x24623a38  addiu       $v0, $v1, 0x3A38
    ctx->pc = 0x42440cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14904));
label_424410:
    // 0x424410: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x424410u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x424414: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424414u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424418: 0xc4400020  lwc1        $f0, 0x20($v0)
    ctx->pc = 0x424418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42441c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42441cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424420: 0x0  nop
    ctx->pc = 0x424420u;
    // NOP
    // 0x424424: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x424424u;
    {
        const bool branch_taken_0x424424 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424424u;
        // 0x424428: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424424) {
            ctx->pc = 0x424438u;
            goto label_424438;
        }
    }
    ctx->pc = 0x42442Cu;
    // 0x42442c: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x42442Cu;
    SET_GPR_U32(ctx, 31, 0x424434u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x42442Cu, 0x424434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424434u;
label_424434:
    // 0x424434: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x424434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_424438:
    // 0x424438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42443c: 0x3e00008  jr          $ra
    ctx->pc = 0x42443Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42443Cu;
        // 0x424440: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42443Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424444u;
    // 0x424444: 0x0  nop
    ctx->pc = 0x424444u;
    // NOP
    // 0x424448: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x424448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x42444c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42444cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x424450: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x424450u;
    SET_GPR_U32(ctx, 31, 0x424458u);
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x424450u, 0x424458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424458u;
label_424458:
    // 0x424458: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x424458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42445c: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x42445Cu;
    SET_GPR_U32(ctx, 31, 0x424464u);
    ctx->pc = 0x424460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42445Cu;
    // 0x424460: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x42445Cu, 0x424464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424464u;
label_424464:
    // 0x424464: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x424464u;
    SET_GPR_U32(ctx, 31, 0x42446Cu);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x424464u, 0x42446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42446Cu;
label_42446c:
    // 0x42446c: 0xc183542  jal         func_60D508
    ctx->pc = 0x42446Cu;
    SET_GPR_U32(ctx, 31, 0x424474u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x42446Cu, 0x424474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424474u;
label_424474:
    // 0x424474: 0xc108fe0  jal         func_423F80
    ctx->pc = 0x424474u;
    SET_GPR_U32(ctx, 31, 0x42447Cu);
    ctx->pc = 0x423F80u;
    goto label_423f80;
    ctx->pc = 0x42447Cu;
label_42447c:
    // 0x42447c: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x42447Cu;
    SET_GPR_U32(ctx, 31, 0x424484u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x42447Cu, 0x424484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424484u;
label_424484:
    // 0x424484: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x424484u;
    SET_GPR_U32(ctx, 31, 0x42448Cu);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x424484u, 0x42448Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42448Cu;
label_42448c:
    // 0x42448c: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x42448Cu;
    SET_GPR_U32(ctx, 31, 0x424494u);
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x42448Cu, 0x424494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424494u;
label_424494:
    // 0x424494: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x424494u;
    SET_GPR_U32(ctx, 31, 0x42449Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x424494u, 0x42449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42449Cu;
label_42449c:
    // 0x42449c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x42449Cu;
    SET_GPR_U32(ctx, 31, 0x4244A4u);
    ctx->pc = 0x4244A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42449Cu;
    // 0x4244a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x42449Cu, 0x4244A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244A4u;
label_4244a4:
    // 0x4244a4: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x4244A4u;
    SET_GPR_U32(ctx, 31, 0x4244ACu);
    ctx->pc = 0x4244A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4244A4u;
    // 0x4244a8: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x4244A4u, 0x4244ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244ACu;
label_4244ac:
    // 0x4244ac: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x4244ACu;
    SET_GPR_U32(ctx, 31, 0x4244B4u);
    ctx->pc = 0x4244B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4244ACu;
    // 0x4244b0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x4244ACu, 0x4244B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244B4u;
label_4244b4:
    // 0x4244b4: 0xc108cc4  jal         func_423310
    ctx->pc = 0x4244B4u;
    SET_GPR_U32(ctx, 31, 0x4244BCu);
    ctx->pc = 0x4244B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4244B4u;
    // 0x4244b8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x423310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423310u, 0x4244B4u, 0x4244BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4244BCu;
label_4244bc:
    // 0x4244bc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4244bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4244c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4244c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4244c4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x4244c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4244c8: 0x24423a38  addiu       $v0, $v0, 0x3A38
    ctx->pc = 0x4244c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14904));
    // 0x4244cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4244ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4244d0: 0xe4400024  swc1        $f0, 0x24($v0)
    ctx->pc = 0x4244d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x943A5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A5Cu, _value); } while (0); }
    // 0x4244d4: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x4244d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943A60u, _value); } while (0);
    // 0x4244d8: 0xa040002d  sb          $zero, 0x2D($v0)
    ctx->pc = 0x4244d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943A65u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943A65u, _value); } while (0);
    // 0x4244dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4244DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4244E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4244DCu;
        // 0x4244e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4244DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4244E4u;
    // 0x4244e4: 0x0  nop
    ctx->pc = 0x4244e4u;
    // NOP
    // 0x4244e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4244E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4244E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4244F0u;
    // 0x4244f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4244f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4244f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4244f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4244f8: 0xc108bd2  jal         func_422F48
    ctx->pc = 0x4244F8u;
    SET_GPR_U32(ctx, 31, 0x424500u);
    ctx->pc = 0x422F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422F48u, 0x4244F8u, 0x424500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424500u;
label_424500:
    // 0x424500: 0xc108c6c  jal         func_4231B0
    ctx->pc = 0x424500u;
    SET_GPR_U32(ctx, 31, 0x424508u);
    ctx->pc = 0x4231B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4231B0u, 0x424500u, 0x424508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424508u;
label_424508:
    // 0x424508: 0xc108cc4  jal         func_423310
    ctx->pc = 0x424508u;
    SET_GPR_U32(ctx, 31, 0x424510u);
    ctx->pc = 0x42450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424508u;
    // 0x42450c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x423310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423310u, 0x424508u, 0x424510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424510u;
label_424510:
    // 0x424510: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x424510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x424514: 0x90433a65  lbu         $v1, 0x3A65($v0)
    ctx->pc = 0x424514u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A65u));
    // 0x424518: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x424518u;
    {
        const bool branch_taken_0x424518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x424518) {
            ctx->pc = 0x424528u;
            goto label_424528;
        }
    }
    ctx->pc = 0x424520u;
    // 0x424520: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x424520u;
    SET_GPR_U32(ctx, 31, 0x424528u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x424520u, 0x424528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424528u;
label_424528:
    // 0x424528: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x424528u;
    SET_GPR_U32(ctx, 31, 0x424530u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x424528u, 0x424530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424530u;
label_424530:
    // 0x424530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424534: 0x3e00008  jr          $ra
    ctx->pc = 0x424534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424534u;
        // 0x424538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42453Cu;
    // 0x42453c: 0x0  nop
    ctx->pc = 0x42453cu;
    // NOP
    // 0x424540: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x424540u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x424544: 0x3e00008  jr          $ra
    ctx->pc = 0x424544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424544u;
        // 0x424548: 0xac403a58  sw          $zero, 0x3A58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 14936), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42454Cu;
    // 0x42454c: 0x0  nop
    ctx->pc = 0x42454cu;
    // NOP
    // 0x424550: 0x3e00008  jr          $ra
    ctx->pc = 0x424550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424558u;
    // 0x424558: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x424558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42455c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x42455cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x424560: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x424560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x424564: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x424564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x424568: 0x24703a38  addiu       $s0, $v1, 0x3A38
    ctx->pc = 0x424568u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 14904));
    // 0x42456c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x42456cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x424570: 0x9202002d  lbu         $v0, 0x2D($s0)
    ctx->pc = 0x424570u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x943A65u));
    // 0x424574: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x424574u;
    {
        const bool branch_taken_0x424574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x424578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424574u;
        // 0x424578: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424574) {
            ctx->pc = 0x424678u;
            goto label_424678;
        }
    }
    ctx->pc = 0x42457Cu;
    // 0x42457c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x42457cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x424580: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x424580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x424584: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x424584u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x424588: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x424588u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x42458c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x42458cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x424590: 0x0  nop
    ctx->pc = 0x424590u;
    // NOP
    // 0x424594: 0x4500003e  bc1f        . + 4 + (0x3E << 2)
    ctx->pc = 0x424594u;
    {
        const bool branch_taken_0x424594 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x424598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424594u;
        // 0x424598: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x424594) {
            ctx->pc = 0x424690u;
            goto label_424690;
        }
    }
    ctx->pc = 0x42459Cu;
    // 0x42459c: 0xc10f69e  jal         func_43DA78
    ctx->pc = 0x42459Cu;
    SET_GPR_U32(ctx, 31, 0x4245A4u);
    ctx->pc = 0x43DA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA78u, 0x42459Cu, 0x4245A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245A4u;
label_4245a4:
    // 0x4245a4: 0x18400006  blez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4245A4u;
    {
        const bool branch_taken_0x4245a4 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x4245a4) {
            ctx->pc = 0x4245C0u;
            goto label_4245c0;
        }
    }
    ctx->pc = 0x4245ACu;
    // 0x4245ac: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x4245acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4245b0: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x4245B0u;
    SET_GPR_U32(ctx, 31, 0x4245B8u);
    ctx->pc = 0x4245B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4245B0u;
    // 0x4245b4: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x4245B0u, 0x4245B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245B8u;
label_4245b8:
    // 0x4245b8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x4245B8u;
    {
        const bool branch_taken_0x4245b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4245BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4245B8u;
        // 0x4245bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4245b8) {
            ctx->pc = 0x424694u;
            goto label_424694;
        }
    }
    ctx->pc = 0x4245C0u;
label_4245c0:
    // 0x4245c0: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x4245C0u;
    SET_GPR_U32(ctx, 31, 0x4245C8u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x4245C0u, 0x4245C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245C8u;
label_4245c8:
    // 0x4245c8: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x4245C8u;
    SET_GPR_U32(ctx, 31, 0x4245D0u);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x4245C8u, 0x4245D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245D0u;
label_4245d0:
    // 0x4245d0: 0xc108c86  jal         func_423218
    ctx->pc = 0x4245D0u;
    SET_GPR_U32(ctx, 31, 0x4245D8u);
    ctx->pc = 0x423218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423218u, 0x4245D0u, 0x4245D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245D8u;
label_4245d8:
    // 0x4245d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4245D8u;
    SET_GPR_U32(ctx, 31, 0x4245E0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4245D8u, 0x4245E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4245E0u;
label_4245e0:
    // 0x4245e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4245e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4245e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4245e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4245e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4245e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4245ec: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4245ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4245f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4245f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4245f4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x4245f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4245f8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x4245f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4245fc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4245fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424600: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x424600u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x424604: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x424604u;
    SET_GPR_U32(ctx, 31, 0x42460Cu);
    ctx->pc = 0x424608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424604u;
    // 0x424608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x424604u, 0x42460Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42460Cu;
label_42460c:
    // 0x42460c: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x42460Cu;
    SET_GPR_U32(ctx, 31, 0x424614u);
    ctx->pc = 0x424610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42460Cu;
    // 0x424610: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x42460Cu, 0x424614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424614u;
label_424614:
    // 0x424614: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x424614u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x424618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x424618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42461c: 0x3c014387  lui         $at, 0x4387
    ctx->pc = 0x42461cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17287 << 16));
    // 0x424620: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x424620u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x424624: 0x9205001c  lbu         $a1, 0x1C($s0)
    ctx->pc = 0x424624u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x424628: 0xc105b96  jal         func_416E58
    ctx->pc = 0x424628u;
    SET_GPR_U32(ctx, 31, 0x424630u);
    ctx->pc = 0x42462Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424628u;
    // 0x42462c: 0xc7ac0000  lwc1        $f12, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416E58u, 0x424628u, 0x424630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424630u;
label_424630:
    // 0x424630: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x424630u;
    SET_GPR_U32(ctx, 31, 0x424638u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x424630u, 0x424638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424638u;
label_424638:
    // 0x424638: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x424638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42463c: 0xc16320a  jal         func_58C828
    ctx->pc = 0x42463Cu;
    SET_GPR_U32(ctx, 31, 0x424644u);
    ctx->pc = 0x424640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42463Cu;
    // 0x424640: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C828u, 0x42463Cu, 0x424644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424644u;
label_424644:
    // 0x424644: 0xc10f6b2  jal         func_43DAC8
    ctx->pc = 0x424644u;
    SET_GPR_U32(ctx, 31, 0x42464Cu);
    ctx->pc = 0x43DAC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DAC8u, 0x424644u, 0x42464Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42464Cu;
label_42464c:
    // 0x42464c: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42464Cu;
    {
        const bool branch_taken_0x42464c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x42464c) {
            ctx->pc = 0x424664u;
            goto label_424664;
        }
    }
    ctx->pc = 0x424654u;
    // 0x424654: 0xc105dd2  jal         func_417748
    ctx->pc = 0x424654u;
    SET_GPR_U32(ctx, 31, 0x42465Cu);
    ctx->pc = 0x424658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424654u;
    // 0x424658: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x424654u, 0x42465Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42465Cu;
label_42465c:
    // 0x42465c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x42465Cu;
    {
        const bool branch_taken_0x42465c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42465Cu;
        // 0x424660: 0x26223a38  addiu       $v0, $s1, 0x3A38 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42465c) {
            ctx->pc = 0x424670u;
            goto label_424670;
        }
    }
    ctx->pc = 0x424664u;
label_424664:
    // 0x424664: 0xc105dd2  jal         func_417748
    ctx->pc = 0x424664u;
    SET_GPR_U32(ctx, 31, 0x42466Cu);
    ctx->pc = 0x424668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424664u;
    // 0x424668: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417748u, 0x424664u, 0x42466Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42466Cu;
label_42466c:
    // 0x42466c: 0x26223a38  addiu       $v0, $s1, 0x3A38
    ctx->pc = 0x42466cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 14904));
label_424670:
    // 0x424670: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x424670u;
    {
        const bool branch_taken_0x424670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x424674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424670u;
        // 0x424674: 0xa040002d  sb          $zero, 0x2D($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 45), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424670) {
            ctx->pc = 0x424690u;
            goto label_424690;
        }
    }
    ctx->pc = 0x424678u;
label_424678:
    // 0x424678: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x424678u;
    SET_GPR_U32(ctx, 31, 0x424680u);
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x424678u, 0x424680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424680u;
label_424680:
    // 0x424680: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x424680u;
    {
        const bool branch_taken_0x424680 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x424684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424680u;
        // 0x424684: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x424680) {
            ctx->pc = 0x424694u;
            goto label_424694;
        }
    }
    ctx->pc = 0x424688u;
    // 0x424688: 0xc105eb8  jal         func_417AE0
    ctx->pc = 0x424688u;
    SET_GPR_U32(ctx, 31, 0x424690u);
    ctx->pc = 0x417AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417AE0u, 0x424688u, 0x424690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424690u;
label_424690:
    // 0x424690: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x424690u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_424694:
    // 0x424694: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x424694u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x424698: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x424698u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42469c: 0x3e00008  jr          $ra
    ctx->pc = 0x42469Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4246A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42469Cu;
        // 0x4246a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42469Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4246A4u;
    // 0x4246a4: 0x0  nop
    ctx->pc = 0x4246a4u;
    // NOP
    // 0x4246a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4246a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4246ac: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x4246acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x4246b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4246b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4246b4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4246b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4246b8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x4246b8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4246bc: 0x246399f0  addiu       $v1, $v1, -0x6610
    ctx->pc = 0x4246bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294941168));
    // 0x4246c0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4246c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4246c4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4246c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x4246c8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x4246c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x4246cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4246ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4246d0: 0x24844180  addiu       $a0, $a0, 0x4180
    ctx->pc = 0x4246d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16768));
    // 0x4246d4: 0x24a54230  addiu       $a1, $a1, 0x4230
    ctx->pc = 0x4246d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16944));
    // 0x4246d8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x4246d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x4246dc: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x4246DCu;
    SET_GPR_U32(ctx, 31, 0x4246E4u);
    ctx->pc = 0x4246E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4246DCu;
    // 0x4246e0: 0x24c64260  addiu       $a2, $a2, 0x4260 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x4246DCu, 0x4246E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4246E4u;
label_4246e4:
    // 0x4246e4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x4246e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x4246e8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x4246e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x4246ec: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x4246ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x4246f0: 0x24844280  addiu       $a0, $a0, 0x4280
    ctx->pc = 0x4246f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17024));
    // 0x4246f4: 0x24a543a8  addiu       $a1, $a1, 0x43A8
    ctx->pc = 0x4246f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17320));
    // 0x4246f8: 0xc1060e2  jal         func_418388
    ctx->pc = 0x4246F8u;
    SET_GPR_U32(ctx, 31, 0x424700u);
    ctx->pc = 0x4246FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4246F8u;
    // 0x4246fc: 0x24c643b0  addiu       $a2, $a2, 0x43B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x4246F8u, 0x424700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424700u;
label_424700:
    // 0x424700: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x424700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x424704: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x424704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x424708: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x424708u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x42470c: 0x24844448  addiu       $a0, $a0, 0x4448
    ctx->pc = 0x42470cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17480));
    // 0x424710: 0x24a544e8  addiu       $a1, $a1, 0x44E8
    ctx->pc = 0x424710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17640));
    // 0x424714: 0xc1061e0  jal         func_418780
    ctx->pc = 0x424714u;
    SET_GPR_U32(ctx, 31, 0x42471Cu);
    ctx->pc = 0x424718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424714u;
    // 0x424718: 0x24c644f0  addiu       $a2, $a2, 0x44F0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x424714u, 0x42471Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42471Cu;
label_42471c:
    // 0x42471c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x42471cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x424720: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x424720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x424724: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x424724u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x424728: 0x24a54550  addiu       $a1, $a1, 0x4550
    ctx->pc = 0x424728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17744));
    // 0x42472c: 0x24c64558  addiu       $a2, $a2, 0x4558
    ctx->pc = 0x42472cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17752));
    // 0x424730: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x424730u;
    SET_GPR_U32(ctx, 31, 0x424738u);
    ctx->pc = 0x424734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424730u;
    // 0x424734: 0x24844540  addiu       $a0, $a0, 0x4540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x424730u, 0x424738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424738u;
label_424738:
    // 0x424738: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x424738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x42473c: 0xc105a60  jal         func_416980
    ctx->pc = 0x42473Cu;
    SET_GPR_U32(ctx, 31, 0x424744u);
    ctx->pc = 0x424740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42473Cu;
    // 0x424740: 0x24843118  addiu       $a0, $a0, 0x3118 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x42473Cu, 0x424744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424744u;
label_424744:
    // 0x424744: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x424744u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x424748: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x424748u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42474c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42474cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x424750: 0xc105802  jal         func_416008
    ctx->pc = 0x424750u;
    SET_GPR_U32(ctx, 31, 0x424758u);
    ctx->pc = 0x424754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424750u;
    // 0x424754: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x424750u, 0x424758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424758u;
label_424758:
    // 0x424758: 0xc105884  jal         func_416210
    ctx->pc = 0x424758u;
    SET_GPR_U32(ctx, 31, 0x424760u);
    ctx->pc = 0x42475Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424758u;
    // 0x42475c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x424758u, 0x424760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424760u;
label_424760:
    // 0x424760: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x424760u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x424764: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x424764u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x424768: 0xc105898  jal         func_416260
    ctx->pc = 0x424768u;
    SET_GPR_U32(ctx, 31, 0x424770u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x424768u, 0x424770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424770u;
label_424770:
    // 0x424770: 0xc10588c  jal         func_416230
    ctx->pc = 0x424770u;
    SET_GPR_U32(ctx, 31, 0x424778u);
    ctx->pc = 0x424774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424770u;
    // 0x424774: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416230u, 0x424770u, 0x424778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424778u;
label_424778:
    // 0x424778: 0xc105890  jal         func_416240
    ctx->pc = 0x424778u;
    SET_GPR_U32(ctx, 31, 0x424780u);
    ctx->pc = 0x42477Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424778u;
    // 0x42477c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x424778u, 0x424780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424780u;
label_424780:
    // 0x424780: 0xc105894  jal         func_416250
    ctx->pc = 0x424780u;
    SET_GPR_U32(ctx, 31, 0x424788u);
    ctx->pc = 0x424784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424780u;
    // 0x424784: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x424780u, 0x424788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424788u;
label_424788:
    // 0x424788: 0xc10589c  jal         func_416270
    ctx->pc = 0x424788u;
    SET_GPR_U32(ctx, 31, 0x424790u);
    ctx->pc = 0x42478Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424788u;
    // 0x42478c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x424788u, 0x424790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424790u;
label_424790:
    // 0x424790: 0xc10589c  jal         func_416270
    ctx->pc = 0x424790u;
    SET_GPR_U32(ctx, 31, 0x424798u);
    ctx->pc = 0x424794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424790u;
    // 0x424794: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x424790u, 0x424798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424798u;
label_424798:
    // 0x424798: 0x8e050014  lw          $a1, 0x14($s0)
    ctx->pc = 0x424798u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x42479c: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42479Cu;
    SET_GPR_U32(ctx, 31, 0x4247A4u);
    ctx->pc = 0x4247A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42479Cu;
    // 0x4247a0: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42479Cu, 0x4247A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4247A4u;
label_4247a4:
    // 0x4247a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4247a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4247a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4247a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4247ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4247ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4247B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4247ACu;
        // 0x4247b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4247ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4247B4u;
    // 0x4247b4: 0x0  nop
    ctx->pc = 0x4247b4u;
    // NOP
    // 0x4247b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4247B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4247B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4247C0u;
    // 0x4247c0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4247c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4247c4: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x4247c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x4247c8: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x4247c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4247cc: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x4247ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x4247d0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4247d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4247d4: 0x24429988  addiu       $v0, $v0, -0x6678
    ctx->pc = 0x4247d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941064));
    // 0x4247d8: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x4247d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x4247dc: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4247dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4247e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4247E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4247E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4247E0u;
        // 0x4247e4: 0x94a20000  lhu         $v0, 0x0($a1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4247E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4247E8u;
    // 0x4247e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4247e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4247ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4247ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4247f0: 0xc1057d4  jal         func_415F50
    ctx->pc = 0x4247F0u;
    SET_GPR_U32(ctx, 31, 0x4247F8u);
    ctx->pc = 0x415F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415F50u, 0x4247F0u, 0x4247F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4247F8u;
label_4247f8:
    // 0x4247f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4247f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4247fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4247FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4247FCu;
        // 0x424800: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4247FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x424804u;
    // 0x424804: 0x0  nop
    ctx->pc = 0x424804u;
    // NOP
}
