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

// Function: sub_00658420
// Address: 0x658420 - 0x658690
void sub_00658420_0x658420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00658420_0x658420");
#endif

    switch (ctx->pc) {
        case 0x658494u: goto label_658494;
        case 0x6584ccu: goto label_6584cc;
        case 0x6584dcu: goto label_6584dc;
        case 0x658530u: goto label_658530;
        case 0x658560u: goto label_658560;
        case 0x658570u: goto label_658570;
        case 0x658588u: goto label_658588;
        case 0x6585a8u: goto label_6585a8;
        case 0x6585ccu: goto label_6585cc;
        case 0x658630u: goto label_658630;
        case 0x658640u: goto label_658640;
        case 0x658650u: goto label_658650;
        case 0x65866cu: goto label_65866c;
        default: break;
    }

    ctx->pc = 0x658420u;

    // 0x658420: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x658420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x658424: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x658424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x658428: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x658428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65842c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x65842cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x658430: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x658430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x658434: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x658434u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658438: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x658438u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x65843c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x65843cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658440: 0x8e07000c  lw          $a3, 0xC($s0)
    ctx->pc = 0x658440u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x658444: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x658444u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x658448: 0x8e080010  lw          $t0, 0x10($s0)
    ctx->pc = 0x658448u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x65844c: 0x8e090014  lw          $t1, 0x14($s0)
    ctx->pc = 0x65844cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x658450: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x658450u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x658454: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x658454u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x658458: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x658458u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65845c: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x65845cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x658460: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x658460u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x658464: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x658464u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x658468: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x658468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x65846c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65846cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658470: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x658470u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658474: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x658474u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658478: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x658478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65847c: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x65847cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658480: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x658480u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658484: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x658484u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x658488: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x658488u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65848c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65848Cu;
    SET_GPR_U32(ctx, 31, 0x658494u);
    ctx->pc = 0x658490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65848Cu;
    // 0x658490: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65848Cu, 0x658494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658494u;
label_658494:
    // 0x658494: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x658494u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658498: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x658498u;
    {
        const bool branch_taken_0x658498 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x65849Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658498u;
        // 0x65849c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658498) {
            ctx->pc = 0x6584DCu;
            goto label_6584dc;
        }
    }
    ctx->pc = 0x6584A0u;
    // 0x6584a0: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6584a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6584a4: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x6584a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x6584a8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x6584a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6584ac: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x6584acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x6584b0: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x6584b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x6584b4: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x6584b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x6584b8: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6584b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6584bc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6584bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6584c0: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6584c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6584c4: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x6584C4u;
    SET_GPR_U32(ctx, 31, 0x6584CCu);
    ctx->pc = 0x6584C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6584C4u;
    // 0x6584c8: 0xafa70018  sw          $a3, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x6584C4u, 0x6584CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6584CCu;
label_6584cc:
    // 0x6584cc: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x6584ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6584d0: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x6584d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6584d4: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x6584D4u;
    SET_GPR_U32(ctx, 31, 0x6584DCu);
    ctx->pc = 0x6584D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6584D4u;
    // 0x6584d8: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x6584D4u, 0x6584DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6584DCu;
label_6584dc:
    // 0x6584dc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6584dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6584e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6584e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6584e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6584e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6584e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6584E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6584ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6584E8u;
        // 0x6584ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6584E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6584F0u;
    // 0x6584f0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6584f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6584f4: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6584f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6584f8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6584f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6584fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6584fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658500: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x658500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x658504: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x658504u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658508: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x658508u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65850c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x65850cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x658510: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x658510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x658514: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x658514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658518: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x658518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x65851c: 0x3c11008c  lui         $s1, 0x8C
    ctx->pc = 0x65851cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
    // 0x658520: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x658520u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x658524: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x658524u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x658528: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x658528u;
    SET_GPR_U32(ctx, 31, 0x658530u);
    ctx->pc = 0x65852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658528u;
    // 0x65852c: 0x220a82d  daddu       $s5, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x658528u, 0x658530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658530u;
label_658530:
    // 0x658530: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x658530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x658534: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x658534u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x658538: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x658538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x65853c: 0x24a5ac30  addiu       $a1, $a1, -0x53D0
    ctx->pc = 0x65853cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945840));
    // 0x658540: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x658540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658548: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x658548u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65854c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x65854cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x658550: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x658550u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x658554: 0x27a80034  addiu       $t0, $sp, 0x34
    ctx->pc = 0x658554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x658558: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658558u;
    SET_GPR_U32(ctx, 31, 0x658560u);
    ctx->pc = 0x65855Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658558u;
    // 0x65855c: 0x24090008  addiu       $t1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658558u, 0x658560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658560u;
label_658560:
    // 0x658560: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658560u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658564: 0x26254d78  addiu       $a1, $s1, 0x4D78
    ctx->pc = 0x658564u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 19832));
    // 0x658568: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658568u;
    SET_GPR_U32(ctx, 31, 0x658570u);
    ctx->pc = 0x65856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658568u;
    // 0x65856c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658568u, 0x658570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658570u;
label_658570:
    // 0x658570: 0x1440003a  bnez        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x658570u;
    {
        const bool branch_taken_0x658570 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x658574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658570u;
        // 0x658574: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x658570) {
            ctx->pc = 0x65865Cu;
            goto label_65865c;
        }
    }
    ctx->pc = 0x658578u;
    // 0x658578: 0x3c14008d  lui         $s4, 0x8D
    ctx->pc = 0x658578u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)141 << 16));
    // 0x65857c: 0x3c13008d  lui         $s3, 0x8D
    ctx->pc = 0x65857cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)141 << 16));
    // 0x658580: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x658580u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x658584: 0x8fa60030  lw          $a2, 0x30($sp)
    ctx->pc = 0x658584u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_658588:
    // 0x658588: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x658588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x65858c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x65858cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658590: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x658590u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x658594: 0x63542  srl         $a2, $a2, 21
    ctx->pc = 0x658594u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 21));
    // 0x658598: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x658598u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65859c: 0x30c6003f  andi        $a2, $a2, 0x3F
    ctx->pc = 0x65859cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)63);
    // 0x6585a0: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x6585A0u;
    SET_GPR_U32(ctx, 31, 0x6585A8u);
    ctx->pc = 0x6585A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6585A0u;
    // 0x6585a4: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x6585A0u, 0x6585A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6585A8u;
label_6585a8:
    // 0x6585a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6585a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6585ac: 0x12000024  beqz        $s0, . + 4 + (0x24 << 2)
    ctx->pc = 0x6585ACu;
    {
        const bool branch_taken_0x6585ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6585B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6585ACu;
        // 0x6585b0: 0x8fa70030  lw          $a3, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6585ac) {
            ctx->pc = 0x658640u;
            goto label_658640;
        }
    }
    ctx->pc = 0x6585B4u;
    // 0x6585b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6585b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6585b8: 0x2685aca0  addiu       $a1, $s4, -0x5360
    ctx->pc = 0x6585b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294945952));
    // 0x6585bc: 0x27a60038  addiu       $a2, $sp, 0x38
    ctx->pc = 0x6585bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x6585c0: 0x73d42  srl         $a3, $a3, 21
    ctx->pc = 0x6585c0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 21));
    // 0x6585c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6585C4u;
    SET_GPR_U32(ctx, 31, 0x6585CCu);
    ctx->pc = 0x6585C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6585C4u;
    // 0x6585c8: 0x30e7003f  andi        $a3, $a3, 0x3F (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)63);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6585C4u, 0x6585CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6585CCu;
label_6585cc:
    // 0x6585cc: 0x26659ed0  addiu       $a1, $s3, -0x6130
    ctx->pc = 0x6585ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942416));
    // 0x6585d0: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x6585d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6585d4: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x6585d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6585d8: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x6585d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6585dc: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x6585dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6585e0: 0x68a40017  ldl         $a0, 0x17($a1)
    ctx->pc = 0x6585e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6585e4: 0x6ca40010  ldr         $a0, 0x10($a1)
    ctx->pc = 0x6585e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6585e8: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x6585e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6585ec: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x6585ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6585f0: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x6585f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6585f4: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x6585f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6585f8: 0xb3a40027  sdl         $a0, 0x27($sp)
    ctx->pc = 0x6585f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6585fc: 0xb7a40020  sdr         $a0, 0x20($sp)
    ctx->pc = 0x6585fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x658600: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x658600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x658604: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x658604u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x658608: 0xafb20010  sw          $s2, 0x10($sp)
    ctx->pc = 0x658608u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 18));
    // 0x65860c: 0x8fa20034  lw          $v0, 0x34($sp)
    ctx->pc = 0x65860cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x658610: 0x97a30030  lhu         $v1, 0x30($sp)
    ctx->pc = 0x658610u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x658614: 0x8fa50038  lw          $a1, 0x38($sp)
    ctx->pc = 0x658614u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x658618: 0x97a40032  lhu         $a0, 0x32($sp)
    ctx->pc = 0x658618u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 50)));
    // 0x65861c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x65861cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x658620: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x658620u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x658624: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x658624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x658628: 0xc194700  jal         func_651C00
    ctx->pc = 0x658628u;
    SET_GPR_U32(ctx, 31, 0x658630u);
    ctx->pc = 0x65862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658628u;
    // 0x65862c: 0xafa5001c  sw          $a1, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x658628u, 0x658630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658630u;
label_658630:
    // 0x658630: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x658630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x658634: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x658634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658638: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x658638u;
    SET_GPR_U32(ctx, 31, 0x658640u);
    ctx->pc = 0x65863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658638u;
    // 0x65863c: 0xafb00028  sw          $s0, 0x28($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x658638u, 0x658640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658640u;
label_658640:
    // 0x658640: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x658640u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x658644: 0x26a54d78  addiu       $a1, $s5, 0x4D78
    ctx->pc = 0x658644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 19832));
    // 0x658648: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x658648u;
    SET_GPR_U32(ctx, 31, 0x658650u);
    ctx->pc = 0x65864Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658648u;
    // 0x65864c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x658648u, 0x658650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x658650u;
label_658650:
    // 0x658650: 0x5040ffcd  beql        $v0, $zero, . + 4 + (-0x33 << 2)
    ctx->pc = 0x658650u;
    {
        const bool branch_taken_0x658650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x658650) {
            ctx->pc = 0x658654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x658650u;
            // 0x658654: 0x8fa60030  lw          $a2, 0x30($sp) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x658588u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_658588;
        }
    }
    ctx->pc = 0x658658u;
    // 0x658658: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x658658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_65865c:
    // 0x65865c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x65865Cu;
    {
        const bool branch_taken_0x65865c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x658660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65865Cu;
        // 0x658660: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65865c) {
            ctx->pc = 0x658670u;
            goto label_658670;
        }
    }
    ctx->pc = 0x658664u;
    // 0x658664: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x658664u;
    SET_GPR_U32(ctx, 31, 0x65866Cu);
    ctx->pc = 0x658668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x658664u;
    // 0x658668: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x658664u, 0x65866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65866Cu;
label_65866c:
    // 0x65866c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x65866cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_658670:
    // 0x658670: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x658670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x658674: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x658674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x658678: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x658678u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x65867c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x65867cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x658680: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x658680u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x658684: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x658684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x658688: 0x3e00008  jr          $ra
    ctx->pc = 0x658688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65868Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x658688u;
        // 0x65868c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x658688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x658690u;
}
