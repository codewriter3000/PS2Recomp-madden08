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

// Function: sub_005B7310
// Address: 0x5b7310 - 0x5b76e8
void sub_005B7310_0x5b7310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B7310_0x5b7310");
#endif

    switch (ctx->pc) {
        case 0x5b7324u: goto label_5b7324;
        case 0x5b7334u: goto label_5b7334;
        case 0x5b7340u: goto label_5b7340;
        case 0x5b7390u: goto label_5b7390;
        case 0x5b73a8u: goto label_5b73a8;
        case 0x5b73b4u: goto label_5b73b4;
        case 0x5b73c0u: goto label_5b73c0;
        case 0x5b73ecu: goto label_5b73ec;
        case 0x5b73fcu: goto label_5b73fc;
        case 0x5b7408u: goto label_5b7408;
        case 0x5b7418u: goto label_5b7418;
        case 0x5b746cu: goto label_5b746c;
        case 0x5b74a0u: goto label_5b74a0;
        case 0x5b74ccu: goto label_5b74cc;
        case 0x5b74e8u: goto label_5b74e8;
        case 0x5b7554u: goto label_5b7554;
        case 0x5b7598u: goto label_5b7598;
        case 0x5b75a4u: goto label_5b75a4;
        case 0x5b7644u: goto label_5b7644;
        case 0x5b76b0u: goto label_5b76b0;
        default: break;
    }

    ctx->pc = 0x5b7310u;

    // 0x5b7310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b7310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b7314: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b7314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b7318: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b7318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b731c: 0xc16dca4  jal         func_5B7290
    ctx->pc = 0x5B731Cu;
    SET_GPR_U32(ctx, 31, 0x5B7324u);
    ctx->pc = 0x5B7320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B731Cu;
    // 0x5b7320: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7290u, 0x5B731Cu, 0x5B7324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7324u;
label_5b7324:
    // 0x5b7324: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B7324u;
    {
        const bool branch_taken_0x5b7324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b7324) {
            ctx->pc = 0x5B7328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B7324u;
            // 0x5b7328: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7344u;
            goto label_5b7344;
        }
    }
    ctx->pc = 0x5B732Cu;
    // 0x5b732c: 0xc16dcb2  jal         func_5B72C8
    ctx->pc = 0x5B732Cu;
    SET_GPR_U32(ctx, 31, 0x5B7334u);
    ctx->pc = 0x5B7330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B732Cu;
    // 0x5b7330: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B72C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B72C8u, 0x5B732Cu, 0x5B7334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7334u;
label_5b7334:
    // 0x5b7334: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x5b7334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x5b7338: 0xc124068  jal         func_4901A0
    ctx->pc = 0x5B7338u;
    SET_GPR_U32(ctx, 31, 0x5B7340u);
    ctx->pc = 0x5B733Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7338u;
    // 0x5b733c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4901A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4901A0u, 0x5B7338u, 0x5B7340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7340u;
label_5b7340:
    // 0x5b7340: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b7340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5b7344:
    // 0x5b7344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b7344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b7348: 0x3e00008  jr          $ra
    ctx->pc = 0x5B7348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7348u;
        // 0x5b734c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B7348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B7350u;
    // 0x5b7350: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5b7350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5b7354: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x5b7354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x5b7358: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5b7358u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b735c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x5b735cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x5b7360: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x5b7360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x5b7364: 0x26640404  addiu       $a0, $s3, 0x404
    ctx->pc = 0x5b7364u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 1028));
    // 0x5b7368: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x5b7368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x5b736c: 0x267101b0  addiu       $s1, $s3, 0x1B0
    ctx->pc = 0x5b736cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x5b7370: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x5b7370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x5b7374: 0x26750400  addiu       $s5, $s3, 0x400
    ctx->pc = 0x5b7374u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 1024));
    // 0x5b7378: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x5b7378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x5b737c: 0x26760218  addiu       $s6, $s3, 0x218
    ctx->pc = 0x5b737cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 536));
    // 0x5b7380: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x5b7380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x5b7384: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x5b7384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x5b7388: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5B7388u;
    SET_GPR_U32(ctx, 31, 0x5B7390u);
    ctx->pc = 0x5B738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7388u;
    // 0x5b738c: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5B7388u, 0x5B7390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7390u;
label_5b7390:
    // 0x5b7390: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5b7390u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7394: 0x128000c8  beqz        $s4, . + 4 + (0xC8 << 2)
    ctx->pc = 0x5B7394u;
    {
        const bool branch_taken_0x5b7394 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7394u;
        // 0x5b7398: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7394) {
            ctx->pc = 0x5B76B8u;
            goto label_5b76b8;
        }
    }
    ctx->pc = 0x5B739Cu;
    // 0x5b739c: 0x268501b0  addiu       $a1, $s4, 0x1B0
    ctx->pc = 0x5b739cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x5b73a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B73A0u;
    SET_GPR_U32(ctx, 31, 0x5B73A8u);
    ctx->pc = 0x5B73A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B73A0u;
    // 0x5b73a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B73A0u, 0x5B73A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B73A8u;
label_5b73a8:
    // 0x5b73a8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5b73a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b73ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B73ACu;
    SET_GPR_U32(ctx, 31, 0x5B73B4u);
    ctx->pc = 0x5B73B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B73ACu;
    // 0x5b73b0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B73ACu, 0x5B73B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B73B4u;
label_5b73b4:
    // 0x5b73b4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b73b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b73b8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5B73B8u;
    SET_GPR_U32(ctx, 31, 0x5B73C0u);
    ctx->pc = 0x5B73BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B73B8u;
    // 0x5b73bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5B73B8u, 0x5B73C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B73C0u;
label_5b73c0:
    // 0x5b73c0: 0x92620229  lbu         $v0, 0x229($s3)
    ctx->pc = 0x5b73c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 553)));
    // 0x5b73c4: 0x1440006c  bnez        $v0, . + 4 + (0x6C << 2)
    ctx->pc = 0x5B73C4u;
    {
        const bool branch_taken_0x5b73c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B73C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B73C4u;
        // 0x5b73c8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b73c4) {
            ctx->pc = 0x5B7578u;
            goto label_5b7578;
        }
    }
    ctx->pc = 0x5B73CCu;
    // 0x5b73cc: 0x8ea20014  lw          $v0, 0x14($s5)
    ctx->pc = 0x5b73ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 20)));
    // 0x5b73d0: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x5B73D0u;
    {
        const bool branch_taken_0x5b73d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B73D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B73D0u;
        // 0x5b73d4: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b73d0) {
            ctx->pc = 0x5B7460u;
            goto label_5b7460;
        }
    }
    ctx->pc = 0x5B73D8u;
    // 0x5b73d8: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x5b73d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x5b73dc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5b73dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b73e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5b73e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b73e4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x5B73E4u;
    SET_GPR_U32(ctx, 31, 0x5B73ECu);
    ctx->pc = 0x5B73E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B73E4u;
    // 0x5b73e8: 0x2405000b  addiu       $a1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x5B73E4u, 0x5B73ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B73ECu;
label_5b73ec:
    // 0x5b73ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b73ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b73f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b73f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b73f4: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5B73F4u;
    SET_GPR_U32(ctx, 31, 0x5B73FCu);
    ctx->pc = 0x5B73F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B73F4u;
    // 0x5b73f8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5B73F4u, 0x5B73FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B73FCu;
label_5b73fc:
    // 0x5b73fc: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x5b73fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b7400: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5B7400u;
    SET_GPR_U32(ctx, 31, 0x5B7408u);
    ctx->pc = 0x5B7404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7400u;
    // 0x5b7404: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5B7400u, 0x5B7408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7408u;
label_5b7408:
    // 0x5b7408: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b7408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b740c: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x5b740cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5b7410: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B7410u;
    SET_GPR_U32(ctx, 31, 0x5B7418u);
    ctx->pc = 0x5B7414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7410u;
    // 0x5b7414: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7410u, 0x5B7418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7418u;
label_5b7418:
    // 0x5b7418: 0x3c040003  lui         $a0, 0x3
    ctx->pc = 0x5b7418u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)3 << 16));
    // 0x5b741c: 0x34848e38  ori         $a0, $a0, 0x8E38
    ctx->pc = 0x5b741cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)36408);
    // 0x5b7420: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x5b7420u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b7424: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B7424u;
    {
        const bool branch_taken_0x5b7424 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7424u;
        // 0x5b7428: 0x3c0500ff  lui         $a1, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7424) {
            ctx->pc = 0x5B745Cu;
            goto label_5b745c;
        }
    }
    ctx->pc = 0x5B742Cu;
    // 0x5b742c: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x5b742cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5b7430: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5b7430u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5b7434: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x5b7434u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x5b7438: 0x2061023  subu        $v0, $s0, $a2
    ctx->pc = 0x5b7438u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x5b743c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5b743cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5b7440: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b7440u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b7444: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B7444u;
    {
        const bool branch_taken_0x5b7444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B7448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7444u;
        // 0x5b7448: 0xc41023  subu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7444) {
            ctx->pc = 0x5B7450u;
            goto label_5b7450;
        }
    }
    ctx->pc = 0x5B744Cu;
    // 0x5b744c: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x5b744cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_5b7450:
    // 0x5b7450: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5b7450u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5b7454: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5B7454u;
    {
        const bool branch_taken_0x5b7454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7454u;
        // 0x5b7458: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7454) {
            ctx->pc = 0x5B7460u;
            goto label_5b7460;
        }
    }
    ctx->pc = 0x5B745Cu;
label_5b745c:
    // 0x5b745c: 0xae300018  sw          $s0, 0x18($s1)
    ctx->pc = 0x5b745cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 16));
label_5b7460:
    // 0x5b7460: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x5b7460u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x5b7464: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B7464u;
    SET_GPR_U32(ctx, 31, 0x5B746Cu);
    ctx->pc = 0x5B7468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7464u;
    // 0x5b7468: 0x8ec50004  lw          $a1, 0x4($s6) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B7464u, 0x5B746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B746Cu;
label_5b746c:
    // 0x5b746c: 0x58400008  blezl       $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B746Cu;
    {
        const bool branch_taken_0x5b746c = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x5b746c) {
            ctx->pc = 0x5B7470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B746Cu;
            // 0x5b7470: 0x8ec50004  lw          $a1, 0x4($s6) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B7490u;
            goto label_5b7490;
        }
    }
    ctx->pc = 0x5B7474u;
    // 0x5b7474: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x5b7474u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7478: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5b7478u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5b747c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b747cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b7480: 0x0  nop
    ctx->pc = 0x5b7480u;
    // NOP
    // 0x5b7484: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b7484u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b7488: 0xe6200034  swc1        $f0, 0x34($s1)
    ctx->pc = 0x5b7488u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
    // 0x5b748c: 0x8ec50004  lw          $a1, 0x4($s6)
    ctx->pc = 0x5b748cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_5b7490:
    // 0x5b7490: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5b7490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7494: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x5b7494u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5b7498: 0xc123ec8  jal         func_48FB20
    ctx->pc = 0x5B7498u;
    SET_GPR_U32(ctx, 31, 0x5B74A0u);
    ctx->pc = 0x5B749Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7498u;
    // 0x5b749c: 0xc62c0034  lwc1        $f12, 0x34($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FB20u, 0x5B7498u, 0x5B74A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B74A0u;
label_5b74a0:
    // 0x5b74a0: 0x3c01403c  lui         $at, 0x403C
    ctx->pc = 0x5b74a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16444 << 16));
    // 0x5b74a4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b74a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b74a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b74a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b74ac: 0x0  nop
    ctx->pc = 0x5b74acu;
    // NOP
    // 0x5b74b0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b74b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b74b4: 0x0  nop
    ctx->pc = 0x5b74b4u;
    // NOP
    // 0x5b74b8: 0x4502007e  bc1fl       . + 4 + (0x7E << 2)
    ctx->pc = 0x5B74B8u;
    {
        const bool branch_taken_0x5b74b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b74b8) {
            ctx->pc = 0x5B74BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B74B8u;
            // 0x5b74bc: 0xc6600208  lwc1        $f0, 0x208($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B76B4u;
            goto label_5b76b4;
        }
    }
    ctx->pc = 0x5B74C0u;
    // 0x5b74c0: 0x8e8401c8  lw          $a0, 0x1C8($s4)
    ctx->pc = 0x5b74c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x5b74c4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B74C4u;
    SET_GPR_U32(ctx, 31, 0x5B74CCu);
    ctx->pc = 0x5B74C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B74C4u;
    // 0x5b74c8: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B74C4u, 0x5B74CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B74CCu;
label_5b74cc:
    // 0x5b74cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b74ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b74d0: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x5b74d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
    // 0x5b74d4: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x5b74d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x5b74d8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5B74D8u;
    {
        const bool branch_taken_0x5b74d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b74d8) {
            ctx->pc = 0x5B750Cu;
            goto label_5b750c;
        }
    }
    ctx->pc = 0x5B74E0u;
    // 0x5b74e0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x5B74E0u;
    SET_GPR_U32(ctx, 31, 0x5B74E8u);
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x5B74E0u, 0x5B74E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B74E8u;
label_5b74e8:
    // 0x5b74e8: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x5b74e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x5b74ec: 0x34216668  ori         $at, $at, 0x6668
    ctx->pc = 0x5b74ecu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26216);
    // 0x5b74f0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b74f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b74f4: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x5b74f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x5b74f8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5b74f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b74fc: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5b74fcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5b7500: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b7500u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b7504: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B7504u;
    {
        const bool branch_taken_0x5b7504 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7504u;
        // 0x5b7508: 0x46020000  add.s       $f0, $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7504) {
            ctx->pc = 0x5B7514u;
            goto label_5b7514;
        }
    }
    ctx->pc = 0x5B750Cu;
label_5b750c:
    // 0x5b750c: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x5b750cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x5b7510: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b7510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b7514:
    // 0x5b7514: 0x0  nop
    ctx->pc = 0x5b7514u;
    // NOP
    // 0x5b7518: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x5b7518u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b751c: 0x0  nop
    ctx->pc = 0x5b751cu;
    // NOP
    // 0x5b7520: 0x45000063  bc1f        . + 4 + (0x63 << 2)
    ctx->pc = 0x5B7520u;
    {
        const bool branch_taken_0x5b7520 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7520u;
        // 0x5b7524: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7520) {
            ctx->pc = 0x5B76B0u;
            goto label_5b76b0;
        }
    }
    ctx->pc = 0x5B7528u;
    // 0x5b7528: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5b7528u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5b752c: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x5b752cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x5b7530: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b7530u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b7534: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5b7534u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5b7538: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x5b7538u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x5b753c: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x5b753cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x5b7540: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x5b7540u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x5b7544: 0x460c0302  mul.s       $f12, $f0, $f12
    ctx->pc = 0x5b7544u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x5b7548: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x5b7548u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5b754c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5B754Cu;
    SET_GPR_U32(ctx, 31, 0x5B7554u);
    ctx->pc = 0x5B7550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B754Cu;
    // 0x5b7550: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5B754Cu, 0x5B7554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7554u;
label_5b7554:
    // 0x5b7554: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5b7554u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b7558: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x5b7558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b755c: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x5b755cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7560: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x5b7560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7564: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5b7564u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5b7568: 0x46030840  add.s       $f1, $f1, $f3
    ctx->pc = 0x5b7568u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[3]);
    // 0x5b756c: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x5b756cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x5b7570: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x5B7570u;
    {
        const bool branch_taken_0x5b7570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B7574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B7570u;
        // 0x5b7574: 0xe6210004  swc1        $f1, 0x4($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b7570) {
            ctx->pc = 0x5B76B0u;
            goto label_5b76b0;
        }
    }
    ctx->pc = 0x5B7578u;
label_5b7578:
    // 0x5b7578: 0xc66c0310  lwc1        $f12, 0x310($s3)
    ctx->pc = 0x5b7578u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5b757c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5b757cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7580: 0xc6800310  lwc1        $f0, 0x310($s4)
    ctx->pc = 0x5b7580u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 784)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7584: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x5b7584u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x5b7588: 0x460ca302  mul.s       $f12, $f20, $f12
    ctx->pc = 0x5b7588u;
    ctx->f[12] = FPU_MUL_S(ctx->f[20], ctx->f[12]);
    // 0x5b758c: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x5b758cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x5b7590: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5B7590u;
    SET_GPR_U32(ctx, 31, 0x5B7598u);
    ctx->pc = 0x5B7594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B7590u;
    // 0x5b7594: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5B7590u, 0x5B7598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7598u;
label_5b7598:
    // 0x5b7598: 0x8ea40034  lw          $a0, 0x34($s5)
    ctx->pc = 0x5b7598u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x5b759c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5B759Cu;
    SET_GPR_U32(ctx, 31, 0x5B75A4u);
    ctx->pc = 0x5B75A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B759Cu;
    // 0x5b75a0: 0x8e250018  lw          $a1, 0x18($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5B759Cu, 0x5B75A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B75A4u;
label_5b75a4:
    // 0x5b75a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5b75a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5b75a8: 0x34636c16  ori         $v1, $v1, 0x6C16
    ctx->pc = 0x5b75a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)27670);
    // 0x5b75ac: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5b75acu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5b75b0: 0x1060003f  beqz        $v1, . + 4 + (0x3F << 2)
    ctx->pc = 0x5B75B0u;
    {
        const bool branch_taken_0x5b75b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B75B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B75B0u;
        // 0x5b75b4: 0x3c1000ff  lui         $s0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b75b0) {
            ctx->pc = 0x5B76B0u;
            goto label_5b76b0;
        }
    }
    ctx->pc = 0x5B75B8u;
    // 0x5b75b8: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x5b75b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5b75bc: 0x8ea30034  lw          $v1, 0x34($s5)
    ctx->pc = 0x5b75bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x5b75c0: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x5b75c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x5b75c4: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x5b75c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x5b75c8: 0x3c120001  lui         $s2, 0x1
    ctx->pc = 0x5b75c8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)1 << 16));
    // 0x5b75cc: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x5b75ccu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5b75d0: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x5b75d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x5b75d4: 0x701824  and         $v1, $v1, $s0
    ctx->pc = 0x5b75d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 16));
    // 0x5b75d8: 0x344293ea  ori         $v0, $v0, 0x93EA
    ctx->pc = 0x5b75d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)37866);
    // 0x5b75dc: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x5b75dcu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x5b75e0: 0x36526c16  ori         $s2, $s2, 0x6C16
    ctx->pc = 0x5b75e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)27670);
    // 0x5b75e4: 0x44900b  movn        $s2, $v0, $a0
    ctx->pc = 0x5b75e4u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 2));
    // 0x5b75e8: 0xc6a3002c  lwc1        $f3, 0x2C($s5)
    ctx->pc = 0x5b75e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b75ec: 0x44922800  mtc1        $s2, $f5
    ctx->pc = 0x5b75ecu;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x5b75f0: 0x0  nop
    ctx->pc = 0x5b75f0u;
    // NOP
    // 0x5b75f4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x5b75f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x5b75f8: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x5b75f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5b75fc: 0xc66101b0  lwc1        $f1, 0x1B0($s3)
    ctx->pc = 0x5b75fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7600: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5b7600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7604: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5b7604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7608: 0x46002187  neg.s       $f6, $f4
    ctx->pc = 0x5b7608u;
    ctx->f[6] = FPU_NEG_S(ctx->f[4]);
    // 0x5b760c: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x5b760cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b7610: 0x460518c2  mul.s       $f3, $f3, $f5
    ctx->pc = 0x5b7610u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[5]);
    // 0x5b7614: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x5b7614u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x5b7618: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x5b7618u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5b761c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x5b761cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x5b7620: 0xe7a60000  swc1        $f6, 0x0($sp)
    ctx->pc = 0x5b7620u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x5b7624: 0x46001924  .word       0x46001924                   # cvt.w.s     $f4, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5b7624u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x5b7628: 0x44122000  mfc1        $s2, $f4
    ctx->pc = 0x5b7628u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 18, bits); }
    // 0x5b762c: 0x46001087  neg.s       $f2, $f2
    ctx->pc = 0x5b762cu;
    ctx->f[2] = FPU_NEG_S(ctx->f[2]);
    // 0x5b7630: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x5b7630u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5b7634: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x5b7634u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x5b7638: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5b7638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b763c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x5B763Cu;
    SET_GPR_U32(ctx, 31, 0x5B7644u);
    ctx->pc = 0x5B7640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B763Cu;
    // 0x5b7640: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x5B763Cu, 0x5B7644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B7644u;
label_5b7644:
    // 0x5b7644: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x5b7644u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5b7648: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x5b7648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b764c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5b764cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b7650: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5b7650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b7654: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5b7654u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5b7658: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x5b7658u;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x5b765c: 0xc7a40000  lwc1        $f4, 0x0($sp)
    ctx->pc = 0x5b765cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x5b7660: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5b7660u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5b7664: 0xc7a50024  lwc1        $f5, 0x24($sp)
    ctx->pc = 0x5b7664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x5b7668: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x5b7668u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x5b766c: 0xe66001b0  swc1        $f0, 0x1B0($s3)
    ctx->pc = 0x5b766cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 432), bits); }
    // 0x5b7670: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x5b7670u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x5b7674: 0x460518c0  add.s       $f3, $f3, $f5
    ctx->pc = 0x5b7674u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[5]);
    // 0x5b7678: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x5b7678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x5b767c: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x5b767cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5b7680: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5b7680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5b7684: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x5b7684u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x5b7688: 0x501024  and         $v0, $v0, $s0
    ctx->pc = 0x5b7688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 16));
    // 0x5b768c: 0xe6230004  swc1        $f3, 0x4($s1)
    ctx->pc = 0x5b768cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5b7690: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x5b7690u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    // 0x5b7694: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x5b7694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5b7698: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x5b7698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5b769c: 0xb3a20057  sdl         $v0, 0x57($sp)
    ctx->pc = 0x5b769cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 87); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b76a0: 0xb7a20050  sdr         $v0, 0x50($sp)
    ctx->pc = 0x5b76a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 80); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b76a4: 0xdfa50050  ld          $a1, 0x50($sp)
    ctx->pc = 0x5b76a4u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b76a8: 0xc12d97a  jal         func_4B65E8
    ctx->pc = 0x5B76A8u;
    SET_GPR_U32(ctx, 31, 0x5B76B0u);
    ctx->pc = 0x5B76ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B76A8u;
    // 0x5b76ac: 0x96a70020  lhu         $a3, 0x20($s5) (Delay Slot)
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B65E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B65E8u, 0x5B76A8u, 0x5B76B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B76B0u;
label_5b76b0:
    // 0x5b76b0: 0xc6600208  lwc1        $f0, 0x208($s3)
    ctx->pc = 0x5b76b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 520)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5b76b4:
    // 0x5b76b4: 0xe6c00000  swc1        $f0, 0x0($s6)
    ctx->pc = 0x5b76b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 22), 0), bits); }
label_5b76b8:
    // 0x5b76b8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x5b76b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x5b76bc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x5b76bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5b76c0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x5b76c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5b76c4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x5b76c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5b76c8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x5b76c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b76cc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x5b76ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b76d0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x5b76d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b76d4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x5b76d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b76d8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x5b76d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b76dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B76DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B76E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B76DCu;
        // 0x5b76e0: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B76DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B76E4u;
    // 0x5b76e4: 0x0  nop
    ctx->pc = 0x5b76e4u;
    // NOP
}
