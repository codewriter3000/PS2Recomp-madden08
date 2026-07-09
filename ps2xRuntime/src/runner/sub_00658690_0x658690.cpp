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

// Function: sub_00658690
// Address: 0x658690 - 0x658e68
void sub_00658690_0x658690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00658690_0x658690");
#endif

    switch (ctx->pc) {
        case 0x658704u: goto label_658704;
        case 0x658734u: goto label_658734;
        case 0x658744u: goto label_658744;
        case 0x658794u: goto label_658794;
        case 0x658824u: goto label_658824;
        case 0x658858u: goto label_658858;
        case 0x658868u: goto label_658868;
        case 0x658874u: goto label_658874;
        case 0x6588b8u: goto label_6588b8;
        case 0x6588e0u: goto label_6588e0;
        case 0x65891cu: goto label_65891c;
        case 0x658944u: goto label_658944;
        case 0x658960u: goto label_658960;
        case 0x658980u: goto label_658980;
        case 0x6589d8u: goto label_6589d8;
        case 0x6589e8u: goto label_6589e8;
        case 0x6589f8u: goto label_6589f8;
        case 0x658a28u: goto label_658a28;
        case 0x658a44u: goto label_658a44;
        case 0x658a64u: goto label_658a64;
        case 0x658b8cu: goto label_658b8c;
        case 0x658ba8u: goto label_658ba8;
        case 0x658be0u: goto label_658be0;
        case 0x658bfcu: goto label_658bfc;
        case 0x658c4cu: goto label_658c4c;
        case 0x658cacu: goto label_658cac;
        case 0x658cc4u: goto label_658cc4;
        case 0x658ce0u: goto label_658ce0;
        case 0x658ce8u: goto label_658ce8;
        case 0x658d08u: goto label_658d08;
        case 0x658d14u: goto label_658d14;
        case 0x658d50u: goto label_658d50;
        case 0x658d78u: goto label_658d78;
        case 0x658d9cu: goto label_658d9c;
        case 0x658dd0u: goto label_658dd0;
        case 0x658df4u: goto label_658df4;
        case 0x658e28u: goto label_658e28;
        case 0x658e40u: goto label_658e40;
        default: break;
    }

    ctx->pc = 0x658690u;

    // 0x658690: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x658690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x658694: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x658694u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x658698: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x658698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65869c: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x65869cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x6586a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6586a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6586a4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6586a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6586a8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6586a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6586ac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6586acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6586b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6586b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6586b4: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x6586b4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6586b8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x6586b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6586bc: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x6586bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6586c0: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x6586c0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x6586c4: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x6586c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6586c8: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x6586c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6586cc: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x6586ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x6586d0: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x6586d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x6586d4: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x6586d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x6586d8: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x6586d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x6586dc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6586dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6586e0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6586e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6586e4: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x6586e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6586e8: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x6586e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6586ec: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x6586ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6586f0: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x6586f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6586f4: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x6586f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x6586f8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6586f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6586fc: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6586FCu;
    SET_GPR_U32(ctx, 31, 0x658704u);
    ctx->pc = 0x658700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6586FCu;
    // 0x658700: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6586FCu, 0x658704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658704u;
label_658704:
    // 0x658704: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x658704u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658708: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x658708u;
    {
        const bool branch_taken_0x658708 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x65870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658708u;
        // 0x65870c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658708) {
            ctx->pc = 0x658744u;
            goto label_658744;
        }
    }
    ctx->pc = 0x658710u;
    // 0x658710: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x658710u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x658714: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x658714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x658718: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x658718u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x65871c: 0xafa5000c  sw          $a1, 0xC($sp)
    ctx->pc = 0x65871cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
    // 0x658720: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x658720u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x658724: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x658724u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x658728: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x658728u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x65872c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65872Cu;
    SET_GPR_U32(ctx, 31, 0x658734u);
    ctx->pc = 0x658730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65872Cu;
    // 0x658730: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65872Cu, 0x658734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658734u;
label_658734:
    // 0x658734: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x658734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x658738: 0x24040019  addiu       $a0, $zero, 0x19
    ctx->pc = 0x658738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x65873c: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65873Cu;
    SET_GPR_U32(ctx, 31, 0x658744u);
    ctx->pc = 0x658740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65873Cu;
    // 0x658740: 0x24057fff  addiu       $a1, $zero, 0x7FFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65873Cu, 0x658744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658744u;
label_658744:
    // 0x658744: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x658744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x658748: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x658748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65874c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65874cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x658750: 0x3e00008  jr          $ra
    ctx->pc = 0x658750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x658754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658750u;
        // 0x658754: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x658758u;
    // 0x658758: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x658758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x65875c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x65875cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x658760: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x658760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x658764: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x658764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x658768: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x658768u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x65876c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x65876cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x658770: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x658770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658774: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x658774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x658778: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x658778u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65877c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x65877cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x658780: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x658780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x658784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658788: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x658788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x65878c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65878Cu;
    SET_GPR_U32(ctx, 31, 0x658794u);
    ctx->pc = 0x658790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65878Cu;
    // 0x658790: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65878Cu, 0x658794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658794u;
label_658794:
    // 0x658794: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x658794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x658798: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x658798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x65879c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x65879cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6587a0: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x6587a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6587a4: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x6587a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6587a8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6587a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6587ac: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x6587acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6587b0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6587b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6587b4: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x6587b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x6587b8: 0xafa40054  sw          $a0, 0x54($sp)
    ctx->pc = 0x6587b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 4));
    // 0x6587bc: 0xafa50058  sw          $a1, 0x58($sp)
    ctx->pc = 0x6587bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 5));
    // 0x6587c0: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x6587c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6587c4: 0xafa6005c  sw          $a2, 0x5C($sp)
    ctx->pc = 0x6587c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 6));
    // 0x6587c8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6587c8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6587cc: 0xafa20050  sw          $v0, 0x50($sp)
    ctx->pc = 0x6587ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 2));
    // 0x6587d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6587d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6587d4: 0xafa7006c  sw          $a3, 0x6C($sp)
    ctx->pc = 0x6587d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 7));
    // 0x6587d8: 0x24689ed0  addiu       $t0, $v1, -0x6130
    ctx->pc = 0x6587d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942416));
    // 0x6587dc: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x6587dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6587e0: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x6587e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6587e4: 0x6906000f  ldl         $a2, 0xF($t0)
    ctx->pc = 0x6587e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6587e8: 0x6d060008  ldr         $a2, 0x8($t0)
    ctx->pc = 0x6587e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6587ec: 0x69070017  ldl         $a3, 0x17($t0)
    ctx->pc = 0x6587ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6587f0: 0x6d070010  ldr         $a3, 0x10($t0)
    ctx->pc = 0x6587f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6587f4: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x6587f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6587f8: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x6587f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6587fc: 0xb3a6002f  sdl         $a2, 0x2F($sp)
    ctx->pc = 0x6587fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658800: 0xb7a60028  sdr         $a2, 0x28($sp)
    ctx->pc = 0x658800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658804: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x658804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658808: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x658808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65880c: 0x8d020018  lw          $v0, 0x18($t0)
    ctx->pc = 0x65880cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x658810: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x658810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x658814: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x658814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x658818: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x658818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x65881c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x65881Cu;
    SET_GPR_U32(ctx, 31, 0x658824u);
    ctx->pc = 0x658820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65881Cu;
    // 0x658820: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x65881Cu, 0x658824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658824u;
label_658824:
    // 0x658824: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x658824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x658828: 0x1663004e  bne         $s3, $v1, . + 4 + (0x4E << 2)
    ctx->pc = 0x658828u;
    {
        const bool branch_taken_0x658828 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x65882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658828u;
        // 0x65882c: 0x2662ffce  addiu       $v0, $s3, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658828) {
            ctx->pc = 0x658964u;
            goto label_658964;
        }
    }
    ctx->pc = 0x658830u;
    // 0x658830: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x658830u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x658834: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x658834u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658838: 0x24a5ace0  addiu       $a1, $a1, -0x5320
    ctx->pc = 0x658838u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946016));
    // 0x65883c: 0x240582d  daddu       $t3, $s2, $zero
    ctx->pc = 0x65883cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658840: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658844: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x658844u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x658848: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x658848u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x65884c: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x65884cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x658850: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658850u;
    SET_GPR_U32(ctx, 31, 0x658858u);
    ctx->pc = 0x658854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658850u;
    // 0x658854: 0x27aa005c  addiu       $t2, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658850u, 0x658858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658858u;
label_658858:
    // 0x658858: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x658858u;
    {
        const bool branch_taken_0x658858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65885Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658858u;
        // 0x65885c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658858) {
            ctx->pc = 0x658950u;
            goto label_658950;
        }
    }
    ctx->pc = 0x658860u;
    // 0x658860: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x658860u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x658864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_658868:
    // 0x658868: 0x26454d78  addiu       $a1, $s2, 0x4D78
    ctx->pc = 0x658868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 19832));
    // 0x65886c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x65886Cu;
    SET_GPR_U32(ctx, 31, 0x658874u);
    ctx->pc = 0x658870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65886Cu;
    // 0x658870: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x65886Cu, 0x658874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658874u;
label_658874:
    // 0x658874: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x658874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658878: 0x16000034  bnez        $s0, . + 4 + (0x34 << 2)
    ctx->pc = 0x658878u;
    {
        const bool branch_taken_0x658878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x65887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658878u;
        // 0x65887c: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658878) {
            ctx->pc = 0x65894Cu;
            goto label_65894c;
        }
    }
    ctx->pc = 0x658880u;
    // 0x658880: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x658880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x658884: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x658884u;
    {
        const bool branch_taken_0x658884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x658888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658884u;
        // 0x658888: 0x8fa6005c  lw          $a2, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658884) {
            ctx->pc = 0x6588A0u;
            goto label_6588a0;
        }
    }
    ctx->pc = 0x65888Cu;
    // 0x65888c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x65888cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x658890: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x658890u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x658894: 0xafa2005c  sw          $v0, 0x5C($sp)
    ctx->pc = 0x658894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 2));
    // 0x658898: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x658898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x65889c: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x65889cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_6588a0:
    // 0x6588a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6588a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6588a4: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x6588a4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x6588a8: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x6588a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x6588ac: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x6588acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6588b0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6588B0u;
    SET_GPR_U32(ctx, 31, 0x6588B8u);
    ctx->pc = 0x6588B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6588B0u;
    // 0x6588b4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6588B0u, 0x6588B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6588B8u;
label_6588b8:
    // 0x6588b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6588b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6588bc: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6588BCu;
    {
        const bool branch_taken_0x6588bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6588C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6588BCu;
        // 0x6588c0: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6588bc) {
            ctx->pc = 0x6588E0u;
            goto label_6588e0;
        }
    }
    ctx->pc = 0x6588C4u;
    // 0x6588c4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x6588c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6588c8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x6588c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6588cc: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x6588ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x6588d0: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x6588d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x6588d4: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x6588d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x6588d8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6588D8u;
    SET_GPR_U32(ctx, 31, 0x6588E0u);
    ctx->pc = 0x6588DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6588D8u;
    // 0x6588dc: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6588D8u, 0x6588E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6588E0u;
label_6588e0:
    // 0x6588e0: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x6588e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x6588e4: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x6588e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6588e8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6588E8u;
    {
        const bool branch_taken_0x6588e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6588ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6588E8u;
        // 0x6588ec: 0x2831821  addu        $v1, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6588e8) {
            ctx->pc = 0x658944u;
            goto label_658944;
        }
    }
    ctx->pc = 0x6588F0u;
    // 0x6588f0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x6588f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6588f4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6588F4u;
    {
        const bool branch_taken_0x6588f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6588F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6588F4u;
        // 0x6588f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6588f4) {
            ctx->pc = 0x658944u;
            goto label_658944;
        }
    }
    ctx->pc = 0x6588FCu;
    // 0x6588fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6588fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658900: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x658900u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x658904: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x658904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x658908: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x658908u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65890c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x65890cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x658910: 0x8fa6005c  lw          $a2, 0x5C($sp)
    ctx->pc = 0x658910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x658914: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x658914u;
    SET_GPR_U32(ctx, 31, 0x65891Cu);
    ctx->pc = 0x658918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658914u;
    // 0x658918: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x658914u, 0x65891Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65891Cu;
label_65891c:
    // 0x65891c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65891cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658920: 0x10a00008  beqz        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x658920u;
    {
        const bool branch_taken_0x658920 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x658924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658920u;
        // 0x658924: 0x8fa30054  lw          $v1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658920) {
            ctx->pc = 0x658944u;
            goto label_658944;
        }
    }
    ctx->pc = 0x658928u;
    // 0x658928: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x658928u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x65892c: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x65892cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658930: 0xafa30024  sw          $v1, 0x24($sp)
    ctx->pc = 0x658930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 3));
    // 0x658934: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x658934u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x658938: 0xafa50038  sw          $a1, 0x38($sp)
    ctx->pc = 0x658938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 5));
    // 0x65893c: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65893Cu;
    SET_GPR_U32(ctx, 31, 0x658944u);
    ctx->pc = 0x658940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65893Cu;
    // 0x658940: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65893Cu, 0x658944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658944u;
label_658944:
    // 0x658944: 0x1200ffc8  beqz        $s0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x658944u;
    {
        const bool branch_taken_0x658944 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x658948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658944u;
        // 0x658948: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658944) {
            ctx->pc = 0x658868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658868;
        }
    }
    ctx->pc = 0x65894Cu;
label_65894c:
    // 0x65894c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x65894cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_658950:
    // 0x658950: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x658950u;
    {
        const bool branch_taken_0x658950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x658954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658950u;
        // 0x658954: 0x2662ffce  addiu       $v0, $s3, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658950) {
            ctx->pc = 0x658964u;
            goto label_658964;
        }
    }
    ctx->pc = 0x658958u;
    // 0x658958: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x658958u;
    SET_GPR_U32(ctx, 31, 0x658960u);
    ctx->pc = 0x65895Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658958u;
    // 0x65895c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x658958u, 0x658960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658960u;
label_658960:
    // 0x658960: 0x2662ffce  addiu       $v0, $s3, -0x32
    ctx->pc = 0x658960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967246));
label_658964:
    // 0x658964: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x658964u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x658968: 0x104000a4  beqz        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x658968u;
    {
        const bool branch_taken_0x658968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x65896Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658968u;
        // 0x65896c: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658968) {
            ctx->pc = 0x658BFCu;
            goto label_658bfc;
        }
    }
    ctx->pc = 0x658970u;
    // 0x658970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658974: 0x24a537f0  addiu       $a1, $a1, 0x37F0
    ctx->pc = 0x658974u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14320));
    // 0x658978: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658978u;
    SET_GPR_U32(ctx, 31, 0x658980u);
    ctx->pc = 0x65897Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658978u;
    // 0x65897c: 0x27a60060  addiu       $a2, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658978u, 0x658980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658980u;
label_658980:
    // 0x658980: 0x1440009f  bnez        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x658980u;
    {
        const bool branch_taken_0x658980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x658984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658980u;
        // 0x658984: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658980) {
            ctx->pc = 0x658C00u;
            goto label_658c00;
        }
    }
    ctx->pc = 0x658988u;
    // 0x658988: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x658988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x65898c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x65898cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x658990: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x658990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x658994: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x658994u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x658998: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x658998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x65899c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x65899cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x6589a0: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6589a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6589a4: 0x24a5ad78  addiu       $a1, $a1, -0x5288
    ctx->pc = 0x6589a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946168));
    // 0x6589a8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x6589a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x6589ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6589acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6589b0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x6589b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x6589b4: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x6589b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6589b8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x6589b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x6589bc: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x6589bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x6589c0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x6589c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x6589c4: 0x27a80058  addiu       $t0, $sp, 0x58
    ctx->pc = 0x6589c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x6589c8: 0x27a9005c  addiu       $t1, $sp, 0x5C
    ctx->pc = 0x6589c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x6589cc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6589ccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6589d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6589D0u;
    SET_GPR_U32(ctx, 31, 0x6589D8u);
    ctx->pc = 0x6589D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6589D0u;
    // 0x6589d4: 0x240b000d  addiu       $t3, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6589D0u, 0x6589D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6589D8u;
label_6589d8:
    // 0x6589d8: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x6589D8u;
    {
        const bool branch_taken_0x6589d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6589DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6589D8u;
        // 0x6589dc: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6589d8) {
            ctx->pc = 0x658BECu;
            goto label_658bec;
        }
    }
    ctx->pc = 0x6589E0u;
    // 0x6589e0: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6589e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6589e4: 0x0  nop
    ctx->pc = 0x6589e4u;
    // NOP
label_6589e8:
    // 0x6589e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6589e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6589ec: 0x24a54d78  addiu       $a1, $a1, 0x4D78
    ctx->pc = 0x6589ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19832));
    // 0x6589f0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6589F0u;
    SET_GPR_U32(ctx, 31, 0x6589F8u);
    ctx->pc = 0x6589F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6589F0u;
    // 0x6589f4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6589F0u, 0x6589F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6589F8u;
label_6589f8:
    // 0x6589f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6589f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6589fc: 0x1600007a  bnez        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x6589FCu;
    {
        const bool branch_taken_0x6589fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x658A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6589FCu;
        // 0x658a00: 0x8fa3005c  lw          $v1, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6589fc) {
            ctx->pc = 0x658BE8u;
            goto label_658be8;
        }
    }
    ctx->pc = 0x658A04u;
    // 0x658a04: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x658a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x658a08: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x658A08u;
    {
        const bool branch_taken_0x658a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x658A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658A08u;
        // 0x658a0c: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658a08) {
            ctx->pc = 0x658A4Cu;
            goto label_658a4c;
        }
    }
    ctx->pc = 0x658A10u;
    // 0x658a10: 0x8fa70050  lw          $a3, 0x50($sp)
    ctx->pc = 0x658a10u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658a14: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x658a14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x658a18: 0x24a5ae18  addiu       $a1, $a1, -0x51E8
    ctx->pc = 0x658a18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946328));
    // 0x658a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658a20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658A20u;
    SET_GPR_U32(ctx, 31, 0x658A28u);
    ctx->pc = 0x658A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658A20u;
    // 0x658a24: 0x27a60054  addiu       $a2, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658A20u, 0x658A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658A28u;
label_658a28:
    // 0x658a28: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x658a28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x658a2c: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x658a2cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x658a30: 0x24a5ae50  addiu       $a1, $a1, -0x51B0
    ctx->pc = 0x658a30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946384));
    // 0x658a34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658a38: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x658a38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x658a3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658A3Cu;
    SET_GPR_U32(ctx, 31, 0x658A44u);
    ctx->pc = 0x658A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658A3Cu;
    // 0x658a40: 0x27a70068  addiu       $a3, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658A3Cu, 0x658A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658A44u;
label_658a44:
    // 0x658a44: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x658A44u;
    {
        const bool branch_taken_0x658a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658A44u;
        // 0x658a48: 0x8fa7005c  lw          $a3, 0x5C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658a44) {
            ctx->pc = 0x658B90u;
            goto label_658b90;
        }
    }
    ctx->pc = 0x658A4Cu;
label_658a4c:
    // 0x658a4c: 0x8fa80050  lw          $t0, 0x50($sp)
    ctx->pc = 0x658a4cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658a50: 0x24a5ae98  addiu       $a1, $a1, -0x5168
    ctx->pc = 0x658a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946456));
    // 0x658a54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658a58: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x658a58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x658a5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658A5Cu;
    SET_GPR_U32(ctx, 31, 0x658A64u);
    ctx->pc = 0x658A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658A5Cu;
    // 0x658a60: 0x27a70054  addiu       $a3, $sp, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658A5Cu, 0x658A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658A64u;
label_658a64:
    // 0x658a64: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x658A64u;
    {
        const bool branch_taken_0x658a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x658a64) {
            ctx->pc = 0x658A68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x658A64u;
            // 0x658a68: 0x8fa7005c  lw          $a3, 0x5C($sp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x658B90u;
            goto label_658b90;
        }
    }
    ctx->pc = 0x658A6Cu;
    // 0x658a6c: 0x8fa3006c  lw          $v1, 0x6C($sp)
    ctx->pc = 0x658a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x658a70: 0x2c620014  sltiu       $v0, $v1, 0x14
    ctx->pc = 0x658a70u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x658a74: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x658A74u;
    {
        const bool branch_taken_0x658a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x658A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658A74u;
        // 0x658a78: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658a74) {
            ctx->pc = 0x658B58u;
            goto label_658b58;
        }
    }
    ctx->pc = 0x658A7Cu;
    // 0x658a7c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x658a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x658a80: 0x2442af20  addiu       $v0, $v0, -0x50E0
    ctx->pc = 0x658a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946592));
    // 0x658a84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x658a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x658a88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x658a88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x658a8c: 0x800008  jr          $a0
    ctx->pc = 0x658A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x658A94u: goto label_658a94;
            case 0x658AB0u: goto label_658ab0;
            case 0x658ACCu: goto label_658acc;
            case 0x658AE8u: goto label_658ae8;
            case 0x658B04u: goto label_658b04;
            case 0x658B20u: goto label_658b20;
            case 0x658B3Cu: goto label_658b3c;
            case 0x658B58u: goto label_658b58;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658A8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x658A94u;
label_658a94:
    // 0x658a94: 0x3c0a464f  lui         $t2, 0x464F
    ctx->pc = 0x658a94u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17999 << 16));
    // 0x658a98: 0x3c066d63  lui         $a2, 0x6D63
    ctx->pc = 0x658a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28003 << 16));
    // 0x658a9c: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x658a9cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x658aa0: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658aa0u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658aa4: 0x34c66173  ori         $a2, $a2, 0x6173
    ctx->pc = 0x658aa4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24947);
    // 0x658aa8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x658AA8u;
    {
        const bool branch_taken_0x658aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658AA8u;
        // 0x658aac: 0x35086173  ori         $t0, $t0, 0x6173 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)24947);
        ctx->in_delay_slot = false;
        if (branch_taken_0x658aa8) {
            ctx->pc = 0x658B70u;
            goto label_658b70;
        }
    }
    ctx->pc = 0x658AB0u;
label_658ab0:
    // 0x658ab0: 0x3c0a464f  lui         $t2, 0x464F
    ctx->pc = 0x658ab0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17999 << 16));
    // 0x658ab4: 0x3c067461  lui         $a2, 0x7461
    ctx->pc = 0x658ab4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29793 << 16));
    // 0x658ab8: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x658ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x658abc: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658abcu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658ac0: 0x34c67573  ori         $a2, $a2, 0x7573
    ctx->pc = 0x658ac0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)30067);
    // 0x658ac4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x658AC4u;
    {
        const bool branch_taken_0x658ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658AC4u;
        // 0x658ac8: 0x35087573  ori         $t0, $t0, 0x7573 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)30067);
        ctx->in_delay_slot = false;
        if (branch_taken_0x658ac4) {
            ctx->pc = 0x658B70u;
            goto label_658b70;
        }
    }
    ctx->pc = 0x658ACCu;
label_658acc:
    // 0x658acc: 0x3c0a464f  lui         $t2, 0x464F
    ctx->pc = 0x658accu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17999 << 16));
    // 0x658ad0: 0x3c066163  lui         $a2, 0x6163
    ctx->pc = 0x658ad0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24931 << 16));
    // 0x658ad4: 0x3c086179  lui         $t0, 0x6179
    ctx->pc = 0x658ad4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24953 << 16));
    // 0x658ad8: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658ad8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658adc: 0x34c66373  ori         $a2, $a2, 0x6373
    ctx->pc = 0x658adcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)25459);
    // 0x658ae0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x658AE0u;
    {
        const bool branch_taken_0x658ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658AE0u;
        // 0x658ae4: 0x35086373  ori         $t0, $t0, 0x6373 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25459);
        ctx->in_delay_slot = false;
        if (branch_taken_0x658ae0) {
            ctx->pc = 0x658B70u;
            goto label_658b70;
        }
    }
    ctx->pc = 0x658AE8u;
label_658ae8:
    // 0x658ae8: 0x3c0a4c4f  lui         $t2, 0x4C4F
    ctx->pc = 0x658ae8u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)19535 << 16));
    // 0x658aec: 0x3c066173  lui         $a2, 0x6173
    ctx->pc = 0x658aecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24947 << 16));
    // 0x658af0: 0x3c086173  lui         $t0, 0x6173
    ctx->pc = 0x658af0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24947 << 16));
    // 0x658af4: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658af4u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658af8: 0x34c66f73  ori         $a2, $a2, 0x6F73
    ctx->pc = 0x658af8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)28531);
    // 0x658afc: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x658AFCu;
    {
        const bool branch_taken_0x658afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658AFCu;
        // 0x658b00: 0x35086f73  ori         $t0, $t0, 0x6F73 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28531);
        ctx->in_delay_slot = false;
        if (branch_taken_0x658afc) {
            ctx->pc = 0x658B70u;
            goto label_658b70;
        }
    }
    ctx->pc = 0x658B04u;
label_658b04:
    // 0x658b04: 0x3c0a4544  lui         $t2, 0x4544
    ctx->pc = 0x658b04u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17732 << 16));
    // 0x658b08: 0x3c066b73  lui         $a2, 0x6B73
    ctx->pc = 0x658b08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27507 << 16));
    // 0x658b0c: 0x3c086666  lui         $t0, 0x6666
    ctx->pc = 0x658b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)26214 << 16));
    // 0x658b10: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658b10u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658b14: 0x34c66c73  ori         $a2, $a2, 0x6C73
    ctx->pc = 0x658b14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27763);
    // 0x658b18: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x658B18u;
    {
        const bool branch_taken_0x658b18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658B18u;
        // 0x658b1c: 0x35086c73  ori         $t0, $t0, 0x6C73 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27763);
        ctx->in_delay_slot = false;
        if (branch_taken_0x658b18) {
            ctx->pc = 0x658B70u;
            goto label_658b70;
        }
    }
    ctx->pc = 0x658B20u;
label_658b20:
    // 0x658b20: 0x3c0a4544  lui         $t2, 0x4544
    ctx->pc = 0x658b20u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17732 << 16));
    // 0x658b24: 0x3c066e69  lui         $a2, 0x6E69
    ctx->pc = 0x658b24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)28265 << 16));
    // 0x658b28: 0x3c087469  lui         $t0, 0x7469
    ctx->pc = 0x658b28u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)29801 << 16));
    // 0x658b2c: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658b2cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658b30: 0x34c67373  ori         $a2, $a2, 0x7373
    ctx->pc = 0x658b30u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29555);
    // 0x658b34: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x658B34u;
    {
        const bool branch_taken_0x658b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658B34u;
        // 0x658b38: 0x35087373  ori         $t0, $t0, 0x7373 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29555);
        ctx->in_delay_slot = false;
        if (branch_taken_0x658b34) {
            ctx->pc = 0x658B70u;
            goto label_658b70;
        }
    }
    ctx->pc = 0x658B3Cu;
label_658b3c:
    // 0x658b3c: 0x3c0a494b  lui         $t2, 0x494B
    ctx->pc = 0x658b3cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)18763 << 16));
    // 0x658b40: 0x3c066166  lui         $a2, 0x6166
    ctx->pc = 0x658b40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24934 << 16));
    // 0x658b44: 0x3c086d66  lui         $t0, 0x6D66
    ctx->pc = 0x658b44u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28006 << 16));
    // 0x658b48: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658b48u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658b4c: 0x34c66b73  ori         $a2, $a2, 0x6B73
    ctx->pc = 0x658b4cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27507);
    // 0x658b50: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x658B50u;
    {
        const bool branch_taken_0x658b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x658B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658B50u;
        // 0x658b54: 0x35086b73  ori         $t0, $t0, 0x6B73 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27507);
        ctx->in_delay_slot = false;
        if (branch_taken_0x658b50) {
            ctx->pc = 0x658B70u;
            goto label_658b70;
        }
    }
    ctx->pc = 0x658B58u;
label_658b58:
    // 0x658b58: 0x3c0a4544  lui         $t2, 0x4544
    ctx->pc = 0x658b58u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)17732 << 16));
    // 0x658b5c: 0x3c066b73  lui         $a2, 0x6B73
    ctx->pc = 0x658b5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)27507 << 16));
    // 0x658b60: 0x3c086174  lui         $t0, 0x6174
    ctx->pc = 0x658b60u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)24948 << 16));
    // 0x658b64: 0x354a5350  ori         $t2, $t2, 0x5350
    ctx->pc = 0x658b64u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21328);
    // 0x658b68: 0x34c66c73  ori         $a2, $a2, 0x6C73
    ctx->pc = 0x658b68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)27763);
    // 0x658b6c: 0x35086473  ori         $t0, $t0, 0x6473
    ctx->pc = 0x658b6cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25715);
label_658b70:
    // 0x658b70: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x658b70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x658b74: 0x8fab0050  lw          $t3, 0x50($sp)
    ctx->pc = 0x658b74u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658b78: 0x24a5aee0  addiu       $a1, $a1, -0x5120
    ctx->pc = 0x658b78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946528));
    // 0x658b7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658b7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658b80: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x658b80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x658b84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658B84u;
    SET_GPR_U32(ctx, 31, 0x658B8Cu);
    ctx->pc = 0x658B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658B84u;
    // 0x658b88: 0x27a90068  addiu       $t1, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658B84u, 0x658B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658B8Cu;
label_658b8c:
    // 0x658b8c: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x658b8cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
label_658b90:
    // 0x658b90: 0x2404001a  addiu       $a0, $zero, 0x1A
    ctx->pc = 0x658b90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x658b94: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x658b94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658b98: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x658b98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x658b9c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x658b9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x658ba0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x658BA0u;
    SET_GPR_U32(ctx, 31, 0x658BA8u);
    ctx->pc = 0x658BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658BA0u;
    // 0x658ba4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x658BA0u, 0x658BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658BA8u;
label_658ba8:
    // 0x658ba8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x658ba8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658bac: 0x10e0000c  beqz        $a3, . + 4 + (0xC << 2)
    ctx->pc = 0x658BACu;
    {
        const bool branch_taken_0x658bac = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x658BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658BACu;
        // 0x658bb0: 0x8fa60054  lw          $a2, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658bac) {
            ctx->pc = 0x658BE0u;
            goto label_658be0;
        }
    }
    ctx->pc = 0x658BB4u;
    // 0x658bb4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x658bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x658bb8: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x658bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658bbc: 0x8fa30064  lw          $v1, 0x64($sp)
    ctx->pc = 0x658bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x658bc0: 0x8fa50068  lw          $a1, 0x68($sp)
    ctx->pc = 0x658bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x658bc4: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x658bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x658bc8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x658bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x658bcc: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x658bccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x658bd0: 0xafa50030  sw          $a1, 0x30($sp)
    ctx->pc = 0x658bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 5));
    // 0x658bd4: 0xafa70038  sw          $a3, 0x38($sp)
    ctx->pc = 0x658bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 7));
    // 0x658bd8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x658BD8u;
    SET_GPR_U32(ctx, 31, 0x658BE0u);
    ctx->pc = 0x658BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658BD8u;
    // 0x658bdc: 0xafb10020  sw          $s1, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x658BD8u, 0x658BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658BE0u;
label_658be0:
    // 0x658be0: 0x1200ff81  beqz        $s0, . + 4 + (-0x7F << 2)
    ctx->pc = 0x658BE0u;
    {
        const bool branch_taken_0x658be0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x658BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658BE0u;
        // 0x658be4: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658be0) {
            ctx->pc = 0x6589E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6589e8;
        }
    }
    ctx->pc = 0x658BE8u;
label_658be8:
    // 0x658be8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x658be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_658bec:
    // 0x658bec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x658BECu;
    {
        const bool branch_taken_0x658bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x658BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658BECu;
        // 0x658bf0: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658bec) {
            ctx->pc = 0x658C00u;
            goto label_658c00;
        }
    }
    ctx->pc = 0x658BF4u;
    // 0x658bf4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x658BF4u;
    SET_GPR_U32(ctx, 31, 0x658BFCu);
    ctx->pc = 0x658BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658BF4u;
    // 0x658bf8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x658BF4u, 0x658BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658BFCu;
label_658bfc:
    // 0x658bfc: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x658bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_658c00:
    // 0x658c00: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x658c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x658c04: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x658c04u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x658c08: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x658c08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x658c0c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x658c0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x658c10: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x658c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x658c14: 0x3e00008  jr          $ra
    ctx->pc = 0x658C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x658C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658C14u;
        // 0x658c18: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x658C1Cu;
    // 0x658c1c: 0x0  nop
    ctx->pc = 0x658c1cu;
    // NOP
    // 0x658c20: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x658c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x658c24: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x658c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x658c28: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x658c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x658c2c: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x658c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x658c30: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x658c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x658c34: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x658c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x658c38: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x658c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x658c3c: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x658c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x658c40: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x658c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x658c44: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x658C44u;
    SET_GPR_U32(ctx, 31, 0x658C4Cu);
    ctx->pc = 0x658C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658C44u;
    // 0x658c48: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x658C44u, 0x658C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658C4Cu;
label_658c4c:
    // 0x658c4c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x658c4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658c50: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x658c50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x658c54: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x658c54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x658c58: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x658c58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x658c5c: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x658c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x658c60: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x658c60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x658c64: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x658c64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658c68: 0x24499ed0  addiu       $t1, $v0, -0x6130
    ctx->pc = 0x658c68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x658c6c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x658c6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x658c70: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x658c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x658c74: 0x6927000f  ldl         $a3, 0xF($t1)
    ctx->pc = 0x658c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x658c78: 0x6d270008  ldr         $a3, 0x8($t1)
    ctx->pc = 0x658c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x658c7c: 0x69280017  ldl         $t0, 0x17($t1)
    ctx->pc = 0x658c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x658c80: 0x6d280010  ldr         $t0, 0x10($t1)
    ctx->pc = 0x658c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x658c84: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x658c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c88: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x658c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c8c: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x658c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c90: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x658c90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c94: 0xb3a80017  sdl         $t0, 0x17($sp)
    ctx->pc = 0x658c94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c98: 0xb7a80010  sdr         $t0, 0x10($sp)
    ctx->pc = 0x658c98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658c9c: 0x8d230018  lw          $v1, 0x18($t1)
    ctx->pc = 0x658c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x658ca0: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x658ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x658ca4: 0xc194ca4  jal         func_653290
    ctx->pc = 0x658CA4u;
    SET_GPR_U32(ctx, 31, 0x658CACu);
    ctx->pc = 0x658CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658CA4u;
    // 0x658ca8: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x658CA4u, 0x658CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658CACu;
label_658cac:
    // 0x658cac: 0x10400064  beqz        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x658CACu;
    {
        const bool branch_taken_0x658cac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x658CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CACu;
        // 0x658cb0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cac) {
            ctx->pc = 0x658E40u;
            goto label_658e40;
        }
    }
    ctx->pc = 0x658CB4u;
    // 0x658cb4: 0x132080  sll         $a0, $s3, 2
    ctx->pc = 0x658cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x658cb8: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x658cb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x658cbc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x658CBCu;
    SET_GPR_U32(ctx, 31, 0x658CC4u);
    ctx->pc = 0x658CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658CBCu;
    // 0x658cc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x658CBCu, 0x658CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658CC4u;
label_658cc4:
    // 0x658cc4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x658cc4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658cc8: 0x12a0005b  beqz        $s5, . + 4 + (0x5B << 2)
    ctx->pc = 0x658CC8u;
    {
        const bool branch_taken_0x658cc8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x658cc8) {
            ctx->pc = 0x658E38u;
            goto label_658e38;
        }
    }
    ctx->pc = 0x658CD0u;
    // 0x658cd0: 0x1260000a  beqz        $s3, . + 4 + (0xA << 2)
    ctx->pc = 0x658CD0u;
    {
        const bool branch_taken_0x658cd0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x658CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CD0u;
        // 0x658cd4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cd0) {
            ctx->pc = 0x658CFCu;
            goto label_658cfc;
        }
    }
    ctx->pc = 0x658CD8u;
    // 0x658cd8: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x658cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658cdc: 0x0  nop
    ctx->pc = 0x658cdcu;
    // NOP
label_658ce0:
    // 0x658ce0: 0xc194700  jal         func_651C00
    ctx->pc = 0x658CE0u;
    SET_GPR_U32(ctx, 31, 0x658CE8u);
    ctx->pc = 0x658CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658CE0u;
    // 0x658ce4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x658CE0u, 0x658CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658CE8u;
label_658ce8:
    // 0x658ce8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x658ce8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x658cec: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x658cecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x658cf0: 0x213102b  sltu        $v0, $s0, $s3
    ctx->pc = 0x658cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x658cf4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x658CF4u;
    {
        const bool branch_taken_0x658cf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x658CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CF4u;
        // 0x658cf8: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cf4) {
            ctx->pc = 0x658CE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658ce0;
        }
    }
    ctx->pc = 0x658CFCu;
label_658cfc:
    // 0x658cfc: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x658CFCu;
    {
        const bool branch_taken_0x658cfc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x658D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658CFCu;
        // 0x658d00: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658cfc) {
            ctx->pc = 0x658D3Cu;
            goto label_658d3c;
        }
    }
    ctx->pc = 0x658D04u;
    // 0x658d04: 0x2a0882d  daddu       $s1, $s5, $zero
    ctx->pc = 0x658d04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_658d08:
    // 0x658d08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d0c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x658D0Cu;
    SET_GPR_U32(ctx, 31, 0x658D14u);
    ctx->pc = 0x658D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658D0Cu;
    // 0x658d10: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x658D0Cu, 0x658D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658D14u;
label_658d14:
    // 0x658d14: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x658d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x658d18: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x658d18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x658d1c: 0x8e320000  lw          $s2, 0x0($s1)
    ctx->pc = 0x658d1cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x658d20: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x658d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x658d24: 0x213202b  sltu        $a0, $s0, $s3
    ctx->pc = 0x658d24u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x658d28: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x658d28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x658d2c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x658d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x658d30: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x658d30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x658d34: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x658D34u;
    {
        const bool branch_taken_0x658d34 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x658D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658D34u;
        // 0x658d38: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658d34) {
            ctx->pc = 0x658D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658d08;
        }
    }
    ctx->pc = 0x658D3Cu;
label_658d3c:
    // 0x658d3c: 0x1260003e  beqz        $s3, . + 4 + (0x3E << 2)
    ctx->pc = 0x658D3Cu;
    {
        const bool branch_taken_0x658d3c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x658D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658D3Cu;
        // 0x658d40: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658d3c) {
            ctx->pc = 0x658E38u;
            goto label_658e38;
        }
    }
    ctx->pc = 0x658D44u;
    // 0x658d44: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x658d44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d48: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x658d48u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x658d4c: 0x0  nop
    ctx->pc = 0x658d4cu;
    // NOP
label_658d50:
    // 0x658d50: 0x8e120000  lw          $s2, 0x0($s0)
    ctx->pc = 0x658d50u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x658d54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d58: 0x26c5af70  addiu       $a1, $s6, -0x5090
    ctx->pc = 0x658d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294946672));
    // 0x658d5c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x658d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x658d60: 0x27a70024  addiu       $a3, $sp, 0x24
    ctx->pc = 0x658d60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x658d64: 0x27a80028  addiu       $t0, $sp, 0x28
    ctx->pc = 0x658d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x658d68: 0x27a9002c  addiu       $t1, $sp, 0x2C
    ctx->pc = 0x658d68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x658d6c: 0x27aa0030  addiu       $t2, $sp, 0x30
    ctx->pc = 0x658d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x658d70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658D70u;
    SET_GPR_U32(ctx, 31, 0x658D78u);
    ctx->pc = 0x658D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658D70u;
    // 0x658d74: 0x240582d  daddu       $t3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658D70u, 0x658D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658D78u;
label_658d78:
    // 0x658d78: 0x5440002c  bnel        $v0, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x658D78u;
    {
        const bool branch_taken_0x658d78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x658d78) {
            ctx->pc = 0x658D7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x658D78u;
            // 0x658d7c: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x658E2Cu;
            goto label_658e2c;
        }
    }
    ctx->pc = 0x658D80u;
    // 0x658d80: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x658d80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x658d84: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x658d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x658d88: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x658d88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x658d8c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x658d8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658d90: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x658d90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x658d94: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x658D94u;
    SET_GPR_U32(ctx, 31, 0x658D9Cu);
    ctx->pc = 0x658D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658D94u;
    // 0x658d98: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x658D94u, 0x658D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658D9Cu;
label_658d9c:
    // 0x658d9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x658d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658da0: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x658DA0u;
    {
        const bool branch_taken_0x658da0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x658DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658DA0u;
        // 0x658da4: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658da0) {
            ctx->pc = 0x658DD0u;
            goto label_658dd0;
        }
    }
    ctx->pc = 0x658DA8u;
    // 0x658da8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x658da8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658dac: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x658dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x658db0: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x658db0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x658db4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x658db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x658db8: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x658db8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x658dbc: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x658dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x658dc0: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x658dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x658dc4: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x658dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    // 0x658dc8: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x658DC8u;
    SET_GPR_U32(ctx, 31, 0x658DD0u);
    ctx->pc = 0x658DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658DC8u;
    // 0x658dcc: 0xafb20004  sw          $s2, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x658DC8u, 0x658DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658DD0u;
label_658dd0:
    // 0x658dd0: 0x8fa80030  lw          $t0, 0x30($sp)
    ctx->pc = 0x658dd0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x658dd4: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x658dd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x658dd8: 0x8fa9002c  lw          $t1, 0x2C($sp)
    ctx->pc = 0x658dd8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x658ddc: 0x2404001b  addiu       $a0, $zero, 0x1B
    ctx->pc = 0x658ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x658de0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x658de0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658de4: 0x2d080001  sltiu       $t0, $t0, 0x1
    ctx->pc = 0x658de4u;
    SET_GPR_U64(ctx, 8, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x658de8: 0x2d290001  sltiu       $t1, $t1, 0x1
    ctx->pc = 0x658de8u;
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x658dec: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x658DECu;
    SET_GPR_U32(ctx, 31, 0x658DF4u);
    ctx->pc = 0x658DF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658DECu;
    // 0x658df0: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x658DECu, 0x658DF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658DF4u;
label_658df4:
    // 0x658df4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x658df4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658df8: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x658DF8u;
    {
        const bool branch_taken_0x658df8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x658DFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658DF8u;
        // 0x658dfc: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658df8) {
            ctx->pc = 0x658E28u;
            goto label_658e28;
        }
    }
    ctx->pc = 0x658E00u;
    // 0x658e00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x658e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658e04: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x658e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x658e08: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x658e08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x658e0c: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x658e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x658e10: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x658e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x658e14: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x658e14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x658e18: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x658e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x658e1c: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x658e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x658e20: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x658E20u;
    SET_GPR_U32(ctx, 31, 0x658E28u);
    ctx->pc = 0x658E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658E20u;
    // 0x658e24: 0xafb40000  sw          $s4, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x658E20u, 0x658E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658E28u;
label_658e28:
    // 0x658e28: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x658e28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_658e2c:
    // 0x658e2c: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x658e2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x658e30: 0x1440ffc7  bnez        $v0, . + 4 + (-0x39 << 2)
    ctx->pc = 0x658E30u;
    {
        const bool branch_taken_0x658e30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x658E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658E30u;
        // 0x658e34: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658e30) {
            ctx->pc = 0x658D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658d50;
        }
    }
    ctx->pc = 0x658E38u;
label_658e38:
    // 0x658e38: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x658E38u;
    SET_GPR_U32(ctx, 31, 0x658E40u);
    ctx->pc = 0x658E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658E38u;
    // 0x658e3c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x658E38u, 0x658E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658E40u;
label_658e40:
    // 0x658e40: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x658e40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x658e44: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x658e44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x658e48: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x658e48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x658e4c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x658e4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x658e50: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x658e50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x658e54: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x658e54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x658e58: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x658e58u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658e5c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x658e5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x658e60: 0x3e00008  jr          $ra
    ctx->pc = 0x658E60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x658E64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658E60u;
        // 0x658e64: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658E60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x658E68u;
}
