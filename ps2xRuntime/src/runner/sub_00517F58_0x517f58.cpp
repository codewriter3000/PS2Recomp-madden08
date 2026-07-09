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

// Function: sub_00517F58
// Address: 0x517f58 - 0x518870
void sub_00517F58_0x517f58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00517F58_0x517f58");
#endif

    switch (ctx->pc) {
        case 0x517f80u: goto label_517f80;
        case 0x517facu: goto label_517fac;
        case 0x517fb4u: goto label_517fb4;
        case 0x518004u: goto label_518004;
        case 0x51800cu: goto label_51800c;
        case 0x51801cu: goto label_51801c;
        case 0x5180e8u: goto label_5180e8;
        case 0x518140u: goto label_518140;
        case 0x518150u: goto label_518150;
        case 0x51819cu: goto label_51819c;
        case 0x5181a8u: goto label_5181a8;
        case 0x518208u: goto label_518208;
        case 0x51822cu: goto label_51822c;
        case 0x5182c0u: goto label_5182c0;
        case 0x518330u: goto label_518330;
        case 0x518340u: goto label_518340;
        case 0x51836cu: goto label_51836c;
        case 0x5183e0u: goto label_5183e0;
        case 0x5183e8u: goto label_5183e8;
        case 0x518444u: goto label_518444;
        case 0x518454u: goto label_518454;
        case 0x5184d0u: goto label_5184d0;
        case 0x518520u: goto label_518520;
        case 0x518564u: goto label_518564;
        case 0x518580u: goto label_518580;
        case 0x5185acu: goto label_5185ac;
        case 0x5185c4u: goto label_5185c4;
        case 0x5185ccu: goto label_5185cc;
        case 0x5185dcu: goto label_5185dc;
        case 0x5185e8u: goto label_5185e8;
        case 0x518618u: goto label_518618;
        case 0x51863cu: goto label_51863c;
        case 0x518644u: goto label_518644;
        case 0x518660u: goto label_518660;
        case 0x518684u: goto label_518684;
        case 0x5186bcu: goto label_5186bc;
        case 0x5186c4u: goto label_5186c4;
        case 0x5186d4u: goto label_5186d4;
        case 0x5186e8u: goto label_5186e8;
        case 0x518700u: goto label_518700;
        case 0x518714u: goto label_518714;
        case 0x518730u: goto label_518730;
        case 0x518738u: goto label_518738;
        case 0x518768u: goto label_518768;
        case 0x5187a4u: goto label_5187a4;
        case 0x5187b4u: goto label_5187b4;
        case 0x5187c8u: goto label_5187c8;
        case 0x5187e8u: goto label_5187e8;
        case 0x518834u: goto label_518834;
        default: break;
    }

    ctx->pc = 0x517f58u;

    // 0x517f58: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x517f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x517f5c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x517f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x517f60: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x517f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x517f64: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x517f64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517f68: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x517f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x517f6c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x517f6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517f70: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x517f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x517f74: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x517f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x517f78: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x517F78u;
    SET_GPR_U32(ctx, 31, 0x517F80u);
    ctx->pc = 0x517F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517F78u;
    // 0x517f7c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x517F78u, 0x517F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517F80u;
label_517f80:
    // 0x517f80: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x517f80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x517f84: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x517f84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x517f88: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x517f88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x517f8c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x517f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x517f90: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x517f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x517f94: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x517f94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x517f98: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x517f98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x517f9c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x517f9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x517fa0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x517fa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x517fa4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x517FA4u;
    SET_GPR_U32(ctx, 31, 0x517FACu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x517FA4u, 0x517FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517FACu;
label_517fac:
    // 0x517fac: 0xc15709a  jal         func_55C268
    ctx->pc = 0x517FACu;
    SET_GPR_U32(ctx, 31, 0x517FB4u);
    ctx->pc = 0x517FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517FACu;
    // 0x517fb0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x517FACu, 0x517FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517FB4u;
label_517fb4:
    // 0x517fb4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x517fb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517fb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x517fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x517fbc: 0x1062006a  beq         $v1, $v0, . + 4 + (0x6A << 2)
    ctx->pc = 0x517FBCu;
    {
        const bool branch_taken_0x517fbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x517FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517FBCu;
        // 0x517fc0: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x517fbc) {
            ctx->pc = 0x518168u;
            goto label_518168;
        }
    }
    ctx->pc = 0x517FC4u;
    // 0x517fc4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x517FC4u;
    {
        const bool branch_taken_0x517fc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517FC4u;
        // 0x517fc8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517fc4) {
            ctx->pc = 0x517FDCu;
            goto label_517fdc;
        }
    }
    ctx->pc = 0x517FCCu;
    // 0x517fcc: 0x1062005a  beq         $v1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x517FCCu;
    {
        const bool branch_taken_0x517fcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x517fcc) {
            ctx->pc = 0x518138u;
            goto label_518138;
        }
    }
    ctx->pc = 0x517FD4u;
    // 0x517fd4: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x517FD4u;
    {
        const bool branch_taken_0x517fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x517fd4) {
            ctx->pc = 0x518168u;
            goto label_518168;
        }
    }
    ctx->pc = 0x517FDCu;
label_517fdc:
    // 0x517fdc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x517fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x517fe0: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x517FE0u;
    {
        const bool branch_taken_0x517fe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x517FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517FE0u;
        // 0x517fe4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517fe0) {
            ctx->pc = 0x517FF8u;
            goto label_517ff8;
        }
    }
    ctx->pc = 0x517FE8u;
    // 0x517fe8: 0x10620053  beq         $v1, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x517FE8u;
    {
        const bool branch_taken_0x517fe8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x517fe8) {
            ctx->pc = 0x518138u;
            goto label_518138;
        }
    }
    ctx->pc = 0x517FF0u;
    // 0x517ff0: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x517FF0u;
    {
        const bool branch_taken_0x517ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x517ff0) {
            ctx->pc = 0x518168u;
            goto label_518168;
        }
    }
    ctx->pc = 0x517FF8u;
label_517ff8:
    // 0x517ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x517ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517ffc: 0xc14750a  jal         func_51D428
    ctx->pc = 0x517FFCu;
    SET_GPR_U32(ctx, 31, 0x518004u);
    ctx->pc = 0x518000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517FFCu;
    // 0x518000: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x517FFCu, 0x518004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518004u;
label_518004:
    // 0x518004: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x518004u;
    SET_GPR_U32(ctx, 31, 0x51800Cu);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x518004u, 0x51800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51800Cu;
label_51800c:
    // 0x51800c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x51800Cu;
    {
        const bool branch_taken_0x51800c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51800Cu;
        // 0x518010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51800c) {
            ctx->pc = 0x5180E0u;
            goto label_5180e0;
        }
    }
    ctx->pc = 0x518014u;
    // 0x518014: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x518014u;
    SET_GPR_U32(ctx, 31, 0x51801Cu);
    ctx->pc = 0x518018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518014u;
    // 0x518018: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x518014u, 0x51801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51801Cu;
label_51801c:
    // 0x51801c: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x51801cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x518020: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x518020u;
    {
        const bool branch_taken_0x518020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x518024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518020u;
        // 0x518024: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518020) {
            ctx->pc = 0x51803Cu;
            goto label_51803c;
        }
    }
    ctx->pc = 0x518028u;
    // 0x518028: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x518028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51802c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51802cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x518030: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x518030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518034: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x518034u;
    {
        const bool branch_taken_0x518034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518034u;
        // 0x518038: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518034) {
            ctx->pc = 0x5180D0u;
            goto label_5180d0;
        }
    }
    ctx->pc = 0x51803Cu;
label_51803c:
    // 0x51803c: 0x3c0140d6  lui         $at, 0x40D6
    ctx->pc = 0x51803cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16598 << 16));
    // 0x518040: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x518040u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x518044: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518044u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518048: 0x0  nop
    ctx->pc = 0x518048u;
    // NOP
    // 0x51804c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51804cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518050: 0x0  nop
    ctx->pc = 0x518050u;
    // NOP
    // 0x518054: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x518054u;
    {
        const bool branch_taken_0x518054 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x518054) {
            ctx->pc = 0x518068u;
            goto label_518068;
        }
    }
    ctx->pc = 0x51805Cu;
    // 0x51805c: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x51805cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x518060: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x518060u;
    {
        const bool branch_taken_0x518060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518060u;
        // 0x518064: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518060) {
            ctx->pc = 0x5180B8u;
            goto label_5180b8;
        }
    }
    ctx->pc = 0x518068u;
label_518068:
    // 0x518068: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x518068u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51806c: 0x0  nop
    ctx->pc = 0x51806cu;
    // NOP
    // 0x518070: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x518070u;
    {
        const bool branch_taken_0x518070 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x518070) {
            ctx->pc = 0x518084u;
            goto label_518084;
        }
    }
    ctx->pc = 0x518078u;
    // 0x518078: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x518078u;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x51807c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51807Cu;
    {
        const bool branch_taken_0x51807c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51807Cu;
        // 0x518080: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51807c) {
            ctx->pc = 0x5180B8u;
            goto label_5180b8;
        }
    }
    ctx->pc = 0x518084u;
label_518084:
    // 0x518084: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x518084u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518088: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x518088u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x51808c: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x51808cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x518090: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x518090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x518094: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x518094u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518098: 0x0  nop
    ctx->pc = 0x518098u;
    // NOP
    // 0x51809c: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x51809Cu;
    {
        const bool branch_taken_0x51809c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51809c) {
            ctx->pc = 0x5180A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51809Cu;
            // 0x5180a0: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5180B8u;
            goto label_5180b8;
        }
    }
    ctx->pc = 0x5180A4u;
    // 0x5180a4: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x5180a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x5180a8: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x5180a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x5180ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5180acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5180b0: 0x0  nop
    ctx->pc = 0x5180b0u;
    // NOP
    // 0x5180b4: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x5180b4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_5180b8:
    // 0x5180b8: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5180b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5180bc: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x5180bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x5180c0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5180c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5180c4: 0x0  nop
    ctx->pc = 0x5180c4u;
    // NOP
    // 0x5180c8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5180c8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5180cc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x5180ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_5180d0:
    // 0x5180d0: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x5180d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5180d4: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x5180d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x5180d8: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x5180D8u;
    {
        const bool branch_taken_0x5180d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5180DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5180D8u;
        // 0x5180dc: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5180d8) {
            ctx->pc = 0x51818Cu;
            goto label_51818c;
        }
    }
    ctx->pc = 0x5180E0u;
label_5180e0:
    // 0x5180e0: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5180E0u;
    SET_GPR_U32(ctx, 31, 0x5180E8u);
    ctx->pc = 0x5180E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5180E0u;
    // 0x5180e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5180E0u, 0x5180E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5180E8u;
label_5180e8:
    // 0x5180e8: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5180e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5180ec: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5180ECu;
    {
        const bool branch_taken_0x5180ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5180F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5180ECu;
        // 0x5180f0: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5180ec) {
            ctx->pc = 0x518114u;
            goto label_518114;
        }
    }
    ctx->pc = 0x5180F4u;
    // 0x5180f4: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x5180f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5180f8: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x5180f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5180fc: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x5180fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x518100: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x518100u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x518104: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x518104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518108: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x518108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x51810c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x51810Cu;
    {
        const bool branch_taken_0x51810c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51810Cu;
        // 0x518110: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51810c) {
            ctx->pc = 0x51818Cu;
            goto label_51818c;
        }
    }
    ctx->pc = 0x518114u;
label_518114:
    // 0x518114: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x518114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x518118: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x518118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51811c: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x51811cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x518120: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x518120u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x518124: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x518124u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x518128: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x518128u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51812c: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x51812cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x518130: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x518130u;
    {
        const bool branch_taken_0x518130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518130u;
        // 0x518134: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518130) {
            ctx->pc = 0x51818Cu;
            goto label_51818c;
        }
    }
    ctx->pc = 0x518138u;
label_518138:
    // 0x518138: 0xc19ff7c  jal         func_67FDF0
    ctx->pc = 0x518138u;
    SET_GPR_U32(ctx, 31, 0x518140u);
    ctx->pc = 0x51813Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518138u;
    // 0x51813c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FDF0u, 0x518138u, 0x518140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518140u;
label_518140:
    // 0x518140: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x518140u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518144: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x518144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518148: 0xc19ff7c  jal         func_67FDF0
    ctx->pc = 0x518148u;
    SET_GPR_U32(ctx, 31, 0x518150u);
    ctx->pc = 0x51814Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518148u;
    // 0x51814c: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FDF0u, 0x518148u, 0x518150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518150u;
label_518150:
    // 0x518150: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x518150u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518154: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x518154u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518158: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x518158u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51815c: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x51815cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x518160: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x518160u;
    {
        const bool branch_taken_0x518160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518160u;
        // 0x518164: 0xe7a10014  swc1        $f1, 0x14($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518160) {
            ctx->pc = 0x51818Cu;
            goto label_51818c;
        }
    }
    ctx->pc = 0x518168u;
label_518168:
    // 0x518168: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x518168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x51816c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51816cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518170: 0x3c014278  lui         $at, 0x4278
    ctx->pc = 0x518170u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17016 << 16));
    // 0x518174: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x518174u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518178: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x518178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51817c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51817cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x518180: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x518180u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x518184: 0xe7a20014  swc1        $f2, 0x14($sp)
    ctx->pc = 0x518184u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x518188: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x518188u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
label_51818c:
    // 0x51818c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x51818cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x518190: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x518190u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518194: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x518194u;
    SET_GPR_U32(ctx, 31, 0x51819Cu);
    ctx->pc = 0x518198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518194u;
    // 0x518198: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x518194u, 0x51819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51819Cu;
label_51819c:
    // 0x51819c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x51819cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5181a0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5181A0u;
    SET_GPR_U32(ctx, 31, 0x5181A8u);
    ctx->pc = 0x5181A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5181A0u;
    // 0x5181a4: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5181A0u, 0x5181A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5181A8u;
label_5181a8:
    // 0x5181a8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x5181a8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x5181ac: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5181acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5181b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5181b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5181b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5181b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5181b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5181b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5181bc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5181bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5181c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5181C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5181C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5181C0u;
        // 0x5181c4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5181C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5181C8u;
    // 0x5181c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5181c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5181cc: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x5181ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x5181d0: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x5181d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x5181d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5181d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5181d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5181d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5181dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5181dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5181e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5181e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5181e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5181e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5181e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5181e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5181ec: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x5181ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5181f0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5181f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5181f4: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x5181f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x5181f8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5181f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5181fc: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x5181fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x518200: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x518200u;
    SET_GPR_U32(ctx, 31, 0x518208u);
    ctx->pc = 0x518204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518200u;
    // 0x518204: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x518200u, 0x518208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518208u;
label_518208:
    // 0x518208: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x518208u;
    {
        const bool branch_taken_0x518208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518208u;
        // 0x51820c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518208) {
            ctx->pc = 0x518250u;
            goto label_518250;
        }
    }
    ctx->pc = 0x518210u;
    // 0x518210: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x518210u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x518214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x518214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518218: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x518218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51821c: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x51821cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x518220: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x518220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x518224: 0xc145f1a  jal         func_517C68
    ctx->pc = 0x518224u;
    SET_GPR_U32(ctx, 31, 0x51822Cu);
    ctx->pc = 0x518228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518224u;
    // 0x518228: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x517C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x517C68u, 0x518224u, 0x51822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51822Cu;
label_51822c:
    // 0x51822c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51822cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518230: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x518230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518234: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x518234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518238: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x518238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x51823c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x51823cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x518240: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x518240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x518244: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x518244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518248: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x518248u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x51824c: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x51824cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_518250:
    // 0x518250: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x518250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x518254: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x518254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x518258: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x518258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x51825c: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x51825cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x518260: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x518260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518264: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518264u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x518268: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x518268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x51826c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51826cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x518270: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x518270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x518274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x518274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x518278: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x518278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51827c: 0x3e00008  jr          $ra
    ctx->pc = 0x51827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51827Cu;
        // 0x518280: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51827Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518284u;
    // 0x518284: 0x0  nop
    ctx->pc = 0x518284u;
    // NOP
    // 0x518288: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x518288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x51828c: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x51828cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x518290: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x518290u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518294: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x518294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x518298: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x518298u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51829c: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51829cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5182a0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5182a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5182a4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5182a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5182a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5182a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5182ac: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5182acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5182b0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5182b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5182b4: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x5182b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x5182b8: 0xc145f1a  jal         func_517C68
    ctx->pc = 0x5182B8u;
    SET_GPR_U32(ctx, 31, 0x5182C0u);
    ctx->pc = 0x5182BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5182B8u;
    // 0x5182bc: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x517C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x517C68u, 0x5182B8u, 0x5182C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5182C0u;
label_5182c0:
    // 0x5182c0: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x5182c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x5182c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5182c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5182c8: 0x1062007f  beq         $v1, $v0, . + 4 + (0x7F << 2)
    ctx->pc = 0x5182C8u;
    {
        const bool branch_taken_0x5182c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5182c8) {
            ctx->pc = 0x5184C8u;
            goto label_5184c8;
        }
    }
    ctx->pc = 0x5182D0u;
    // 0x5182d0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5182D0u;
    {
        const bool branch_taken_0x5182d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5182D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5182D0u;
        // 0x5182d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5182d0) {
            ctx->pc = 0x5182E8u;
            goto label_5182e8;
        }
    }
    ctx->pc = 0x5182D8u;
    // 0x5182d8: 0x50620069  beql        $v1, $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x5182D8u;
    {
        const bool branch_taken_0x5182d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5182d8) {
            ctx->pc = 0x5182DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5182D8u;
            // 0x5182dc: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518480u;
            goto label_518480;
        }
    }
    ctx->pc = 0x5182E0u;
    // 0x5182e0: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x5182E0u;
    {
        const bool branch_taken_0x5182e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5182E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5182E0u;
        // 0x5182e4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5182e0) {
            ctx->pc = 0x5184E0u;
            goto label_5184e0;
        }
    }
    ctx->pc = 0x5182E8u;
label_5182e8:
    // 0x5182e8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5182e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5182ec: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x5182ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5182f0: 0x14c2000c  bne         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5182F0u;
    {
        const bool branch_taken_0x5182f0 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x5182F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5182F0u;
        // 0x5182f4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5182f0) {
            ctx->pc = 0x518324u;
            goto label_518324;
        }
    }
    ctx->pc = 0x5182F8u;
    // 0x5182f8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5182f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5182fc: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5182fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518300: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x518300u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518304: 0x0  nop
    ctx->pc = 0x518304u;
    // NOP
    // 0x518308: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x518308u;
    {
        const bool branch_taken_0x518308 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x51830Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518308u;
        // 0x51830c: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518308) {
            ctx->pc = 0x518324u;
            goto label_518324;
        }
    }
    ctx->pc = 0x518310u;
    // 0x518310: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x518310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518314: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x518314u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518318: 0x0  nop
    ctx->pc = 0x518318u;
    // NOP
    // 0x51831c: 0x4501004b  bc1t        . + 4 + (0x4B << 2)
    ctx->pc = 0x51831Cu;
    {
        const bool branch_taken_0x51831c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51831c) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x518324u;
label_518324:
    // 0x518324: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x518324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518328: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x518328u;
    SET_GPR_U32(ctx, 31, 0x518330u);
    ctx->pc = 0x51832Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518328u;
    // 0x51832c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x518328u, 0x518330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518330u;
label_518330:
    // 0x518330: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x518330u;
    {
        const bool branch_taken_0x518330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x518330) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x518338u;
    // 0x518338: 0xc15709a  jal         func_55C268
    ctx->pc = 0x518338u;
    SET_GPR_U32(ctx, 31, 0x518340u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x518338u, 0x518340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518340u;
label_518340:
    // 0x518340: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x518340u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518344: 0x18600041  blez        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x518344u;
    {
        const bool branch_taken_0x518344 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x518348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518344u;
        // 0x518348: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x518344) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x51834Cu;
    // 0x51834c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x51834Cu;
    {
        const bool branch_taken_0x51834c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x51834c) {
            ctx->pc = 0x518350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51834Cu;
            // 0x518350: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518364u;
            goto label_518364;
        }
    }
    ctx->pc = 0x518354u;
    // 0x518354: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x518354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x518358: 0x1462003c  bne         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x518358u;
    {
        const bool branch_taken_0x518358 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x518358) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x518360u;
    // 0x518360: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x518360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_518364:
    // 0x518364: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x518364u;
    SET_GPR_U32(ctx, 31, 0x51836Cu);
    ctx->pc = 0x518368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518364u;
    // 0x518368: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x518364u, 0x51836Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51836Cu;
label_51836c:
    // 0x51836c: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x51836cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x518370: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x518370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x518374: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x518374u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x518378: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x518378u;
    {
        const bool branch_taken_0x518378 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x51837Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518378u;
        // 0x51837c: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518378) {
            ctx->pc = 0x5183B8u;
            goto label_5183b8;
        }
    }
    ctx->pc = 0x518380u;
    // 0x518380: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x518380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x518384: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x518384u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518388: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x518388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x51838c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51838cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518390: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518390u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x518394: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x518394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x518398: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x518398u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51839c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x51839cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5183a0: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5183a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5183a4: 0xa2050214  sb          $a1, 0x214($s0)
    ctx->pc = 0x5183a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 5));
    // 0x5183a8: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x5183a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x5183ac: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x5183acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x5183b0: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x5183B0u;
    {
        const bool branch_taken_0x5183b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5183B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5183B0u;
        // 0x5183b4: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5183b0) {
            ctx->pc = 0x51844Cu;
            goto label_51844c;
        }
    }
    ctx->pc = 0x5183B8u;
label_5183b8:
    // 0x5183b8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5183b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5183bc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5183bcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5183c0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5183c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5183c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5183c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5183c8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5183c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5183cc: 0xae320000  sw          $s2, 0x0($s1)
    ctx->pc = 0x5183ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 18));
    // 0x5183d0: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5183d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5183d4: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x5183d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5183d8: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5183D8u;
    SET_GPR_U32(ctx, 31, 0x5183E0u);
    ctx->pc = 0x5183DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5183D8u;
    // 0x5183dc: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5183D8u, 0x5183E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5183E0u;
label_5183e0:
    // 0x5183e0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5183E0u;
    SET_GPR_U32(ctx, 31, 0x5183E8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5183E0u, 0x5183E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5183E8u;
label_5183e8:
    // 0x5183e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5183e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5183ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5183ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5183f0: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5183F0u;
    {
        const bool branch_taken_0x5183f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5183F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5183F0u;
        // 0x5183f4: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5183f0) {
            ctx->pc = 0x518420u;
            goto label_518420;
        }
    }
    ctx->pc = 0x5183F8u;
    // 0x5183f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5183F8u;
    {
        const bool branch_taken_0x5183f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5183FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5183F8u;
        // 0x5183fc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5183f8) {
            ctx->pc = 0x518410u;
            goto label_518410;
        }
    }
    ctx->pc = 0x518400u;
    // 0x518400: 0x50720008  beql        $v1, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x518400u;
    {
        const bool branch_taken_0x518400 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 18));
        if (branch_taken_0x518400) {
            ctx->pc = 0x518404u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518400u;
            // 0x518404: 0xa20303fc  sb          $v1, 0x3FC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518424u;
            goto label_518424;
        }
    }
    ctx->pc = 0x518408u;
    // 0x518408: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x518408u;
    {
        const bool branch_taken_0x518408 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51840Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518408u;
        // 0x51840c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518408) {
            ctx->pc = 0x518428u;
            goto label_518428;
        }
    }
    ctx->pc = 0x518410u;
label_518410:
    // 0x518410: 0x50620004  beql        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x518410u;
    {
        const bool branch_taken_0x518410 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x518410) {
            ctx->pc = 0x518414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518410u;
            // 0x518414: 0xa21203fc  sb          $s2, 0x3FC($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518424u;
            goto label_518424;
        }
    }
    ctx->pc = 0x518418u;
    // 0x518418: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x518418u;
    {
        const bool branch_taken_0x518418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518418u;
        // 0x51841c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518418) {
            ctx->pc = 0x518428u;
            goto label_518428;
        }
    }
    ctx->pc = 0x518420u;
label_518420:
    // 0x518420: 0xa20303fc  sb          $v1, 0x3FC($s0)
    ctx->pc = 0x518420u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 3));
label_518424:
    // 0x518424: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x518424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
label_518428:
    // 0x518428: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x518428u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x51842c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51842cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x518430: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x518430u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518434: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x518434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518438: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518438u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51843c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51843Cu;
    SET_GPR_U32(ctx, 31, 0x518444u);
    ctx->pc = 0x518440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51843Cu;
    // 0x518440: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51843Cu, 0x518444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518444u;
label_518444:
    // 0x518444: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x518444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x518448: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x518448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_51844c:
    // 0x51844c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51844Cu;
    SET_GPR_U32(ctx, 31, 0x518454u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51844Cu, 0x518454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518454u;
label_518454:
    // 0x518454: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x518454u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x518458: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x518458u;
    {
        const bool branch_taken_0x518458 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51845Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518458u;
        // 0x51845c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518458) {
            ctx->pc = 0x5184E0u;
            goto label_5184e0;
        }
    }
    ctx->pc = 0x518460u;
    // 0x518460: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x518460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x518464: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x518464u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x518468: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x518468u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51846c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x51846cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x518470: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x518470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x518474: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x518474u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x518478: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x518478u;
    {
        const bool branch_taken_0x518478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51847Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518478u;
        // 0x51847c: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x518478) {
            ctx->pc = 0x5184E0u;
            goto label_5184e0;
        }
    }
    ctx->pc = 0x518480u;
label_518480:
    // 0x518480: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x518480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x518484: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x518484u;
    {
        const bool branch_taken_0x518484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518484u;
        // 0x518488: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518484) {
            ctx->pc = 0x5184A4u;
            goto label_5184a4;
        }
    }
    ctx->pc = 0x51848Cu;
    // 0x51848c: 0xe6140208  swc1        $f20, 0x208($s0)
    ctx->pc = 0x51848cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x518490: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x518490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x518494: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x518494u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x518498: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x518498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x51849c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x51849Cu;
    {
        const bool branch_taken_0x51849c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5184A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51849Cu;
        // 0x5184a0: 0xa2000214  sb          $zero, 0x214($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51849c) {
            ctx->pc = 0x5184DCu;
            goto label_5184dc;
        }
    }
    ctx->pc = 0x5184A4u;
label_5184a4:
    // 0x5184a4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x5184a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5184a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5184a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5184ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5184acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5184b0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5184b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5184b4: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x5184b4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x5184b8: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x5184b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x5184bc: 0xae020210  sw          $v0, 0x210($s0)
    ctx->pc = 0x5184bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 2));
    // 0x5184c0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5184C0u;
    {
        const bool branch_taken_0x5184c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5184C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5184C0u;
        // 0x5184c4: 0xae02020c  sw          $v0, 0x20C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5184c0) {
            ctx->pc = 0x5184DCu;
            goto label_5184dc;
        }
    }
    ctx->pc = 0x5184C8u;
label_5184c8:
    // 0x5184c8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5184C8u;
    SET_GPR_U32(ctx, 31, 0x5184D0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5184C8u, 0x5184D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5184D0u;
label_5184d0:
    // 0x5184d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5184d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5184d4: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x5184D4u;
    {
        const bool branch_taken_0x5184d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5184d4) {
            ctx->pc = 0x5184D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5184D4u;
            // 0x5184d8: 0xae000150  sw          $zero, 0x150($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5184DCu;
            goto label_5184dc;
        }
    }
    ctx->pc = 0x5184DCu;
label_5184dc:
    // 0x5184dc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5184dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_5184e0:
    // 0x5184e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5184e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5184e4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5184e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5184e8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5184e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5184ec: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5184ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5184f0: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x5184f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5184f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5184F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5184F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5184F4u;
        // 0x5184f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5184F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5184FCu;
    // 0x5184fc: 0x0  nop
    ctx->pc = 0x5184fcu;
    // NOP
    // 0x518500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x518500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x518504: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x518504u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x518508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51850c: 0x8c43031c  lw          $v1, 0x31C($v0)
    ctx->pc = 0x51850cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 796)));
    // 0x518510: 0x90650001  lbu         $a1, 0x1($v1)
    ctx->pc = 0x518510u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x518514: 0xac400154  sw          $zero, 0x154($v0)
    ctx->pc = 0x518514u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 340), GPR_U32(ctx, 0));
    // 0x518518: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x518518u;
    SET_GPR_U32(ctx, 31, 0x518520u);
    ctx->pc = 0x51851Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518518u;
    // 0x51851c: 0xac450150  sw          $a1, 0x150($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 336), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x518518u, 0x518520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518520u;
label_518520:
    // 0x518520: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x518520u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x518524: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x518524u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x518528: 0x3e00008  jr          $ra
    ctx->pc = 0x518528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51852Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518528u;
        // 0x51852c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518530u;
    // 0x518530: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x518530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x518534: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x518534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x518538: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x518538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x51853c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51853cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518540: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x518540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x518544: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x518544u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518548: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x518548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x51854c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x51854cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x518550: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x518550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x518554: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x518554u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x518558: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x518558u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x51855c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51855Cu;
    SET_GPR_U32(ctx, 31, 0x518564u);
    ctx->pc = 0x518560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51855Cu;
    // 0x518560: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51855Cu, 0x518564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518564u;
label_518564:
    // 0x518564: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x518564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x518568: 0x54430003  bnel        $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x518568u;
    {
        const bool branch_taken_0x518568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x518568) {
            ctx->pc = 0x51856Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518568u;
            // 0x51856c: 0x8e240150  lw          $a0, 0x150($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 336)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518578u;
            goto label_518578;
        }
    }
    ctx->pc = 0x518570u;
    // 0x518570: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x518570u;
    {
        const bool branch_taken_0x518570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x518574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518570u;
        // 0x518574: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518570) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x518578u;
label_518578:
    // 0x518578: 0xc14745a  jal         func_51D168
    ctx->pc = 0x518578u;
    SET_GPR_U32(ctx, 31, 0x518580u);
    ctx->pc = 0x51857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518578u;
    // 0x51857c: 0x26350150  addiu       $s5, $s1, 0x150 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x518578u, 0x518580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518580u;
label_518580:
    // 0x518580: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x518580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x518584: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x518584u;
    {
        const bool branch_taken_0x518584 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x518588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518584u;
        // 0x518588: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518584) {
            ctx->pc = 0x5185A0u;
            goto label_5185a0;
        }
    }
    ctx->pc = 0x51858Cu;
    // 0x51858c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51858cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x518590: 0x1062008f  beq         $v1, $v0, . + 4 + (0x8F << 2)
    ctx->pc = 0x518590u;
    {
        const bool branch_taken_0x518590 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x518594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518590u;
        // 0x518594: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518590) {
            ctx->pc = 0x5187D0u;
            goto label_5187d0;
        }
    }
    ctx->pc = 0x518598u;
    // 0x518598: 0x100000aa  b           . + 4 + (0xAA << 2)
    ctx->pc = 0x518598u;
    {
        const bool branch_taken_0x518598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51859Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518598u;
        // 0x51859c: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518598) {
            ctx->pc = 0x518844u;
            goto label_518844;
        }
    }
    ctx->pc = 0x5185A0u;
label_5185a0:
    // 0x5185a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5185a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185a4: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5185A4u;
    SET_GPR_U32(ctx, 31, 0x5185ACu);
    ctx->pc = 0x5185A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185A4u;
    // 0x5185a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5185A4u, 0x5185ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185ACu;
label_5185ac:
    // 0x5185ac: 0x263301b0  addiu       $s3, $s1, 0x1B0
    ctx->pc = 0x5185acu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5185b0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x5185b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x5185b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5185b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185b8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5185b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185bc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5185BCu;
    SET_GPR_U32(ctx, 31, 0x5185C4u);
    ctx->pc = 0x5185C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185BCu;
    // 0x5185c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5185BCu, 0x5185C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185C4u;
label_5185c4:
    // 0x5185c4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5185C4u;
    SET_GPR_U32(ctx, 31, 0x5185CCu);
    ctx->pc = 0x5185C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185C4u;
    // 0x5185c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5185C4u, 0x5185CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185CCu;
label_5185cc:
    // 0x5185cc: 0xc7ad0020  lwc1        $f13, 0x20($sp)
    ctx->pc = 0x5185ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x5185d0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5185d0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x5185d4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x5185D4u;
    SET_GPR_U32(ctx, 31, 0x5185DCu);
    ctx->pc = 0x5185D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185D4u;
    // 0x5185d8: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x5185D4u, 0x5185DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185DCu;
label_5185dc:
    // 0x5185dc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5185dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5185e0: 0xc147460  jal         func_51D180
    ctx->pc = 0x5185E0u;
    SET_GPR_U32(ctx, 31, 0x5185E8u);
    ctx->pc = 0x5185E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5185E0u;
    // 0x5185e4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x5185E0u, 0x5185E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5185E8u;
label_5185e8:
    // 0x5185e8: 0x14400065  bnez        $v0, . + 4 + (0x65 << 2)
    ctx->pc = 0x5185E8u;
    {
        const bool branch_taken_0x5185e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5185ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5185E8u;
        // 0x5185ec: 0x3c02ff80  lui         $v0, 0xFF80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65408 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5185e8) {
            ctx->pc = 0x518780u;
            goto label_518780;
        }
    }
    ctx->pc = 0x5185F0u;
    // 0x5185f0: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x5185f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x5185f4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5185f4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5185f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5185f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5185fc: 0x0  nop
    ctx->pc = 0x5185fcu;
    // NOP
    // 0x518600: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x518600u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518604: 0x0  nop
    ctx->pc = 0x518604u;
    // NOP
    // 0x518608: 0x45020039  bc1fl       . + 4 + (0x39 << 2)
    ctx->pc = 0x518608u;
    {
        const bool branch_taken_0x518608 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x518608) {
            ctx->pc = 0x51860Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x518608u;
            // 0x51860c: 0x27b00030  addiu       $s0, $sp, 0x30 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5186F0u;
            goto label_5186f0;
        }
    }
    ctx->pc = 0x518610u;
    // 0x518610: 0xc14817a  jal         func_5205E8
    ctx->pc = 0x518610u;
    SET_GPR_U32(ctx, 31, 0x518618u);
    ctx->pc = 0x518614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518610u;
    // 0x518614: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5205E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5205E8u, 0x518610u, 0x518618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518618u;
label_518618:
    // 0x518618: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x518618u;
    {
        const bool branch_taken_0x518618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51861Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518618u;
        // 0x51861c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518618) {
            ctx->pc = 0x5186ACu;
            goto label_5186ac;
        }
    }
    ctx->pc = 0x518620u;
    // 0x518620: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x518620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x518624: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x518624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x518628: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x518628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x51862c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x51862Cu;
    {
        const bool branch_taken_0x51862c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51862Cu;
        // 0x518630: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51862c) {
            ctx->pc = 0x5186BCu;
            goto label_5186bc;
        }
    }
    ctx->pc = 0x518634u;
    // 0x518634: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x518634u;
    SET_GPR_U32(ctx, 31, 0x51863Cu);
    ctx->pc = 0x518638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518634u;
    // 0x518638: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x518634u, 0x51863Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51863Cu;
label_51863c:
    // 0x51863c: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x51863Cu;
    SET_GPR_U32(ctx, 31, 0x518644u);
    ctx->pc = 0x518640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51863Cu;
    // 0x518640: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x51863Cu, 0x518644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518644u;
label_518644:
    // 0x518644: 0x2403000e  addiu       $v1, $zero, 0xE
    ctx->pc = 0x518644u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x518648: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x518648u;
    {
        const bool branch_taken_0x518648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x51864Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518648u;
        // 0x51864c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518648) {
            ctx->pc = 0x5186BCu;
            goto label_5186bc;
        }
    }
    ctx->pc = 0x518650u;
    // 0x518650: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x518650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518654: 0xae3401c8  sw          $s4, 0x1C8($s1)
    ctx->pc = 0x518654u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 20));
    // 0x518658: 0xc14df66  jal         func_537D98
    ctx->pc = 0x518658u;
    SET_GPR_U32(ctx, 31, 0x518660u);
    ctx->pc = 0x51865Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518658u;
    // 0x51865c: 0xac540008  sw          $s4, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x518658u, 0x518660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518660u;
label_518660:
    // 0x518660: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x518660u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x518664: 0x24070021  addiu       $a3, $zero, 0x21
    ctx->pc = 0x518664u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x518668: 0xa23003fc  sb          $s0, 0x3FC($s1)
    ctx->pc = 0x518668u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1020), (uint8_t)GPR_U32(ctx, 16));
    // 0x51866c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x51866cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518670: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x518670u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518674: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x518674u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518678: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518678u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51867c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51867Cu;
    SET_GPR_U32(ctx, 31, 0x518684u);
    ctx->pc = 0x518680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51867Cu;
    // 0x518680: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51867Cu, 0x518684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518684u;
label_518684:
    // 0x518684: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x518684u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x518688: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x518688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51868c: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x51868cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x518690: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x518690u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x518694: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x518694u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x518698: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518698u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x51869c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51869cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5186a0: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5186a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5186a4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5186A4u;
    {
        const bool branch_taken_0x5186a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5186A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186A4u;
        // 0x5186a8: 0xaeb00004  sw          $s0, 0x4($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186a4) {
            ctx->pc = 0x5186BCu;
            goto label_5186bc;
        }
    }
    ctx->pc = 0x5186ACu;
label_5186ac:
    // 0x5186ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5186acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186b0: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5186b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186b4: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x5186B4u;
    SET_GPR_U32(ctx, 31, 0x5186BCu);
    ctx->pc = 0x5186B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186B4u;
    // 0x5186b8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x5186B4u, 0x5186BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186BCu;
label_5186bc:
    // 0x5186bc: 0xc11b7e0  jal         func_46DF80
    ctx->pc = 0x5186BCu;
    SET_GPR_U32(ctx, 31, 0x5186C4u);
    ctx->pc = 0x46DF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46DF80u, 0x5186BCu, 0x5186C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186C4u;
label_5186c4:
    // 0x5186c4: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x5186C4u;
    {
        const bool branch_taken_0x5186c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5186C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186C4u;
        // 0x5186c8: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186c4) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x5186CCu;
    // 0x5186cc: 0xc11e688  jal         func_479A20
    ctx->pc = 0x5186CCu;
    SET_GPR_U32(ctx, 31, 0x5186D4u);
    ctx->pc = 0x5186D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186CCu;
    // 0x5186d0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479A20u, 0x5186CCu, 0x5186D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186D4u;
label_5186d4:
    // 0x5186d4: 0x10400059  beqz        $v0, . + 4 + (0x59 << 2)
    ctx->pc = 0x5186D4u;
    {
        const bool branch_taken_0x5186d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5186D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186D4u;
        // 0x5186d8: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186d4) {
            ctx->pc = 0x51883Cu;
            goto label_51883c;
        }
    }
    ctx->pc = 0x5186DCu;
    // 0x5186dc: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x5186dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5186e0: 0xc11e48e  jal         func_479238
    ctx->pc = 0x5186E0u;
    SET_GPR_U32(ctx, 31, 0x5186E8u);
    ctx->pc = 0x5186E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186E0u;
    // 0x5186e4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x5186E0u, 0x5186E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5186E8u;
label_5186e8:
    // 0x5186e8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x5186E8u;
    {
        const bool branch_taken_0x5186e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5186ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5186E8u;
        // 0x5186ec: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5186e8) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x5186F0u;
label_5186f0:
    // 0x5186f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5186f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5186f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5186f8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5186F8u;
    SET_GPR_U32(ctx, 31, 0x518700u);
    ctx->pc = 0x5186FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5186F8u;
    // 0x5186fc: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5186F8u, 0x518700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518700u;
label_518700:
    // 0x518700: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x518700u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x518704: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x518704u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518708: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x518708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51870c: 0xc18bccc  jal         func_62F330
    ctx->pc = 0x51870Cu;
    SET_GPR_U32(ctx, 31, 0x518714u);
    ctx->pc = 0x518710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51870Cu;
    // 0x518710: 0x27a60050  addiu       $a2, $sp, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F330u, 0x51870Cu, 0x518714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518714u;
label_518714:
    // 0x518714: 0x8fa50050  lw          $a1, 0x50($sp)
    ctx->pc = 0x518714u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x518718: 0x10a00016  beqz        $a1, . + 4 + (0x16 << 2)
    ctx->pc = 0x518718u;
    {
        const bool branch_taken_0x518718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x51871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518718u;
        // 0x51871c: 0x27b00040  addiu       $s0, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518718) {
            ctx->pc = 0x518774u;
            goto label_518774;
        }
    }
    ctx->pc = 0x518720u;
    // 0x518720: 0x24a501b0  addiu       $a1, $a1, 0x1B0
    ctx->pc = 0x518720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    // 0x518724: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x518724u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518728: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x518728u;
    SET_GPR_U32(ctx, 31, 0x518730u);
    ctx->pc = 0x51872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518728u;
    // 0x51872c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x518728u, 0x518730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518730u;
label_518730:
    // 0x518730: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x518730u;
    SET_GPR_U32(ctx, 31, 0x518738u);
    ctx->pc = 0x518734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518730u;
    // 0x518734: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x518730u, 0x518738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518738u;
label_518738:
    // 0x518738: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x518738u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x51873c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51873cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x518740: 0x0  nop
    ctx->pc = 0x518740u;
    // NOP
    // 0x518744: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x518744u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x518748: 0x0  nop
    ctx->pc = 0x518748u;
    // NOP
    // 0x51874c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51874Cu;
    {
        const bool branch_taken_0x51874c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51874c) {
            ctx->pc = 0x518750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51874Cu;
            // 0x518750: 0xafa00050  sw          $zero, 0x50($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x518754u;
            goto label_518754;
        }
    }
    ctx->pc = 0x518754u;
label_518754:
    // 0x518754: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x518754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x518758: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x518758u;
    {
        const bool branch_taken_0x518758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51875Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518758u;
        // 0x51875c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518758) {
            ctx->pc = 0x518778u;
            goto label_518778;
        }
    }
    ctx->pc = 0x518760u;
    // 0x518760: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x518760u;
    SET_GPR_U32(ctx, 31, 0x518768u);
    ctx->pc = 0x518764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518760u;
    // 0x518764: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x518760u, 0x518768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518768u;
label_518768:
    // 0x518768: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x518768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51876c: 0x14430034  bne         $v0, $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x51876Cu;
    {
        const bool branch_taken_0x51876c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x518770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51876Cu;
        // 0x518770: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51876c) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x518774u;
label_518774:
    // 0x518774: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x518774u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_518778:
    // 0x518778: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x518778u;
    {
        const bool branch_taken_0x518778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51877Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518778u;
        // 0x51877c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518778) {
            ctx->pc = 0x5187BCu;
            goto label_5187bc;
        }
    }
    ctx->pc = 0x518780u;
label_518780:
    // 0x518780: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x518780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x518784: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x518784u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x518788: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x518788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x51878c: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x51878cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x518790: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x518790u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x518794: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x518798: 0x452824  and         $a1, $v0, $a1
    ctx->pc = 0x518798u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x51879c: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x51879Cu;
    SET_GPR_U32(ctx, 31, 0x5187A4u);
    ctx->pc = 0x5187A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51879Cu;
    // 0x5187a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x51879Cu, 0x5187A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187A4u;
label_5187a4:
    // 0x5187a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5187a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5187a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187ac: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5187ACu;
    SET_GPR_U32(ctx, 31, 0x5187B4u);
    ctx->pc = 0x5187B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5187ACu;
    // 0x5187b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5187ACu, 0x5187B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187B4u;
label_5187b4:
    // 0x5187b4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5187b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5187b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5187bc:
    // 0x5187bc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5187bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5187c0: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x5187C0u;
    SET_GPR_U32(ctx, 31, 0x5187C8u);
    ctx->pc = 0x5187C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5187C0u;
    // 0x5187c4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x5187C0u, 0x5187C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187C8u;
label_5187c8:
    // 0x5187c8: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x5187C8u;
    {
        const bool branch_taken_0x5187c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5187CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5187C8u;
        // 0x5187cc: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5187c8) {
            ctx->pc = 0x518840u;
            goto label_518840;
        }
    }
    ctx->pc = 0x5187D0u;
label_5187d0:
    // 0x5187d0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5187d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5187d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5187d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5187d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5187D8u;
    {
        const bool branch_taken_0x5187d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5187DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5187D8u;
        // 0x5187dc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5187d8) {
            ctx->pc = 0x5187F8u;
            goto label_5187f8;
        }
    }
    ctx->pc = 0x5187E0u;
    // 0x5187e0: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5187E0u;
    SET_GPR_U32(ctx, 31, 0x5187E8u);
    ctx->pc = 0x5187E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5187E0u;
    // 0x5187e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5187E0u, 0x5187E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5187E8u;
label_5187e8:
    // 0x5187e8: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5187e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5187ec: 0x2403fffe  addiu       $v1, $zero, -0x2
    ctx->pc = 0x5187ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5187f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5187f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5187f4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5187f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_5187f8:
    // 0x5187f8: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5187f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5187fc: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5187fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x518800: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x518800u;
    {
        const bool branch_taken_0x518800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x518804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518800u;
        // 0x518804: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518800) {
            ctx->pc = 0x51883Cu;
            goto label_51883c;
        }
    }
    ctx->pc = 0x518808u;
    // 0x518808: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x518808u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x51880c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51880cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x518810: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x518810u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518814: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x518814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x518818: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x518818u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51881c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51881cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x518820: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x518820u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x518824: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x518824u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518828: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x518828u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x51882c: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51882Cu;
    SET_GPR_U32(ctx, 31, 0x518834u);
    ctx->pc = 0x518830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51882Cu;
    // 0x518830: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51882Cu, 0x518834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518834u;
label_518834:
    // 0x518834: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518834u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x518838: 0xa2200214  sb          $zero, 0x214($s1)
    ctx->pc = 0x518838u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 0));
label_51883c:
    // 0x51883c: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x51883cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_518840:
    // 0x518840: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x518840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_518844:
    // 0x518844: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x518844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x518848: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x518848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x51884c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x51884cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x518850: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x518850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x518854: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x518854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x518858: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x518858u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51885c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x51885cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x518860: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x518860u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x518864: 0x3e00008  jr          $ra
    ctx->pc = 0x518864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518864u;
        // 0x518868: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x518864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51886Cu;
    // 0x51886c: 0x0  nop
    ctx->pc = 0x51886cu;
    // NOP
}
