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

// Function: sub_00305298
// Address: 0x305298 - 0x305390
void sub_00305298_0x305298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305298_0x305298");
#endif

    switch (ctx->pc) {
        case 0x3052dcu: goto label_3052dc;
        case 0x3052f0u: goto label_3052f0;
        case 0x305324u: goto label_305324;
        default: break;
    }

    ctx->pc = 0x305298u;

    // 0x305298: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x305298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x30529c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x30529cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3052a0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3052a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3052a4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3052a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3052a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3052ac: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x3052acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3052b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3052b4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3052b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052b8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3052b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3052bc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3052bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3052c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3052c4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3052c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3052c8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3052c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3052cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3052CCu;
    {
        const bool branch_taken_0x3052cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3052D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3052CCu;
        // 0x3052d0: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3052cc) {
            ctx->pc = 0x3052F8u;
            goto label_3052f8;
        }
    }
    ctx->pc = 0x3052D4u;
    // 0x3052d4: 0xc0c13f4  jal         func_304FD0
    ctx->pc = 0x3052D4u;
    SET_GPR_U32(ctx, 31, 0x3052DCu);
    ctx->pc = 0x304FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304FD0u, 0x3052D4u, 0x3052DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3052DCu;
label_3052dc:
    // 0x3052dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3052dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3052e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052e4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3052e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3052e8: 0xc0c1464  jal         func_305190
    ctx->pc = 0x3052E8u;
    SET_GPR_U32(ctx, 31, 0x3052F0u);
    ctx->pc = 0x3052ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3052E8u;
    // 0x3052ec: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x305190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x305190u, 0x3052E8u, 0x3052F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3052F0u;
label_3052f0:
    // 0x3052f0: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x3052F0u;
    {
        const bool branch_taken_0x3052f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3052F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3052F0u;
        // 0x3052f4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3052f0) {
            ctx->pc = 0x305370u;
            goto label_305370;
        }
    }
    ctx->pc = 0x3052F8u;
label_3052f8:
    // 0x3052f8: 0x9602005a  lhu         $v0, 0x5A($s0)
    ctx->pc = 0x3052f8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 90)));
    // 0x3052fc: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x3052fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x305300: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x305300u;
    {
        const bool branch_taken_0x305300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x305300) {
            ctx->pc = 0x305304u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305300u;
            // 0x305304: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305370u;
            goto label_305370;
        }
    }
    ctx->pc = 0x305308u;
    // 0x305308: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x305308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x30530c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x30530cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x305310: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x305310u;
    {
        const bool branch_taken_0x305310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305310) {
            ctx->pc = 0x305314u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305310u;
            // 0x305314: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305328u;
            goto label_305328;
        }
    }
    ctx->pc = 0x305318u;
    // 0x305318: 0x8c650008  lw          $a1, 0x8($v1)
    ctx->pc = 0x305318u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x30531c: 0xc0c0e40  jal         func_303900
    ctx->pc = 0x30531Cu;
    SET_GPR_U32(ctx, 31, 0x305324u);
    ctx->pc = 0x305320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30531Cu;
    // 0x305320: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x303900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x303900u, 0x30531Cu, 0x305324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x305324u;
label_305324:
    // 0x305324: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x305324u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_305328:
    // 0x305328: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x305328u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x30532c: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x30532cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x305330: 0x5040000f  beql        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x305330u;
    {
        const bool branch_taken_0x305330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x305330) {
            ctx->pc = 0x305334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x305330u;
            // 0x305334: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x305370u;
            goto label_305370;
        }
    }
    ctx->pc = 0x305338u;
    // 0x305338: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x305338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x30533c: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x30533cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x305340: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x305340u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x305344: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x305344u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x305348: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x305348u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x30534c: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x30534cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x305350: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x305350u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x305354: 0xb2030013  sdl         $v1, 0x13($s0)
    ctx->pc = 0x305354u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305358: 0xb603000c  sdr         $v1, 0xC($s0)
    ctx->pc = 0x305358u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30535c: 0xb204001b  sdl         $a0, 0x1B($s0)
    ctx->pc = 0x30535cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305360: 0xb6040014  sdr         $a0, 0x14($s0)
    ctx->pc = 0x305360u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305364: 0xb2050023  sdl         $a1, 0x23($s0)
    ctx->pc = 0x305364u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x305368: 0xb605001c  sdr         $a1, 0x1C($s0)
    ctx->pc = 0x305368u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x30536c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x30536cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_305370:
    // 0x305370: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x305370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x305374: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x305374u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x305378: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x305378u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x30537c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x30537cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x305380: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x305380u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x305384: 0x3e00008  jr          $ra
    ctx->pc = 0x305384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x305388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305384u;
        // 0x305388: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305384u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x30538Cu;
    // 0x30538c: 0x0  nop
    ctx->pc = 0x30538cu;
    // NOP
}
