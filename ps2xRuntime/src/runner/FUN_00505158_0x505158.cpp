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

// Function: FUN_00505158
// Address: 0x505158 - 0x505530
void FUN_00505158_0x505158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505158_0x505158");
#endif

    switch (ctx->pc) {
        case 0x505190u: goto label_505190;
        case 0x5051b0u: goto label_5051b0;
        case 0x5051bcu: goto label_5051bc;
        case 0x5051c4u: goto label_5051c4;
        case 0x5051e0u: goto label_5051e0;
        case 0x5051e8u: goto label_5051e8;
        case 0x505214u: goto label_505214;
        case 0x505224u: goto label_505224;
        case 0x505230u: goto label_505230;
        case 0x505240u: goto label_505240;
        case 0x5052bcu: goto label_5052bc;
        case 0x5052d8u: goto label_5052d8;
        case 0x505334u: goto label_505334;
        case 0x505348u: goto label_505348;
        case 0x505358u: goto label_505358;
        case 0x505368u: goto label_505368;
        case 0x505374u: goto label_505374;
        case 0x505384u: goto label_505384;
        case 0x505404u: goto label_505404;
        case 0x5054a4u: goto label_5054a4;
        default: break;
    }

    ctx->pc = 0x505158u;

    // 0x505158: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x505158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x50515c: 0x7fb400c0  sq          $s4, 0xC0($sp)
    ctx->pc = 0x50515cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 20));
    // 0x505160: 0x7fb70090  sq          $s7, 0x90($sp)
    ctx->pc = 0x505160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 23));
    // 0x505164: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x505164u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505168: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x505168u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50516c: 0x7fb300d0  sq          $s3, 0xD0($sp)
    ctx->pc = 0x50516cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 19));
    // 0x505170: 0x7fb00100  sq          $s0, 0x100($sp)
    ctx->pc = 0x505170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 16));
    // 0x505174: 0x7fb100f0  sq          $s1, 0xF0($sp)
    ctx->pc = 0x505174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 17));
    // 0x505178: 0x7fb200e0  sq          $s2, 0xE0($sp)
    ctx->pc = 0x505178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 18));
    // 0x50517c: 0x7fb500b0  sq          $s5, 0xB0($sp)
    ctx->pc = 0x50517cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 21));
    // 0x505180: 0x7fb600a0  sq          $s6, 0xA0($sp)
    ctx->pc = 0x505180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 22));
    // 0x505184: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x505184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x505188: 0xc14df20  jal         func_537C80
    ctx->pc = 0x505188u;
    SET_GPR_U32(ctx, 31, 0x505190u);
    ctx->pc = 0x50518Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505188u;
    // 0x50518c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x505188u, 0x505190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505190u;
label_505190:
    // 0x505190: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x505190u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505194: 0x126000db  beqz        $s3, . + 4 + (0xDB << 2)
    ctx->pc = 0x505194u;
    {
        const bool branch_taken_0x505194 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x505198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505194u;
        // 0x505198: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505194) {
            ctx->pc = 0x505504u;
            goto label_505504;
        }
    }
    ctx->pc = 0x50519Cu;
    // 0x50519c: 0x26e601b0  addiu       $a2, $s7, 0x1B0
    ctx->pc = 0x50519cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 432));
    // 0x5051a0: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x5051a0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5051a4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5051a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5051a8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5051A8u;
    SET_GPR_U32(ctx, 31, 0x5051B0u);
    ctx->pc = 0x5051ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5051A8u;
    // 0x5051ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5051A8u, 0x5051B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5051B0u;
label_5051b0:
    // 0x5051b0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5051b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5051b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5051B4u;
    SET_GPR_U32(ctx, 31, 0x5051BCu);
    ctx->pc = 0x5051B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5051B4u;
    // 0x5051b8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5051B4u, 0x5051BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5051BCu;
label_5051bc:
    // 0x5051bc: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5051BCu;
    SET_GPR_U32(ctx, 31, 0x5051C4u);
    ctx->pc = 0x5051C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5051BCu;
    // 0x5051c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5051BCu, 0x5051C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5051C4u;
label_5051c4:
    // 0x5051c4: 0x50400040  beql        $v0, $zero, . + 4 + (0x40 << 2)
    ctx->pc = 0x5051C4u;
    {
        const bool branch_taken_0x5051c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5051c4) {
            ctx->pc = 0x5051C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5051C4u;
            // 0x5051c8: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5052C8u;
            goto label_5052c8;
        }
    }
    ctx->pc = 0x5051CCu;
    // 0x5051cc: 0x92e20b30  lbu         $v0, 0xB30($s7)
    ctx->pc = 0x5051ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 2864)));
    // 0x5051d0: 0x5440003d  bnel        $v0, $zero, . + 4 + (0x3D << 2)
    ctx->pc = 0x5051D0u;
    {
        const bool branch_taken_0x5051d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5051d0) {
            ctx->pc = 0x5051D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5051D0u;
            // 0x5051d4: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5052C8u;
            goto label_5052c8;
        }
    }
    ctx->pc = 0x5051D8u;
    // 0x5051d8: 0xc16dc08  jal         func_5B7020
    ctx->pc = 0x5051D8u;
    SET_GPR_U32(ctx, 31, 0x5051E0u);
    ctx->pc = 0x5B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7020u, 0x5051D8u, 0x5051E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5051E0u;
label_5051e0:
    // 0x5051e0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5051E0u;
    SET_GPR_U32(ctx, 31, 0x5051E8u);
    ctx->pc = 0x5051E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5051E0u;
    // 0x5051e4: 0xe7a00010  swc1        $f0, 0x10($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5051E0u, 0x5051E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5051E8u;
label_5051e8:
    // 0x5051e8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5051e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5051ec: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x5051ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5051f0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5051f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5051f4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5051f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5051f8: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x5051f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x5051fc: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x5051fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x505200: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x505200u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x505204: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x505204u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505208: 0xc7a00044  lwc1        $f0, 0x44($sp)
    ctx->pc = 0x505208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x50520c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50520Cu;
    SET_GPR_U32(ctx, 31, 0x505214u);
    ctx->pc = 0x505210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50520Cu;
    // 0x505210: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50520Cu, 0x505214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505214u;
label_505214:
    // 0x505214: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x505214u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x505218: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x505218u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50521c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x50521Cu;
    SET_GPR_U32(ctx, 31, 0x505224u);
    ctx->pc = 0x505220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50521Cu;
    // 0x505220: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x50521Cu, 0x505224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505224u;
label_505224:
    // 0x505224: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x505224u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x505228: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x505228u;
    SET_GPR_U32(ctx, 31, 0x505230u);
    ctx->pc = 0x50522Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505228u;
    // 0x50522c: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x505228u, 0x505230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505230u;
label_505230:
    // 0x505230: 0xc7ac0034  lwc1        $f12, 0x34($sp)
    ctx->pc = 0x505230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x505234: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x505234u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505238: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x505238u;
    SET_GPR_U32(ctx, 31, 0x505240u);
    ctx->pc = 0x50523Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505238u;
    // 0x50523c: 0xc7ad0030  lwc1        $f13, 0x30($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x505238u, 0x505240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505240u;
label_505240:
    // 0x505240: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x505240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x505244: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x505244u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x505248: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x505248u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50524c: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x50524cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x505250: 0xc6e201b0  lwc1        $f2, 0x1B0($s7)
    ctx->pc = 0x505250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x505254: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x505254u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x505258: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x505258u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x50525c: 0x70182a  slt         $v1, $v1, $s0
    ctx->pc = 0x50525cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x505260: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x505260u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x505264: 0x38710001  xori        $s1, $v1, 0x1
    ctx->pc = 0x505264u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x505268: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x505268u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x50526c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x50526cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x505270: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x505270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x505274: 0x0  nop
    ctx->pc = 0x505274u;
    // NOP
    // 0x505278: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x505278u;
    {
        const bool branch_taken_0x505278 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x50527Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505278u;
        // 0x50527c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505278) {
            ctx->pc = 0x505284u;
            goto label_505284;
        }
    }
    ctx->pc = 0x505280u;
    // 0x505280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x505280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_505284:
    // 0x505284: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x505284u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x505288: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x505288u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50528c: 0xc6c20004  lwc1        $f2, 0x4($s6)
    ctx->pc = 0x50528cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x505290: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x505290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x505294: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x505294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x505298: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x505298u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x50529c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x50529cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5052a0: 0x0  nop
    ctx->pc = 0x5052a0u;
    // NOP
    // 0x5052a4: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5052A4u;
    {
        const bool branch_taken_0x5052a4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5052A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5052A4u;
        // 0x5052a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5052a4) {
            ctx->pc = 0x5052B0u;
            goto label_5052b0;
        }
    }
    ctx->pc = 0x5052ACu;
    // 0x5052ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5052acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5052b0:
    // 0x5052b0: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x5052b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x5052b4: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x5052B4u;
    SET_GPR_U32(ctx, 31, 0x5052BCu);
    ctx->pc = 0x5052B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5052B4u;
    // 0x5052b8: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x5052B4u, 0x5052BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5052BCu;
label_5052bc:
    // 0x5052bc: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x5052bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5052c0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x5052C0u;
    {
        const bool branch_taken_0x5052c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5052C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5052C0u;
        // 0x5052c4: 0x2028025  or          $s0, $s0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5052c0) {
            ctx->pc = 0x50548Cu;
            goto label_50548c;
        }
    }
    ctx->pc = 0x5052C8u;
label_5052c8:
    // 0x5052c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5052c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5052cc: 0x2406001b  addiu       $a2, $zero, 0x1B
    ctx->pc = 0x5052ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5052d0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5052D0u;
    SET_GPR_U32(ctx, 31, 0x5052D8u);
    ctx->pc = 0x5052D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5052D0u;
    // 0x5052d4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5052D0u, 0x5052D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5052D8u;
label_5052d8:
    // 0x5052d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5052d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5052dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5052dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5052e0: 0x10820004  beq         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5052E0u;
    {
        const bool branch_taken_0x5052e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x5052E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5052E0u;
        // 0x5052e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5052e0) {
            ctx->pc = 0x5052F4u;
            goto label_5052f4;
        }
    }
    ctx->pc = 0x5052E8u;
    // 0x5052e8: 0x8e63031c  lw          $v1, 0x31C($s3)
    ctx->pc = 0x5052e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x5052ec: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x5052ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5052f0: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x5052f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_5052f4:
    // 0x5052f4: 0x12000057  beqz        $s0, . + 4 + (0x57 << 2)
    ctx->pc = 0x5052F4u;
    {
        const bool branch_taken_0x5052f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5052F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5052F4u;
        // 0x5052f8: 0x3c1200ff  lui         $s2, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5052f4) {
            ctx->pc = 0x505454u;
            goto label_505454;
        }
    }
    ctx->pc = 0x5052FCu;
    // 0x5052fc: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x5052fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x505300: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x505300u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x505304: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x505304u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505308: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x505308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x50530c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x50530cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x505310: 0x0  nop
    ctx->pc = 0x505310u;
    // NOP
    // 0x505314: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x505314u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x505318: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x505318u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x50531c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x50531cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x505320: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x505320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505324: 0x52c40  sll         $a1, $a1, 17
    ctx->pc = 0x505324u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
    // 0x505328: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x505328u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x50532c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x50532Cu;
    SET_GPR_U32(ctx, 31, 0x505334u);
    ctx->pc = 0x505330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50532Cu;
    // 0x505330: 0xb22824  and         $a1, $a1, $s2 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x50532Cu, 0x505334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505334u;
label_505334:
    // 0x505334: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x505334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x505338: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x505338u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50533c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x50533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505340: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x505340u;
    SET_GPR_U32(ctx, 31, 0x505348u);
    ctx->pc = 0x505344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505340u;
    // 0x505344: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x505340u, 0x505348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505348u;
label_505348:
    // 0x505348: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x505348u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x50534c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x50534cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505350: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x505350u;
    SET_GPR_U32(ctx, 31, 0x505358u);
    ctx->pc = 0x505354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505350u;
    // 0x505354: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x505350u, 0x505358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505358u;
label_505358:
    // 0x505358: 0x27a40060  addiu       $a0, $sp, 0x60
    ctx->pc = 0x505358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x50535c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x50535cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505360: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x505360u;
    SET_GPR_U32(ctx, 31, 0x505368u);
    ctx->pc = 0x505364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505360u;
    // 0x505364: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x505360u, 0x505368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505368u;
label_505368:
    // 0x505368: 0xc7ac0054  lwc1        $f12, 0x54($sp)
    ctx->pc = 0x505368u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x50536c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50536Cu;
    SET_GPR_U32(ctx, 31, 0x505374u);
    ctx->pc = 0x505370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50536Cu;
    // 0x505370: 0xc7ad0050  lwc1        $f13, 0x50($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50536Cu, 0x505374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505374u;
label_505374:
    // 0x505374: 0xc7ac0064  lwc1        $f12, 0x64($sp)
    ctx->pc = 0x505374u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x505378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x505378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50537c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x50537Cu;
    SET_GPR_U32(ctx, 31, 0x505384u);
    ctx->pc = 0x505380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50537Cu;
    // 0x505380: 0xc7ad0060  lwc1        $f13, 0x60($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x50537Cu, 0x505384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505384u;
label_505384:
    // 0x505384: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x505384u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x505388: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x505388u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x50538c: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x50538cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x505390: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x505390u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x505394: 0xc6e201b0  lwc1        $f2, 0x1B0($s7)
    ctx->pc = 0x505394u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 23), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x505398: 0x2128024  and         $s0, $s0, $s2
    ctx->pc = 0x505398u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 18));
    // 0x50539c: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x50539cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5053a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5053a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5053a4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5053a4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5053a8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x5053a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x5053ac: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x5053acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5053b0: 0x46000845  abs.s       $f1, $f1
    ctx->pc = 0x5053b0u;
    ctx->f[1] = FPU_ABS_S(ctx->f[1]);
    // 0x5053b4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5053b4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5053b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5053b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5053bc: 0x0  nop
    ctx->pc = 0x5053bcu;
    // NOP
    // 0x5053c0: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5053C0u;
    {
        const bool branch_taken_0x5053c0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5053C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5053C0u;
        // 0x5053c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5053c0) {
            ctx->pc = 0x5053CCu;
            goto label_5053cc;
        }
    }
    ctx->pc = 0x5053C8u;
    // 0x5053c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5053c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5053cc:
    // 0x5053cc: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x5053ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5053d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5053d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5053d4: 0xc6c20004  lwc1        $f2, 0x4($s6)
    ctx->pc = 0x5053d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5053d8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5053d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5053dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5053dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5053e0: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5053e0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x5053e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5053e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5053e8: 0x0  nop
    ctx->pc = 0x5053e8u;
    // NOP
    // 0x5053ec: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x5053ECu;
    {
        const bool branch_taken_0x5053ec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5053F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5053ECu;
        // 0x5053f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5053ec) {
            ctx->pc = 0x5053F8u;
            goto label_5053f8;
        }
    }
    ctx->pc = 0x5053F4u;
    // 0x5053f4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5053f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5053f8:
    // 0x5053f8: 0x501025  or          $v0, $v0, $s0
    ctx->pc = 0x5053f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 16));
    // 0x5053fc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5053FCu;
    SET_GPR_U32(ctx, 31, 0x505404u);
    ctx->pc = 0x505400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5053FCu;
    // 0x505400: 0x305000ff  andi        $s0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5053FCu, 0x505404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505404u;
label_505404:
    // 0x505404: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x505404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x505408: 0x3c014085  lui         $at, 0x4085
    ctx->pc = 0x505408u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16517 << 16));
    // 0x50540c: 0x34214fdf  ori         $at, $at, 0x4FDF
    ctx->pc = 0x50540cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20447);
    // 0x505410: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x505410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x505414: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x505414u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x505418: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x505418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x50541c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x50541cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x505420: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x505420u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x505424: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x505424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x505428: 0xc7a10070  lwc1        $f1, 0x70($sp)
    ctx->pc = 0x505428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x50542c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x50542cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x505430: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x505430u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x505434: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x505434u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x505438: 0x0  nop
    ctx->pc = 0x505438u;
    // NOP
    // 0x50543c: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x50543Cu;
    {
        const bool branch_taken_0x50543c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x505440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50543Cu;
        // 0x505440: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50543c) {
            ctx->pc = 0x505448u;
            goto label_505448;
        }
    }
    ctx->pc = 0x505444u;
    // 0x505444: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x505444u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_505448:
    // 0x505448: 0x701825  or          $v1, $v1, $s0
    ctx->pc = 0x505448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 16));
    // 0x50544c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x50544Cu;
    {
        const bool branch_taken_0x50544c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50544Cu;
        // 0x505450: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x50544c) {
            ctx->pc = 0x50548Cu;
            goto label_50548c;
        }
    }
    ctx->pc = 0x505454u;
label_505454:
    // 0x505454: 0x8ee501c8  lw          $a1, 0x1C8($s7)
    ctx->pc = 0x505454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 456)));
    // 0x505458: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x505458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x50545c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x50545cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x505460: 0x3c04ff9f  lui         $a0, 0xFF9F
    ctx->pc = 0x505460u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65439 << 16));
    // 0x505464: 0x2252823  subu        $a1, $s1, $a1
    ctx->pc = 0x505464u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
    // 0x505468: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x505468u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x50546c: 0xa38824  and         $s1, $a1, $v1
    ctx->pc = 0x50546cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x505470: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x505470u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x505474: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x505474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x505478: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x505478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x50547c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x50547cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x505480: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x505480u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x505484: 0x71882a  slt         $s1, $v1, $s1
    ctx->pc = 0x505484u;
    SET_GPR_U64(ctx, 17, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x505488: 0x38500001  xori        $s0, $v0, 0x1
    ctx->pc = 0x505488u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_50548c:
    // 0x50548c: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x50548Cu;
    {
        const bool branch_taken_0x50548c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x505490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50548Cu;
        // 0x505490: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50548c) {
            ctx->pc = 0x505498u;
            goto label_505498;
        }
    }
    ctx->pc = 0x505494u;
    // 0x505494: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x505494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_505498:
    // 0x505498: 0xa2820005  sb          $v0, 0x5($s4)
    ctx->pc = 0x505498u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x50549c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x50549Cu;
    SET_GPR_U32(ctx, 31, 0x5054A4u);
    ctx->pc = 0x5054A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50549Cu;
    // 0x5054a0: 0x92e40001  lbu         $a0, 0x1($s7) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 23), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x50549Cu, 0x5054A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5054A4u;
label_5054a4:
    // 0x5054a4: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x5054a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x5054a8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5054a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5054ac: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5054ACu;
    {
        const bool branch_taken_0x5054ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5054B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5054ACu;
        // 0x5054b0: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5054ac) {
            ctx->pc = 0x5054BCu;
            goto label_5054bc;
        }
    }
    ctx->pc = 0x5054B4u;
    // 0x5054b4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5054B4u;
    {
        const bool branch_taken_0x5054b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5054B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5054B4u;
        // 0x5054b8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5054b4) {
            ctx->pc = 0x5054C4u;
            goto label_5054c4;
        }
    }
    ctx->pc = 0x5054BCu;
label_5054bc:
    // 0x5054bc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5054BCu;
    {
        const bool branch_taken_0x5054bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5054C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5054BCu;
        // 0x5054c0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5054bc) {
            ctx->pc = 0x5054D8u;
            goto label_5054d8;
        }
    }
    ctx->pc = 0x5054C4u;
label_5054c4:
    // 0x5054c4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5054C4u;
    {
        const bool branch_taken_0x5054c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5054C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5054C4u;
        // 0x5054c8: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5054c4) {
            ctx->pc = 0x5054D4u;
            goto label_5054d4;
        }
    }
    ctx->pc = 0x5054CCu;
    // 0x5054cc: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5054CCu;
    {
        const bool branch_taken_0x5054cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5054cc) {
            ctx->pc = 0x5054DCu;
            goto label_5054dc;
        }
    }
    ctx->pc = 0x5054D4u;
label_5054d4:
    // 0x5054d4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5054d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_5054d8:
    // 0x5054d8: 0xa2820005  sb          $v0, 0x5($s4)
    ctx->pc = 0x5054d8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 5), (uint8_t)GPR_U32(ctx, 2));
label_5054dc:
    // 0x5054dc: 0x12200005  beqz        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5054DCu;
    {
        const bool branch_taken_0x5054dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5054dc) {
            ctx->pc = 0x5054F4u;
            goto label_5054f4;
        }
    }
    ctx->pc = 0x5054E4u;
    // 0x5054e4: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5054E4u;
    {
        const bool branch_taken_0x5054e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5054E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5054E4u;
        // 0x5054e8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5054e4) {
            ctx->pc = 0x505500u;
            goto label_505500;
        }
    }
    ctx->pc = 0x5054ECu;
    // 0x5054ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5054ECu;
    {
        const bool branch_taken_0x5054ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5054F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5054ECu;
        // 0x5054f0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5054ec) {
            ctx->pc = 0x505500u;
            goto label_505500;
        }
    }
    ctx->pc = 0x5054F4u;
label_5054f4:
    // 0x5054f4: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5054F4u;
    {
        const bool branch_taken_0x5054f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5054F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5054F4u;
        // 0x5054f8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5054f4) {
            ctx->pc = 0x505500u;
            goto label_505500;
        }
    }
    ctx->pc = 0x5054FCu;
    // 0x5054fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5054fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_505500:
    // 0x505500: 0xa2820004  sb          $v0, 0x4($s4)
    ctx->pc = 0x505500u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 4), (uint8_t)GPR_U32(ctx, 2));
label_505504:
    // 0x505504: 0x7bb00100  lq          $s0, 0x100($sp)
    ctx->pc = 0x505504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x505508: 0x7bb100f0  lq          $s1, 0xF0($sp)
    ctx->pc = 0x505508u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x50550c: 0x7bb200e0  lq          $s2, 0xE0($sp)
    ctx->pc = 0x50550cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x505510: 0x7bb300d0  lq          $s3, 0xD0($sp)
    ctx->pc = 0x505510u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x505514: 0x7bb400c0  lq          $s4, 0xC0($sp)
    ctx->pc = 0x505514u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x505518: 0x7bb500b0  lq          $s5, 0xB0($sp)
    ctx->pc = 0x505518u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x50551c: 0x7bb600a0  lq          $s6, 0xA0($sp)
    ctx->pc = 0x50551cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x505520: 0x7bb70090  lq          $s7, 0x90($sp)
    ctx->pc = 0x505520u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x505524: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x505524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x505528: 0x3e00008  jr          $ra
    ctx->pc = 0x505528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50552Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505528u;
        // 0x50552c: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505530u;
}
