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

// Function: FUN_004e1980
// Address: 0x4e1980 - 0x4e1e30
void FUN_004e1980_0x4e1980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e1980_0x4e1980");
#endif

    switch (ctx->pc) {
        case 0x4e19d8u: goto label_4e19d8;
        case 0x4e19e0u: goto label_4e19e0;
        case 0x4e1a00u: goto label_4e1a00;
        case 0x4e1a0cu: goto label_4e1a0c;
        case 0x4e1a64u: goto label_4e1a64;
        case 0x4e1a84u: goto label_4e1a84;
        case 0x4e1ac8u: goto label_4e1ac8;
        case 0x4e1b10u: goto label_4e1b10;
        case 0x4e1b44u: goto label_4e1b44;
        case 0x4e1b5cu: goto label_4e1b5c;
        case 0x4e1b94u: goto label_4e1b94;
        case 0x4e1c04u: goto label_4e1c04;
        case 0x4e1c8cu: goto label_4e1c8c;
        case 0x4e1d64u: goto label_4e1d64;
        case 0x4e1d78u: goto label_4e1d78;
        case 0x4e1d84u: goto label_4e1d84;
        case 0x4e1d9cu: goto label_4e1d9c;
        case 0x4e1dc4u: goto label_4e1dc4;
        case 0x4e1dccu: goto label_4e1dcc;
        case 0x4e1dfcu: goto label_4e1dfc;
        default: break;
    }

    ctx->pc = 0x4e1980u;

    // 0x4e1980: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e1980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e1984: 0x24030026  addiu       $v1, $zero, 0x26
    ctx->pc = 0x4e1984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x4e1988: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4e1988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4e198c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4e198cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4e1990: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e1990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1994: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4e1994u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4e1998: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4e1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4e199c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4e199cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4e19a0: 0xe7b600a0  swc1        $f22, 0xA0($sp)
    ctx->pc = 0x4e19a0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4e19a4: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x4e19a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x4e19a8: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x4e19a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x4e19ac: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x4e19acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e19b0: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4e19b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e19b4: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E19B4u;
    {
        const bool branch_taken_0x4e19b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E19B4u;
        // 0x4e19b8: 0x38430064  xori        $v1, $v0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e19b4) {
            ctx->pc = 0x4E19C4u;
            goto label_4e19c4;
        }
    }
    ctx->pc = 0x4E19BCu;
    // 0x4e19bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4E19BCu;
    {
        const bool branch_taken_0x4e19bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E19BCu;
        // 0x4e19c0: 0x26320150  addiu       $s2, $s1, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e19bc) {
            ctx->pc = 0x4E19D0u;
            goto label_4e19d0;
        }
    }
    ctx->pc = 0x4E19C4u;
label_4e19c4:
    // 0x4e19c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4e19c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e19c8: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x4e19c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4e19cc: 0x43900a  movz        $s2, $v0, $v1
    ctx->pc = 0x4e19ccu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
label_4e19d0:
    // 0x4e19d0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E19D0u;
    SET_GPR_U32(ctx, 31, 0x4E19D8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E19D0u, 0x4E19D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E19D8u;
label_4e19d8:
    // 0x4e19d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E19D8u;
    SET_GPR_U32(ctx, 31, 0x4E19E0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E19D8u, 0x4E19E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E19E0u;
label_4e19e0:
    // 0x4e19e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e19e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e19e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e19e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e19e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e19e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e19ec: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e19ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e19f0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e19f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e19f4: 0xc7b60014  lwc1        $f22, 0x14($sp)
    ctx->pc = 0x4e19f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4e19f8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4E19F8u;
    SET_GPR_U32(ctx, 31, 0x4E1A00u);
    ctx->pc = 0x4E19FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E19F8u;
    // 0x4e19fc: 0xc6540014  lwc1        $f20, 0x14($s2) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4E19F8u, 0x4E1A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1A00u;
label_4e1a00:
    // 0x4e1a00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e1a00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1a04: 0xc1839e2  jal         func_60E788
    ctx->pc = 0x4E1A04u;
    SET_GPR_U32(ctx, 31, 0x4E1A0Cu);
    ctx->pc = 0x4E1A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1A04u;
    // 0x4e1a08: 0x2405000f  addiu       $a1, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E788u, 0x4E1A04u, 0x4E1A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1A0Cu;
label_4e1a0c:
    // 0x4e1a0c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4e1a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1a10: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x4e1a10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x4e1a14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1a14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1a18: 0x0  nop
    ctx->pc = 0x4e1a18u;
    // NOP
    // 0x4e1a1c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x4e1a1cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1a20: 0x0  nop
    ctx->pc = 0x4e1a20u;
    // NOP
    // 0x4e1a24: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x4E1A24u;
    {
        const bool branch_taken_0x4e1a24 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1A24u;
        // 0x4e1a28: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1a24) {
            ctx->pc = 0x4E1A48u;
            goto label_4e1a48;
        }
    }
    ctx->pc = 0x4E1A2Cu;
    // 0x4e1a2c: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4e1a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x4e1a30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1a34: 0x0  nop
    ctx->pc = 0x4e1a34u;
    // NOP
    // 0x4e1a38: 0x4600b036  c.le.s      $f22, $f0
    ctx->pc = 0x4e1a38u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[22], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1a3c: 0x0  nop
    ctx->pc = 0x4e1a3cu;
    // NOP
    // 0x4e1a40: 0x4502003b  bc1fl       . + 4 + (0x3B << 2)
    ctx->pc = 0x4E1A40u;
    {
        const bool branch_taken_0x4e1a40 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e1a40) {
            ctx->pc = 0x4E1A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1A40u;
            // 0x4e1a44: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1B30u;
            goto label_4e1b30;
        }
    }
    ctx->pc = 0x4E1A48u;
label_4e1a48:
    // 0x4e1a48: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x4e1a48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4e1a4c: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x4e1a4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x4e1a50: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x4e1a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x4e1a54: 0x54400036  bnel        $v0, $zero, . + 4 + (0x36 << 2)
    ctx->pc = 0x4E1A54u;
    {
        const bool branch_taken_0x4e1a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e1a54) {
            ctx->pc = 0x4E1A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1A54u;
            // 0x4e1a58: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1B30u;
            goto label_4e1b30;
        }
    }
    ctx->pc = 0x4E1A5Cu;
    // 0x4e1a5c: 0xc183cee  jal         func_60F3B8
    ctx->pc = 0x4E1A5Cu;
    SET_GPR_U32(ctx, 31, 0x4E1A64u);
    ctx->pc = 0x60F3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F3B8u, 0x4E1A5Cu, 0x4E1A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1A64u;
label_4e1a64:
    // 0x4e1a64: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4e1a64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4e1a68: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4E1A68u;
    {
        const bool branch_taken_0x4e1a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1A68u;
        // 0x4e1a6c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1a68) {
            ctx->pc = 0x4E1B2Cu;
            goto label_4e1b2c;
        }
    }
    ctx->pc = 0x4E1A70u;
    // 0x4e1a70: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x4e1a70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x4e1a74: 0x5462002e  bnel        $v1, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4E1A74u;
    {
        const bool branch_taken_0x4e1a74 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4e1a74) {
            ctx->pc = 0x4E1A78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1A74u;
            // 0x4e1a78: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1B30u;
            goto label_4e1b30;
        }
    }
    ctx->pc = 0x4E1A7Cu;
    // 0x4e1a7c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E1A7Cu;
    SET_GPR_U32(ctx, 31, 0x4E1A84u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E1A7Cu, 0x4E1A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1A84u;
label_4e1a84:
    // 0x4e1a84: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e1a84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e1a88: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4e1a88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1a8c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e1a8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e1a90: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e1a90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e1a94: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4e1a94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4e1a98: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4e1a98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4e1a9c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x4e1a9cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x4e1aa0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e1aa0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e1aa4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4e1aa4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1aa8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4e1aa8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4e1aac: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x4e1aacu;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x4e1ab0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4e1ab0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1ab4: 0x0  nop
    ctx->pc = 0x4e1ab4u;
    // NOP
    // 0x4e1ab8: 0x4502001d  bc1fl       . + 4 + (0x1D << 2)
    ctx->pc = 0x4E1AB8u;
    {
        const bool branch_taken_0x4e1ab8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e1ab8) {
            ctx->pc = 0x4E1ABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1AB8u;
            // 0x4e1abc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1B30u;
            goto label_4e1b30;
        }
    }
    ctx->pc = 0x4E1AC0u;
    // 0x4e1ac0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E1AC0u;
    SET_GPR_U32(ctx, 31, 0x4E1AC8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E1AC0u, 0x4E1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1AC8u;
label_4e1ac8:
    // 0x4e1ac8: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x4e1ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x4e1acc: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4e1accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4e1ad0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e1ad0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e1ad4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e1ad4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e1ad8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e1ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e1adc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4e1adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4e1ae0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4e1ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4e1ae4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4e1ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1ae8: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x4e1ae8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x4e1aec: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e1aecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1af0: 0x0  nop
    ctx->pc = 0x4e1af0u;
    // NOP
    // 0x4e1af4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E1AF4u;
    {
        const bool branch_taken_0x4e1af4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1AF4u;
        // 0x4e1af8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1af4) {
            ctx->pc = 0x4E1B00u;
            goto label_4e1b00;
        }
    }
    ctx->pc = 0x4E1AFCu;
    // 0x4e1afc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e1afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e1b00:
    // 0x4e1b00: 0x5080000b  beql        $a0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4E1B00u;
    {
        const bool branch_taken_0x4e1b00 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e1b00) {
            ctx->pc = 0x4E1B04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1B00u;
            // 0x4e1b04: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1B30u;
            goto label_4e1b30;
        }
    }
    ctx->pc = 0x4E1B08u;
    // 0x4e1b08: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4E1B08u;
    SET_GPR_U32(ctx, 31, 0x4E1B10u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4E1B08u, 0x4E1B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1B10u;
label_4e1b10:
    // 0x4e1b10: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4e1b10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4e1b14: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4e1b14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4e1b18: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4e1b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4e1b1c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4e1b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4e1b20: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4e1b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4e1b24: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4e1b24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1b28: 0x46150500  add.s       $f20, $f0, $f21
    ctx->pc = 0x4e1b28u;
    ctx->f[20] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
label_4e1b2c:
    // 0x4e1b2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4e1b2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_4e1b30:
    // 0x4e1b30: 0x1260004e  beqz        $s3, . + 4 + (0x4E << 2)
    ctx->pc = 0x4E1B30u;
    {
        const bool branch_taken_0x4e1b30 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1B30u;
        // 0x4e1b34: 0xe7b40004  swc1        $f20, 0x4($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1b30) {
            ctx->pc = 0x4E1C6Cu;
            goto label_4e1c6c;
        }
    }
    ctx->pc = 0x4E1B38u;
    // 0x4e1b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e1b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1b3c: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4E1B3Cu;
    SET_GPR_U32(ctx, 31, 0x4E1B44u);
    ctx->pc = 0x4E1B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1B3Cu;
    // 0x4e1b40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4E1B3Cu, 0x4E1B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1B44u;
label_4e1b44:
    // 0x4e1b44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e1b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1b48: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4e1b48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4e1b4c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e1b4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e1b50: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x4e1b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4e1b54: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4E1B54u;
    SET_GPR_U32(ctx, 31, 0x4E1B5Cu);
    ctx->pc = 0x4E1B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1B54u;
    // 0x4e1b58: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4E1B54u, 0x4E1B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1B5Cu;
label_4e1b5c:
    // 0x4e1b5c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e1b5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1b60: 0x3c060035  lui         $a2, 0x35
    ctx->pc = 0x4e1b60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)53 << 16));
    // 0x4e1b64: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4e1b64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1b68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4e1b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1b6c: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e1b6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e1b70: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e1b70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e1b74: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4e1b74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1b78: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4e1b78u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4e1b7c: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x4e1b7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x4e1b80: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x4e1b80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x4e1b84: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4e1b84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4e1b88: 0x34c65555  ori         $a2, $a2, 0x5555
    ctx->pc = 0x4e1b88u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21845);
    // 0x4e1b8c: 0xc18bd46  jal         func_62F518
    ctx->pc = 0x4E1B8Cu;
    SET_GPR_U32(ctx, 31, 0x4E1B94u);
    ctx->pc = 0x4E1B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1B8Cu;
    // 0x4e1b90: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F518u, 0x4E1B8Cu, 0x4E1B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1B94u;
label_4e1b94:
    // 0x4e1b94: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E1B94u;
    {
        const bool branch_taken_0x4e1b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1B94u;
        // 0x4e1b98: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1b94) {
            ctx->pc = 0x4E1BD8u;
            goto label_4e1bd8;
        }
    }
    ctx->pc = 0x4E1B9Cu;
    // 0x4e1b9c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e1b9cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1ba0: 0x0  nop
    ctx->pc = 0x4e1ba0u;
    // NOP
    // 0x4e1ba4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e1ba4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1ba8: 0x0  nop
    ctx->pc = 0x4e1ba8u;
    // NOP
    // 0x4e1bac: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1BACu;
    {
        const bool branch_taken_0x4e1bac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e1bac) {
            ctx->pc = 0x4E1BC4u;
            goto label_4e1bc4;
        }
    }
    ctx->pc = 0x4E1BB4u;
    // 0x4e1bb4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e1bb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e1bb8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1bb8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1bbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1BBCu;
    {
        const bool branch_taken_0x4e1bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1BBCu;
        // 0x4e1bc0: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1bbc) {
            ctx->pc = 0x4E1BD4u;
            goto label_4e1bd4;
        }
    }
    ctx->pc = 0x4E1BC4u;
label_4e1bc4:
    // 0x4e1bc4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e1bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e1bc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1bcc: 0x0  nop
    ctx->pc = 0x4e1bccu;
    // NOP
    // 0x4e1bd0: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x4e1bd0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_4e1bd4:
    // 0x4e1bd4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e1bd4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_4e1bd8:
    // 0x4e1bd8: 0xc60501b4  lwc1        $f5, 0x1B4($s0)
    ctx->pc = 0x4e1bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x4e1bdc: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4e1bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1be0: 0xe7a50004  swc1        $f5, 0x4($sp)
    ctx->pc = 0x4e1be0u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e1be4: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x4e1be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1be8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e1be8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1bec: 0x0  nop
    ctx->pc = 0x4e1becu;
    // NOP
    // 0x4e1bf0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x4E1BF0u;
    {
        const bool branch_taken_0x4e1bf0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1BF0u;
        // 0x4e1bf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1bf0) {
            ctx->pc = 0x4E1C20u;
            goto label_4e1c20;
        }
    }
    ctx->pc = 0x4E1BF8u;
    // 0x4e1bf8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x4e1bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e1bfc: 0xc184082  jal         func_610208
    ctx->pc = 0x4E1BFCu;
    SET_GPR_U32(ctx, 31, 0x4E1C04u);
    ctx->pc = 0x4E1C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1BFCu;
    // 0x4e1c00: 0x2406001e  addiu       $a2, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610208u, 0x4E1BFCu, 0x4E1C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1C04u;
label_4e1c04:
    // 0x4e1c04: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4e1c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1c08: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4e1c08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4e1c0c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4e1c0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4e1c10: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e1c10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1c14: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x4e1c14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e1c18: 0x10000045  b           . + 4 + (0x45 << 2)
    ctx->pc = 0x4E1C18u;
    {
        const bool branch_taken_0x4e1c18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1C18u;
        // 0x4e1c1c: 0xe6410008  swc1        $f1, 0x8($s2) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1c18) {
            ctx->pc = 0x4E1D30u;
            goto label_4e1d30;
        }
    }
    ctx->pc = 0x4E1C20u;
label_4e1c20:
    // 0x4e1c20: 0xc642000c  lwc1        $f2, 0xC($s2)
    ctx->pc = 0x4e1c20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e1c24: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4e1c24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1c28: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x4e1c28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x4e1c2c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x4e1c2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x4e1c30: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4e1c30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4e1c34: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x4e1c34u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x4e1c38: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e1c38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e1c3c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e1c3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1c40: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x4e1c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x4e1c44: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x4e1c44u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x4e1c48: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4e1c48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4e1c4c: 0x46012841  sub.s       $f1, $f5, $f1
    ctx->pc = 0x4e1c4cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[5], ctx->f[1]);
    // 0x4e1c50: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4e1c50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4e1c54: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x4e1c54u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e1c58: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x4e1c58u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x4e1c5c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4e1c5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4e1c60: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e1c60u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e1c64: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x4E1C64u;
    {
        const bool branch_taken_0x4e1c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1C64u;
        // 0x4e1c68: 0xe6440008  swc1        $f4, 0x8($s2) (Delay Slot)
        { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1c64) {
            ctx->pc = 0x4E1D30u;
            goto label_4e1d30;
        }
    }
    ctx->pc = 0x4E1C6Cu;
label_4e1c6c:
    // 0x4e1c6c: 0xc640000c  lwc1        $f0, 0xC($s2)
    ctx->pc = 0x4e1c6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1c70: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4e1c70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4e1c74: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e1c74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e1c78: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e1c78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1c7c: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4e1c7cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4e1c80: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x4e1c80u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x4e1c84: 0xc147480  jal         func_51D200
    ctx->pc = 0x4E1C84u;
    SET_GPR_U32(ctx, 31, 0x4E1C8Cu);
    ctx->pc = 0x4E1C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1C84u;
    // 0x4e1c88: 0xe6410008  swc1        $f1, 0x8($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x4E1C84u, 0x4E1C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1C8Cu;
label_4e1c8c:
    // 0x4e1c8c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e1c8cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1c90: 0x96420018  lhu         $v0, 0x18($s2)
    ctx->pc = 0x4e1c90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x4e1c94: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x4e1c94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4e1c98: 0x14400026  bnez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4E1C98u;
    {
        const bool branch_taken_0x4e1c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E1C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1C98u;
        // 0x4e1c9c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1c98) {
            ctx->pc = 0x4E1D34u;
            goto label_4e1d34;
        }
    }
    ctx->pc = 0x4E1CA0u;
    // 0x4e1ca0: 0x10600024  beqz        $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x4E1CA0u;
    {
        const bool branch_taken_0x4e1ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e1ca0) {
            ctx->pc = 0x4E1D34u;
            goto label_4e1d34;
        }
    }
    ctx->pc = 0x4E1CA8u;
    // 0x4e1ca8: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x4e1ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1cac: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x4e1cacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x4e1cb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1cb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1cb4: 0x0  nop
    ctx->pc = 0x4e1cb4u;
    // NOP
    // 0x4e1cb8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e1cb8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1cbc: 0x0  nop
    ctx->pc = 0x4e1cbcu;
    // NOP
    // 0x4e1cc0: 0x4500001c  bc1f        . + 4 + (0x1C << 2)
    ctx->pc = 0x4E1CC0u;
    {
        const bool branch_taken_0x4e1cc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1CC0u;
        // 0x4e1cc4: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1cc0) {
            ctx->pc = 0x4E1D34u;
            goto label_4e1d34;
        }
    }
    ctx->pc = 0x4E1CC8u;
    // 0x4e1cc8: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4e1cc8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1ccc: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x4e1cccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1cd0: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4e1cd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4e1cd4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e1cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e1cd8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4e1cd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4e1cdc: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4e1cdcu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4e1ce0: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4e1ce0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1ce4: 0x0  nop
    ctx->pc = 0x4e1ce4u;
    // NOP
    // 0x4e1ce8: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4E1CE8u;
    {
        const bool branch_taken_0x4e1ce8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1CE8u;
        // 0x4e1cec: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1ce8) {
            ctx->pc = 0x4E1D34u;
            goto label_4e1d34;
        }
    }
    ctx->pc = 0x4E1CF0u;
    // 0x4e1cf0: 0xc46001b4  lwc1        $f0, 0x1B4($v1)
    ctx->pc = 0x4e1cf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e1cf4: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4e1cf4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4e1cf8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e1cf8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1cfc: 0x4600b001  sub.s       $f0, $f22, $f0
    ctx->pc = 0x4e1cfcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[22], ctx->f[0]);
    // 0x4e1d00: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e1d00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1d04: 0x0  nop
    ctx->pc = 0x4e1d04u;
    // NOP
    // 0x4e1d08: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4E1D08u;
    {
        const bool branch_taken_0x4e1d08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1D08u;
        // 0x4e1d0c: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1d08) {
            ctx->pc = 0x4E1D34u;
            goto label_4e1d34;
        }
    }
    ctx->pc = 0x4E1D10u;
    // 0x4e1d10: 0xc46101dc  lwc1        $f1, 0x1DC($v1)
    ctx->pc = 0x4e1d10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 476)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1d14: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e1d14u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1d18: 0x0  nop
    ctx->pc = 0x4e1d18u;
    // NOP
    // 0x4e1d1c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e1d1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1d20: 0x0  nop
    ctx->pc = 0x4e1d20u;
    // NOP
    // 0x4e1d24: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E1D24u;
    {
        const bool branch_taken_0x4e1d24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1D24u;
        // 0x4e1d28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1d24) {
            ctx->pc = 0x4E1D30u;
            goto label_4e1d30;
        }
    }
    ctx->pc = 0x4E1D2Cu;
    // 0x4e1d2c: 0xa242001f  sb          $v0, 0x1F($s2)
    ctx->pc = 0x4e1d2cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 2));
label_4e1d30:
    // 0x4e1d30: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4e1d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e1d34:
    // 0x4e1d34: 0x3c014252  lui         $at, 0x4252
    ctx->pc = 0x4e1d34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16978 << 16));
    // 0x4e1d38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e1d38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1d3c: 0x0  nop
    ctx->pc = 0x4e1d3cu;
    // NOP
    // 0x4e1d40: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e1d40u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1d44: 0x0  nop
    ctx->pc = 0x4e1d44u;
    // NOP
    // 0x4e1d48: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E1D48u;
    {
        const bool branch_taken_0x4e1d48 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e1d48) {
            ctx->pc = 0x4E1D4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1D48u;
            // 0x4e1d4c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1D50u;
            goto label_4e1d50;
        }
    }
    ctx->pc = 0x4E1D50u;
label_4e1d50:
    // 0x4e1d50: 0x263101b0  addiu       $s1, $s1, 0x1B0
    ctx->pc = 0x4e1d50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4e1d54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e1d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1d58: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e1d58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1d5c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E1D5Cu;
    SET_GPR_U32(ctx, 31, 0x4E1D64u);
    ctx->pc = 0x4E1D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1D5Cu;
    // 0x4e1d60: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E1D5Cu, 0x4E1D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1D64u;
label_4e1d64:
    // 0x4e1d64: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e1d64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e1d68: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e1d68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e1d6c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e1d6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e1d70: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E1D70u;
    SET_GPR_U32(ctx, 31, 0x4E1D78u);
    ctx->pc = 0x4E1D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1D70u;
    // 0x4e1d74: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E1D70u, 0x4E1D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1D78u;
label_4e1d78:
    // 0x4e1d78: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4e1d78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4e1d7c: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E1D7Cu;
    SET_GPR_U32(ctx, 31, 0x4E1D84u);
    ctx->pc = 0x4E1D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1D7Cu;
    // 0x4e1d80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E1D7Cu, 0x4E1D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1D84u;
label_4e1d84:
    // 0x4e1d84: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4e1d84u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1d88: 0x0  nop
    ctx->pc = 0x4e1d88u;
    // NOP
    // 0x4e1d8c: 0x4500001e  bc1f        . + 4 + (0x1E << 2)
    ctx->pc = 0x4E1D8Cu;
    {
        const bool branch_taken_0x4e1d8c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1D8Cu;
        // 0x4e1d90: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1d8c) {
            ctx->pc = 0x4E1E08u;
            goto label_4e1e08;
        }
    }
    ctx->pc = 0x4E1D94u;
    // 0x4e1d94: 0xc183ace  jal         func_60EB38
    ctx->pc = 0x4E1D94u;
    SET_GPR_U32(ctx, 31, 0x4E1D9Cu);
    ctx->pc = 0x4E1D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1D94u;
    // 0x4e1d98: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60EB38u, 0x4E1D94u, 0x4E1D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1D9Cu;
label_4e1d9c:
    // 0x4e1d9c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x4e1d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1da0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e1da0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e1da4: 0x16620018  bne         $s3, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x4E1DA4u;
    {
        const bool branch_taken_0x4e1da4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E1DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1DA4u;
        // 0x4e1da8: 0xae400008  sw          $zero, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1da4) {
            ctx->pc = 0x4E1E08u;
            goto label_4e1e08;
        }
    }
    ctx->pc = 0x4E1DACu;
    // 0x4e1dac: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E1DACu;
    {
        const bool branch_taken_0x4e1dac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1DACu;
        // 0x4e1db0: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1dac) {
            ctx->pc = 0x4E1E08u;
            goto label_4e1e08;
        }
    }
    ctx->pc = 0x4E1DB4u;
    // 0x4e1db4: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x4e1db4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4e1db8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4e1db8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1dbc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E1DBCu;
    SET_GPR_U32(ctx, 31, 0x4E1DC4u);
    ctx->pc = 0x4E1DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1DBCu;
    // 0x4e1dc0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E1DBCu, 0x4E1DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1DC4u;
label_4e1dc4:
    // 0x4e1dc4: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4E1DC4u;
    SET_GPR_U32(ctx, 31, 0x4E1DCCu);
    ctx->pc = 0x4E1DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1DC4u;
    // 0x4e1dc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4E1DC4u, 0x4E1DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1DCCu;
label_4e1dcc:
    // 0x4e1dcc: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4e1dccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1dd0: 0x0  nop
    ctx->pc = 0x4e1dd0u;
    // NOP
    // 0x4e1dd4: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x4E1DD4u;
    {
        const bool branch_taken_0x4e1dd4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E1DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1DD4u;
        // 0x4e1dd8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1dd4) {
            ctx->pc = 0x4E1E0Cu;
            goto label_4e1e0c;
        }
    }
    ctx->pc = 0x4E1DDCu;
    // 0x4e1ddc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4e1ddcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4e1de0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4e1de0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4e1de4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1de4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1de8: 0x0  nop
    ctx->pc = 0x4e1de8u;
    // NOP
    // 0x4e1dec: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4e1decu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4e1df0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e1df0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e1df4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E1DF4u;
    SET_GPR_U32(ctx, 31, 0x4E1DFCu);
    ctx->pc = 0x4E1DF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1DF4u;
    // 0x4e1df8: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E1DF4u, 0x4E1DFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1DFCu;
label_4e1dfc:
    // 0x4e1dfc: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4e1dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4e1e00: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x4e1e00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x4e1e04: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x4e1e04u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_4e1e08:
    // 0x4e1e08: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4e1e08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4e1e0c:
    // 0x4e1e0c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4e1e0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e1e10: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4e1e10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e1e14: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4e1e14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e1e18: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4e1e18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e1e1c: 0xc7b600a0  lwc1        $f22, 0xA0($sp)
    ctx->pc = 0x4e1e1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4e1e20: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x4e1e20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e1e24: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x4e1e24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e1e28: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E1E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1E28u;
        // 0x4e1e2c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E1E30u;
}
