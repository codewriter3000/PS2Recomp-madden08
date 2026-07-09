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

// Function: sub_00334290
// Address: 0x334290 - 0x334560
void sub_00334290_0x334290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334290_0x334290");
#endif

    switch (ctx->pc) {
        case 0x3342e4u: goto label_3342e4;
        case 0x334320u: goto label_334320;
        case 0x334330u: goto label_334330;
        case 0x33434cu: goto label_33434c;
        case 0x334360u: goto label_334360;
        case 0x334374u: goto label_334374;
        case 0x3343fcu: goto label_3343fc;
        case 0x334438u: goto label_334438;
        case 0x334450u: goto label_334450;
        case 0x33446cu: goto label_33446c;
        case 0x334480u: goto label_334480;
        case 0x334494u: goto label_334494;
        default: break;
    }

    ctx->pc = 0x334290u;

    // 0x334290: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x334290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x334294: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x334294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x334298: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x334298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x33429c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x33429cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3342a0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x3342a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x3342a4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x3342a4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3342a8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3342a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3342ac: 0x100f02d  daddu       $fp, $t0, $zero
    ctx->pc = 0x3342acu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3342b0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3342b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3342b4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3342b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3342b8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3342b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3342bc: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x3342bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x3342c0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x3342c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x3342c4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3342c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3342c8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x3342c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x3342cc: 0x8e42012c  lw          $v0, 0x12C($s2)
    ctx->pc = 0x3342ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 300)));
    // 0x3342d0: 0xafa60004  sw          $a2, 0x4($sp)
    ctx->pc = 0x3342d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 6));
    // 0x3342d4: 0x1440004b  bnez        $v0, . + 4 + (0x4B << 2)
    ctx->pc = 0x3342D4u;
    {
        const bool branch_taken_0x3342d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3342D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3342D4u;
        // 0x3342d8: 0xafa70008  sw          $a3, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3342d4) {
            ctx->pc = 0x334404u;
            goto label_334404;
        }
    }
    ctx->pc = 0x3342DCu;
    // 0x3342dc: 0xc0cd61c  jal         func_335870
    ctx->pc = 0x3342DCu;
    SET_GPR_U32(ctx, 31, 0x3342E4u);
    ctx->pc = 0x3342E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3342DCu;
    // 0x3342e0: 0x26540008  addiu       $s4, $s2, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x335870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x335870u, 0x3342DCu, 0x3342E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3342E4u;
label_3342e4:
    // 0x3342e4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x3342e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3342e8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x3342e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3342ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3342ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3342f0: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x3342f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x3342f4: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x3342f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x3342f8: 0xae42012c  sw          $v0, 0x12C($s2)
    ctx->pc = 0x3342f8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 300), GPR_U32(ctx, 2));
    // 0x3342fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3342fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334300: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x334300u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x334304: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x334304u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x334308: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x334308u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x33430c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x33430cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334310: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x334310u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x334314: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x334314u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334318: 0xc0cd04a  jal         func_334128
    ctx->pc = 0x334318u;
    SET_GPR_U32(ctx, 31, 0x334320u);
    ctx->pc = 0x33431Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334318u;
    // 0x33431c: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334128u, 0x334318u, 0x334320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334320u;
label_334320:
    // 0x334320: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x334320u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x334324: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x334324u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334328: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x334328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x33432c: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x33432cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_334330:
    // 0x334330: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x334330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x334334: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x334334u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334338: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x334338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x33433c: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x33433cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x334340: 0x2c28821  addu        $s1, $s6, $v0
    ctx->pc = 0x334340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x334344: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x334344u;
    SET_GPR_U32(ctx, 31, 0x33434Cu);
    ctx->pc = 0x334348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334344u;
    // 0x334348: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x334344u, 0x33434Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33434Cu;
label_33434c:
    // 0x33434c: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x33434cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x334350: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x334350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x334354: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x334354u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x334358: 0xc0cce92  jal         func_333A48
    ctx->pc = 0x334358u;
    SET_GPR_U32(ctx, 31, 0x334360u);
    ctx->pc = 0x33435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334358u;
    // 0x33435c: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A48u, 0x334358u, 0x334360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334360u;
label_334360:
    // 0x334360: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x334360u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x334364: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x334364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334368: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x334368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33436c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x33436Cu;
    SET_GPR_U32(ctx, 31, 0x334374u);
    ctx->pc = 0x334370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33436Cu;
    // 0x334370: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33436Cu, 0x334374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334374u;
label_334374:
    // 0x334374: 0xae3e0040  sw          $fp, 0x40($s1)
    ctx->pc = 0x334374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 30));
    // 0x334378: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x334378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x33437c: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x33437Cu;
    {
        const bool branch_taken_0x33437c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x334380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33437Cu;
        // 0x334380: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33437c) {
            ctx->pc = 0x3343BCu;
            goto label_3343bc;
        }
    }
    ctx->pc = 0x334384u;
    // 0x334384: 0x6aa20007  ldl         $v0, 0x7($s5)
    ctx->pc = 0x334384u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x334388: 0x6ea20000  ldr         $v0, 0x0($s5)
    ctx->pc = 0x334388u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x33438c: 0x6aa3000f  ldl         $v1, 0xF($s5)
    ctx->pc = 0x33438cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x334390: 0x6ea30008  ldr         $v1, 0x8($s5)
    ctx->pc = 0x334390u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x334394: 0x6aa40017  ldl         $a0, 0x17($s5)
    ctx->pc = 0x334394u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x334398: 0x6ea40010  ldr         $a0, 0x10($s5)
    ctx->pc = 0x334398u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x33439c: 0x8ea50018  lw          $a1, 0x18($s5)
    ctx->pc = 0x33439cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x3343a0: 0xb2220053  sdl         $v0, 0x53($s1)
    ctx->pc = 0x3343a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3343a4: 0xb622004c  sdr         $v0, 0x4C($s1)
    ctx->pc = 0x3343a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3343a8: 0xb223005b  sdl         $v1, 0x5B($s1)
    ctx->pc = 0x3343a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3343ac: 0xb6230054  sdr         $v1, 0x54($s1)
    ctx->pc = 0x3343acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3343b0: 0xb2240063  sdl         $a0, 0x63($s1)
    ctx->pc = 0x3343b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 99); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3343b4: 0xb624005c  sdr         $a0, 0x5C($s1)
    ctx->pc = 0x3343b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 92); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3343b8: 0xae250064  sw          $a1, 0x64($s1)
    ctx->pc = 0x3343b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 5));
label_3343bc:
    // 0x3343bc: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x3343bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x3343c0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x3343c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x3343c4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x3343c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x3343c8: 0x12e0ffd9  beqz        $s7, . + 4 + (-0x27 << 2)
    ctx->pc = 0x3343C8u;
    {
        const bool branch_taken_0x3343c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3343CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3343C8u;
        // 0x3343cc: 0x26d6006c  addiu       $s6, $s6, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3343c8) {
            ctx->pc = 0x334330u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_334330;
        }
    }
    ctx->pc = 0x3343D0u;
    // 0x3343d0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3343d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3343d4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3343d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3343d8: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x3343d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3343dc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3343dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3343e0: 0xac620044  sw          $v0, 0x44($v1)
    ctx->pc = 0x3343e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    // 0x3343e4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x3343e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3343e8: 0x8e420018  lw          $v0, 0x18($s2)
    ctx->pc = 0x3343e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3343ec: 0xac430048  sw          $v1, 0x48($v0)
    ctx->pc = 0x3343ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
    // 0x3343f0: 0x8e430018  lw          $v1, 0x18($s2)
    ctx->pc = 0x3343f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x3343f4: 0xc0cd26a  jal         func_3349A8
    ctx->pc = 0x3343F4u;
    SET_GPR_U32(ctx, 31, 0x3343FCu);
    ctx->pc = 0x3343F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3343F4u;
    // 0x3343f8: 0xac650068  sw          $a1, 0x68($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 104), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3349A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3349A8u, 0x3343F4u, 0x3343FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3343FCu;
label_3343fc:
    // 0x3343fc: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x3343FCu;
    {
        const bool branch_taken_0x3343fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x334400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3343FCu;
        // 0x334400: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3343fc) {
            ctx->pc = 0x334530u;
            goto label_334530;
        }
    }
    ctx->pc = 0x334404u;
label_334404:
    // 0x334404: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x334404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x334408: 0x26540068  addiu       $s4, $s2, 0x68
    ctx->pc = 0x334408u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 104));
    // 0x33440c: 0xae420068  sw          $v0, 0x68($s2)
    ctx->pc = 0x33440cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 104), GPR_U32(ctx, 2));
    // 0x334410: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x334410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x334414: 0xae900004  sw          $s0, 0x4($s4)
    ctx->pc = 0x334414u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 16));
    // 0x334418: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x334418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33441c: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x33441cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x334420: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x334420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x334424: 0xae80000c  sw          $zero, 0xC($s4)
    ctx->pc = 0x334424u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 0));
    // 0x334428: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x334428u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33442c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x33442cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x334430: 0xc0cd04a  jal         func_334128
    ctx->pc = 0x334430u;
    SET_GPR_U32(ctx, 31, 0x334438u);
    ctx->pc = 0x334434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334430u;
    // 0x334434: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x334128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x334128u, 0x334430u, 0x334438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334438u;
label_334438:
    // 0x334438: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x334438u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33443c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x33443cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x334440: 0x3a0982d  daddu       $s3, $sp, $zero
    ctx->pc = 0x334440u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334444: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x334444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x334448: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x334448u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33444c: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x33444cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
label_334450:
    // 0x334450: 0x8e820010  lw          $v0, 0x10($s4)
    ctx->pc = 0x334450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x334454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x334454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334458: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x334458u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x33445c: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x33445cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x334460: 0x2c28821  addu        $s1, $s6, $v0
    ctx->pc = 0x334460u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x334464: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x334464u;
    SET_GPR_U32(ctx, 31, 0x33446Cu);
    ctx->pc = 0x334468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334464u;
    // 0x334468: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x334464u, 0x33446Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33446Cu;
label_33446c:
    // 0x33446c: 0xae200040  sw          $zero, 0x40($s1)
    ctx->pc = 0x33446cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 0));
    // 0x334470: 0x2624004c  addiu       $a0, $s1, 0x4C
    ctx->pc = 0x334470u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x334474: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x334474u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x334478: 0xc0cce92  jal         func_333A48
    ctx->pc = 0x334478u;
    SET_GPR_U32(ctx, 31, 0x334480u);
    ctx->pc = 0x33447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x334478u;
    // 0x33447c: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333A48u, 0x334478u, 0x334480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334480u;
label_334480:
    // 0x334480: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x334480u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x334484: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x334484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x334488: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x334488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33448c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x33448Cu;
    SET_GPR_U32(ctx, 31, 0x334494u);
    ctx->pc = 0x334490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33448Cu;
    // 0x334490: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33448Cu, 0x334494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x334494u;
label_334494:
    // 0x334494: 0xae3e0040  sw          $fp, 0x40($s1)
    ctx->pc = 0x334494u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 30));
    // 0x334498: 0xae200044  sw          $zero, 0x44($s1)
    ctx->pc = 0x334498u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 0));
    // 0x33449c: 0x12a0000f  beqz        $s5, . + 4 + (0xF << 2)
    ctx->pc = 0x33449Cu;
    {
        const bool branch_taken_0x33449c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x3344A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33449Cu;
        // 0x3344a0: 0xae200048  sw          $zero, 0x48($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33449c) {
            ctx->pc = 0x3344DCu;
            goto label_3344dc;
        }
    }
    ctx->pc = 0x3344A4u;
    // 0x3344a4: 0x6aa40007  ldl         $a0, 0x7($s5)
    ctx->pc = 0x3344a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3344a8: 0x6ea40000  ldr         $a0, 0x0($s5)
    ctx->pc = 0x3344a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3344ac: 0x6aa5000f  ldl         $a1, 0xF($s5)
    ctx->pc = 0x3344acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3344b0: 0x6ea50008  ldr         $a1, 0x8($s5)
    ctx->pc = 0x3344b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3344b4: 0x6aa20017  ldl         $v0, 0x17($s5)
    ctx->pc = 0x3344b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x3344b8: 0x6ea20010  ldr         $v0, 0x10($s5)
    ctx->pc = 0x3344b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x3344bc: 0x8ea30018  lw          $v1, 0x18($s5)
    ctx->pc = 0x3344bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x3344c0: 0xb2240053  sdl         $a0, 0x53($s1)
    ctx->pc = 0x3344c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 83); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3344c4: 0xb624004c  sdr         $a0, 0x4C($s1)
    ctx->pc = 0x3344c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 76); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3344c8: 0xb225005b  sdl         $a1, 0x5B($s1)
    ctx->pc = 0x3344c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 91); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3344cc: 0xb6250054  sdr         $a1, 0x54($s1)
    ctx->pc = 0x3344ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 84); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3344d0: 0xb2220063  sdl         $v0, 0x63($s1)
    ctx->pc = 0x3344d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 99); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3344d4: 0xb622005c  sdr         $v0, 0x5C($s1)
    ctx->pc = 0x3344d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 92); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3344d8: 0xae230064  sw          $v1, 0x64($s1)
    ctx->pc = 0x3344d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 100), GPR_U32(ctx, 3));
label_3344dc:
    // 0x3344dc: 0xae200068  sw          $zero, 0x68($s1)
    ctx->pc = 0x3344dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 0));
    // 0x3344e0: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x3344e0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x3344e4: 0x26f70001  addiu       $s7, $s7, 0x1
    ctx->pc = 0x3344e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x3344e8: 0x12e0ffd9  beqz        $s7, . + 4 + (-0x27 << 2)
    ctx->pc = 0x3344E8u;
    {
        const bool branch_taken_0x3344e8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x3344ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3344E8u;
        // 0x3344ec: 0x26d6006c  addiu       $s6, $s6, 0x6C (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 108));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3344e8) {
            ctx->pc = 0x334450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_334450;
        }
    }
    ctx->pc = 0x3344F0u;
    // 0x3344f0: 0x8e430078  lw          $v1, 0x78($s2)
    ctx->pc = 0x3344f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x3344f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3344f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3344f8: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x3344f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3344fc: 0xac650044  sw          $a1, 0x44($v1)
    ctx->pc = 0x3344fcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 5));
    // 0x334500: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x334500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x334504: 0x8e420078  lw          $v0, 0x78($s2)
    ctx->pc = 0x334504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x334508: 0xac430048  sw          $v1, 0x48($v0)
    ctx->pc = 0x334508u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 3));
    // 0x33450c: 0x8e430078  lw          $v1, 0x78($s2)
    ctx->pc = 0x33450cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x334510: 0xac640068  sw          $a0, 0x68($v1)
    ctx->pc = 0x334510u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 104), GPR_U32(ctx, 4));
    // 0x334514: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x334514u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x334518: 0x8c430080  lw          $v1, 0x80($v0)
    ctx->pc = 0x334518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 128)));
    // 0x33451c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x33451Cu;
    {
        const bool branch_taken_0x33451c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x334520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33451Cu;
        // 0x334520: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33451c) {
            ctx->pc = 0x334530u;
            goto label_334530;
        }
    }
    ctx->pc = 0x334524u;
    // 0x334524: 0x8e420128  lw          $v0, 0x128($s2)
    ctx->pc = 0x334524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 296)));
    // 0x334528: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x334528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x33452c: 0xae420128  sw          $v0, 0x128($s2)
    ctx->pc = 0x33452cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 296), GPR_U32(ctx, 2));
label_334530:
    // 0x334530: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x334530u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x334534: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x334534u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x334538: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x334538u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33453c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x33453cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x334540: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x334540u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x334544: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x334544u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x334548: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x334548u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33454c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x33454cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x334550: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x334550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x334554: 0x3e00008  jr          $ra
    ctx->pc = 0x334554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x334558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334554u;
        // 0x334558: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33455Cu;
    // 0x33455c: 0x0  nop
    ctx->pc = 0x33455cu;
    // NOP
}
