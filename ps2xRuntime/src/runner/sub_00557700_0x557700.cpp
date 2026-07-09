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

// Function: sub_00557700
// Address: 0x557700 - 0x557858
void sub_00557700_0x557700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00557700_0x557700");
#endif

    switch (ctx->pc) {
        case 0x55772cu: goto label_55772c;
        case 0x557774u: goto label_557774;
        case 0x557784u: goto label_557784;
        case 0x55778cu: goto label_55778c;
        case 0x5577ecu: goto label_5577ec;
        case 0x557804u: goto label_557804;
        case 0x55781cu: goto label_55781c;
        case 0x557824u: goto label_557824;
        case 0x55782cu: goto label_55782c;
        default: break;
    }

    ctx->pc = 0x557700u;

    // 0x557700: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x557700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x557704: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x557704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x557708: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x557708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x55770c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x55770cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x557710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x557710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557714: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x557714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x557718: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x557718u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55771c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x55771cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x557720: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x557720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x557724: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x557724u;
    SET_GPR_U32(ctx, 31, 0x55772Cu);
    ctx->pc = 0x557728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557724u;
    // 0x557728: 0x2452c678  addiu       $s2, $v0, -0x3988 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x557724u, 0x55772Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55772Cu;
label_55772c:
    // 0x55772c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x55772cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x557730: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x557730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x557734: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x557734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x557738: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x557738u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x55773c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x55773cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x557740: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x557740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x557744: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x557744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x557748: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x557748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55774c: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x55774cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557750: 0x12000038  beqz        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x557750u;
    {
        const bool branch_taken_0x557750 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x557754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557750u;
        // 0x557754: 0x27b30010  addiu       $s3, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557750) {
            ctx->pc = 0x557834u;
            goto label_557834;
        }
    }
    ctx->pc = 0x557758u;
    // 0x557758: 0x12200037  beqz        $s1, . + 4 + (0x37 << 2)
    ctx->pc = 0x557758u;
    {
        const bool branch_taken_0x557758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x55775Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557758u;
        // 0x55775c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557758) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x557760u;
    // 0x557760: 0x92420765  lbu         $v0, 0x765($s2)
    ctx->pc = 0x557760u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1893)));
    // 0x557764: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x557764u;
    {
        const bool branch_taken_0x557764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557764u;
        // 0x557768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557764) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x55776Cu;
    // 0x55776c: 0xc155694  jal         func_555A50
    ctx->pc = 0x55776Cu;
    SET_GPR_U32(ctx, 31, 0x557774u);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x55776Cu, 0x557774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557774u;
label_557774:
    // 0x557774: 0x10400030  beqz        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x557774u;
    {
        const bool branch_taken_0x557774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557774u;
        // 0x557778: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557774) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x55777Cu;
    // 0x55777c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55777Cu;
    SET_GPR_U32(ctx, 31, 0x557784u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55777Cu, 0x557784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557784u;
label_557784:
    // 0x557784: 0xc147690  jal         func_51DA40
    ctx->pc = 0x557784u;
    SET_GPR_U32(ctx, 31, 0x55778Cu);
    ctx->pc = 0x557788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557784u;
    // 0x557788: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x557784u, 0x55778Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55778Cu;
label_55778c:
    // 0x55778c: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x55778Cu;
    {
        const bool branch_taken_0x55778c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x557790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55778Cu;
        // 0x557790: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55778c) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x557794u;
    // 0x557794: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x557794u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557798: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x557798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x55779c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x55779cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5577a0: 0x0  nop
    ctx->pc = 0x5577a0u;
    // NOP
    // 0x5577a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5577a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5577a8: 0x0  nop
    ctx->pc = 0x5577a8u;
    // NOP
    // 0x5577ac: 0x45020023  bc1fl       . + 4 + (0x23 << 2)
    ctx->pc = 0x5577ACu;
    {
        const bool branch_taken_0x5577ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5577ac) {
            ctx->pc = 0x5577B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5577ACu;
            // 0x5577b0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55783Cu;
            goto label_55783c;
        }
    }
    ctx->pc = 0x5577B4u;
    // 0x5577b4: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x5577b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x5577b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5577b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5577bc: 0x0  nop
    ctx->pc = 0x5577bcu;
    // NOP
    // 0x5577c0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5577c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5577c4: 0x0  nop
    ctx->pc = 0x5577c4u;
    // NOP
    // 0x5577c8: 0x4500001b  bc1f        . + 4 + (0x1B << 2)
    ctx->pc = 0x5577C8u;
    {
        const bool branch_taken_0x5577c8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5577CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5577C8u;
        // 0x5577cc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5577c8) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x5577D0u;
    // 0x5577d0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5577d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5577d4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5577d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5577d8: 0x14640017  bne         $v1, $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5577D8u;
    {
        const bool branch_taken_0x5577d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5577DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5577D8u;
        // 0x5577dc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5577d8) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x5577E0u;
    // 0x5577e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5577e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5577e4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5577E4u;
    SET_GPR_U32(ctx, 31, 0x5577ECu);
    ctx->pc = 0x5577E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5577E4u;
    // 0x5577e8: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5577E4u, 0x5577ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5577ECu;
label_5577ec:
    // 0x5577ec: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x5577ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5577f0: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5577F0u;
    {
        const bool branch_taken_0x5577f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5577F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5577F0u;
        // 0x5577f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5577f0) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x5577F8u;
    // 0x5577f8: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x5577f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5577fc: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x5577FCu;
    SET_GPR_U32(ctx, 31, 0x557804u);
    ctx->pc = 0x557800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5577FCu;
    // 0x557800: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x5577FCu, 0x557804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557804u;
label_557804:
    // 0x557804: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x557804u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557808: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x557808u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55780c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55780cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557810: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x557810u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x557814: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x557814u;
    SET_GPR_U32(ctx, 31, 0x55781Cu);
    ctx->pc = 0x557818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557814u;
    // 0x557818: 0x24040037  addiu       $a0, $zero, 0x37 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x557814u, 0x55781Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55781Cu;
label_55781c:
    // 0x55781c: 0xc174dfa  jal         func_5D37E8
    ctx->pc = 0x55781Cu;
    SET_GPR_U32(ctx, 31, 0x557824u);
    ctx->pc = 0x557820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55781Cu;
    // 0x557820: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D37E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D37E8u, 0x55781Cu, 0x557824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557824u;
label_557824:
    // 0x557824: 0xc174e54  jal         func_5D3950
    ctx->pc = 0x557824u;
    SET_GPR_U32(ctx, 31, 0x55782Cu);
    ctx->pc = 0x5D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D3950u, 0x557824u, 0x55782Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55782Cu;
label_55782c:
    // 0x55782c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55782Cu;
    {
        const bool branch_taken_0x55782c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x557830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55782Cu;
        // 0x557830: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55782c) {
            ctx->pc = 0x557838u;
            goto label_557838;
        }
    }
    ctx->pc = 0x557834u;
label_557834:
    // 0x557834: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x557834u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_557838:
    // 0x557838: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x557838u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_55783c:
    // 0x55783c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x55783cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x557840: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x557840u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x557844: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x557844u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x557848: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x557848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55784c: 0x3e00008  jr          $ra
    ctx->pc = 0x55784Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55784Cu;
        // 0x557850: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55784Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557854u;
    // 0x557854: 0x0  nop
    ctx->pc = 0x557854u;
    // NOP
}
