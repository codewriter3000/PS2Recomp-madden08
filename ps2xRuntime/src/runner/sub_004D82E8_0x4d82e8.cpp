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

// Function: sub_004D82E8
// Address: 0x4d82e8 - 0x4d83e8
void sub_004D82E8_0x4d82e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D82E8_0x4d82e8");
#endif

    switch (ctx->pc) {
        case 0x4d8324u: goto label_4d8324;
        case 0x4d833cu: goto label_4d833c;
        case 0x4d8350u: goto label_4d8350;
        case 0x4d835cu: goto label_4d835c;
        case 0x4d8368u: goto label_4d8368;
        case 0x4d837cu: goto label_4d837c;
        case 0x4d8388u: goto label_4d8388;
        case 0x4d8394u: goto label_4d8394;
        case 0x4d83a8u: goto label_4d83a8;
        case 0x4d83b4u: goto label_4d83b4;
        case 0x4d83c0u: goto label_4d83c0;
        default: break;
    }

    ctx->pc = 0x4d82e8u;

    // 0x4d82e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d82e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d82ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d82ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d82f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d82f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d82f4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4d82f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d82f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d82f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d82fc: 0x24b101b0  addiu       $s1, $a1, 0x1B0
    ctx->pc = 0x4d82fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x4d8300: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d8300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d8304: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4d8304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8308: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4d8308u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d830c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4d830cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4d8310: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d8310u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d8314: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d8314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8318: 0x26450010  addiu       $a1, $s2, 0x10
    ctx->pc = 0x4d8318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x4d831c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D831Cu;
    SET_GPR_U32(ctx, 31, 0x4D8324u);
    ctx->pc = 0x4D8320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D831Cu;
    // 0x4d8320: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D831Cu, 0x4D8324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8324u;
label_4d8324:
    // 0x4d8324: 0x26140008  addiu       $s4, $s0, 0x8
    ctx->pc = 0x4d8324u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x4d8328: 0xc60c0004  lwc1        $f12, 0x4($s0)
    ctx->pc = 0x4d8328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d832c: 0x267301b0  addiu       $s3, $s3, 0x1B0
    ctx->pc = 0x4d832cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4d8330: 0xc60d0000  lwc1        $f13, 0x0($s0)
    ctx->pc = 0x4d8330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d8334: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D8334u;
    SET_GPR_U32(ctx, 31, 0x4D833Cu);
    ctx->pc = 0x4D8338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8334u;
    // 0x4d8338: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D8334u, 0x4D833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D833Cu;
label_4d833c:
    // 0x4d833c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4d833cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8340: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d8340u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8344: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4d8344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8348: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8348u;
    SET_GPR_U32(ctx, 31, 0x4D8350u);
    ctx->pc = 0x4D834Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8348u;
    // 0x4d834c: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8348u, 0x4D8350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8350u;
label_4d8350:
    // 0x4d8350: 0xc60c000c  lwc1        $f12, 0xC($s0)
    ctx->pc = 0x4d8350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d8354: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D8354u;
    SET_GPR_U32(ctx, 31, 0x4D835Cu);
    ctx->pc = 0x4D8358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8354u;
    // 0x4d8358: 0xc60d0008  lwc1        $f13, 0x8($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D8354u, 0x4D835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D835Cu;
label_4d835c:
    // 0x4d835c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x4d835cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x4d8360: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D8360u;
    SET_GPR_U32(ctx, 31, 0x4D8368u);
    ctx->pc = 0x4D8364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8360u;
    // 0x4d8364: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D8360u, 0x4D8368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8368u;
label_4d8368:
    // 0x4d8368: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d8368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d836c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x4d836cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8370: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d8370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8374: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D8374u;
    SET_GPR_U32(ctx, 31, 0x4D837Cu);
    ctx->pc = 0x4D8378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8374u;
    // 0x4d8378: 0xe6000020  swc1        $f0, 0x20($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D8374u, 0x4D837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D837Cu;
label_4d837c:
    // 0x4d837c: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d837cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d8380: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D8380u;
    SET_GPR_U32(ctx, 31, 0x4D8388u);
    ctx->pc = 0x4D8384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D8380u;
    // 0x4d8384: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D8380u, 0x4D8388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8388u;
label_4d8388:
    // 0x4d8388: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d8388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d838c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D838Cu;
    SET_GPR_U32(ctx, 31, 0x4D8394u);
    ctx->pc = 0x4D8390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D838Cu;
    // 0x4d8390: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D838Cu, 0x4D8394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D8394u;
label_4d8394:
    // 0x4d8394: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d8394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d8398: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4d8398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d839c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d839cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d83a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D83A0u;
    SET_GPR_U32(ctx, 31, 0x4D83A8u);
    ctx->pc = 0x4D83A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D83A0u;
    // 0x4d83a4: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D83A0u, 0x4D83A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D83A8u;
label_4d83a8:
    // 0x4d83a8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d83a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d83ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D83ACu;
    SET_GPR_U32(ctx, 31, 0x4D83B4u);
    ctx->pc = 0x4D83B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D83ACu;
    // 0x4d83b0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D83ACu, 0x4D83B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D83B4u;
label_4d83b4:
    // 0x4d83b4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x4d83b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x4d83b8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4D83B8u;
    SET_GPR_U32(ctx, 31, 0x4D83C0u);
    ctx->pc = 0x4D83BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D83B8u;
    // 0x4d83bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4D83B8u, 0x4D83C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D83C0u;
label_4d83c0:
    // 0x4d83c0: 0xe6000028  swc1        $f0, 0x28($s0)
    ctx->pc = 0x4d83c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x4d83c4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d83c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d83c8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d83c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d83cc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d83ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d83d0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d83d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d83d4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4d83d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d83d8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d83d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d83dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4D83DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D83E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D83DCu;
        // 0x4d83e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D83DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D83E4u;
    // 0x4d83e4: 0x0  nop
    ctx->pc = 0x4d83e4u;
    // NOP
}
