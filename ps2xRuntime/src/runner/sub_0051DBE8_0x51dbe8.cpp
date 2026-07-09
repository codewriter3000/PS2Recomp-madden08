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

// Function: sub_0051DBE8
// Address: 0x51dbe8 - 0x51ddf8
void sub_0051DBE8_0x51dbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051DBE8_0x51dbe8");
#endif

    switch (ctx->pc) {
        case 0x51dc5cu: goto label_51dc5c;
        case 0x51dc6cu: goto label_51dc6c;
        case 0x51dc98u: goto label_51dc98;
        case 0x51dcc0u: goto label_51dcc0;
        case 0x51dcc8u: goto label_51dcc8;
        case 0x51dcf0u: goto label_51dcf0;
        default: break;
    }

    ctx->pc = 0x51dbe8u;

    // 0x51dbe8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x51dbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x51dbec: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x51dbecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x51dbf0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x51dbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x51dbf4: 0x311000ff  andi        $s0, $t0, 0xFF
    ctx->pc = 0x51dbf4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x51dbf8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x51dbf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x51dbfc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x51dbfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x51dc00: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x51dc00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dc04: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x51dc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x51dc08: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x51dc08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dc0c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x51dc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x51dc10: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x51dc10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dc14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x51dc14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dc18: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51dc18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dc1c: 0xc6450000  lwc1        $f5, 0x0($s2)
    ctx->pc = 0x51dc1cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x51dc20: 0xc6620054  lwc1        $f2, 0x54($s3)
    ctx->pc = 0x51dc20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51dc24: 0xc6610058  lwc1        $f1, 0x58($s3)
    ctx->pc = 0x51dc24u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51dc28: 0xc660005c  lwc1        $f0, 0x5C($s3)
    ctx->pc = 0x51dc28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51dc2c: 0x46051081  sub.s       $f2, $f2, $f5
    ctx->pc = 0x51dc2cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[5]);
    // 0x51dc30: 0xc6430004  lwc1        $f3, 0x4($s2)
    ctx->pc = 0x51dc30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51dc34: 0xc6440008  lwc1        $f4, 0x8($s2)
    ctx->pc = 0x51dc34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x51dc38: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x51dc38u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x51dc3c: 0x3c013f60  lui         $at, 0x3F60
    ctx->pc = 0x51dc3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16224 << 16));
    // 0x51dc40: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x51dc40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x51dc44: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x51dc44u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x51dc48: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x51dc48u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51dc4c: 0xe7a50024  swc1        $f5, 0x24($sp)
    ctx->pc = 0x51dc4cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x51dc50: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51dc50u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51dc54: 0xc154064  jal         func_550190
    ctx->pc = 0x51DC54u;
    SET_GPR_U32(ctx, 31, 0x51DC5Cu);
    ctx->pc = 0x51DC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DC54u;
    // 0x51dc58: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x550190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550190u, 0x51DC54u, 0x51DC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DC5Cu;
label_51dc5c:
    // 0x51dc5c: 0x12000018  beqz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x51DC5Cu;
    {
        const bool branch_taken_0x51dc5c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DC5Cu;
        // 0x51dc60: 0x27b1000c  addiu       $s1, $sp, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dc5c) {
            ctx->pc = 0x51DCC0u;
            goto label_51dcc0;
        }
    }
    ctx->pc = 0x51DC64u;
    // 0x51dc64: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51DC64u;
    SET_GPR_U32(ctx, 31, 0x51DC6Cu);
    ctx->pc = 0x51DC68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DC64u;
    // 0x51dc68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51DC64u, 0x51DC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DC6Cu;
label_51dc6c:
    // 0x51dc6c: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x51dc6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x51dc70: 0x3421d70b  ori         $at, $at, 0xD70B
    ctx->pc = 0x51dc70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55051);
    // 0x51dc74: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51dc74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51dc78: 0x0  nop
    ctx->pc = 0x51dc78u;
    // NOP
    // 0x51dc7c: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x51dc7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51dc80: 0x0  nop
    ctx->pc = 0x51dc80u;
    // NOP
    // 0x51dc84: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x51DC84u;
    {
        const bool branch_taken_0x51dc84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51DC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DC84u;
        // 0x51dc88: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dc84) {
            ctx->pc = 0x51DCC0u;
            goto label_51dcc0;
        }
    }
    ctx->pc = 0x51DC8Cu;
    // 0x51dc8c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x51dc8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dc90: 0xc154152  jal         func_550548
    ctx->pc = 0x51DC90u;
    SET_GPR_U32(ctx, 31, 0x51DC98u);
    ctx->pc = 0x51DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DC90u;
    // 0x51dc94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x550548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x550548u, 0x51DC90u, 0x51DC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DC98u;
label_51dc98:
    // 0x51dc98: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x51dc98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51dc9c: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x51dc9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51dca0: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x51dca0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51dca4: 0x0  nop
    ctx->pc = 0x51dca4u;
    // NOP
    // 0x51dca8: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51DCA8u;
    {
        const bool branch_taken_0x51dca8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51dca8) {
            ctx->pc = 0x51DCACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51DCA8u;
            // 0x51dcac: 0xe7a10038  swc1        $f1, 0x38($sp) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51DCB0u;
            goto label_51dcb0;
        }
    }
    ctx->pc = 0x51DCB0u;
label_51dcb0:
    // 0x51dcb0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51dcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dcb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51dcb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dcb8: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51DCB8u;
    SET_GPR_U32(ctx, 31, 0x51DCC0u);
    ctx->pc = 0x51DCBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DCB8u;
    // 0x51dcbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51DCB8u, 0x51DCC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DCC0u;
label_51dcc0:
    // 0x51dcc0: 0xc1fcd76  jal         func_7F35D8
    ctx->pc = 0x51DCC0u;
    SET_GPR_U32(ctx, 31, 0x51DCC8u);
    ctx->pc = 0x51DCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DCC0u;
    // 0x51dcc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35D8u, 0x51DCC0u, 0x51DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DCC8u;
label_51dcc8:
    // 0x51dcc8: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x51dcc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x51dccc: 0x3421ccce  ori         $at, $at, 0xCCCE
    ctx->pc = 0x51dcccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52430);
    // 0x51dcd0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51dcd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51dcd4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51dcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51dcd8: 0x460c0329  min.s       $f12, $f0, $f12
    ctx->pc = 0x51dcd8u;
    ctx->f[12] = std::min(ctx->f[0], ctx->f[12]);
    // 0x51dcdc: 0x0  nop
    ctx->pc = 0x51dcdcu;
    // NOP
    // 0x51dce0: 0x0  nop
    ctx->pc = 0x51dce0u;
    // NOP
    // 0x51dce4: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x51dce4u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x51dce8: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x51DCE8u;
    SET_GPR_U32(ctx, 31, 0x51DCF0u);
    ctx->pc = 0x51DCECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51DCE8u;
    // 0x51dcec: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x51DCE8u, 0x51DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51DCF0u;
label_51dcf0:
    // 0x51dcf0: 0xc6400000  lwc1        $f0, 0x0($s2)
    ctx->pc = 0x51dcf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51dcf4: 0xc7a2000c  lwc1        $f2, 0xC($sp)
    ctx->pc = 0x51dcf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51dcf8: 0xc6430008  lwc1        $f3, 0x8($s2)
    ctx->pc = 0x51dcf8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x51dcfc: 0x46001100  add.s       $f4, $f2, $f0
    ctx->pc = 0x51dcfcu;
    ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x51dd00: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x51dd00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51dd04: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x51dd04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51dd08: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x51dd08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51dd0c: 0x3c01be2e  lui         $at, 0xBE2E
    ctx->pc = 0x51dd0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48686 << 16));
    // 0x51dd10: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x51dd10u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x51dd14: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x51dd14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x51dd18: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x51dd18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x51dd1c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x51dd1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x51dd20: 0xe7a4000c  swc1        $f4, 0xC($sp)
    ctx->pc = 0x51dd20u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
    // 0x51dd24: 0x46042836  c.le.s      $f5, $f4
    ctx->pc = 0x51dd24u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[5], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51dd28: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x51dd28u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51dd2c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x51DD2Cu;
    {
        const bool branch_taken_0x51dd2c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51DD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DD2Cu;
        // 0x51dd30: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dd2c) {
            ctx->pc = 0x51DD48u;
            goto label_51dd48;
        }
    }
    ctx->pc = 0x51DD34u;
    // 0x51dd34: 0x3c013e2e  lui         $at, 0x3E2E
    ctx->pc = 0x51dd34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15918 << 16));
    // 0x51dd38: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x51dd38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x51dd3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51dd3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51dd40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x51DD40u;
    {
        const bool branch_taken_0x51dd40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51DD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DD40u;
        // 0x51dd44: 0x460020a9  min.s       $f2, $f4, $f0 (Delay Slot)
        ctx->f[2] = std::min(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dd40) {
            ctx->pc = 0x51DD4Cu;
            goto label_51dd4c;
        }
    }
    ctx->pc = 0x51DD48u;
label_51dd48:
    // 0x51dd48: 0x46002886  mov.s       $f2, $f5
    ctx->pc = 0x51dd48u;
    ctx->f[2] = FPU_MOV_S(ctx->f[5]);
label_51dd4c:
    // 0x51dd4c: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x51dd4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51dd50: 0x3c01be2e  lui         $at, 0xBE2E
    ctx->pc = 0x51dd50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48686 << 16));
    // 0x51dd54: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x51dd54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x51dd58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51dd58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51dd5c: 0x0  nop
    ctx->pc = 0x51dd5cu;
    // NOP
    // 0x51dd60: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x51dd60u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51dd64: 0x0  nop
    ctx->pc = 0x51dd64u;
    // NOP
    // 0x51dd68: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x51DD68u;
    {
        const bool branch_taken_0x51dd68 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DD68u;
        // 0x51dd6c: 0xe7a2000c  swc1        $f2, 0xC($sp) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 12), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dd68) {
            ctx->pc = 0x51DD84u;
            goto label_51dd84;
        }
    }
    ctx->pc = 0x51DD70u;
    // 0x51dd70: 0x3c013e2e  lui         $at, 0x3E2E
    ctx->pc = 0x51dd70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15918 << 16));
    // 0x51dd74: 0x3421147b  ori         $at, $at, 0x147B
    ctx->pc = 0x51dd74u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)5243);
    // 0x51dd78: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51dd78u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51dd7c: 0x0  nop
    ctx->pc = 0x51dd7cu;
    // NOP
    // 0x51dd80: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x51dd80u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_51dd84:
    // 0x51dd84: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x51dd84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51dd88: 0x3c01be4c  lui         $at, 0xBE4C
    ctx->pc = 0x51dd88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48716 << 16));
    // 0x51dd8c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51dd8cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51dd90: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51dd90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51dd94: 0x0  nop
    ctx->pc = 0x51dd94u;
    // NOP
    // 0x51dd98: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x51dd98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51dd9c: 0x0  nop
    ctx->pc = 0x51dd9cu;
    // NOP
    // 0x51dda0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x51DDA0u;
    {
        const bool branch_taken_0x51dda0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DDA0u;
        // 0x51dda4: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51dda0) {
            ctx->pc = 0x51DDBCu;
            goto label_51ddbc;
        }
    }
    ctx->pc = 0x51DDA8u;
    // 0x51dda8: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x51dda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x51ddac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51ddacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51ddb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51ddb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51ddb4: 0x0  nop
    ctx->pc = 0x51ddb4u;
    // NOP
    // 0x51ddb8: 0x460008a9  min.s       $f2, $f1, $f0
    ctx->pc = 0x51ddb8u;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[0]);
label_51ddbc:
    // 0x51ddbc: 0xc7a0000c  lwc1        $f0, 0xC($sp)
    ctx->pc = 0x51ddbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ddc0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x51ddc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ddc4: 0xe662005c  swc1        $f2, 0x5C($s3)
    ctx->pc = 0x51ddc4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 92), bits); }
    // 0x51ddc8: 0xe6600054  swc1        $f0, 0x54($s3)
    ctx->pc = 0x51ddc8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 84), bits); }
    // 0x51ddcc: 0xe6610058  swc1        $f1, 0x58($s3)
    ctx->pc = 0x51ddccu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 88), bits); }
    // 0x51ddd0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x51ddd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x51ddd4: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x51ddd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51ddd8: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x51ddd8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51dddc: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x51dddcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51dde0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x51dde0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51dde4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x51dde4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51dde8: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x51dde8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51ddec: 0x3e00008  jr          $ra
    ctx->pc = 0x51DDECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51DDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51DDECu;
        // 0x51ddf0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51DDECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51DDF4u;
    // 0x51ddf4: 0x0  nop
    ctx->pc = 0x51ddf4u;
    // NOP
}
