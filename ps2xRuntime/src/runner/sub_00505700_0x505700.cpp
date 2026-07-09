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

// Function: sub_00505700
// Address: 0x505700 - 0x505888
void sub_00505700_0x505700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00505700_0x505700");
#endif

    switch (ctx->pc) {
        case 0x505748u: goto label_505748;
        case 0x505758u: goto label_505758;
        case 0x5057a8u: goto label_5057a8;
        case 0x5057d8u: goto label_5057d8;
        case 0x505820u: goto label_505820;
        case 0x505860u: goto label_505860;
        case 0x50586cu: goto label_50586c;
        default: break;
    }

    ctx->pc = 0x505700u;

label_505700:
    // 0x505700: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x505700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x505704: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x505704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x505708: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x505708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x50570c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x50570cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505710: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x505710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x505714: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x505714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505718: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x505718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x50571c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x50571cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x505720: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x505720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x505724: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x505724u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x505728: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x505728u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x50572c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x50572cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x505730: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x505730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x505734: 0xa2030004  sb          $v1, 0x4($s0)
    ctx->pc = 0x505734u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x505738: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x505738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x50573c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x50573cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x505740: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x505740u;
    SET_GPR_U32(ctx, 31, 0x505748u);
    ctx->pc = 0x505744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505740u;
    // 0x505744: 0x90450001  lbu         $a1, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x505740u, 0x505748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505748u;
label_505748:
    // 0x505748: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x505748u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50574c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x50574cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505750: 0xc14df54  jal         func_537D50
    ctx->pc = 0x505750u;
    SET_GPR_U32(ctx, 31, 0x505758u);
    ctx->pc = 0x505754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505750u;
    // 0x505754: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x505750u, 0x505758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505758u;
label_505758:
    // 0x505758: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x505758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x50575c: 0xa200000c  sb          $zero, 0xC($s0)
    ctx->pc = 0x50575cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 0));
    // 0x505760: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x505760u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x505764: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x505764u;
    {
        const bool branch_taken_0x505764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505764u;
        // 0x505768: 0xa200000d  sb          $zero, 0xD($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505764) {
            ctx->pc = 0x505814u;
            goto label_505814;
        }
    }
    ctx->pc = 0x50576Cu;
    // 0x50576c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x50576cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x505770: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x505770u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x505774: 0x24421990  addiu       $v0, $v0, 0x1990
    ctx->pc = 0x505774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6544));
    // 0x505778: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x505778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x50577c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x50577cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x505780: 0x800008  jr          $a0
    ctx->pc = 0x505780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x505788u: goto label_505788;
            case 0x505790u: goto label_505790;
            case 0x505814u: goto label_505814;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505780u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x505788u;
label_505788:
    // 0x505788: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50578c: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x50578cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
label_505790:
    // 0x505790: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x505790u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x505794: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x505794u;
    {
        const bool branch_taken_0x505794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505794u;
        // 0x505798: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505794) {
            ctx->pc = 0x5057A0u;
            goto label_5057a0;
        }
    }
    ctx->pc = 0x50579Cu;
    // 0x50579c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x50579cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_5057a0:
    // 0x5057a0: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x5057A0u;
    SET_GPR_U32(ctx, 31, 0x5057A8u);
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x5057A0u, 0x5057A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5057A8u;
label_5057a8:
    // 0x5057a8: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5057A8u;
    {
        const bool branch_taken_0x5057a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5057ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5057A8u;
        // 0x5057ac: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5057a8) {
            ctx->pc = 0x505814u;
            goto label_505814;
        }
    }
    ctx->pc = 0x5057B0u;
    // 0x5057b0: 0x263201b0  addiu       $s2, $s1, 0x1B0
    ctx->pc = 0x5057b0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5057b4: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x5057b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x5057b8: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x5057b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5057bc: 0xc6400004  lwc1        $f0, 0x4($s2)
    ctx->pc = 0x5057bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5057c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5057c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5057c4: 0x0  nop
    ctx->pc = 0x5057c4u;
    // NOP
    // 0x5057c8: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x5057C8u;
    {
        const bool branch_taken_0x5057c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5057CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5057C8u;
        // 0x5057cc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5057c8) {
            ctx->pc = 0x505810u;
            goto label_505810;
        }
    }
    ctx->pc = 0x5057D0u;
    // 0x5057d0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5057D0u;
    SET_GPR_U32(ctx, 31, 0x5057D8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5057D0u, 0x5057D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5057D8u;
label_5057d8:
    // 0x5057d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5057d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5057dc: 0xc6420004  lwc1        $f2, 0x4($s2)
    ctx->pc = 0x5057dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5057e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5057e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5057e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5057e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5057e8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5057e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5057ec: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5057ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5057f0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x5057f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x5057f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5057f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5057f8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5057f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5057fc: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x5057fcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x505800: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x505800u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x505804: 0x0  nop
    ctx->pc = 0x505804u;
    // NOP
    // 0x505808: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x505808u;
    {
        const bool branch_taken_0x505808 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x50580Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505808u;
        // 0x50580c: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505808) {
            ctx->pc = 0x505814u;
            goto label_505814;
        }
    }
    ctx->pc = 0x505810u;
label_505810:
    // 0x505810: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x505810u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_505814:
    // 0x505814: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x505814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505818: 0xc141456  jal         func_505158
    ctx->pc = 0x505818u;
    SET_GPR_U32(ctx, 31, 0x505820u);
    ctx->pc = 0x50581Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505818u;
    // 0x50581c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505158u, 0x505818u, 0x505820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505820u;
label_505820:
    // 0x505820: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x505820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x505824: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x505824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x505828: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x505828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50582c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x50582cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505830: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x505830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505834: 0x3e00008  jr          $ra
    ctx->pc = 0x505834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505834u;
        // 0x505838: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50583Cu;
    // 0x50583c: 0x0  nop
    ctx->pc = 0x50583cu;
    // NOP
    // 0x505840: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x505840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x505844: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x505844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x505848: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x505848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x50584c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x50584cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505850: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x505850u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x505854: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x505854u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x505858: 0xc1415c0  jal         func_505700
    ctx->pc = 0x505858u;
    SET_GPR_U32(ctx, 31, 0x505860u);
    ctx->pc = 0x50585Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505858u;
    // 0x50585c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505700u;
    goto label_505700;
    ctx->pc = 0x505860u;
label_505860:
    // 0x505860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x505860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505864: 0xc14154c  jal         func_505530
    ctx->pc = 0x505864u;
    SET_GPR_U32(ctx, 31, 0x50586Cu);
    ctx->pc = 0x505868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505864u;
    // 0x505868: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x505530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x505530u, 0x505864u, 0x50586Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50586Cu;
label_50586c:
    // 0x50586c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50586cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505870: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x505870u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x505874: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x505874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50587c: 0x3e00008  jr          $ra
    ctx->pc = 0x50587Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x505880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50587Cu;
        // 0x505880: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50587Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505884u;
    // 0x505884: 0x0  nop
    ctx->pc = 0x505884u;
    // NOP
}
