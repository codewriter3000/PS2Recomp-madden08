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

// Function: sub_00525198
// Address: 0x525198 - 0x5252e8
void sub_00525198_0x525198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00525198_0x525198");
#endif

    switch (ctx->pc) {
        case 0x5251ccu: goto label_5251cc;
        case 0x5251d8u: goto label_5251d8;
        case 0x5251ecu: goto label_5251ec;
        case 0x525200u: goto label_525200;
        case 0x525210u: goto label_525210;
        case 0x52521cu: goto label_52521c;
        case 0x525234u: goto label_525234;
        case 0x5252b0u: goto label_5252b0;
        default: break;
    }

    ctx->pc = 0x525198u;

    // 0x525198: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x525198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x52519c: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x52519cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5251a0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5251a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5251a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5251a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251a8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5251a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5251ac: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x5251acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251b0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5251b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5251b4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x5251b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251b8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5251b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5251bc: 0x265201b0  addiu       $s2, $s2, 0x1B0
    ctx->pc = 0x5251bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5251c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5251c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5251c4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5251C4u;
    SET_GPR_U32(ctx, 31, 0x5251CCu);
    ctx->pc = 0x5251C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5251C4u;
    // 0x5251c8: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5251C4u, 0x5251CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5251CCu;
label_5251cc:
    // 0x5251cc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5251ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251d0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5251D0u;
    SET_GPR_U32(ctx, 31, 0x5251D8u);
    ctx->pc = 0x5251D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5251D0u;
    // 0x5251d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5251D0u, 0x5251D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5251D8u;
label_5251d8:
    // 0x5251d8: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x5251d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5251dc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5251dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5251e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251e4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5251E4u;
    SET_GPR_U32(ctx, 31, 0x5251ECu);
    ctx->pc = 0x5251E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5251E4u;
    // 0x5251e8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5251E4u, 0x5251ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5251ECu;
label_5251ec:
    // 0x5251ec: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x5251ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x5251f0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5251f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5251f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5251f8: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5251F8u;
    SET_GPR_U32(ctx, 31, 0x525200u);
    ctx->pc = 0x5251FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5251F8u;
    // 0x5251fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5251F8u, 0x525200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525200u;
label_525200:
    // 0x525200: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x525200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x525204: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x525204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525208: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x525208u;
    SET_GPR_U32(ctx, 31, 0x525210u);
    ctx->pc = 0x52520Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525208u;
    // 0x52520c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x525208u, 0x525210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525210u;
label_525210:
    // 0x525210: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x525210u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x525214: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x525214u;
    SET_GPR_U32(ctx, 31, 0x52521Cu);
    ctx->pc = 0x525218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525214u;
    // 0x525218: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x525214u, 0x52521Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52521Cu;
label_52521c:
    // 0x52521c: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x52521cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x525220: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x525220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525224: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x525224u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x525228: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x525228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52522c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x52522Cu;
    SET_GPR_U32(ctx, 31, 0x525234u);
    ctx->pc = 0x525230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52522Cu;
    // 0x525230: 0xae630000  sw          $v1, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x52522Cu, 0x525234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525234u;
label_525234:
    // 0x525234: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x525234u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x525238: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525238u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52523c: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x52523cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x525240: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x525240u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x525244: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x525244u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x525248: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x525248u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x52524c: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x52524cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x525250: 0x46020302  mul.s       $f12, $f0, $f2
    ctx->pc = 0x525250u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x525254: 0x460c1836  c.le.s      $f3, $f12
    ctx->pc = 0x525254u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x525258: 0x0  nop
    ctx->pc = 0x525258u;
    // NOP
    // 0x52525c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x52525Cu;
    {
        const bool branch_taken_0x52525c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x525260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52525Cu;
        // 0x525260: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52525c) {
            ctx->pc = 0x525274u;
            goto label_525274;
        }
    }
    ctx->pc = 0x525264u;
    // 0x525264: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x525264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x525268: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525268u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52526c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52526Cu;
    {
        const bool branch_taken_0x52526c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x525270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52526Cu;
        // 0x525270: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52526c) {
            ctx->pc = 0x525278u;
            goto label_525278;
        }
    }
    ctx->pc = 0x525274u;
label_525274:
    // 0x525274: 0x46001d06  mov.s       $f20, $f3
    ctx->pc = 0x525274u;
    ctx->f[20] = FPU_MOV_S(ctx->f[3]);
label_525278:
    // 0x525278: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x525278u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x52527c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x52527cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x525280: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x525280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525284: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x525284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x525288: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x525288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52528c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x52528cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525290: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x525290u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x525294: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x525294u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x525298: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525298u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52529c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x52529cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x5252a0: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x5252a0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x5252a4: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x5252a4u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
    // 0x5252a8: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x5252A8u;
    SET_GPR_U32(ctx, 31, 0x5252B0u);
    ctx->pc = 0x5252ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5252A8u;
    // 0x5252ac: 0xe6800004  swc1        $f0, 0x4($s4) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x5252A8u, 0x5252B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5252B0u;
label_5252b0:
    // 0x5252b0: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5252b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5252b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5252b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5252b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5252b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5252bc: 0x4600a000  add.s       $f0, $f20, $f0
    ctx->pc = 0x5252bcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5252c0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5252c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5252c4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5252c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5252c8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5252c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5252cc: 0xe6800008  swc1        $f0, 0x8($s4)
    ctx->pc = 0x5252ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 20), 8), bits); }
    // 0x5252d0: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5252d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5252d4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5252d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5252d8: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x5252d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5252dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5252DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5252E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5252DCu;
        // 0x5252e0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5252DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5252E4u;
    // 0x5252e4: 0x0  nop
    ctx->pc = 0x5252e4u;
    // NOP
}
