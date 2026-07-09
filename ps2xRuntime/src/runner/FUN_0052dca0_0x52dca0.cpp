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

// Function: FUN_0052dca0
// Address: 0x52dca0 - 0x52e340
void FUN_0052dca0_0x52dca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052dca0_0x52dca0");
#endif

    switch (ctx->pc) {
        case 0x52dcd8u: goto label_52dcd8;
        case 0x52dcf4u: goto label_52dcf4;
        case 0x52dd04u: goto label_52dd04;
        case 0x52dd14u: goto label_52dd14;
        case 0x52dd58u: goto label_52dd58;
        case 0x52dd6cu: goto label_52dd6c;
        case 0x52dd78u: goto label_52dd78;
        case 0x52ddf4u: goto label_52ddf4;
        case 0x52de14u: goto label_52de14;
        case 0x52de3cu: goto label_52de3c;
        case 0x52de64u: goto label_52de64;
        case 0x52de74u: goto label_52de74;
        case 0x52dea8u: goto label_52dea8;
        case 0x52ded4u: goto label_52ded4;
        case 0x52df18u: goto label_52df18;
        case 0x52df64u: goto label_52df64;
        case 0x52dff0u: goto label_52dff0;
        case 0x52e004u: goto label_52e004;
        case 0x52e018u: goto label_52e018;
        case 0x52e024u: goto label_52e024;
        case 0x52e038u: goto label_52e038;
        case 0x52e060u: goto label_52e060;
        case 0x52e078u: goto label_52e078;
        case 0x52e08cu: goto label_52e08c;
        case 0x52e0a0u: goto label_52e0a0;
        case 0x52e0acu: goto label_52e0ac;
        case 0x52e12cu: goto label_52e12c;
        case 0x52e174u: goto label_52e174;
        case 0x52e19cu: goto label_52e19c;
        case 0x52e1a8u: goto label_52e1a8;
        case 0x52e1ccu: goto label_52e1cc;
        case 0x52e1dcu: goto label_52e1dc;
        case 0x52e1f4u: goto label_52e1f4;
        case 0x52e20cu: goto label_52e20c;
        case 0x52e23cu: goto label_52e23c;
        case 0x52e248u: goto label_52e248;
        case 0x52e274u: goto label_52e274;
        case 0x52e294u: goto label_52e294;
        case 0x52e2acu: goto label_52e2ac;
        case 0x52e2b8u: goto label_52e2b8;
        case 0x52e2c0u: goto label_52e2c0;
        case 0x52e2ecu: goto label_52e2ec;
        case 0x52e2fcu: goto label_52e2fc;
        case 0x52e310u: goto label_52e310;
        default: break;
    }

    ctx->pc = 0x52dca0u;

    // 0x52dca0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x52dca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x52dca4: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x52dca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x52dca8: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x52dca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x52dcac: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x52dcacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dcb0: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x52dcb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x52dcb4: 0x267200f8  addiu       $s2, $s3, 0xF8
    ctx->pc = 0x52dcb4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 248));
    // 0x52dcb8: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x52dcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x52dcbc: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x52dcbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x52dcc0: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x52dcc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x52dcc4: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x52dcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x52dcc8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x52dcc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x52dccc: 0xe7b50118  swc1        $f21, 0x118($sp)
    ctx->pc = 0x52dcccu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 280), bits); }
    // 0x52dcd0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52DCD0u;
    SET_GPR_U32(ctx, 31, 0x52DCD8u);
    ctx->pc = 0x52DCD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DCD0u;
    // 0x52dcd4: 0xe7b40110  swc1        $f20, 0x110($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 272), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52DCD0u, 0x52DCD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DCD8u;
label_52dcd8:
    // 0x52dcd8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52dcd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52dcdc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52dcdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52dce0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52dce0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52dce4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x52dce4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x52dce8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x52dce8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x52dcec: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52DCECu;
    SET_GPR_U32(ctx, 31, 0x52DCF4u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52DCECu, 0x52DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DCF4u;
label_52dcf4:
    // 0x52dcf4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52DCF4u;
    {
        const bool branch_taken_0x52dcf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DCF4u;
        // 0x52dcf8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dcf4) {
            ctx->pc = 0x52DD1Cu;
            goto label_52dd1c;
        }
    }
    ctx->pc = 0x52DCFCu;
    // 0x52dcfc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x52DCFCu;
    SET_GPR_U32(ctx, 31, 0x52DD04u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x52DCFCu, 0x52DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DD04u;
label_52dd04:
    // 0x52dd04: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x52dd04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dd08: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x52dd08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52dd0c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52DD0Cu;
    SET_GPR_U32(ctx, 31, 0x52DD14u);
    ctx->pc = 0x52DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DD0Cu;
    // 0x52dd10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52DD0Cu, 0x52DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DD14u;
label_52dd14:
    // 0x52dd14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x52DD14u;
    {
        const bool branch_taken_0x52dd14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DD14u;
        // 0x52dd18: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dd14) {
            ctx->pc = 0x52DD34u;
            goto label_52dd34;
        }
    }
    ctx->pc = 0x52DD1Cu;
label_52dd1c:
    // 0x52dd1c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52dd1cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52dd20: 0x0  nop
    ctx->pc = 0x52dd20u;
    // NOP
    // 0x52dd24: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x52dd24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x52dd28: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x52dd28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x52dd2c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x52dd2cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x52dd30: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x52dd30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_52dd34:
    // 0x52dd34: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52dd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52dd38: 0x14620126  bne         $v1, $v0, . + 4 + (0x126 << 2)
    ctx->pc = 0x52DD38u;
    {
        const bool branch_taken_0x52dd38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x52DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DD38u;
        // 0x52dd3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dd38) {
            ctx->pc = 0x52E1D4u;
            goto label_52e1d4;
        }
    }
    ctx->pc = 0x52DD40u;
    // 0x52dd40: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52dd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52dd44: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x52dd44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x52dd48: 0x10400048  beqz        $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x52DD48u;
    {
        const bool branch_taken_0x52dd48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52dd48) {
            ctx->pc = 0x52DE6Cu;
            goto label_52de6c;
        }
    }
    ctx->pc = 0x52DD50u;
    // 0x52dd50: 0xc105644  jal         func_415910
    ctx->pc = 0x52DD50u;
    SET_GPR_U32(ctx, 31, 0x52DD58u);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x52DD50u, 0x52DD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DD58u;
label_52dd58:
    // 0x52dd58: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x52DD58u;
    {
        const bool branch_taken_0x52dd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DD58u;
        // 0x52dd5c: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dd58) {
            ctx->pc = 0x52DE6Cu;
            goto label_52de6c;
        }
    }
    ctx->pc = 0x52DD60u;
    // 0x52dd60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52dd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dd64: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52DD64u;
    SET_GPR_U32(ctx, 31, 0x52DD6Cu);
    ctx->pc = 0x52DD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DD64u;
    // 0x52dd68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52DD64u, 0x52DD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DD6Cu;
label_52dd6c:
    // 0x52dd6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52dd6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dd70: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52DD70u;
    SET_GPR_U32(ctx, 31, 0x52DD78u);
    ctx->pc = 0x52DD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DD70u;
    // 0x52dd74: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52DD70u, 0x52DD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DD78u;
label_52dd78:
    // 0x52dd78: 0xc6410030  lwc1        $f1, 0x30($s2)
    ctx->pc = 0x52dd78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52dd7c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52dd7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52dd80: 0x0  nop
    ctx->pc = 0x52dd80u;
    // NOP
    // 0x52dd84: 0x46020832  c.eq.s      $f1, $f2
    ctx->pc = 0x52dd84u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52dd88: 0x0  nop
    ctx->pc = 0x52dd88u;
    // NOP
    // 0x52dd8c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52DD8Cu;
    {
        const bool branch_taken_0x52dd8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52dd8c) {
            ctx->pc = 0x52DD9Cu;
            goto label_52dd9c;
        }
    }
    ctx->pc = 0x52DD94u;
    // 0x52dd94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x52DD94u;
    {
        const bool branch_taken_0x52dd94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DD94u;
        // 0x52dd98: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dd94) {
            ctx->pc = 0x52DDA8u;
            goto label_52dda8;
        }
    }
    ctx->pc = 0x52DD9Cu;
label_52dd9c:
    // 0x52dd9c: 0x0  nop
    ctx->pc = 0x52dd9cu;
    // NOP
    // 0x52dda0: 0x0  nop
    ctx->pc = 0x52dda0u;
    // NOP
    // 0x52dda4: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x52dda4u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
label_52dda8:
    // 0x52dda8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52dda8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52ddac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52ddacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52ddb0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52ddb0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52ddb4: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x52ddb4u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x52ddb8: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x52ddb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52ddbc: 0x0  nop
    ctx->pc = 0x52ddbcu;
    // NOP
    // 0x52ddc0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x52DDC0u;
    {
        const bool branch_taken_0x52ddc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DDC0u;
        // 0x52ddc4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ddc0) {
            ctx->pc = 0x52DDD0u;
            goto label_52ddd0;
        }
    }
    ctx->pc = 0x52DDC8u;
    // 0x52ddc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52DDC8u;
    {
        const bool branch_taken_0x52ddc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DDC8u;
        // 0x52ddcc: 0x4601a529  min.s       $f20, $f20, $f1 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52ddc8) {
            ctx->pc = 0x52DDD4u;
            goto label_52ddd4;
        }
    }
    ctx->pc = 0x52DDD0u;
label_52ddd0:
    // 0x52ddd0: 0x46001506  mov.s       $f20, $f2
    ctx->pc = 0x52ddd0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[2]);
label_52ddd4:
    // 0x52ddd4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52ddd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52ddd8: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52ddd8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52dddc: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x52dddcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52dde0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52dde0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dde4: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x52dde4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x52dde8: 0x24a500e0  addiu       $a1, $a1, 0xE0
    ctx->pc = 0x52dde8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 224));
    // 0x52ddec: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52DDECu;
    SET_GPR_U32(ctx, 31, 0x52DDF4u);
    ctx->pc = 0x52DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DDECu;
    // 0x52ddf0: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52DDECu, 0x52DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DDF4u;
label_52ddf4:
    // 0x52ddf4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52ddf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52ddf8: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52ddf8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52ddfc: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x52ddfcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x52de00: 0x26460020  addiu       $a2, $s2, 0x20
    ctx->pc = 0x52de00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x52de04: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x52de04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x52de08: 0x24a500ec  addiu       $a1, $a1, 0xEC
    ctx->pc = 0x52de08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 236));
    // 0x52de0c: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52DE0Cu;
    SET_GPR_U32(ctx, 31, 0x52DE14u);
    ctx->pc = 0x52DE10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DE0Cu;
    // 0x52de10: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52DE0Cu, 0x52DE14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DE14u;
label_52de14:
    // 0x52de14: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x52de14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52de18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52de18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52de1c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x52de1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x52de20: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x52de20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52de24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52de24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52de28: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x52de28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52de2c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x52de2cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x52de30: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x52de30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x52de34: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52DE34u;
    SET_GPR_U32(ctx, 31, 0x52DE3Cu);
    ctx->pc = 0x52DE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DE34u;
    // 0x52de38: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52DE34u, 0x52DE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DE3Cu;
label_52de3c:
    // 0x52de3c: 0x8e6200a0  lw          $v0, 0xA0($s3)
    ctx->pc = 0x52de3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x52de40: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x52de40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52de44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x52de44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x52de48: 0x8cc62740  lw          $a2, 0x2740($a2)
    ctx->pc = 0x52de48u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912740u));
    // 0x52de4c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52de4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52de50: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x52de50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52de54: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52de54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52de58: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x52de58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x52de5c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52DE5Cu;
    SET_GPR_U32(ctx, 31, 0x52DE64u);
    ctx->pc = 0x52DE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DE5Cu;
    // 0x52de60: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52DE5Cu, 0x52DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DE64u;
label_52de64:
    // 0x52de64: 0x1000012b  b           . + 4 + (0x12B << 2)
    ctx->pc = 0x52DE64u;
    {
        const bool branch_taken_0x52de64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DE64u;
        // 0x52de68: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52de64) {
            ctx->pc = 0x52E314u;
            goto label_52e314;
        }
    }
    ctx->pc = 0x52DE6Cu;
label_52de6c:
    // 0x52de6c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x52DE6Cu;
    SET_GPR_U32(ctx, 31, 0x52DE74u);
    ctx->pc = 0x52DE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DE6Cu;
    // 0x52de70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x52DE6Cu, 0x52DE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DE74u;
label_52de74:
    // 0x52de74: 0x10400127  beqz        $v0, . + 4 + (0x127 << 2)
    ctx->pc = 0x52DE74u;
    {
        const bool branch_taken_0x52de74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DE74u;
        // 0x52de78: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52de74) {
            ctx->pc = 0x52E314u;
            goto label_52e314;
        }
    }
    ctx->pc = 0x52DE7Cu;
    // 0x52de7c: 0x92420038  lbu         $v0, 0x38($s2)
    ctx->pc = 0x52de7cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x52de80: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x52DE80u;
    {
        const bool branch_taken_0x52de80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DE80u;
        // 0x52de84: 0x27b40010  addiu       $s4, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52de80) {
            ctx->pc = 0x52DF20u;
            goto label_52df20;
        }
    }
    ctx->pc = 0x52DE88u;
    // 0x52de88: 0x6a62000b  ldl         $v0, 0xB($s3)
    ctx->pc = 0x52de88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52de8c: 0x6e620004  ldr         $v0, 0x4($s3)
    ctx->pc = 0x52de8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52de90: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x52de90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x52de94: 0xb3a20087  sdl         $v0, 0x87($sp)
    ctx->pc = 0x52de94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52de98: 0xb7a20080  sdr         $v0, 0x80($sp)
    ctx->pc = 0x52de98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52de9c: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x52de9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x52dea0: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52DEA0u;
    SET_GPR_U32(ctx, 31, 0x52DEA8u);
    ctx->pc = 0x52DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DEA0u;
    // 0x52dea4: 0x27b00080  addiu       $s0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52DEA0u, 0x52DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DEA8u;
label_52dea8:
    // 0x52dea8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52DEA8u;
    {
        const bool branch_taken_0x52dea8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DEA8u;
        // 0x52deac: 0xc7a00080  lwc1        $f0, 0x80($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dea8) {
            ctx->pc = 0x52DEC4u;
            goto label_52dec4;
        }
    }
    ctx->pc = 0x52DEB0u;
    // 0x52deb0: 0xc7a10084  lwc1        $f1, 0x84($sp)
    ctx->pc = 0x52deb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52deb4: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52deb4u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52deb8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52deb8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52debc: 0xe7a00080  swc1        $f0, 0x80($sp)
    ctx->pc = 0x52debcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x52dec0: 0xe7a10084  swc1        $f1, 0x84($sp)
    ctx->pc = 0x52dec0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 132), bits); }
label_52dec4:
    // 0x52dec4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52dec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dec8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x52dec8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52decc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x52DECCu;
    SET_GPR_U32(ctx, 31, 0x52DED4u);
    ctx->pc = 0x52DED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DECCu;
    // 0x52ded0: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x52DECCu, 0x52DED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DED4u;
label_52ded4:
    // 0x52ded4: 0xc7a10080  lwc1        $f1, 0x80($sp)
    ctx->pc = 0x52ded4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52ded8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52ded8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dedc: 0xc7a20084  lwc1        $f2, 0x84($sp)
    ctx->pc = 0x52dedcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52dee0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52dee0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dee4: 0xc7a00088  lwc1        $f0, 0x88($sp)
    ctx->pc = 0x52dee4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52dee8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52dee8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52deec: 0xe6410014  swc1        $f1, 0x14($s2)
    ctx->pc = 0x52deecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 20), bits); }
    // 0x52def0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52def0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52def4: 0xe6420018  swc1        $f2, 0x18($s2)
    ctx->pc = 0x52def4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 24), bits); }
    // 0x52def8: 0xe640001c  swc1        $f0, 0x1C($s2)
    ctx->pc = 0x52def8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 28), bits); }
    // 0x52defc: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x52defcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x52df00: 0xae420020  sw          $v0, 0x20($s2)
    ctx->pc = 0x52df00u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 2));
    // 0x52df04: 0x8e630018  lw          $v1, 0x18($s3)
    ctx->pc = 0x52df04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 24)));
    // 0x52df08: 0xae430024  sw          $v1, 0x24($s2)
    ctx->pc = 0x52df08u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 36), GPR_U32(ctx, 3));
    // 0x52df0c: 0x8e62001c  lw          $v0, 0x1C($s3)
    ctx->pc = 0x52df0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x52df10: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x52DF10u;
    SET_GPR_U32(ctx, 31, 0x52DF18u);
    ctx->pc = 0x52DF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DF10u;
    // 0x52df14: 0xae420028  sw          $v0, 0x28($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 40), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x52DF10u, 0x52DF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DF18u;
label_52df18:
    // 0x52df18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52df18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52df1c: 0xa2420038  sb          $v0, 0x38($s2)
    ctx->pc = 0x52df1cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 56), (uint8_t)GPR_U32(ctx, 2));
label_52df20:
    // 0x52df20: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52df20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52df24: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52df24u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52df28: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x52df28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x52df2c: 0x6846011f  ldl         $a2, 0x11F($v0)
    ctx->pc = 0x52df2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 287); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x52df30: 0x6c460118  ldr         $a2, 0x118($v0)
    ctx->pc = 0x52df30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 280); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x52df34: 0x8c470120  lw          $a3, 0x120($v0)
    ctx->pc = 0x52df34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
    // 0x52df38: 0xb3a60067  sdl         $a2, 0x67($sp)
    ctx->pc = 0x52df38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52df3c: 0xb7a60060  sdr         $a2, 0x60($sp)
    ctx->pc = 0x52df3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52df40: 0xafa70068  sw          $a3, 0x68($sp)
    ctx->pc = 0x52df40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 7));
    // 0x52df44: 0x6846012b  ldl         $a2, 0x12B($v0)
    ctx->pc = 0x52df44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 299); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x52df48: 0x6c460124  ldr         $a2, 0x124($v0)
    ctx->pc = 0x52df48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 292); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x52df4c: 0x8c47012c  lw          $a3, 0x12C($v0)
    ctx->pc = 0x52df4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 300)));
    // 0x52df50: 0xb3a60077  sdl         $a2, 0x77($sp)
    ctx->pc = 0x52df50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52df54: 0xb7a60070  sdr         $a2, 0x70($sp)
    ctx->pc = 0x52df54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52df58: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x52df58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x52df5c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x52DF5Cu;
    SET_GPR_U32(ctx, 31, 0x52DF64u);
    ctx->pc = 0x52DF60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DF5Cu;
    // 0x52df60: 0x80a82d  daddu       $s5, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x52DF5Cu, 0x52DF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DF64u;
label_52df64:
    // 0x52df64: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x52df64u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x52df68: 0xc641003c  lwc1        $f1, 0x3C($s2)
    ctx->pc = 0x52df68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52df6c: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x52df6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x52df70: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x52df70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x52df74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52df74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52df78: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x52df78u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x52df7c: 0x46000b00  add.s       $f12, $f1, $f0
    ctx->pc = 0x52df7cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x52df80: 0x460c1036  c.le.s      $f2, $f12
    ctx->pc = 0x52df80u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52df84: 0x0  nop
    ctx->pc = 0x52df84u;
    // NOP
    // 0x52df88: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52DF88u;
    {
        const bool branch_taken_0x52df88 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DF88u;
        // 0x52df8c: 0x46006546  mov.s       $f21, $f12 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52df88) {
            ctx->pc = 0x52DFA0u;
            goto label_52dfa0;
        }
    }
    ctx->pc = 0x52DF90u;
    // 0x52df90: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52df90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52df94: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52df94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52df98: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52DF98u;
    {
        const bool branch_taken_0x52df98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DF98u;
        // 0x52df9c: 0x4600ad69  min.s       $f21, $f21, $f0 (Delay Slot)
        ctx->f[21] = std::min(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52df98) {
            ctx->pc = 0x52DFA4u;
            goto label_52dfa4;
        }
    }
    ctx->pc = 0x52DFA0u;
label_52dfa0:
    // 0x52dfa0: 0x46001546  mov.s       $f21, $f2
    ctx->pc = 0x52dfa0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[2]);
label_52dfa4:
    // 0x52dfa4: 0x3c014334  lui         $at, 0x4334
    ctx->pc = 0x52dfa4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17204 << 16));
    // 0x52dfa8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52dfa8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52dfac: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x52dfacu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x52dfb0: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x52dfb0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x52dfb4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52dfb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52dfb8: 0x4600a802  mul.s       $f0, $f21, $f0
    ctx->pc = 0x52dfb8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[0]);
    // 0x52dfbc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x52dfbcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x52dfc0: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52dfc0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52dfc4: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x52dfc4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x52dfc8: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x52DFC8u;
    {
        const bool branch_taken_0x52dfc8 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x52DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DFC8u;
        // 0x52dfcc: 0xe655003c  swc1        $f21, 0x3C($s2) (Delay Slot)
        { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dfc8) {
            ctx->pc = 0x52DFE4u;
            goto label_52dfe4;
        }
    }
    ctx->pc = 0x52DFD0u;
    // 0x52dfd0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52dfd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dfd4: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x52dfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x52dfd8: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x52dfd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x52dfdc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52DFDCu;
    {
        const bool branch_taken_0x52dfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52DFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52DFDCu;
        // 0x52dfe0: 0x62800b  movn        $s0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52dfdc) {
            ctx->pc = 0x52DFE8u;
            goto label_52dfe8;
        }
    }
    ctx->pc = 0x52DFE4u;
label_52dfe4:
    // 0x52dfe4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x52dfe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52dfe8:
    // 0x52dfe8: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x52DFE8u;
    SET_GPR_U32(ctx, 31, 0x52DFF0u);
    ctx->pc = 0x52DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DFE8u;
    // 0x52dfec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x52DFE8u, 0x52DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52DFF0u;
label_52dff0:
    // 0x52dff0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52dff0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52dff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52dff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52dff8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x52dff8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x52dffc: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x52DFFCu;
    SET_GPR_U32(ctx, 31, 0x52E004u);
    ctx->pc = 0x52E000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52DFFCu;
    // 0x52e000: 0xe7a00060  swc1        $f0, 0x60($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x52DFFCu, 0x52E004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E004u;
label_52e004:
    // 0x52e004: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52e004u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52e008: 0x26440014  addiu       $a0, $s2, 0x14
    ctx->pc = 0x52e008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x52e00c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x52e00cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x52e010: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x52E010u;
    SET_GPR_U32(ctx, 31, 0x52E018u);
    ctx->pc = 0x52E014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E010u;
    // 0x52e014: 0xe7a00064  swc1        $f0, 0x64($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 100), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x52E010u, 0x52E018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E018u;
label_52e018:
    // 0x52e018: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x52e018u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x52e01c: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x52E01Cu;
    SET_GPR_U32(ctx, 31, 0x52E024u);
    ctx->pc = 0x52E020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E01Cu;
    // 0x52e020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x52E01Cu, 0x52E024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E024u;
label_52e024:
    // 0x52e024: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52e024u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52e028: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52e028u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e02c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x52e02cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x52e030: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x52E030u;
    SET_GPR_U32(ctx, 31, 0x52E038u);
    ctx->pc = 0x52E034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E030u;
    // 0x52e034: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x52E030u, 0x52E038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E038u;
label_52e038:
    // 0x52e038: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52e038u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52e03c: 0xc641001c  lwc1        $f1, 0x1C($s2)
    ctx->pc = 0x52e03cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e040: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x52e040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x52e044: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x52e044u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e048: 0xe7a10028  swc1        $f1, 0x28($sp)
    ctx->pc = 0x52e048u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x52e04c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x52e04cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e050: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x52e050u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x52e054: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x52e054u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x52e058: 0xc1fcfa4  jal         func_7F3E90
    ctx->pc = 0x52E058u;
    SET_GPR_U32(ctx, 31, 0x52E060u);
    ctx->pc = 0x52E05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E058u;
    // 0x52e05c: 0xe7b40024  swc1        $f20, 0x24($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E90u, 0x52E058u, 0x52E060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E060u;
label_52e060:
    // 0x52e060: 0x27a50070  addiu       $a1, $sp, 0x70
    ctx->pc = 0x52e060u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x52e064: 0x26460020  addiu       $a2, $s2, 0x20
    ctx->pc = 0x52e064u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    // 0x52e068: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x52e068u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e06c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x52e06cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e070: 0xc1f0b4a  jal         func_7C2D28
    ctx->pc = 0x52E070u;
    SET_GPR_U32(ctx, 31, 0x52E078u);
    ctx->pc = 0x52E074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E070u;
    // 0x52e074: 0x4600ab06  mov.s       $f12, $f21 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2D28u, 0x52E070u, 0x52E078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E078u;
label_52e078:
    // 0x52e078: 0xc7ac0060  lwc1        $f12, 0x60($sp)
    ctx->pc = 0x52e078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52e07c: 0xc7ad0064  lwc1        $f13, 0x64($sp)
    ctx->pc = 0x52e07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x52e080: 0x46006307  neg.s       $f12, $f12
    ctx->pc = 0x52e080u;
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    // 0x52e084: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x52E084u;
    SET_GPR_U32(ctx, 31, 0x52E08Cu);
    ctx->pc = 0x52E088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E084u;
    // 0x52e088: 0x46006b47  neg.s       $f13, $f13 (Delay Slot)
    ctx->f[13] = FPU_NEG_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x52E084u, 0x52E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E08Cu;
label_52e08c:
    // 0x52e08c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x52e08cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x52e090: 0xafa20078  sw          $v0, 0x78($sp)
    ctx->pc = 0x52e090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
    // 0x52e094: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52e094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e098: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52E098u;
    SET_GPR_U32(ctx, 31, 0x52E0A0u);
    ctx->pc = 0x52E09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E098u;
    // 0x52e09c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52E098u, 0x52E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E0A0u;
label_52e0a0:
    // 0x52e0a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52e0a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e0a4: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52E0A4u;
    SET_GPR_U32(ctx, 31, 0x52E0ACu);
    ctx->pc = 0x52E0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E0A4u;
    // 0x52e0a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52E0A4u, 0x52E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E0ACu;
label_52e0ac:
    // 0x52e0ac: 0xc6420030  lwc1        $f2, 0x30($s2)
    ctx->pc = 0x52e0acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52e0b0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x52e0b0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52e0b4: 0x0  nop
    ctx->pc = 0x52e0b4u;
    // NOP
    // 0x52e0b8: 0x46011032  c.eq.s      $f2, $f1
    ctx->pc = 0x52e0b8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e0bc: 0x0  nop
    ctx->pc = 0x52e0bcu;
    // NOP
    // 0x52e0c0: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x52E0C0u;
    {
        const bool branch_taken_0x52e0c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E0C0u;
        // 0x52e0c4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e0c0) {
            ctx->pc = 0x52E0D4u;
            goto label_52e0d4;
        }
    }
    ctx->pc = 0x52E0C8u;
    // 0x52e0c8: 0x0  nop
    ctx->pc = 0x52e0c8u;
    // NOP
    // 0x52e0cc: 0x0  nop
    ctx->pc = 0x52e0ccu;
    // NOP
    // 0x52e0d0: 0x46020003  div.s       $f0, $f0, $f2
    ctx->pc = 0x52e0d0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[2];
label_52e0d4:
    // 0x52e0d4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52e0d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52e0d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52e0d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52e0dc: 0x0  nop
    ctx->pc = 0x52e0dcu;
    // NOP
    // 0x52e0e0: 0x46000b01  sub.s       $f12, $f1, $f0
    ctx->pc = 0x52e0e0u;
    ctx->f[12] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x52e0e4: 0x46016034  c.lt.s      $f12, $f1
    ctx->pc = 0x52e0e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e0e8: 0x0  nop
    ctx->pc = 0x52e0e8u;
    // NOP
    // 0x52e0ec: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x52E0ECu;
    {
        const bool branch_taken_0x52e0ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52e0ec) {
            ctx->pc = 0x52E100u;
            goto label_52e100;
        }
    }
    ctx->pc = 0x52E0F4u;
    // 0x52e0f4: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x52e0f4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x52e0f8: 0x460ca801  sub.s       $f0, $f21, $f12
    ctx->pc = 0x52e0f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[12]);
    // 0x52e0fc: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x52e0fcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
label_52e100:
    // 0x52e100: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x52e100u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e104: 0x0  nop
    ctx->pc = 0x52e104u;
    // NOP
    // 0x52e108: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52E108u;
    {
        const bool branch_taken_0x52e108 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E108u;
        // 0x52e10c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e108) {
            ctx->pc = 0x52E120u;
            goto label_52e120;
        }
    }
    ctx->pc = 0x52E110u;
    // 0x52e110: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52e110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52e114: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e118: 0x0  nop
    ctx->pc = 0x52e118u;
    // NOP
    // 0x52e11c: 0x46000b29  min.s       $f12, $f1, $f0
    ctx->pc = 0x52e11cu;
    ctx->f[12] = std::min(ctx->f[1], ctx->f[0]);
label_52e120:
    // 0x52e120: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x52e120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e124: 0xc1fcf96  jal         func_7F3E58
    ctx->pc = 0x52E124u;
    SET_GPR_U32(ctx, 31, 0x52E12Cu);
    ctx->pc = 0x52E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E124u;
    // 0x52e128: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3E58u, 0x52E124u, 0x52E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E12Cu;
label_52e12c:
    // 0x52e12c: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x52e12cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e130: 0x3c01c195  lui         $at, 0xC195
    ctx->pc = 0x52e130u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49557 << 16));
    // 0x52e134: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x52e134u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52e138: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e138u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e13c: 0x0  nop
    ctx->pc = 0x52e13cu;
    // NOP
    // 0x52e140: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x52e140u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e144: 0x0  nop
    ctx->pc = 0x52e144u;
    // NOP
    // 0x52e148: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x52E148u;
    {
        const bool branch_taken_0x52e148 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E148u;
        // 0x52e14c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e148) {
            ctx->pc = 0x52E164u;
            goto label_52e164;
        }
    }
    ctx->pc = 0x52E150u;
    // 0x52e150: 0x3c014195  lui         $at, 0x4195
    ctx->pc = 0x52e150u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16789 << 16));
    // 0x52e154: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x52e154u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x52e158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e15c: 0x0  nop
    ctx->pc = 0x52e15cu;
    // NOP
    // 0x52e160: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x52e160u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
label_52e164:
    // 0x52e164: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x52e164u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x52e168: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x52e168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e16c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x52E16Cu;
    SET_GPR_U32(ctx, 31, 0x52E174u);
    ctx->pc = 0x52E170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E16Cu;
    // 0x52e170: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x52E16Cu, 0x52E174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E174u;
label_52e174:
    // 0x52e174: 0x8e6200a0  lw          $v0, 0xA0($s3)
    ctx->pc = 0x52e174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x52e178: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x52e178u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52e17c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x52e17cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x52e180: 0x8cc62740  lw          $a2, 0x2740($a2)
    ctx->pc = 0x52e180u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912740u));
    // 0x52e184: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x52e184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e188: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x52e188u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52e18c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e190: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x52e190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x52e194: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52E194u;
    SET_GPR_U32(ctx, 31, 0x52E19Cu);
    ctx->pc = 0x52E198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E194u;
    // 0x52e198: 0x8c460018  lw          $a2, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52E194u, 0x52E19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E19Cu;
label_52e19c:
    // 0x52e19c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x52e19cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e1a0: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52E1A0u;
    SET_GPR_U32(ctx, 31, 0x52E1A8u);
    ctx->pc = 0x52E1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E1A0u;
    // 0x52e1a4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52E1A0u, 0x52E1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E1A8u;
label_52e1a8:
    // 0x52e1a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x52e1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x52e1ac: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52e1acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52e1b0: 0x0  nop
    ctx->pc = 0x52e1b0u;
    // NOP
    // 0x52e1b4: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x52e1b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52e1b8: 0x0  nop
    ctx->pc = 0x52e1b8u;
    // NOP
    // 0x52e1bc: 0x45000055  bc1f        . + 4 + (0x55 << 2)
    ctx->pc = 0x52E1BCu;
    {
        const bool branch_taken_0x52e1bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E1BCu;
        // 0x52e1c0: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e1bc) {
            ctx->pc = 0x52E314u;
            goto label_52e314;
        }
    }
    ctx->pc = 0x52E1C4u;
    // 0x52e1c4: 0xc148bf4  jal         func_522FD0
    ctx->pc = 0x52E1C4u;
    SET_GPR_U32(ctx, 31, 0x52E1CCu);
    ctx->pc = 0x52E1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E1C4u;
    // 0x52e1c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522FD0u, 0x52E1C4u, 0x52E1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E1CCu;
label_52e1cc:
    // 0x52e1cc: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x52E1CCu;
    {
        const bool branch_taken_0x52e1cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E1CCu;
        // 0x52e1d0: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e1cc) {
            ctx->pc = 0x52E314u;
            goto label_52e314;
        }
    }
    ctx->pc = 0x52E1D4u;
label_52e1d4:
    // 0x52e1d4: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x52E1D4u;
    SET_GPR_U32(ctx, 31, 0x52E1DCu);
    ctx->pc = 0x52E1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E1D4u;
    // 0x52e1d8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x52E1D4u, 0x52E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E1DCu;
label_52e1dc:
    // 0x52e1dc: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x52e1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x52e1e0: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x52E1E0u;
    {
        const bool branch_taken_0x52e1e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x52E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E1E0u;
        // 0x52e1e4: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e1e0) {
            ctx->pc = 0x52E2A4u;
            goto label_52e2a4;
        }
    }
    ctx->pc = 0x52E1E8u;
    // 0x52e1e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52e1e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e1ec: 0xc1475a8  jal         func_51D6A0
    ctx->pc = 0x52E1ECu;
    SET_GPR_U32(ctx, 31, 0x52E1F4u);
    ctx->pc = 0x52E1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E1ECu;
    // 0x52e1f0: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x52E1ECu, 0x52E1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E1F4u;
label_52e1f4:
    // 0x52e1f4: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x52e1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x52e1f8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x52e1f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x52e1fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52e1fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e200: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x52e200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x52e204: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x52E204u;
    SET_GPR_U32(ctx, 31, 0x52E20Cu);
    ctx->pc = 0x52E208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E204u;
    // 0x52e208: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x52E204u, 0x52E20Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E20Cu;
label_52e20c:
    // 0x52e20c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x52e20cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e210: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e214: 0xc7a00038  lwc1        $f0, 0x38($sp)
    ctx->pc = 0x52e214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52e218: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x52e218u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x52e21c: 0xc7a20018  lwc1        $f2, 0x18($sp)
    ctx->pc = 0x52e21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52e220: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x52e220u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x52e224: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x52e224u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x52e228: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52e228u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52e22c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x52e22cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x52e230: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x52e230u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x52e234: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52E234u;
    SET_GPR_U32(ctx, 31, 0x52E23Cu);
    ctx->pc = 0x52E238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E234u;
    // 0x52e238: 0xe7a00038  swc1        $f0, 0x38($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52E234u, 0x52E23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E23Cu;
label_52e23c:
    // 0x52e23c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e240: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52E240u;
    SET_GPR_U32(ctx, 31, 0x52E248u);
    ctx->pc = 0x52E244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E240u;
    // 0x52e244: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52E240u, 0x52E248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E248u;
label_52e248:
    // 0x52e248: 0xc7a00030  lwc1        $f0, 0x30($sp)
    ctx->pc = 0x52e248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52e24c: 0xc7a10034  lwc1        $f1, 0x34($sp)
    ctx->pc = 0x52e24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52e250: 0xc7a20038  lwc1        $f2, 0x38($sp)
    ctx->pc = 0x52e250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52e254: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52e254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52e258: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x52e258u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x52e25c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x52e25cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x52e260: 0xe641000c  swc1        $f1, 0xC($s2)
    ctx->pc = 0x52e260u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 12), bits); }
    // 0x52e264: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52E264u;
    {
        const bool branch_taken_0x52e264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E264u;
        // 0x52e268: 0xe6420010  swc1        $f2, 0x10($s2) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e264) {
            ctx->pc = 0x52E284u;
            goto label_52e284;
        }
    }
    ctx->pc = 0x52E26Cu;
    // 0x52e26c: 0xc105644  jal         func_415910
    ctx->pc = 0x52E26Cu;
    SET_GPR_U32(ctx, 31, 0x52E274u);
    ctx->pc = 0x415910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415910u, 0x52E26Cu, 0x52E274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E274u;
label_52e274:
    // 0x52e274: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52E274u;
    {
        const bool branch_taken_0x52e274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E274u;
        // 0x52e278: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e274) {
            ctx->pc = 0x52E288u;
            goto label_52e288;
        }
    }
    ctx->pc = 0x52E27Cu;
    // 0x52e27c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52E27Cu;
    {
        const bool branch_taken_0x52e27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E27Cu;
        // 0x52e280: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e27c) {
            ctx->pc = 0x52E28Cu;
            goto label_52e28c;
        }
    }
    ctx->pc = 0x52E284u;
label_52e284:
    // 0x52e284: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x52e284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_52e288:
    // 0x52e288: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x52e288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_52e28c:
    // 0x52e28c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52E28Cu;
    SET_GPR_U32(ctx, 31, 0x52E294u);
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52E28Cu, 0x52E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E294u;
label_52e294:
    // 0x52e294: 0xe6400030  swc1        $f0, 0x30($s2)
    ctx->pc = 0x52e294u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 48), bits); }
    // 0x52e298: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x52e298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52e29c: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x52E29Cu;
    {
        const bool branch_taken_0x52e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E29Cu;
        // 0x52e2a0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e29c) {
            ctx->pc = 0x52E310u;
            goto label_52e310;
        }
    }
    ctx->pc = 0x52E2A4u;
label_52e2a4:
    // 0x52e2a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x52E2A4u;
    SET_GPR_U32(ctx, 31, 0x52E2ACu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x52E2A4u, 0x52E2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E2ACu;
label_52e2ac:
    // 0x52e2ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x52e2acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e2b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x52E2B0u;
    SET_GPR_U32(ctx, 31, 0x52E2B8u);
    ctx->pc = 0x52E2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E2B0u;
    // 0x52e2b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x52E2B0u, 0x52E2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E2B8u;
label_52e2b8:
    // 0x52e2b8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x52E2B8u;
    SET_GPR_U32(ctx, 31, 0x52E2C0u);
    ctx->pc = 0x52E2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E2B8u;
    // 0x52e2bc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x52E2B8u, 0x52E2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E2C0u;
label_52e2c0:
    // 0x52e2c0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x52e2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x52e2c4: 0x54430013  bnel        $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x52E2C4u;
    {
        const bool branch_taken_0x52e2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x52e2c4) {
            ctx->pc = 0x52E2C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52E2C4u;
            // 0x52e2c8: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52E314u;
            goto label_52e314;
        }
    }
    ctx->pc = 0x52E2CCu;
    // 0x52e2cc: 0x92030bfc  lbu         $v1, 0xBFC($s0)
    ctx->pc = 0x52e2ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3068)));
    // 0x52e2d0: 0x28620039  slti        $v0, $v1, 0x39
    ctx->pc = 0x52e2d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)57) ? 1 : 0);
    // 0x52e2d4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52E2D4u;
    {
        const bool branch_taken_0x52e2d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E2D4u;
        // 0x52e2d8: 0x28620037  slti        $v0, $v1, 0x37 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)55) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e2d4) {
            ctx->pc = 0x52E2E4u;
            goto label_52e2e4;
        }
    }
    ctx->pc = 0x52E2DCu;
    // 0x52e2dc: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x52E2DCu;
    {
        const bool branch_taken_0x52e2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52E2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E2DCu;
        // 0x52e2e0: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e2dc) {
            ctx->pc = 0x52E314u;
            goto label_52e314;
        }
    }
    ctx->pc = 0x52E2E4u;
label_52e2e4:
    // 0x52e2e4: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x52E2E4u;
    SET_GPR_U32(ctx, 31, 0x52E2ECu);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x52E2E4u, 0x52E2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E2ECu;
label_52e2ec:
    // 0x52e2ec: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x52E2ECu;
    {
        const bool branch_taken_0x52e2ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52E2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E2ECu;
        // 0x52e2f0: 0x7bb00100  lq          $s0, 0x100($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52e2ec) {
            ctx->pc = 0x52E314u;
            goto label_52e314;
        }
    }
    ctx->pc = 0x52E2F4u;
    // 0x52e2f4: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52E2F4u;
    SET_GPR_U32(ctx, 31, 0x52E2FCu);
    ctx->pc = 0x52E2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E2F4u;
    // 0x52e2f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52E2F4u, 0x52E2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E2FCu;
label_52e2fc:
    // 0x52e2fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x52e2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e300: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52e300u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e304: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x52e304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52e308: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x52E308u;
    SET_GPR_U32(ctx, 31, 0x52E310u);
    ctx->pc = 0x52E30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52E308u;
    // 0x52e30c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x52E308u, 0x52E310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52E310u;
label_52e310:
    // 0x52e310: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x52e310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
label_52e314:
    // 0x52e314: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x52e314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x52e318: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x52e318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x52e31c: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x52e31cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x52e320: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x52e320u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x52e324: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x52e324u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x52e328: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x52e328u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x52e32c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x52e32cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x52e330: 0xc7b50118  lwc1        $f21, 0x118($sp)
    ctx->pc = 0x52e330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 280)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x52e334: 0xc7b40110  lwc1        $f20, 0x110($sp)
    ctx->pc = 0x52e334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 272)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x52e338: 0x3e00008  jr          $ra
    ctx->pc = 0x52E338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52E338u;
        // 0x52e33c: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52E338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52E340u;
}
