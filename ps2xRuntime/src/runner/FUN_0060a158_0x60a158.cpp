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

// Function: FUN_0060a158
// Address: 0x60a158 - 0x60a340
void FUN_0060a158_0x60a158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060a158_0x60a158");
#endif

    switch (ctx->pc) {
        case 0x60a194u: goto label_60a194;
        case 0x60a1a0u: goto label_60a1a0;
        case 0x60a1b0u: goto label_60a1b0;
        case 0x60a1c8u: goto label_60a1c8;
        case 0x60a1d0u: goto label_60a1d0;
        case 0x60a1dcu: goto label_60a1dc;
        case 0x60a1e8u: goto label_60a1e8;
        case 0x60a200u: goto label_60a200;
        case 0x60a214u: goto label_60a214;
        case 0x60a220u: goto label_60a220;
        case 0x60a234u: goto label_60a234;
        case 0x60a244u: goto label_60a244;
        case 0x60a258u: goto label_60a258;
        case 0x60a294u: goto label_60a294;
        default: break;
    }

    ctx->pc = 0x60a158u;

    // 0x60a158: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x60a158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x60a15c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x60a15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x60a160: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x60a160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x60a164: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x60a164u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a168: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x60a168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x60a16c: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x60a16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x60a170: 0x24150003  addiu       $s5, $zero, 0x3
    ctx->pc = 0x60a170u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x60a174: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x60a174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x60a178: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x60a178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x60a17c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x60a17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x60a180: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60a180u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60a184: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x60a184u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x60a188: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x60a188u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x60a18c: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60A18Cu;
    SET_GPR_U32(ctx, 31, 0x60A194u);
    ctx->pc = 0x60A190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A18Cu;
    // 0x60a190: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60A18Cu, 0x60A194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A194u;
label_60a194:
    // 0x60a194: 0x92500001  lbu         $s0, 0x1($s2)
    ctx->pc = 0x60a194u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x60a198: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x60A198u;
    SET_GPR_U32(ctx, 31, 0x60A1A0u);
    ctx->pc = 0x60A19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A198u;
    // 0x60a19c: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x60A198u, 0x60A1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A1A0u;
label_60a1a0:
    // 0x60a1a0: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60A1A0u;
    {
        const bool branch_taken_0x60a1a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x60a1a0) {
            ctx->pc = 0x60A1B4u;
            goto label_60a1b4;
        }
    }
    ctx->pc = 0x60A1A8u;
    // 0x60a1a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60A1A8u;
    SET_GPR_U32(ctx, 31, 0x60A1B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60A1A8u, 0x60A1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A1B0u;
label_60a1b0:
    // 0x60a1b0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x60a1b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_60a1b4:
    // 0x60a1b4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x60a1b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x60a1b8: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x60a1b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x60a1bc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x60a1bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a1c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x60a1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a1c4: 0x0  nop
    ctx->pc = 0x60a1c4u;
    // NOP
label_60a1c8:
    // 0x60a1c8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60A1C8u;
    SET_GPR_U32(ctx, 31, 0x60A1D0u);
    ctx->pc = 0x60A1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A1C8u;
    // 0x60a1cc: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60A1C8u, 0x60A1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A1D0u;
label_60a1d0:
    // 0x60a1d0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x60a1d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a1d4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x60A1D4u;
    SET_GPR_U32(ctx, 31, 0x60A1DCu);
    ctx->pc = 0x60A1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A1D4u;
    // 0x60a1d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x60A1D4u, 0x60A1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A1DCu;
label_60a1dc:
    // 0x60a1dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x60a1dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a1e0: 0xc18be8a  jal         func_62FA28
    ctx->pc = 0x60A1E0u;
    SET_GPR_U32(ctx, 31, 0x60A1E8u);
    ctx->pc = 0x60A1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A1E0u;
    // 0x60a1e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FA28u, 0x60A1E0u, 0x60A1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A1E8u;
label_60a1e8:
    // 0x60a1e8: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x60A1E8u;
    {
        const bool branch_taken_0x60a1e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A1E8u;
        // 0x60a1ec: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a1e8) {
            ctx->pc = 0x60A2F8u;
            goto label_60a2f8;
        }
    }
    ctx->pc = 0x60A1F0u;
    // 0x60a1f0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x60a1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x60a1f4: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x60a1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x60a1f8: 0xc18cada  jal         func_632B68
    ctx->pc = 0x60A1F8u;
    SET_GPR_U32(ctx, 31, 0x60A200u);
    ctx->pc = 0x60A1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A1F8u;
    // 0x60a1fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x60A1F8u, 0x60A200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A200u;
label_60a200:
    // 0x60a200: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x60a200u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x60a204: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x60a204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a208: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x60a208u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x60a20c: 0xc14807e  jal         func_5201F8
    ctx->pc = 0x60A20Cu;
    SET_GPR_U32(ctx, 31, 0x60A214u);
    ctx->pc = 0x60A210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A20Cu;
    // 0x60a210: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5201F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5201F8u, 0x60A20Cu, 0x60A214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A214u;
label_60a214:
    // 0x60a214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x60a214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a218: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x60A218u;
    SET_GPR_U32(ctx, 31, 0x60A220u);
    ctx->pc = 0x60A21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A218u;
    // 0x60a21c: 0x264401b0  addiu       $a0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x60A218u, 0x60A220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A220u;
label_60a220:
    // 0x60a220: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60a220u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x60a224: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x60a224u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x60a228: 0x4600b346  mov.s       $f13, $f22
    ctx->pc = 0x60a228u;
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    // 0x60a22c: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x60A22Cu;
    SET_GPR_U32(ctx, 31, 0x60A234u);
    ctx->pc = 0x60A230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A22Cu;
    // 0x60a230: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x60A22Cu, 0x60A234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A234u;
label_60a234:
    // 0x60a234: 0x4600a543  div.s       $f21, $f20, $f0
    ctx->pc = 0x60a234u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[21] = ctx->f[20] / ctx->f[0];
    // 0x60a238: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x60a238u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x60a23c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x60A23Cu;
    SET_GPR_U32(ctx, 31, 0x60A244u);
    ctx->pc = 0x60A240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A23Cu;
    // 0x60a240: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x60A23Cu, 0x60A244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A244u;
label_60a244:
    // 0x60a244: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x60a244u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x60a248: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x60a248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a24c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x60a24cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x60a250: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x60A250u;
    SET_GPR_U32(ctx, 31, 0x60A258u);
    ctx->pc = 0x60A254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A250u;
    // 0x60a254: 0x4600b346  mov.s       $f13, $f22 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x60A250u, 0x60A258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A258u;
label_60a258:
    // 0x60a258: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x60a258u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
    // 0x60a25c: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x60a25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60a260: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x60a260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60a264: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60a264u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a268: 0x0  nop
    ctx->pc = 0x60a268u;
    // NOP
    // 0x60a26c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x60A26Cu;
    {
        const bool branch_taken_0x60a26c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60a26c) {
            ctx->pc = 0x60A2A4u;
            goto label_60a2a4;
        }
    }
    ctx->pc = 0x60A274u;
    // 0x60a274: 0xc60001b4  lwc1        $f0, 0x1B4($s0)
    ctx->pc = 0x60a274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60a278: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x60a278u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a27c: 0x0  nop
    ctx->pc = 0x60a27cu;
    // NOP
    // 0x60a280: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x60A280u;
    {
        const bool branch_taken_0x60a280 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60a280) {
            ctx->pc = 0x60A2A4u;
            goto label_60a2a4;
        }
    }
    ctx->pc = 0x60A288u;
    // 0x60a288: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x60a288u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x60a28c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x60A28Cu;
    SET_GPR_U32(ctx, 31, 0x60A294u);
    ctx->pc = 0x60A290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60A28Cu;
    // 0x60a290: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x60A28Cu, 0x60A294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60A294u;
label_60a294:
    // 0x60a294: 0x3c03000e  lui         $v1, 0xE
    ctx->pc = 0x60a294u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)14 << 16));
    // 0x60a298: 0x346338e2  ori         $v1, $v1, 0x38E2
    ctx->pc = 0x60a298u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)14562);
    // 0x60a29c: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x60a29cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60a2a0: 0x38730001  xori        $s3, $v1, 0x1
    ctx->pc = 0x60a2a0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_60a2a4:
    // 0x60a2a4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x60a2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x60a2a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60a2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60a2ac: 0x0  nop
    ctx->pc = 0x60a2acu;
    // NOP
    // 0x60a2b0: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x60a2b0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x60a2b4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x60a2b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a2b8: 0x0  nop
    ctx->pc = 0x60a2b8u;
    // NOP
    // 0x60a2bc: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x60A2BCu;
    {
        const bool branch_taken_0x60a2bc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60A2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A2BCu;
        // 0x60a2c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a2bc) {
            ctx->pc = 0x60A2C8u;
            goto label_60a2c8;
        }
    }
    ctx->pc = 0x60A2C4u;
    // 0x60a2c4: 0x53a80a  movz        $s5, $v0, $s3
    ctx->pc = 0x60a2c4u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 2));
label_60a2c8:
    // 0x60a2c8: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x60a2c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x60a2cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x60a2ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60a2d0: 0x0  nop
    ctx->pc = 0x60a2d0u;
    // NOP
    // 0x60a2d4: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x60a2d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x60a2d8: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x60a2d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60a2dc: 0x0  nop
    ctx->pc = 0x60a2dcu;
    // NOP
    // 0x60a2e0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x60A2E0u;
    {
        const bool branch_taken_0x60a2e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60A2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A2E0u;
        // 0x60a2e4: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a2e0) {
            ctx->pc = 0x60A2F8u;
            goto label_60a2f8;
        }
    }
    ctx->pc = 0x60A2E8u;
    // 0x60a2e8: 0x16600004  bnez        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x60A2E8u;
    {
        const bool branch_taken_0x60a2e8 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x60A2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A2E8u;
        // 0x60a2ec: 0x305400ff  andi        $s4, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a2e8) {
            ctx->pc = 0x60A2FCu;
            goto label_60a2fc;
        }
    }
    ctx->pc = 0x60A2F0u;
    // 0x60a2f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x60A2F0u;
    {
        const bool branch_taken_0x60a2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A2F0u;
        // 0x60a2f4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60a2f0) {
            ctx->pc = 0x60A308u;
            goto label_60a308;
        }
    }
    ctx->pc = 0x60A2F8u;
label_60a2f8:
    // 0x60a2f8: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x60a2f8u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_60a2fc:
    // 0x60a2fc: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x60a2fcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x60a300: 0x5460ffb1  bnel        $v1, $zero, . + 4 + (-0x4F << 2)
    ctx->pc = 0x60A300u;
    {
        const bool branch_taken_0x60a300 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x60a300) {
            ctx->pc = 0x60A304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60A300u;
            // 0x60a304: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60A1C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60a1c8;
        }
    }
    ctx->pc = 0x60A308u;
label_60a308:
    // 0x60a308: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x60a308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60a30c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x60a30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x60a310: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x60a310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60a314: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x60a314u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60a318: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x60a318u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60a31c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x60a31cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60a320: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x60a320u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60a324: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x60a324u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60a328: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60a328u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60a32c: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x60a32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x60a330: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x60a330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x60a334: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x60a334u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60a338: 0x3e00008  jr          $ra
    ctx->pc = 0x60A338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60A33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60A338u;
        // 0x60a33c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60A338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60A340u;
}
