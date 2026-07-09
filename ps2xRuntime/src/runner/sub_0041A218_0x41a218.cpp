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

// Function: sub_0041A218
// Address: 0x41a218 - 0x41a3a8
void sub_0041A218_0x41a218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0041A218_0x41a218");
#endif

    switch (ctx->pc) {
        case 0x41a240u: goto label_41a240;
        case 0x41a290u: goto label_41a290;
        case 0x41a2a4u: goto label_41a2a4;
        case 0x41a2acu: goto label_41a2ac;
        case 0x41a2b8u: goto label_41a2b8;
        case 0x41a2c4u: goto label_41a2c4;
        case 0x41a2d0u: goto label_41a2d0;
        case 0x41a2e8u: goto label_41a2e8;
        case 0x41a2f0u: goto label_41a2f0;
        case 0x41a314u: goto label_41a314;
        case 0x41a320u: goto label_41a320;
        case 0x41a348u: goto label_41a348;
        case 0x41a350u: goto label_41a350;
        case 0x41a35cu: goto label_41a35c;
        case 0x41a380u: goto label_41a380;
        default: break;
    }

    ctx->pc = 0x41a218u;

    // 0x41a218: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x41a218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x41a21c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x41a21cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x41a220: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x41a220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x41a224: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x41a224u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a228: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x41a228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x41a22c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x41a22cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x41a230: 0xe7b60080  swc1        $f22, 0x80($sp)
    ctx->pc = 0x41a230u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x41a234: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x41a234u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x41a238: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41A238u;
    SET_GPR_U32(ctx, 31, 0x41A240u);
    ctx->pc = 0x41A23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A238u;
    // 0x41a23c: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41A238u, 0x41A240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A240u;
label_41a240:
    // 0x41a240: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x41a240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x41a244: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x41a244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x41a248: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x41a248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x41a24c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41a24cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41a250: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x41a250u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41a254: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x41a254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x41a258: 0x24638848  addiu       $v1, $v1, -0x77B8
    ctx->pc = 0x41a258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936648));
    // 0x41a25c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x41a25cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x41a260: 0x3c013fb9  lui         $at, 0x3FB9
    ctx->pc = 0x41a260u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16313 << 16));
    // 0x41a264: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x41a264u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x41a268: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41a268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41a26c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x41a26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x41a270: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x41a270u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x41a274: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x41a274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x41a278: 0x8c710004  lw          $s1, 0x4($v1)
    ctx->pc = 0x41a278u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x41a27c: 0xe7a10008  swc1        $f1, 0x8($sp)
    ctx->pc = 0x41a27cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x41a280: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x41a280u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x41a284: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x41a284u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x41a288: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x41A288u;
    SET_GPR_U32(ctx, 31, 0x41A290u);
    ctx->pc = 0x41A28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A288u;
    // 0x41a28c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x41A288u, 0x41A290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A290u;
label_41a290:
    // 0x41a290: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x41a290u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x41a294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a298: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x41a298u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41a29c: 0xc147406  jal         func_51D018
    ctx->pc = 0x41A29Cu;
    SET_GPR_U32(ctx, 31, 0x41A2A4u);
    ctx->pc = 0x41A2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A29Cu;
    // 0x41a2a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x41A29Cu, 0x41A2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A2A4u;
label_41a2a4:
    // 0x41a2a4: 0xc147692  jal         func_51DA48
    ctx->pc = 0x41A2A4u;
    SET_GPR_U32(ctx, 31, 0x41A2ACu);
    ctx->pc = 0x41A2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A2A4u;
    // 0x41a2a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA48u, 0x41A2A4u, 0x41A2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A2ACu;
label_41a2ac:
    // 0x41a2ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x41a2acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a2b0: 0xc147514  jal         func_51D450
    ctx->pc = 0x41A2B0u;
    SET_GPR_U32(ctx, 31, 0x41A2B8u);
    ctx->pc = 0x41A2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A2B0u;
    // 0x41a2b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x41A2B0u, 0x41A2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A2B8u;
label_41a2b8:
    // 0x41a2b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41a2b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a2bc: 0xc1476b8  jal         func_51DAE0
    ctx->pc = 0x41A2BCu;
    SET_GPR_U32(ctx, 31, 0x41A2C4u);
    ctx->pc = 0x41A2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A2BCu;
    // 0x41a2c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DAE0u, 0x41A2BCu, 0x41A2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A2C4u;
label_41a2c4:
    // 0x41a2c4: 0x3245ffff  andi        $a1, $s2, 0xFFFF
    ctx->pc = 0x41a2c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x41a2c8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x41A2C8u;
    SET_GPR_U32(ctx, 31, 0x41A2D0u);
    ctx->pc = 0x41A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A2C8u;
    // 0x41a2cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x41A2C8u, 0x41A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A2D0u;
label_41a2d0:
    // 0x41a2d0: 0x27b20010  addiu       $s2, $sp, 0x10
    ctx->pc = 0x41a2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x41a2d4: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x41a2d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x41a2d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41a2d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a2dc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x41a2dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a2e0: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x41A2E0u;
    SET_GPR_U32(ctx, 31, 0x41A2E8u);
    ctx->pc = 0x41A2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A2E0u;
    // 0x41a2e4: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x41A2E0u, 0x41A2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A2E8u;
label_41a2e8:
    // 0x41a2e8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41A2E8u;
    SET_GPR_U32(ctx, 31, 0x41A2F0u);
    ctx->pc = 0x41A2ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A2E8u;
    // 0x41a2ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41A2E8u, 0x41A2F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A2F0u;
label_41a2f0:
    // 0x41a2f0: 0xc621000c  lwc1        $f1, 0xC($s1)
    ctx->pc = 0x41a2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41a2f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41a2f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a2f8: 0xc6340008  lwc1        $f20, 0x8($s1)
    ctx->pc = 0x41a2f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41a2fc: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x41a2fcu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x41a300: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x41a300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x41a304: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x41a304u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x41a308: 0x4601a500  add.s       $f20, $f20, $f1
    ctx->pc = 0x41a308u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[1]);
    // 0x41a30c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41A30Cu;
    SET_GPR_U32(ctx, 31, 0x41A314u);
    ctx->pc = 0x41A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A30Cu;
    // 0x41a310: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41A30Cu, 0x41A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A314u;
label_41a314:
    // 0x41a314: 0x46160542  mul.s       $f21, $f0, $f22
    ctx->pc = 0x41a314u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x41a318: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x41A318u;
    SET_GPR_U32(ctx, 31, 0x41A320u);
    ctx->pc = 0x41A31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A318u;
    // 0x41a31c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x41A318u, 0x41A320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A320u;
label_41a320:
    // 0x41a320: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x41a320u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x41a324: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x41a324u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x41a328: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x41a328u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x41a32c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x41a32cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x41a330: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x41a330u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a334: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x41a334u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x41a338: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x41a338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41a33c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x41a33cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41a340: 0xc14811e  jal         func_520478
    ctx->pc = 0x41A340u;
    SET_GPR_U32(ctx, 31, 0x41A348u);
    ctx->pc = 0x41A344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A340u;
    // 0x41a344: 0x46160382  mul.s       $f14, $f0, $f22 (Delay Slot)
    ctx->f[14] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x520478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x520478u, 0x41A340u, 0x41A348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A348u;
label_41a348:
    // 0x41a348: 0xc17559e  jal         func_5D5678
    ctx->pc = 0x41A348u;
    SET_GPR_U32(ctx, 31, 0x41A350u);
    ctx->pc = 0x41A34Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A348u;
    // 0x41a34c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5678u, 0x41A348u, 0x41A350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A350u;
label_41a350:
    // 0x41a350: 0x24040075  addiu       $a0, $zero, 0x75
    ctx->pc = 0x41a350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 117));
    // 0x41a354: 0xc1c46a0  jal         func_711A80
    ctx->pc = 0x41A354u;
    SET_GPR_U32(ctx, 31, 0x41A35Cu);
    ctx->pc = 0x41A358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A354u;
    // 0x41a358: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711A80u, 0x41A354u, 0x41A35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A35Cu;
label_41a35c:
    // 0x41a35c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x41a35cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x41a360: 0x24623830  addiu       $v0, $v1, 0x3830
    ctx->pc = 0x41a360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 14384));
    // 0x41a364: 0xac603830  sw          $zero, 0x3830($v1)
    ctx->pc = 0x41a364u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943830u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x943830u, _value); } while (0);
    // 0x41a368: 0xa0400010  sb          $zero, 0x10($v0)
    ctx->pc = 0x41a368u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943840u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943840u, _value); } while (0);
    // 0x41a36c: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x41a36cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94383Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x94383Cu, _value); } while (0);
    // 0x41a370: 0xa040000d  sb          $zero, 0xD($v0)
    ctx->pc = 0x41a370u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94383Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x94383Du, _value); } while (0);
    // 0x41a374: 0xa040000e  sb          $zero, 0xE($v0)
    ctx->pc = 0x41a374u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x94383Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x94383Eu, _value); } while (0);
    // 0x41a378: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x41A378u;
    SET_GPR_U32(ctx, 31, 0x41A380u);
    ctx->pc = 0x41A37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41A378u;
    // 0x41a37c: 0xa040000f  sb          $zero, 0xF($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 15), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x41A378u, 0x41A380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41A380u;
label_41a380:
    // 0x41a380: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x41a380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x41a384: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x41a384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x41a388: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x41a388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x41a38c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x41a38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x41a390: 0xc7b60080  lwc1        $f22, 0x80($sp)
    ctx->pc = 0x41a390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x41a394: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x41a394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x41a398: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x41a398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x41a39c: 0x3e00008  jr          $ra
    ctx->pc = 0x41A39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41A3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41A39Cu;
        // 0x41a3a0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41A39Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41A3A4u;
    // 0x41a3a4: 0x0  nop
    ctx->pc = 0x41a3a4u;
    // NOP
}
