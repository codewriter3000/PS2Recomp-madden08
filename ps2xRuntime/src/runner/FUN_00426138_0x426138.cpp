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

// Function: FUN_00426138
// Address: 0x426138 - 0x426318
void FUN_00426138_0x426138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426138_0x426138");
#endif

    switch (ctx->pc) {
        case 0x42617cu: goto label_42617c;
        case 0x4261a4u: goto label_4261a4;
        case 0x4261d8u: goto label_4261d8;
        case 0x4261e8u: goto label_4261e8;
        case 0x4261f8u: goto label_4261f8;
        case 0x42620cu: goto label_42620c;
        case 0x426210u: goto label_426210;
        case 0x426218u: goto label_426218;
        case 0x426270u: goto label_426270;
        case 0x42627cu: goto label_42627c;
        case 0x42629cu: goto label_42629c;
        case 0x4262bcu: goto label_4262bc;
        case 0x4262e4u: goto label_4262e4;
        default: break;
    }

    ctx->pc = 0x426138u;

    // 0x426138: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x426138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x42613c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42613cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426140: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x426140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x426144: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x426144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426148: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x426148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x42614c: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x42614cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x426150: 0xe7b700a8  swc1        $f23, 0xA8($sp)
    ctx->pc = 0x426150u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x426154: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x426154u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x426158: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x426158u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x42615c: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x42615cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x426160: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x426160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x426164: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x426164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x426168: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x426168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x42616c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x42616cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x426170: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x426170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x426174: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x426174u;
    SET_GPR_U32(ctx, 31, 0x42617Cu);
    ctx->pc = 0x426178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426174u;
    // 0x426178: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x426174u, 0x42617Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42617Cu;
label_42617c:
    // 0x42617c: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42617cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x426180: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x426180u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x426184: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x426184u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x426188: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x426188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x42618c: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x42618cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x426190: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x426190u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426194: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x426194u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x426198: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x426198u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42619c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x42619Cu;
    SET_GPR_U32(ctx, 31, 0x4261A4u);
    ctx->pc = 0x4261A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42619Cu;
    // 0x4261a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x42619Cu, 0x4261A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4261A4u;
label_4261a4:
    // 0x4261a4: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x4261a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x4261a8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4261a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4261ac: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4261acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4261b0: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x4261b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x4261b4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x4261b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4261b8: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x4261b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x4261bc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4261bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4261c0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4261c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4261c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4261c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4261c8: 0xa3a20010  sb          $v0, 0x10($sp)
    ctx->pc = 0x4261c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x4261cc: 0xa3a30011  sb          $v1, 0x11($sp)
    ctx->pc = 0x4261ccu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 3));
    // 0x4261d0: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x4261d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x4261d4: 0x0  nop
    ctx->pc = 0x4261d4u;
    // NOP
label_4261d8:
    // 0x4261d8: 0x26340001  addiu       $s4, $s1, 0x1
    ctx->pc = 0x4261d8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x4261dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4261dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4261e0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4261E0u;
    SET_GPR_U32(ctx, 31, 0x4261E8u);
    ctx->pc = 0x4261E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4261E0u;
    // 0x4261e4: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4261E0u, 0x4261E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4261E8u;
label_4261e8:
    // 0x4261e8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4261e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4261ec: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4261ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4261f0: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x4261F0u;
    SET_GPR_U32(ctx, 31, 0x4261F8u);
    ctx->pc = 0x4261F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4261F0u;
    // 0x4261f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x4261F0u, 0x4261F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4261F8u;
label_4261f8:
    // 0x4261f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4261f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4261fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4261fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426200: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x426200u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426204: 0xc1685e2  jal         func_5A1788
    ctx->pc = 0x426204u;
    SET_GPR_U32(ctx, 31, 0x42620Cu);
    ctx->pc = 0x426208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426204u;
    // 0x426208: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1788u, 0x426204u, 0x42620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42620Cu;
label_42620c:
    // 0x42620c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x42620cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_426210:
    // 0x426210: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426210u;
    SET_GPR_U32(ctx, 31, 0x426218u);
    ctx->pc = 0x426214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426210u;
    // 0x426214: 0x3245ffff  andi        $a1, $s2, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426210u, 0x426218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426218u;
label_426218:
    // 0x426218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x426218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42621c: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x42621cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426220: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x426220u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426224: 0x0  nop
    ctx->pc = 0x426224u;
    // NOP
    // 0x426228: 0x4503000f  bc1tl       . + 4 + (0xF << 2)
    ctx->pc = 0x426228u;
    {
        const bool branch_taken_0x426228 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x426228) {
            ctx->pc = 0x42622Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426228u;
            // 0x42622c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426268u;
            goto label_426268;
        }
    }
    ctx->pc = 0x426230u;
    // 0x426230: 0x4600b034  c.lt.s      $f22, $f0
    ctx->pc = 0x426230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426234: 0x0  nop
    ctx->pc = 0x426234u;
    // NOP
    // 0x426238: 0x4503000b  bc1tl       . + 4 + (0xB << 2)
    ctx->pc = 0x426238u;
    {
        const bool branch_taken_0x426238 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x426238) {
            ctx->pc = 0x42623Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426238u;
            // 0x42623c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426268u;
            goto label_426268;
        }
    }
    ctx->pc = 0x426240u;
    // 0x426240: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x426240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x426244: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x426244u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426248: 0x0  nop
    ctx->pc = 0x426248u;
    // NOP
    // 0x42624c: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x42624Cu;
    {
        const bool branch_taken_0x42624c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x42624c) {
            ctx->pc = 0x426250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42624Cu;
            // 0x426250: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426268u;
            goto label_426268;
        }
    }
    ctx->pc = 0x426254u;
    // 0x426254: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x426254u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x426258: 0x0  nop
    ctx->pc = 0x426258u;
    // NOP
    // 0x42625c: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x42625Cu;
    {
        const bool branch_taken_0x42625c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x42625c) {
            ctx->pc = 0x426260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42625Cu;
            // 0x426260: 0x92020b30  lbu         $v0, 0xB30($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x426280u;
            goto label_426280;
        }
    }
    ctx->pc = 0x426264u;
    // 0x426264: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x426264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
label_426268:
    // 0x426268: 0xc12e0a6  jal         func_4B8298
    ctx->pc = 0x426268u;
    SET_GPR_U32(ctx, 31, 0x426270u);
    ctx->pc = 0x42626Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426268u;
    // 0x42626c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8298u, 0x426268u, 0x426270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426270u;
label_426270:
    // 0x426270: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x426270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426274: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x426274u;
    SET_GPR_U32(ctx, 31, 0x42627Cu);
    ctx->pc = 0x426278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426274u;
    // 0x426278: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x426274u, 0x42627Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42627Cu;
label_42627c:
    // 0x42627c: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x42627cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
label_426280:
    // 0x426280: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x426280u;
    {
        const bool branch_taken_0x426280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x426280) {
            ctx->pc = 0x426284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x426280u;
            // 0x426284: 0x8e02000c  lw          $v0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4262A0u;
            goto label_4262a0;
        }
    }
    ctx->pc = 0x426288u;
    // 0x426288: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x426288u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x42628c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42628cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426290: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x426290u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426294: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x426294u;
    SET_GPR_U32(ctx, 31, 0x42629Cu);
    ctx->pc = 0x426298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426294u;
    // 0x426298: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x426294u, 0x42629Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42629Cu;
label_42629c:
    // 0x42629c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42629cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_4262a0:
    // 0x4262a0: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4262a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4262a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4262A4u;
    {
        const bool branch_taken_0x4262a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4262A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4262A4u;
        // 0x4262a8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4262a4) {
            ctx->pc = 0x4262BCu;
            goto label_4262bc;
        }
    }
    ctx->pc = 0x4262ACu;
    // 0x4262ac: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x4262acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4262b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4262b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4262b4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x4262B4u;
    SET_GPR_U32(ctx, 31, 0x4262BCu);
    ctx->pc = 0x4262B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4262B4u;
    // 0x4262b8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x4262B4u, 0x4262BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4262BCu;
label_4262bc:
    // 0x4262bc: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x4262bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x4262c0: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x4262c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4262c4: 0x1440ffd2  bnez        $v0, . + 4 + (-0x2E << 2)
    ctx->pc = 0x4262C4u;
    {
        const bool branch_taken_0x4262c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4262C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4262C4u;
        // 0x4262c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4262c4) {
            ctx->pc = 0x426210u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_426210;
        }
    }
    ctx->pc = 0x4262CCu;
    // 0x4262cc: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x4262ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4262d0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x4262d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x4262d4: 0x1440ffc0  bnez        $v0, . + 4 + (-0x40 << 2)
    ctx->pc = 0x4262D4u;
    {
        const bool branch_taken_0x4262d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4262D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4262D4u;
        // 0x4262d8: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4262d4) {
            ctx->pc = 0x4261D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4261d8;
        }
    }
    ctx->pc = 0x4262DCu;
    // 0x4262dc: 0xc109804  jal         func_426010
    ctx->pc = 0x4262DCu;
    SET_GPR_U32(ctx, 31, 0x4262E4u);
    ctx->pc = 0x426010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426010u, 0x4262DCu, 0x4262E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4262E4u;
label_4262e4:
    // 0x4262e4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4262e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4262e8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4262e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4262ec: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4262ecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4262f0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4262f0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4262f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4262f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4262f8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4262f8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4262fc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4262fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426300: 0xc7b700a8  lwc1        $f23, 0xA8($sp)
    ctx->pc = 0x426300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x426304: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x426304u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x426308: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x426308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x42630c: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x42630cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x426310: 0x3e00008  jr          $ra
    ctx->pc = 0x426310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426310u;
        // 0x426314: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426318u;
}
