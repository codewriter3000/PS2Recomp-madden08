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

// Function: FUN_004d6598
// Address: 0x4d6598 - 0x4d69b0
void FUN_004d6598_0x4d6598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004d6598_0x4d6598");
#endif

    switch (ctx->pc) {
        case 0x4d65d8u: goto label_4d65d8;
        case 0x4d65f0u: goto label_4d65f0;
        case 0x4d6620u: goto label_4d6620;
        case 0x4d6628u: goto label_4d6628;
        case 0x4d664cu: goto label_4d664c;
        case 0x4d6654u: goto label_4d6654;
        case 0x4d6678u: goto label_4d6678;
        case 0x4d66b8u: goto label_4d66b8;
        case 0x4d66ccu: goto label_4d66cc;
        case 0x4d6730u: goto label_4d6730;
        case 0x4d6748u: goto label_4d6748;
        case 0x4d6758u: goto label_4d6758;
        case 0x4d6768u: goto label_4d6768;
        case 0x4d6778u: goto label_4d6778;
        case 0x4d6788u: goto label_4d6788;
        case 0x4d67a0u: goto label_4d67a0;
        case 0x4d67b0u: goto label_4d67b0;
        case 0x4d67c0u: goto label_4d67c0;
        case 0x4d67d0u: goto label_4d67d0;
        case 0x4d67dcu: goto label_4d67dc;
        case 0x4d6810u: goto label_4d6810;
        case 0x4d681cu: goto label_4d681c;
        case 0x4d68bcu: goto label_4d68bc;
        case 0x4d68dcu: goto label_4d68dc;
        default: break;
    }

    ctx->pc = 0x4d6598u;

    // 0x4d6598: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4d6598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4d659c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x4d659cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4d65a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4d65a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4d65a4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4d65a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4d65a8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4d65a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65ac: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4d65acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4d65b0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4d65b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4d65b4: 0x26120150  addiu       $s2, $s0, 0x150
    ctx->pc = 0x4d65b4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4d65b8: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4d65b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4d65bc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x4d65bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65c0: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x4d65c0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x4d65c4: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x4d65c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d65c8: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d65c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d65cc: 0xe6000150  swc1        $f0, 0x150($s0)
    ctx->pc = 0x4d65ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 336), bits); }
    // 0x4d65d0: 0xc168916  jal         func_5A2458
    ctx->pc = 0x4D65D0u;
    SET_GPR_U32(ctx, 31, 0x4D65D8u);
    ctx->pc = 0x4D65D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D65D0u;
    // 0x4d65d4: 0xe6410004  swc1        $f1, 0x4($s2) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A2458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A2458u, 0x4D65D0u, 0x4D65D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D65D8u;
label_4d65d8:
    // 0x4d65d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4d65d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d65dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65e0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d65e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65e4: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4d65e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d65e8: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x4D65E8u;
    SET_GPR_U32(ctx, 31, 0x4D65F0u);
    ctx->pc = 0x4D65ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D65E8u;
    // 0x4d65ec: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x4D65E8u, 0x4D65F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D65F0u;
label_4d65f0:
    // 0x4d65f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4d65f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d65f4: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4d65f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4d65f8: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D65F8u;
    {
        const bool branch_taken_0x4d65f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D65FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D65F8u;
        // 0x4d65fc: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d65f8) {
            ctx->pc = 0x4D6608u;
            goto label_4d6608;
        }
    }
    ctx->pc = 0x4D6600u;
    // 0x4d6600: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x4d6600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x4d6604: 0x90530001  lbu         $s3, 0x1($v0)
    ctx->pc = 0x4d6604u;
    SET_GPR_U32(ctx, 19, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_4d6608:
    // 0x4d6608: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d6608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d660c: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x4d660cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x4d6610: 0x546000cd  bnel        $v1, $zero, . + 4 + (0xCD << 2)
    ctx->pc = 0x4D6610u;
    {
        const bool branch_taken_0x4d6610 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6610) {
            ctx->pc = 0x4D6614u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6610u;
            // 0x4d6614: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6948u;
            goto label_4d6948;
        }
    }
    ctx->pc = 0x4D6618u;
    // 0x4d6618: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4D6618u;
    SET_GPR_U32(ctx, 31, 0x4D6620u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4D6618u, 0x4D6620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6620u;
label_4d6620:
    // 0x4d6620: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x4D6620u;
    SET_GPR_U32(ctx, 31, 0x4D6628u);
    ctx->pc = 0x4D6624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6620u;
    // 0x4d6624: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x4D6620u, 0x4D6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6628u;
label_4d6628:
    // 0x4d6628: 0x544000c7  bnel        $v0, $zero, . + 4 + (0xC7 << 2)
    ctx->pc = 0x4D6628u;
    {
        const bool branch_taken_0x4d6628 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6628) {
            ctx->pc = 0x4D662Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6628u;
            // 0x4d662c: 0x8e03031c  lw          $v1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6948u;
            goto label_4d6948;
        }
    }
    ctx->pc = 0x4D6630u;
    // 0x4d6630: 0x3c01c1b4  lui         $at, 0xC1B4
    ctx->pc = 0x4d6630u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49588 << 16));
    // 0x4d6634: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d6634u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d6638: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4d6638u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d663c: 0x3c0141b4  lui         $at, 0x41B4
    ctx->pc = 0x4d663cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16820 << 16));
    // 0x4d6640: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4d6640u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4d6644: 0xc1d0824  jal         func_742090
    ctx->pc = 0x4D6644u;
    SET_GPR_U32(ctx, 31, 0x4D664Cu);
    ctx->pc = 0x4D6648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6644u;
    // 0x4d6648: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x4D6644u, 0x4D664Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D664Cu;
label_4d664c:
    // 0x4d664c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4D664Cu;
    SET_GPR_U32(ctx, 31, 0x4D6654u);
    ctx->pc = 0x4D6650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D664Cu;
    // 0x4d6650: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4D664Cu, 0x4D6654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6654u;
label_4d6654:
    // 0x4d6654: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x4d6654u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d6658: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4d6658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4d665c: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x4d665cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x4d6660: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4D6660u;
    {
        const bool branch_taken_0x4d6660 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6660) {
            ctx->pc = 0x4D66BCu;
            goto label_4d66bc;
        }
    }
    ctx->pc = 0x4D6668u;
    // 0x4d6668: 0x16600014  bnez        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x4D6668u;
    {
        const bool branch_taken_0x4d6668 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d6668) {
            ctx->pc = 0x4D66BCu;
            goto label_4d66bc;
        }
    }
    ctx->pc = 0x4D6670u;
    // 0x4d6670: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D6670u;
    SET_GPR_U32(ctx, 31, 0x4D6678u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D6670u, 0x4D6678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6678u;
label_4d6678:
    // 0x4d6678: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d6678u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d667c: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d667cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d6680: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d6680u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d6684: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d6684u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d6688: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4d6688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4d668c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4d668cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4d6690: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d6690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d6694: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d6694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d6698: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4d6698u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d669c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4d669cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4d66a0: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x4d66a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d66a4: 0x0  nop
    ctx->pc = 0x4d66a4u;
    // NOP
    // 0x4d66a8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4D66A8u;
    {
        const bool branch_taken_0x4d66a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d66a8) {
            ctx->pc = 0x4D66BCu;
            goto label_4d66bc;
        }
    }
    ctx->pc = 0x4D66B0u;
    // 0x4d66b0: 0xc181624  jal         func_605890
    ctx->pc = 0x4D66B0u;
    SET_GPR_U32(ctx, 31, 0x4D66B8u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4D66B0u, 0x4D66B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D66B8u;
label_4d66b8:
    // 0x4d66b8: 0x2c51001e  sltiu       $s1, $v0, 0x1E
    ctx->pc = 0x4d66b8u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
label_4d66bc:
    // 0x4d66bc: 0x12200078  beqz        $s1, . + 4 + (0x78 << 2)
    ctx->pc = 0x4D66BCu;
    {
        const bool branch_taken_0x4d66bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D66C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D66BCu;
        // 0x4d66c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d66bc) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D66C4u;
    // 0x4d66c4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D66C4u;
    SET_GPR_U32(ctx, 31, 0x4D66CCu);
    ctx->pc = 0x4D66C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D66C4u;
    // 0x4d66c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D66C4u, 0x4D66CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D66CCu;
label_4d66cc:
    // 0x4d66cc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d66ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d66d0: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x4d66d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d66d4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d66d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d66d8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d66d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d66dc: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x4d66dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x4d66e0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x4d66e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x4d66e4: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d66e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d66e8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d66e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d66ec: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4d66ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d66f0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4d66f0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4d66f4: 0x46011034  c.lt.s      $f2, $f1
    ctx->pc = 0x4d66f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d66f8: 0x0  nop
    ctx->pc = 0x4d66f8u;
    // NOP
    // 0x4d66fc: 0x45030008  bc1tl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4D66FCu;
    {
        const bool branch_taken_0x4d66fc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d66fc) {
            ctx->pc = 0x4D6700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D66FCu;
            // 0x4d6700: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6720u;
            goto label_4d6720;
        }
    }
    ctx->pc = 0x4D6704u;
    // 0x4d6704: 0x92030b30  lbu         $v1, 0xB30($s0)
    ctx->pc = 0x4d6704u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4d6708: 0x2c62000a  sltiu       $v0, $v1, 0xA
    ctx->pc = 0x4d6708u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x4d670c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4D670Cu;
    {
        const bool branch_taken_0x4d670c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d670c) {
            ctx->pc = 0x4D6710u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D670Cu;
            // 0x4d6710: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6720u;
            goto label_4d6720;
        }
    }
    ctx->pc = 0x4D6714u;
    // 0x4d6714: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x4d6714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x4d6718: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4D6718u;
    {
        const bool branch_taken_0x4d6718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d6718) {
            ctx->pc = 0x4D671Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D6718u;
            // 0x4d671c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6720u;
            goto label_4d6720;
        }
    }
    ctx->pc = 0x4D6720u;
label_4d6720:
    // 0x4d6720: 0x1220005f  beqz        $s1, . + 4 + (0x5F << 2)
    ctx->pc = 0x4D6720u;
    {
        const bool branch_taken_0x4d6720 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6720u;
        // 0x4d6724: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6720) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6728u;
    // 0x4d6728: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6728u;
    SET_GPR_U32(ctx, 31, 0x4D6730u);
    ctx->pc = 0x4D672Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6728u;
    // 0x4d672c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6728u, 0x4D6730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6730u;
label_4d6730:
    // 0x4d6730: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4d6730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4d6734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d6734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6738: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D6738u;
    {
        const bool branch_taken_0x4d6738 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d6738) {
            ctx->pc = 0x4D6760u;
            goto label_4d6760;
        }
    }
    ctx->pc = 0x4D6740u;
    // 0x4d6740: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6740u;
    SET_GPR_U32(ctx, 31, 0x4D6748u);
    ctx->pc = 0x4D6744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6740u;
    // 0x4d6744: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6740u, 0x4D6748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6748u;
label_4d6748:
    // 0x4d6748: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d6748u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d674c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d674cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6750: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D6750u;
    SET_GPR_U32(ctx, 31, 0x4D6758u);
    ctx->pc = 0x4D6754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6750u;
    // 0x4d6754: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D6750u, 0x4D6758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6758u;
label_4d6758:
    // 0x4d6758: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D6758u;
    {
        const bool branch_taken_0x4d6758 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D675Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6758u;
        // 0x4d675c: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6758) {
            ctx->pc = 0x4D6778u;
            goto label_4d6778;
        }
    }
    ctx->pc = 0x4D6760u;
label_4d6760:
    // 0x4d6760: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6760u;
    SET_GPR_U32(ctx, 31, 0x4D6768u);
    ctx->pc = 0x4D6764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6760u;
    // 0x4d6764: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6760u, 0x4D6768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6768u;
label_4d6768:
    // 0x4d6768: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d6768u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d676c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d676cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d6770: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D6770u;
    SET_GPR_U32(ctx, 31, 0x4D6778u);
    ctx->pc = 0x4D6774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6770u;
    // 0x4d6774: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D6770u, 0x4D6778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6778u;
label_4d6778:
    // 0x4d6778: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4d6778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d677c: 0x92040001  lbu         $a0, 0x1($s0)
    ctx->pc = 0x4d677cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x4d6780: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6780u;
    SET_GPR_U32(ctx, 31, 0x4D6788u);
    ctx->pc = 0x4D6784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6780u;
    // 0x4d6784: 0xe7a00020  swc1        $f0, 0x20($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6780u, 0x4D6788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6788u;
label_4d6788:
    // 0x4d6788: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4d6788u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4d678c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d678cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d6790: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4D6790u;
    {
        const bool branch_taken_0x4d6790 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d6790) {
            ctx->pc = 0x4D67B8u;
            goto label_4d67b8;
        }
    }
    ctx->pc = 0x4D6798u;
    // 0x4d6798: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D6798u;
    SET_GPR_U32(ctx, 31, 0x4D67A0u);
    ctx->pc = 0x4D679Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6798u;
    // 0x4d679c: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D6798u, 0x4D67A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67A0u;
label_4d67a0:
    // 0x4d67a0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d67a0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d67a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d67a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d67a8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D67A8u;
    SET_GPR_U32(ctx, 31, 0x4D67B0u);
    ctx->pc = 0x4D67ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67A8u;
    // 0x4d67ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D67A8u, 0x4D67B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67B0u;
label_4d67b0:
    // 0x4d67b0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D67B0u;
    {
        const bool branch_taken_0x4d67b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D67B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D67B0u;
        // 0x4d67b4: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d67b0) {
            ctx->pc = 0x4D67D0u;
            goto label_4d67d0;
        }
    }
    ctx->pc = 0x4D67B8u;
label_4d67b8:
    // 0x4d67b8: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4D67B8u;
    SET_GPR_U32(ctx, 31, 0x4D67C0u);
    ctx->pc = 0x4D67BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67B8u;
    // 0x4d67bc: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4D67B8u, 0x4D67C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67C0u;
label_4d67c0:
    // 0x4d67c0: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4d67c0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4d67c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d67c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d67c8: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4D67C8u;
    SET_GPR_U32(ctx, 31, 0x4D67D0u);
    ctx->pc = 0x4D67CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67C8u;
    // 0x4d67cc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4D67C8u, 0x4D67D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67D0u;
label_4d67d0:
    // 0x4d67d0: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4d67d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d67d4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D67D4u;
    SET_GPR_U32(ctx, 31, 0x4D67DCu);
    ctx->pc = 0x4D67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D67D4u;
    // 0x4d67d8: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D67D4u, 0x4D67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D67DCu;
label_4d67dc:
    // 0x4d67dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d67dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d67e0: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d67e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d67e4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d67e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d67e8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d67e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d67ec: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4d67ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4d67f0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4d67f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d67f4: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4d67f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4d67f8: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x4d67f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4d67fc: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x4d67fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4d6800: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x4d6800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6804: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x4d6804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4d6808: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4D6808u;
    SET_GPR_U32(ctx, 31, 0x4D6810u);
    ctx->pc = 0x4D680Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6808u;
    // 0x4d680c: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4D6808u, 0x4D6810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D6810u;
label_4d6810:
    // 0x4d6810: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d6810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d6814: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D6814u;
    SET_GPR_U32(ctx, 31, 0x4D681Cu);
    ctx->pc = 0x4D6818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D6814u;
    // 0x4d6818: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D6814u, 0x4D681Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D681Cu;
label_4d681c:
    // 0x4d681c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d681cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d6820: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6824: 0x0  nop
    ctx->pc = 0x4d6824u;
    // NOP
    // 0x4d6828: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d6828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d682c: 0x0  nop
    ctx->pc = 0x4d682cu;
    // NOP
    // 0x4d6830: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x4D6830u;
    {
        const bool branch_taken_0x4d6830 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D6834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6830u;
        // 0x4d6834: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6830) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6838u;
    // 0x4d6838: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d6838u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d683c: 0x0  nop
    ctx->pc = 0x4d683cu;
    // NOP
    // 0x4d6840: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d6840u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6844: 0x0  nop
    ctx->pc = 0x4d6844u;
    // NOP
    // 0x4d6848: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x4D6848u;
    {
        const bool branch_taken_0x4d6848 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6848) {
            ctx->pc = 0x4D6874u;
            goto label_4d6874;
        }
    }
    ctx->pc = 0x4D6850u;
    // 0x4d6850: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4d6850u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4d6854: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6854u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6858: 0x0  nop
    ctx->pc = 0x4d6858u;
    // NOP
    // 0x4d685c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4d685cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6860: 0x0  nop
    ctx->pc = 0x4d6860u;
    // NOP
    // 0x4d6864: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D6864u;
    {
        const bool branch_taken_0x4d6864 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d6864) {
            ctx->pc = 0x4D6874u;
            goto label_4d6874;
        }
    }
    ctx->pc = 0x4D686Cu;
    // 0x4d686c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4D686Cu;
    {
        const bool branch_taken_0x4d686c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D686Cu;
        // 0x4d6870: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d686c) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6874u;
label_4d6874:
    // 0x4d6874: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x4d6874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x4d6878: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6878u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d687c: 0x0  nop
    ctx->pc = 0x4d687cu;
    // NOP
    // 0x4d6880: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4d6880u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d6884: 0x0  nop
    ctx->pc = 0x4d6884u;
    // NOP
    // 0x4d6888: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4D6888u;
    {
        const bool branch_taken_0x4d6888 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6888u;
        // 0x4d688c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6888) {
            ctx->pc = 0x4D68A0u;
            goto label_4d68a0;
        }
    }
    ctx->pc = 0x4D6890u;
    // 0x4d6890: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x4d6890u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x4d6894: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d6894u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6898: 0x0  nop
    ctx->pc = 0x4d6898u;
    // NOP
    // 0x4d689c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x4d689cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_4d68a0:
    // 0x4d68a0: 0x26460008  addiu       $a2, $s2, 0x8
    ctx->pc = 0x4d68a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x4d68a4: 0x8c85031c  lw          $a1, 0x31C($a0)
    ctx->pc = 0x4d68a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 796)));
    // 0x4d68a8: 0x2647000c  addiu       $a3, $s2, 0xC
    ctx->pc = 0x4d68a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x4d68ac: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4d68acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d68b0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4d68b0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d68b4: 0xc135b9e  jal         func_4D6E78
    ctx->pc = 0x4D68B4u;
    SET_GPR_U32(ctx, 31, 0x4D68BCu);
    ctx->pc = 0x4D68B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D68B4u;
    // 0x4d68b8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D6E78u, 0x4D68B4u, 0x4D68BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D68BCu;
label_4d68bc:
    // 0x4d68bc: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4d68bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d68c0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d68c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d68c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d68c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d68c8: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x4d68c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x4d68cc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4d68ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4d68d0: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x4d68d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d68d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D68D4u;
    SET_GPR_U32(ctx, 31, 0x4D68DCu);
    ctx->pc = 0x4D68D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D68D4u;
    // 0x4d68d8: 0xae43000c  sw          $v1, 0xC($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D68D4u, 0x4D68DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D68DCu;
label_4d68dc:
    // 0x4d68dc: 0x3c030038  lui         $v1, 0x38
    ctx->pc = 0x4d68dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)56 << 16));
    // 0x4d68e0: 0x3463e38d  ori         $v1, $v1, 0xE38D
    ctx->pc = 0x4d68e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)58253);
    // 0x4d68e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d68e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d68e8: 0x54600027  bnel        $v1, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x4D68E8u;
    {
        const bool branch_taken_0x4d68e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d68e8) {
            ctx->pc = 0x4D68ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D68E8u;
            // 0x4d68ec: 0xae400014  sw          $zero, 0x14($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D6988u;
            goto label_4d6988;
        }
    }
    ctx->pc = 0x4D68F0u;
    // 0x4d68f0: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x4d68f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x4d68f4: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x4d68f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x4d68f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d68f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d68fc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x4d68fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x4d6900: 0x8e44000c  lw          $a0, 0xC($s2)
    ctx->pc = 0x4d6900u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4d6904: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4d6904u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4d6908: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x4d6908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x4d690c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4d690cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4d6910: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4d6910u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4d6914: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4d6914u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4d6918: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x4d6918u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d691c: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D691Cu;
    {
        const bool branch_taken_0x4d691c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D691Cu;
        // 0x4d6920: 0xae44000c  sw          $a0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d691c) {
            ctx->pc = 0x4D6938u;
            goto label_4d6938;
        }
    }
    ctx->pc = 0x4D6924u;
    // 0x4d6924: 0x3c0200f8  lui         $v0, 0xF8
    ctx->pc = 0x4d6924u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)248 << 16));
    // 0x4d6928: 0x3442e38e  ori         $v0, $v0, 0xE38E
    ctx->pc = 0x4d6928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
    // 0x4d692c: 0x44182a  slt         $v1, $v0, $a0
    ctx->pc = 0x4d692cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d6930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4D6930u;
    {
        const bool branch_taken_0x4d6930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6930u;
        // 0x4d6934: 0x43200b  movn        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6930) {
            ctx->pc = 0x4D6940u;
            goto label_4d6940;
        }
    }
    ctx->pc = 0x4D6938u;
label_4d6938:
    // 0x4d6938: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x4d6938u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x4d693c: 0x34841c72  ori         $a0, $a0, 0x1C72
    ctx->pc = 0x4d693cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)7282);
label_4d6940:
    // 0x4d6940: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4D6940u;
    {
        const bool branch_taken_0x4d6940 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D6944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D6940u;
        // 0x4d6944: 0xae44000c  sw          $a0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d6940) {
            ctx->pc = 0x4D6984u;
            goto label_4d6984;
        }
    }
    ctx->pc = 0x4D6948u;
label_4d6948:
    // 0x4d6948: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4d6948u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4d694c: 0x3c013e00  lui         $at, 0x3E00
    ctx->pc = 0x4d694cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15872 << 16));
    // 0x4d6950: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d6950u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d6954: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4d6954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4d6958: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4d6958u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4d695c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4d695cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d6960: 0x0  nop
    ctx->pc = 0x4d6960u;
    // NOP
    // 0x4d6964: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4d6964u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4d6968: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d6968u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d696c: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x4d696cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x4d6970: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d6970u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d6974: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d6974u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d6978: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x4d6978u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x4d697c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4d697cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4d6980: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4d6980u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
label_4d6984:
    // 0x4d6984: 0xae400014  sw          $zero, 0x14($s2)
    ctx->pc = 0x4d6984u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 0));
label_4d6988:
    // 0x4d6988: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d6988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d698c: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x4d698cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x4d6990: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4d6990u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d6994: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4d6994u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d6998: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4d6998u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d699c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4d699cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d69a0: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4d69a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d69a4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4d69a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4d69a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4D69A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D69ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D69A8u;
        // 0x4d69ac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D69A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D69B0u;
}
