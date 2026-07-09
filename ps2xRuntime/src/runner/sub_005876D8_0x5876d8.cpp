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

// Function: sub_005876D8
// Address: 0x5876d8 - 0x587da8
void sub_005876D8_0x5876d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005876D8_0x5876d8");
#endif

    switch (ctx->pc) {
        case 0x587710u: goto label_587710;
        case 0x587780u: goto label_587780;
        case 0x587794u: goto label_587794;
        case 0x58779cu: goto label_58779c;
        case 0x5877b0u: goto label_5877b0;
        case 0x5877d0u: goto label_5877d0;
        case 0x5877f8u: goto label_5877f8;
        case 0x587800u: goto label_587800;
        case 0x587818u: goto label_587818;
        case 0x587870u: goto label_587870;
        case 0x587888u: goto label_587888;
        case 0x5878a8u: goto label_5878a8;
        case 0x5878ccu: goto label_5878cc;
        case 0x5878f4u: goto label_5878f4;
        case 0x587930u: goto label_587930;
        case 0x5879c0u: goto label_5879c0;
        case 0x587a20u: goto label_587a20;
        case 0x587a88u: goto label_587a88;
        case 0x587aa0u: goto label_587aa0;
        case 0x587ac4u: goto label_587ac4;
        case 0x587ad8u: goto label_587ad8;
        case 0x587af0u: goto label_587af0;
        case 0x587b04u: goto label_587b04;
        case 0x587b20u: goto label_587b20;
        case 0x587b2cu: goto label_587b2c;
        case 0x587b34u: goto label_587b34;
        case 0x587b4cu: goto label_587b4c;
        case 0x587bc0u: goto label_587bc0;
        case 0x587c1cu: goto label_587c1c;
        case 0x587c50u: goto label_587c50;
        case 0x587cb4u: goto label_587cb4;
        case 0x587cbcu: goto label_587cbc;
        case 0x587cd0u: goto label_587cd0;
        default: break;
    }

    ctx->pc = 0x5876d8u;

    // 0x5876d8: 0x27bdfe70  addiu       $sp, $sp, -0x190
    ctx->pc = 0x5876d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966896));
    // 0x5876dc: 0xafa400d4  sw          $a0, 0xD4($sp)
    ctx->pc = 0x5876dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 212), GPR_U32(ctx, 4));
    // 0x5876e0: 0x7fb30150  sq          $s3, 0x150($sp)
    ctx->pc = 0x5876e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 19));
    // 0x5876e4: 0x7fb50130  sq          $s5, 0x130($sp)
    ctx->pc = 0x5876e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 21));
    // 0x5876e8: 0x7fb00180  sq          $s0, 0x180($sp)
    ctx->pc = 0x5876e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 16));
    // 0x5876ec: 0x7fb10170  sq          $s1, 0x170($sp)
    ctx->pc = 0x5876ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 17));
    // 0x5876f0: 0x7fb20160  sq          $s2, 0x160($sp)
    ctx->pc = 0x5876f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 18));
    // 0x5876f4: 0x7fb40140  sq          $s4, 0x140($sp)
    ctx->pc = 0x5876f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 20));
    // 0x5876f8: 0x7fb60120  sq          $s6, 0x120($sp)
    ctx->pc = 0x5876f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 22));
    // 0x5876fc: 0x7fb70110  sq          $s7, 0x110($sp)
    ctx->pc = 0x5876fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 23));
    // 0x587700: 0x7fbe0100  sq          $fp, 0x100($sp)
    ctx->pc = 0x587700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 30));
    // 0x587704: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x587704u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x587708: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x587708u;
    SET_GPR_U32(ctx, 31, 0x587710u);
    ctx->pc = 0x58770Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587708u;
    // 0x58770c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x587708u, 0x587710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587710u;
label_587710:
    // 0x587710: 0xafa200d8  sw          $v0, 0xD8($sp)
    ctx->pc = 0x587710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 2));
    // 0x587714: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x587714u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x587718: 0x24676d08  addiu       $a3, $v1, 0x6D08
    ctx->pc = 0x587718u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 27912));
    // 0x58771c: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x58771cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x587720: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x587720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x587724: 0xb3a40067  sdl         $a0, 0x67($sp)
    ctx->pc = 0x587724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x587728: 0xb7a40060  sdr         $a0, 0x60($sp)
    ctx->pc = 0x587728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58772c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x58772cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x587730: 0x24446d10  addiu       $a0, $v0, 0x6D10
    ctx->pc = 0x587730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 27920));
    // 0x587734: 0x68880007  ldl         $t0, 0x7($a0)
    ctx->pc = 0x587734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x587738: 0x6c880000  ldr         $t0, 0x0($a0)
    ctx->pc = 0x587738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x58773c: 0xb3a80077  sdl         $t0, 0x77($sp)
    ctx->pc = 0x58773cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 119); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x587740: 0xb7a80070  sdr         $t0, 0x70($sp)
    ctx->pc = 0x587740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 112); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x587744: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x587744u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x587748: 0x24696d08  addiu       $t1, $v1, 0x6D08
    ctx->pc = 0x587748u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 27912));
    // 0x58774c: 0x69250007  ldl         $a1, 0x7($t1)
    ctx->pc = 0x58774cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x587750: 0x6d250000  ldr         $a1, 0x0($t1)
    ctx->pc = 0x587750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x587754: 0xb3a50087  sdl         $a1, 0x87($sp)
    ctx->pc = 0x587754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 135); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x587758: 0xb7a50080  sdr         $a1, 0x80($sp)
    ctx->pc = 0x587758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 128); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x58775c: 0x27a400a0  addiu       $a0, $sp, 0xA0
    ctx->pc = 0x58775cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x587760: 0x24e86d18  addiu       $t0, $a3, 0x6D18
    ctx->pc = 0x587760u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 27928));
    // 0x587764: 0x690a0007  ldl         $t2, 0x7($t0)
    ctx->pc = 0x587764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x587768: 0x6d0a0000  ldr         $t2, 0x0($t0)
    ctx->pc = 0x587768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x58776c: 0xb3aa0097  sdl         $t2, 0x97($sp)
    ctx->pc = 0x58776cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 151); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x587770: 0xb7aa0090  sdr         $t2, 0x90($sp)
    ctx->pc = 0x587770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 144); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x587774: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x587774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587778: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x587778u;
    SET_GPR_U32(ctx, 31, 0x587780u);
    ctx->pc = 0x58777Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587778u;
    // 0x58777c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x587778u, 0x587780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587780u;
label_587780:
    // 0x587780: 0x27a400b0  addiu       $a0, $sp, 0xB0
    ctx->pc = 0x587780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x587784: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x587784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587788: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x587788u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58778c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58778Cu;
    SET_GPR_U32(ctx, 31, 0x587794u);
    ctx->pc = 0x587790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58778Cu;
    // 0x587790: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58778Cu, 0x587794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587794u;
label_587794:
    // 0x587794: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x587794u;
    SET_GPR_U32(ctx, 31, 0x58779Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x587794u, 0x58779Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58779Cu;
label_58779c:
    // 0x58779c: 0xafa200dc  sw          $v0, 0xDC($sp)
    ctx->pc = 0x58779cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 2));
    // 0x5877a0: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x5877a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5877a4: 0xafa200c4  sw          $v0, 0xC4($sp)
    ctx->pc = 0x5877a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 2));
    // 0x5877a8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5877A8u;
    SET_GPR_U32(ctx, 31, 0x5877B0u);
    ctx->pc = 0x5877ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5877A8u;
    // 0x5877ac: 0xafa200c0  sw          $v0, 0xC0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5877A8u, 0x5877B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5877B0u;
label_5877b0:
    // 0x5877b0: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5877B0u;
    {
        const bool branch_taken_0x5877b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5877B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5877B0u;
        // 0x5877b4: 0x27aa0090  addiu       $t2, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5877b0) {
            ctx->pc = 0x5877E0u;
            goto label_5877e0;
        }
    }
    ctx->pc = 0x5877B8u;
    // 0x5877b8: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5877b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x5877bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5877bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5877c0: 0x24a58420  addiu       $a1, $a1, -0x7BE0
    ctx->pc = 0x5877c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935584));
    // 0x5877c4: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x5877c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x5877c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5877C8u;
    SET_GPR_U32(ctx, 31, 0x5877D0u);
    ctx->pc = 0x5877CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5877C8u;
    // 0x5877cc: 0x27a70064  addiu       $a3, $sp, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5877C8u, 0x5877D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5877D0u;
label_5877d0:
    // 0x5877d0: 0x27a90090  addiu       $t1, $sp, 0x90
    ctx->pc = 0x5877d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x5877d4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5877d4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5877d8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5877D8u;
    {
        const bool branch_taken_0x5877d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5877DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5877D8u;
        // 0x5877dc: 0xafa900e0  sw          $t1, 0xE0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5877d8) {
            ctx->pc = 0x58782Cu;
            goto label_58782c;
        }
    }
    ctx->pc = 0x5877E0u;
label_5877e0:
    // 0x5877e0: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x5877e0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x5877e4: 0xafaa00e0  sw          $t2, 0xE0($sp)
    ctx->pc = 0x5877e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 10));
    // 0x5877e8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5877e8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5877ec: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x5877ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x5877f0: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x5877f0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x5877f4: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x5877f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
label_5877f8:
    // 0x5877f8: 0xc0b1c1a  jal         func_2C7068
    ctx->pc = 0x5877F8u;
    SET_GPR_U32(ctx, 31, 0x587800u);
    ctx->pc = 0x5877FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5877F8u;
    // 0x5877fc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7068u, 0x5877F8u, 0x587800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587800u;
label_587800:
    // 0x587800: 0x10510006  beq         $v0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x587800u;
    {
        const bool branch_taken_0x587800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x587804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587800u;
        // 0x587804: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587800) {
            ctx->pc = 0x58781Cu;
            goto label_58781c;
        }
    }
    ctx->pc = 0x587808u;
    // 0x587808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x587808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58780c: 0x26458458  addiu       $a1, $s2, -0x7BA8
    ctx->pc = 0x58780cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935640));
    // 0x587810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x587810u;
    SET_GPR_U32(ctx, 31, 0x587818u);
    ctx->pc = 0x587814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587810u;
    // 0x587814: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x587810u, 0x587818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587818u;
label_587818:
    // 0x587818: 0x53980a  movz        $s3, $v0, $s3
    ctx->pc = 0x587818u;
    if (GPR_U64(ctx, 19) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
label_58781c:
    // 0x58781c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x58781cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x587820: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x587820u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x587824: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x587824u;
    {
        const bool branch_taken_0x587824 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587824u;
        // 0x587828: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587824) {
            ctx->pc = 0x5877F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5877f8;
        }
    }
    ctx->pc = 0x58782Cu;
label_58782c:
    // 0x58782c: 0x56600075  bnel        $s3, $zero, . + 4 + (0x75 << 2)
    ctx->pc = 0x58782Cu;
    {
        const bool branch_taken_0x58782c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x58782c) {
            ctx->pc = 0x587830u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58782Cu;
            // 0x587830: 0x8fb300e0  lw          $s3, 0xE0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587A04u;
            goto label_587a04;
        }
    }
    ctx->pc = 0x587834u;
    // 0x587834: 0x8fa20060  lw          $v0, 0x60($sp)
    ctx->pc = 0x587834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x587838: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x587838u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x58783c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x58783cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x587840: 0x2472d90c  addiu       $s2, $v1, -0x26F4
    ctx->pc = 0x587840u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957324));
    // 0x587844: 0x8fb700e0  lw          $s7, 0xE0($sp)
    ctx->pc = 0x587844u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x587848: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x587848u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58784c: 0xafb500e4  sw          $s5, 0xE4($sp)
    ctx->pc = 0x58784cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 21));
    // 0x587850: 0x27be00a0  addiu       $fp, $sp, 0xA0
    ctx->pc = 0x587850u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x587854: 0xafa200c0  sw          $v0, 0xC0($sp)
    ctx->pc = 0x587854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 2));
    // 0x587858: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x587858u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x58785c: 0xafa400c4  sw          $a0, 0xC4($sp)
    ctx->pc = 0x58785cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 196), GPR_U32(ctx, 4));
    // 0x587860: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x587860u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587864: 0x27b10080  addiu       $s1, $sp, 0x80
    ctx->pc = 0x587864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x587868: 0x27b50070  addiu       $s5, $sp, 0x70
    ctx->pc = 0x587868u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x58786c: 0x0  nop
    ctx->pc = 0x58786cu;
    // NOP
label_587870:
    // 0x587870: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x587870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x587874: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x587874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x587878: 0x54620016  bnel        $v1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x587878u;
    {
        const bool branch_taken_0x587878 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x587878) {
            ctx->pc = 0x58787Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587878u;
            // 0x58787c: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5878D4u;
            goto label_5878d4;
        }
    }
    ctx->pc = 0x587880u;
    // 0x587880: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x587880u;
    SET_GPR_U32(ctx, 31, 0x587888u);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x587880u, 0x587888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587888u;
label_587888:
    // 0x587888: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x587888u;
    {
        const bool branch_taken_0x587888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x587888) {
            ctx->pc = 0x58788Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587888u;
            // 0x58788c: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5878D4u;
            goto label_5878d4;
        }
    }
    ctx->pc = 0x587890u;
    // 0x587890: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x587890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x587894: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x587894u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x587898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x587898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58789c: 0x24458490  addiu       $a1, $v0, -0x7B70
    ctx->pc = 0x58789cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935696));
    // 0x5878a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5878A0u;
    SET_GPR_U32(ctx, 31, 0x5878A8u);
    ctx->pc = 0x5878A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5878A0u;
    // 0x5878a4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5878A0u, 0x5878A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5878A8u;
label_5878a8:
    // 0x5878a8: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x5878a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x5878ac: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5878ACu;
    {
        const bool branch_taken_0x5878ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5878B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5878ACu;
        // 0x5878b0: 0xaec30000  sw          $v1, 0x0($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5878ac) {
            ctx->pc = 0x587900u;
            goto label_587900;
        }
    }
    ctx->pc = 0x5878B4u;
    // 0x5878b4: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x5878b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x5878b8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x5878b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5878bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5878bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5878c0: 0x246584c8  addiu       $a1, $v1, -0x7B38
    ctx->pc = 0x5878c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935752));
    // 0x5878c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5878C4u;
    SET_GPR_U32(ctx, 31, 0x5878CCu);
    ctx->pc = 0x5878C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5878C4u;
    // 0x5878c8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5878C4u, 0x5878CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5878CCu;
label_5878cc:
    // 0x5878cc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5878CCu;
    {
        const bool branch_taken_0x5878cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5878D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5878CCu;
        // 0x5878d0: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5878cc) {
            ctx->pc = 0x5878F8u;
            goto label_5878f8;
        }
    }
    ctx->pc = 0x5878D4u;
label_5878d4:
    // 0x5878d4: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x5878d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x5878d8: 0x11040007  beq         $t0, $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5878D8u;
    {
        const bool branch_taken_0x5878d8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 4));
        ctx->pc = 0x5878DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5878D8u;
        // 0x5878dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5878d8) {
            ctx->pc = 0x5878F8u;
            goto label_5878f8;
        }
    }
    ctx->pc = 0x5878E0u;
    // 0x5878e0: 0x3c06008b  lui         $a2, 0x8B
    ctx->pc = 0x5878e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)139 << 16));
    // 0x5878e4: 0x24c57c00  addiu       $a1, $a2, 0x7C00
    ctx->pc = 0x5878e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 31744));
    // 0x5878e8: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x5878e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5878ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5878ECu;
    SET_GPR_U32(ctx, 31, 0x5878F4u);
    ctx->pc = 0x5878F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5878ECu;
    // 0x5878f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5878ECu, 0x5878F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5878F4u;
label_5878f4:
    // 0x5878f4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5878f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5878f8:
    // 0x5878f8: 0x52600005  beql        $s3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5878F8u;
    {
        const bool branch_taken_0x5878f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x5878f8) {
            ctx->pc = 0x5878FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5878F8u;
            // 0x5878fc: 0x8e080000  lw          $t0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587910u;
            goto label_587910;
        }
    }
    ctx->pc = 0x587900u;
label_587900:
    // 0x587900: 0x240703ff  addiu       $a3, $zero, 0x3FF
    ctx->pc = 0x587900u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x587904: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x587904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587908: 0xae270000  sw          $a3, 0x0($s1)
    ctx->pc = 0x587908u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
    // 0x58790c: 0x8e080000  lw          $t0, 0x0($s0)
    ctx->pc = 0x58790cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_587910:
    // 0x587910: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x587910u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x587914: 0x1109002e  beq         $t0, $t1, . + 4 + (0x2E << 2)
    ctx->pc = 0x587914u;
    {
        const bool branch_taken_0x587914 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 9));
        ctx->pc = 0x587918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587914u;
        // 0x587918: 0x8fa700e4  lw          $a3, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587914) {
            ctx->pc = 0x5879D0u;
            goto label_5879d0;
        }
    }
    ctx->pc = 0x58791Cu;
    // 0x58791c: 0x3c0a008c  lui         $t2, 0x8C
    ctx->pc = 0x58791cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)140 << 16));
    // 0x587920: 0x25458500  addiu       $a1, $t2, -0x7B00
    ctx->pc = 0x587920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 4294935808));
    // 0x587924: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x587924u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587928: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x587928u;
    SET_GPR_U32(ctx, 31, 0x587930u);
    ctx->pc = 0x58792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587928u;
    // 0x58792c: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x587928u, 0x587930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587930u;
label_587930:
    // 0x587930: 0x2406003c  addiu       $a2, $zero, 0x3C
    ctx->pc = 0x587930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x587934: 0x3c0a0092  lui         $t2, 0x92
    ctx->pc = 0x587934u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)146 << 16));
    // 0x587938: 0x2863018  mult        $a2, $s4, $a2
    ctx->pc = 0x587938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x58793c: 0x254ad92c  addiu       $t2, $t2, -0x26D4
    ctx->pc = 0x58793cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294957356));
    // 0x587940: 0x26420014  addiu       $v0, $s2, 0x14
    ctx->pc = 0x587940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x587944: 0x8e0d0000  lw          $t5, 0x0($s0)
    ctx->pc = 0x587944u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x587948: 0x26440004  addiu       $a0, $s2, 0x4
    ctx->pc = 0x587948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x58794c: 0x2645001c  addiu       $a1, $s2, 0x1C
    ctx->pc = 0x58794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
    // 0x587950: 0x26430018  addiu       $v1, $s2, 0x18
    ctx->pc = 0x587950u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x587954: 0x26470008  addiu       $a3, $s2, 0x8
    ctx->pc = 0x587954u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x587958: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x587958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x58795c: 0xca6021  addu        $t4, $a2, $t2
    ctx->pc = 0x58795cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x587960: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x587960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x587964: 0xc52821  addu        $a1, $a2, $a1
    ctx->pc = 0x587964u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x587968: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x587968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x58796c: 0x26480024  addiu       $t0, $s2, 0x24
    ctx->pc = 0x58796cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 36));
    // 0x587970: 0x2649000c  addiu       $t1, $s2, 0xC
    ctx->pc = 0x587970u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    // 0x587974: 0x264a0010  addiu       $t2, $s2, 0x10
    ctx->pc = 0x587974u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x587978: 0x264bfffc  addiu       $t3, $s2, -0x4
    ctx->pc = 0x587978u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x58797c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x58797cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x587980: 0xcb5821  addu        $t3, $a2, $t3
    ctx->pc = 0x587980u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x587984: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x587984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x587988: 0xc73821  addu        $a3, $a2, $a3
    ctx->pc = 0x587988u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x58798c: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x58798cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x587990: 0xc84021  addu        $t0, $a2, $t0
    ctx->pc = 0x587990u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x587994: 0xc94821  addu        $t1, $a2, $t1
    ctx->pc = 0x587994u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x587998: 0xca5021  addu        $t2, $a2, $t2
    ctx->pc = 0x587998u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 10)));
    // 0x58799c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x58799cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5879a0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x5879a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x5879a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5879a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5879a8: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x5879a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x5879ac: 0x24458548  addiu       $a1, $v0, -0x7AB8
    ctx->pc = 0x5879acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935880));
    // 0x5879b0: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x5879b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x5879b4: 0xd23021  addu        $a2, $a2, $s2
    ctx->pc = 0x5879b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    // 0x5879b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5879B8u;
    SET_GPR_U32(ctx, 31, 0x5879C0u);
    ctx->pc = 0x5879BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5879B8u;
    // 0x5879bc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5879B8u, 0x5879C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5879C0u;
label_5879c0:
    // 0x5879c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5879c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5879c4: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x5879C4u;
    {
        const bool branch_taken_0x5879c4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5879C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5879C4u;
        // 0x5879c8: 0x240303ff  addiu       $v1, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5879c4) {
            ctx->pc = 0x5879D0u;
            goto label_5879d0;
        }
    }
    ctx->pc = 0x5879CCu;
    // 0x5879cc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x5879ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_5879d0:
    // 0x5879d0: 0x8fa400e4  lw          $a0, 0xE4($sp)
    ctx->pc = 0x5879d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x5879d4: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x5879d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5879d8: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x5879d8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
    // 0x5879dc: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x5879dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5879e0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x5879e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x5879e4: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x5879e4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
    // 0x5879e8: 0xafa400e4  sw          $a0, 0xE4($sp)
    ctx->pc = 0x5879e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 4));
    // 0x5879ec: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x5879ecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x5879f0: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x5879f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x5879f4: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x5879f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5879f8: 0x1440ff9d  bnez        $v0, . + 4 + (-0x63 << 2)
    ctx->pc = 0x5879F8u;
    {
        const bool branch_taken_0x5879f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5879FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5879F8u;
        // 0x5879fc: 0x26b50004  addiu       $s5, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5879f8) {
            ctx->pc = 0x587870u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_587870;
        }
    }
    ctx->pc = 0x587A00u;
    // 0x587a00: 0x8fb300e0  lw          $s3, 0xE0($sp)
    ctx->pc = 0x587a00u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
label_587a04:
    // 0x587a04: 0x27b600a0  addiu       $s6, $sp, 0xA0
    ctx->pc = 0x587a04u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x587a08: 0x27b10060  addiu       $s1, $sp, 0x60
    ctx->pc = 0x587a08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x587a0c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x587a0cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587a10: 0x241703ff  addiu       $s7, $zero, 0x3FF
    ctx->pc = 0x587a10u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x587a14: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x587a14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587a18: 0x3c1e008c  lui         $fp, 0x8C
    ctx->pc = 0x587a18u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)140 << 16));
    // 0x587a1c: 0x0  nop
    ctx->pc = 0x587a1cu;
    // NOP
label_587a20:
    // 0x587a20: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x587a20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x587a24: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x587A24u;
    {
        const bool branch_taken_0x587a24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x587A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587A24u;
        // 0x587a28: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587a24) {
            ctx->pc = 0x587A44u;
            goto label_587a44;
        }
    }
    ctx->pc = 0x587A2Cu;
    // 0x587a2c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x587A2Cu;
    {
        const bool branch_taken_0x587a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x587A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587A2Cu;
        // 0x587a30: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587a2c) {
            ctx->pc = 0x587A44u;
            goto label_587a44;
        }
    }
    ctx->pc = 0x587A34u;
    // 0x587a34: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x587A34u;
    {
        const bool branch_taken_0x587a34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x587A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587A34u;
        // 0x587a38: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587a34) {
            ctx->pc = 0x587A48u;
            goto label_587a48;
        }
    }
    ctx->pc = 0x587A3Cu;
    // 0x587a3c: 0x50570005  beql        $v0, $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x587A3Cu;
    {
        const bool branch_taken_0x587a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        if (branch_taken_0x587a3c) {
            ctx->pc = 0x587A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587A3Cu;
            // 0x587a40: 0xafa000d0  sw          $zero, 0xD0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587A54u;
            goto label_587a54;
        }
    }
    ctx->pc = 0x587A44u;
label_587a44:
    // 0x587a44: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x587a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_587a48:
    // 0x587a48: 0x14570041  bne         $v0, $s7, . + 4 + (0x41 << 2)
    ctx->pc = 0x587A48u;
    {
        const bool branch_taken_0x587a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        ctx->pc = 0x587A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587A48u;
        // 0x587a4c: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587a48) {
            ctx->pc = 0x587B50u;
            goto label_587b50;
        }
    }
    ctx->pc = 0x587A50u;
    // 0x587a50: 0xafa000d0  sw          $zero, 0xD0($sp)
    ctx->pc = 0x587a50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 0));
label_587a54:
    // 0x587a54: 0x3b51821  addu        $v1, $sp, $s5
    ctx->pc = 0x587a54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
    // 0x587a58: 0xac600080  sw          $zero, 0x80($v1)
    ctx->pc = 0x587a58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 128), GPR_U32(ctx, 0));
    // 0x587a5c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x587a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x587a60: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x587a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x587a64: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x587a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x587a68: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x587a68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x587a6c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x587a6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587a70: 0xafa20058  sw          $v0, 0x58($sp)
    ctx->pc = 0x587a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 2));
    // 0x587a74: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x587a74u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x587a78: 0xafa00050  sw          $zero, 0x50($sp)
    ctx->pc = 0x587a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 0));
    // 0x587a7c: 0xa7a00054  sh          $zero, 0x54($sp)
    ctx->pc = 0x587a7cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 0));
    // 0x587a80: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x587A80u;
    SET_GPR_U32(ctx, 31, 0x587A88u);
    ctx->pc = 0x587A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587A80u;
    // 0x587a84: 0xafa0005c  sw          $zero, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x587A80u, 0x587A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587A88u;
label_587a88:
    // 0x587a88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x587A88u;
    {
        const bool branch_taken_0x587a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587A88u;
        // 0x587a8c: 0x3c054843  lui         $a1, 0x4843 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587a88) {
            ctx->pc = 0x587AA0u;
            goto label_587aa0;
        }
    }
    ctx->pc = 0x587A90u;
    // 0x587a90: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x587a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x587a94: 0x34a54f43  ori         $a1, $a1, 0x4F43
    ctx->pc = 0x587a94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    // 0x587a98: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x587A98u;
    SET_GPR_U32(ctx, 31, 0x587AA0u);
    ctx->pc = 0x587A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587A98u;
    // 0x587a9c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x587A98u, 0x587AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587AA0u;
label_587aa0:
    // 0x587aa0: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x587aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x587aa4: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x587aa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x587aa8: 0x24c58640  addiu       $a1, $a2, -0x79C0
    ctx->pc = 0x587aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936128));
    // 0x587aac: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x587aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x587ab0: 0x8fa600d8  lw          $a2, 0xD8($sp)
    ctx->pc = 0x587ab0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x587ab4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x587ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587ab8: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x587ab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x587abc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x587ABCu;
    SET_GPR_U32(ctx, 31, 0x587AC4u);
    ctx->pc = 0x587AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587ABCu;
    // 0x587ac0: 0x240903ff  addiu       $t1, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x587ABCu, 0x587AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587AC4u;
label_587ac4:
    // 0x587ac4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x587AC4u;
    {
        const bool branch_taken_0x587ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587AC4u;
        // 0x587ac8: 0x8fa20050  lw          $v0, 0x50($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587ac4) {
            ctx->pc = 0x587AF4u;
            goto label_587af4;
        }
    }
    ctx->pc = 0x587ACCu;
    // 0x587acc: 0x97a50040  lhu         $a1, 0x40($sp)
    ctx->pc = 0x587accu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x587ad0: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x587AD0u;
    SET_GPR_U32(ctx, 31, 0x587AD8u);
    ctx->pc = 0x587AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587AD0u;
    // 0x587ad4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x587AD0u, 0x587AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587AD8u;
label_587ad8:
    // 0x587ad8: 0xa7a20054  sh          $v0, 0x54($sp)
    ctx->pc = 0x587ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 84), (uint16_t)GPR_U32(ctx, 2));
    // 0x587adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x587adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587ae0: 0x27c58698  addiu       $a1, $fp, -0x7968
    ctx->pc = 0x587ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936216));
    // 0x587ae4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x587ae4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587ae8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x587AE8u;
    SET_GPR_U32(ctx, 31, 0x587AF0u);
    ctx->pc = 0x587AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587AE8u;
    // 0x587aec: 0x27a700d0  addiu       $a3, $sp, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x587AE8u, 0x587AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587AF0u;
label_587af0:
    // 0x587af0: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x587af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
label_587af4:
    // 0x587af4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x587AF4u;
    {
        const bool branch_taken_0x587af4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587AF4u;
        // 0x587af8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587af4) {
            ctx->pc = 0x587B08u;
            goto label_587b08;
        }
    }
    ctx->pc = 0x587AFCu;
    // 0x587afc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x587AFCu;
    SET_GPR_U32(ctx, 31, 0x587B04u);
    ctx->pc = 0x587B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587AFCu;
    // 0x587b00: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x587AFCu, 0x587B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587B04u;
label_587b04:
    // 0x587b04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x587b04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_587b08:
    // 0x587b08: 0x56420006  bnel        $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x587B08u;
    {
        const bool branch_taken_0x587b08 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x587b08) {
            ctx->pc = 0x587B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587B08u;
            // 0x587b0c: 0x87a500d0  lh          $a1, 0xD0($sp) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587B24u;
            goto label_587b24;
        }
    }
    ctx->pc = 0x587B10u;
    // 0x587b10: 0x3c054843  lui         $a1, 0x4843
    ctx->pc = 0x587b10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18499 << 16));
    // 0x587b14: 0x8fa400d8  lw          $a0, 0xD8($sp)
    ctx->pc = 0x587b14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
    // 0x587b18: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x587B18u;
    SET_GPR_U32(ctx, 31, 0x587B20u);
    ctx->pc = 0x587B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587B18u;
    // 0x587b1c: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x587B18u, 0x587B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587B20u;
label_587b20:
    // 0x587b20: 0x87a500d0  lh          $a1, 0xD0($sp)
    ctx->pc = 0x587b20u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 29), 208)));
label_587b24:
    // 0x587b24: 0xc161d6e  jal         func_5875B8
    ctx->pc = 0x587B24u;
    SET_GPR_U32(ctx, 31, 0x587B2Cu);
    ctx->pc = 0x587B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587B24u;
    // 0x587b28: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5875B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5875B8u, 0x587B24u, 0x587B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587B2Cu;
label_587b2c:
    // 0x587b2c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x587B2Cu;
    SET_GPR_U32(ctx, 31, 0x587B34u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x587B2Cu, 0x587B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587B34u;
label_587b34:
    // 0x587b34: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x587B34u;
    {
        const bool branch_taken_0x587b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587B34u;
        // 0x587b38: 0x3c030092  lui         $v1, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587b34) {
            ctx->pc = 0x587B50u;
            goto label_587b50;
        }
    }
    ctx->pc = 0x587B3Cu;
    // 0x587b3c: 0x3b51021  addu        $v0, $sp, $s5
    ctx->pc = 0x587b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 21)));
    // 0x587b40: 0x8fa400d0  lw          $a0, 0xD0($sp)
    ctx->pc = 0x587b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x587b44: 0xc161b08  jal         func_586C20
    ctx->pc = 0x587B44u;
    SET_GPR_U32(ctx, 31, 0x587B4Cu);
    ctx->pc = 0x587B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587B44u;
    // 0x587b48: 0x8c4500c0  lw          $a1, 0xC0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586C20u, 0x587B44u, 0x587B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587B4Cu;
label_587b4c:
    // 0x587b4c: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x587b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
label_587b50:
    // 0x587b50: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x587b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x587b54: 0x2463d92c  addiu       $v1, $v1, -0x26D4
    ctx->pc = 0x587b54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957356));
    // 0x587b58: 0x600013  mtlo        $v1
    ctx->pc = 0x587b58u;
    ctx->lo = GPR_U64(ctx, 3);
    // 0x587b5c: 0x72822800  madd        $a1, $s4, $v0
    ctx->pc = 0x587b5cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x587b60: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x587b60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x587b64: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x587b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x587b68: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x587B68u;
    {
        const bool branch_taken_0x587b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x587b68) {
            ctx->pc = 0x587B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587B68u;
            // 0x587b6c: 0x28820032  slti        $v0, $a0, 0x32 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)50) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x587B8Cu;
            goto label_587b8c;
        }
    }
    ctx->pc = 0x587B70u;
    // 0x587b70: 0x2484ff9c  addiu       $a0, $a0, -0x64
    ctx->pc = 0x587b70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967196));
    // 0x587b74: 0x8ec30000  lw          $v1, 0x0($s6)
    ctx->pc = 0x587b74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x587b78: 0x41140  sll         $v0, $a0, 5
    ctx->pc = 0x587b78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x587b7c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x587b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x587b80: 0x24630096  addiu       $v1, $v1, 0x96
    ctx->pc = 0x587b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 150));
    // 0x587b84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x587B84u;
    {
        const bool branch_taken_0x587b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587B84u;
        // 0x587b88: 0x431021  addu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587b84) {
            ctx->pc = 0x587B98u;
            goto label_587b98;
        }
    }
    ctx->pc = 0x587B8Cu;
label_587b8c:
    // 0x587b8c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x587B8Cu;
    {
        const bool branch_taken_0x587b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587B8Cu;
        // 0x587b90: 0x2482004d  addiu       $v0, $a0, 0x4D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 77));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587b8c) {
            ctx->pc = 0x587B98u;
            goto label_587b98;
        }
    }
    ctx->pc = 0x587B94u;
    // 0x587b94: 0x2482003c  addiu       $v0, $a0, 0x3C
    ctx->pc = 0x587b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_587b98:
    // 0x587b98: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x587b98u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x587b9c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x587b9cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x587ba0: 0x26d60004  addiu       $s6, $s6, 0x4
    ctx->pc = 0x587ba0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 4));
    // 0x587ba4: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x587ba4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x587ba8: 0x26b50004  addiu       $s5, $s5, 0x4
    ctx->pc = 0x587ba8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
    // 0x587bac: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x587bacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x587bb0: 0x1440ff9b  bnez        $v0, . + 4 + (-0x65 << 2)
    ctx->pc = 0x587BB0u;
    {
        const bool branch_taken_0x587bb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587BB0u;
        // 0x587bb4: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587bb0) {
            ctx->pc = 0x587A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_587a20;
        }
    }
    ctx->pc = 0x587BB8u;
    // 0x587bb8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x587BB8u;
    SET_GPR_U32(ctx, 31, 0x587BC0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x587BB8u, 0x587BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587BC0u;
label_587bc0:
    // 0x587bc0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x587BC0u;
    {
        const bool branch_taken_0x587bc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x587BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587BC0u;
        // 0x587bc4: 0x3c040086  lui         $a0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587bc0) {
            ctx->pc = 0x587BD0u;
            goto label_587bd0;
        }
    }
    ctx->pc = 0x587BC8u;
    // 0x587bc8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x587BC8u;
    {
        const bool branch_taken_0x587bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587BC8u;
        // 0x587bcc: 0x240200c9  addiu       $v0, $zero, 0xC9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 201));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587bc8) {
            ctx->pc = 0x587BE4u;
            goto label_587be4;
        }
    }
    ctx->pc = 0x587BD0u;
label_587bd0:
    // 0x587bd0: 0x8fa500d4  lw          $a1, 0xD4($sp)
    ctx->pc = 0x587bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x587bd4: 0x14a00009  bnez        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x587BD4u;
    {
        const bool branch_taken_0x587bd4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x587BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587BD4u;
        // 0x587bd8: 0x3c070086  lui         $a3, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587bd4) {
            ctx->pc = 0x587BFCu;
            goto label_587bfc;
        }
    }
    ctx->pc = 0x587BDCu;
    // 0x587bdc: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x587bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x587be0: 0x240200ca  addiu       $v0, $zero, 0xCA
    ctx->pc = 0x587be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 202));
label_587be4:
    // 0x587be4: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x587be4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x587be8: 0x24633f00  addiu       $v1, $v1, 0x3F00
    ctx->pc = 0x587be8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16128));
    // 0x587bec: 0x241100cd  addiu       $s1, $zero, 0xCD
    ctx->pc = 0x587becu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 205));
    // 0x587bf0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x587bf0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x863F04u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x863F04u, _value); } while (0);
    // 0x587bf4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x587BF4u;
    {
        const bool branch_taken_0x587bf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587BF4u;
        // 0x587bf8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587bf4) {
            ctx->pc = 0x587C10u;
            goto label_587c10;
        }
    }
    ctx->pc = 0x587BFCu;
label_587bfc:
    // 0x587bfc: 0x240200cb  addiu       $v0, $zero, 0xCB
    ctx->pc = 0x587bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 203));
    // 0x587c00: 0x24e33f00  addiu       $v1, $a3, 0x3F00
    ctx->pc = 0x587c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 16128));
    // 0x587c04: 0x24110151  addiu       $s1, $zero, 0x151
    ctx->pc = 0x587c04u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 337));
    // 0x587c08: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x587c08u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x587c0c: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x587c0cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_587c10:
    // 0x587c10: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x587c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587c14: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x587C14u;
    SET_GPR_U32(ctx, 31, 0x587C1Cu);
    ctx->pc = 0x587C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587C14u;
    // 0x587c18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x587C14u, 0x587C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587C1Cu;
label_587c1c:
    // 0x587c1c: 0x8fa600a0  lw          $a2, 0xA0($sp)
    ctx->pc = 0x587c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x587c20: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x587c20u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x587c24: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x587c24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x587c28: 0x25073b00  addiu       $a3, $t0, 0x3B00
    ctx->pc = 0x587c28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), 15104));
    // 0x587c2c: 0xd02818  mult        $a1, $a2, $s0
    ctx->pc = 0x587c2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x587c30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x587c30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x587c34: 0x2463023c  addiu       $v1, $v1, 0x23C
    ctx->pc = 0x587c34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 572));
    // 0x587c38: 0xace30084  sw          $v1, 0x84($a3)
    ctx->pc = 0x587c38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 132), GPR_U32(ctx, 3));
    // 0x587c3c: 0xb13021  addu        $a2, $a1, $s1
    ctx->pc = 0x587c3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x587c40: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x587c40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x587c44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x587c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x587c48: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x587C48u;
    SET_GPR_U32(ctx, 31, 0x587C50u);
    ctx->pc = 0x587C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587C48u;
    // 0x587c4c: 0xace60004  sw          $a2, 0x4($a3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x587C48u, 0x587C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587C50u;
label_587c50:
    // 0x587c50: 0x8fa400a4  lw          $a0, 0xA4($sp)
    ctx->pc = 0x587c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x587c54: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x587c54u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x587c58: 0x24c53d00  addiu       $a1, $a2, 0x3D00
    ctx->pc = 0x587c58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 15616));
    // 0x587c5c: 0x8fa300b4  lw          $v1, 0xB4($sp)
    ctx->pc = 0x587c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x587c60: 0x903018  mult        $a2, $a0, $s0
    ctx->pc = 0x587c60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x587c64: 0x2463023c  addiu       $v1, $v1, 0x23C
    ctx->pc = 0x587c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 572));
    // 0x587c68: 0xaca30084  sw          $v1, 0x84($a1)
    ctx->pc = 0x587c68u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 132), GPR_U32(ctx, 3));
    // 0x587c6c: 0xd12021  addu        $a0, $a2, $s1
    ctx->pc = 0x587c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 17)));
    // 0x587c70: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x587c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x587c74: 0xaca40004  sw          $a0, 0x4($a1)
    ctx->pc = 0x587c74u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 4));
    // 0x587c78: 0x8fa700d4  lw          $a3, 0xD4($sp)
    ctx->pc = 0x587c78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x587c7c: 0x54e00027  bnel        $a3, $zero, . + 4 + (0x27 << 2)
    ctx->pc = 0x587C7Cu;
    {
        const bool branch_taken_0x587c7c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        if (branch_taken_0x587c7c) {
            ctx->pc = 0x587C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x587C7Cu;
            // 0x587c80: 0x3c070086  lui         $a3, 0x86 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x587D1Cu;
            goto label_587d1c;
        }
    }
    ctx->pc = 0x587C84u;
    // 0x587c84: 0x8fa800dc  lw          $t0, 0xDC($sp)
    ctx->pc = 0x587c84u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
    // 0x587c88: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x587c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x587c8c: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x587C8Cu;
    {
        const bool branch_taken_0x587c8c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x587C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587C8Cu;
        // 0x587c90: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587c8c) {
            ctx->pc = 0x587CACu;
            goto label_587cac;
        }
    }
    ctx->pc = 0x587C94u;
    // 0x587c94: 0x11020005  beq         $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x587C94u;
    {
        const bool branch_taken_0x587c94 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x587C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587C94u;
        // 0x587c98: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587c94) {
            ctx->pc = 0x587CACu;
            goto label_587cac;
        }
    }
    ctx->pc = 0x587C9Cu;
    // 0x587c9c: 0x11020003  beq         $t0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x587C9Cu;
    {
        const bool branch_taken_0x587c9c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x587CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587C9Cu;
        // 0x587ca0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587c9c) {
            ctx->pc = 0x587CACu;
            goto label_587cac;
        }
    }
    ctx->pc = 0x587CA4u;
    // 0x587ca4: 0x1502001d  bne         $t0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x587CA4u;
    {
        const bool branch_taken_0x587ca4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x587CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587CA4u;
        // 0x587ca8: 0x3c070086  lui         $a3, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587ca4) {
            ctx->pc = 0x587D1Cu;
            goto label_587d1c;
        }
    }
    ctx->pc = 0x587CACu;
label_587cac:
    // 0x587cac: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x587CACu;
    SET_GPR_U32(ctx, 31, 0x587CB4u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x587CACu, 0x587CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587CB4u;
label_587cb4:
    // 0x587cb4: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x587CB4u;
    SET_GPR_U32(ctx, 31, 0x587CBCu);
    ctx->pc = 0x587CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x587CB4u;
    // 0x587cb8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x587CB4u, 0x587CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587CBCu;
label_587cbc:
    // 0x587cbc: 0x24030096  addiu       $v1, $zero, 0x96
    ctx->pc = 0x587cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x587cc0: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x587CC0u;
    {
        const bool branch_taken_0x587cc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x587CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587CC0u;
        // 0x587cc4: 0x3c070086  lui         $a3, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587cc0) {
            ctx->pc = 0x587D1Cu;
            goto label_587d1c;
        }
    }
    ctx->pc = 0x587CC8u;
    // 0x587cc8: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x587CC8u;
    SET_GPR_U32(ctx, 31, 0x587CD0u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x587CC8u, 0x587CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x587CD0u;
label_587cd0:
    // 0x587cd0: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x587CD0u;
    {
        const bool branch_taken_0x587cd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587CD0u;
        // 0x587cd4: 0x3c070086  lui         $a3, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587cd0) {
            ctx->pc = 0x587D1Cu;
            goto label_587d1c;
        }
    }
    ctx->pc = 0x587CD8u;
    // 0x587cd8: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x587cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x587cdc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x587CDCu;
    {
        const bool branch_taken_0x587cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x587CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587CDCu;
        // 0x587ce0: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587cdc) {
            ctx->pc = 0x587CFCu;
            goto label_587cfc;
        }
    }
    ctx->pc = 0x587CE4u;
    // 0x587ce4: 0x3c090086  lui         $t1, 0x86
    ctx->pc = 0x587ce4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)134 << 16));
    // 0x587ce8: 0x24030238  addiu       $v1, $zero, 0x238
    ctx->pc = 0x587ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x587cec: 0x25253d00  addiu       $a1, $t1, 0x3D00
    ctx->pc = 0x587cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 15616));
    // 0x587cf0: 0x3c0a0086  lui         $t2, 0x86
    ctx->pc = 0x587cf0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)134 << 16));
    // 0x587cf4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x587CF4u;
    {
        const bool branch_taken_0x587cf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x587CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587CF4u;
        // 0x587cf8: 0x25443b00  addiu       $a0, $t2, 0x3B00 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), 15104));
        ctx->in_delay_slot = false;
        if (branch_taken_0x587cf4) {
            ctx->pc = 0x587D0Cu;
            goto label_587d0c;
        }
    }
    ctx->pc = 0x587CFCu;
label_587cfc:
    // 0x587cfc: 0x24030238  addiu       $v1, $zero, 0x238
    ctx->pc = 0x587cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 568));
    // 0x587d00: 0x24453b00  addiu       $a1, $v0, 0x3B00
    ctx->pc = 0x587d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15104));
    // 0x587d04: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x587d04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x587d08: 0x24c43d00  addiu       $a0, $a2, 0x3D00
    ctx->pc = 0x587d08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 15616));
label_587d0c:
    // 0x587d0c: 0x24020239  addiu       $v0, $zero, 0x239
    ctx->pc = 0x587d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 569));
    // 0x587d10: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x587d10u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x587d14: 0xac820004  sw          $v0, 0x4($a0)
    ctx->pc = 0x587d14u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 2));
    // 0x587d18: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x587d18u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
label_587d1c:
    // 0x587d1c: 0x3c090086  lui         $t1, 0x86
    ctx->pc = 0x587d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)134 << 16));
    // 0x587d20: 0x24e43f00  addiu       $a0, $a3, 0x3F00
    ctx->pc = 0x587d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 16128));
    // 0x587d24: 0x3c0a0086  lui         $t2, 0x86
    ctx->pc = 0x587d24u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)134 << 16));
    // 0x587d28: 0x25263d00  addiu       $a2, $t1, 0x3D00
    ctx->pc = 0x587d28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 15616));
    // 0x587d2c: 0x25473700  addiu       $a3, $t2, 0x3700
    ctx->pc = 0x587d2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 10), 14080));
    // 0x587d30: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x587d30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x587d34: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x587d34u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x587d38: 0x24693900  addiu       $t1, $v1, 0x3900
    ctx->pc = 0x587d38u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 14592));
    // 0x587d3c: 0x3c0a0086  lui         $t2, 0x86
    ctx->pc = 0x587d3cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)134 << 16));
    // 0x587d40: 0x25053b00  addiu       $a1, $t0, 0x3B00
    ctx->pc = 0x587d40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 8), 15104));
    // 0x587d44: 0x25433a00  addiu       $v1, $t2, 0x3A00
    ctx->pc = 0x587d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 14848));
    // 0x587d48: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x587d48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x587d4c: 0x3c0a0086  lui         $t2, 0x86
    ctx->pc = 0x587d4cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)134 << 16));
    // 0x587d50: 0x24483800  addiu       $t0, $v0, 0x3800
    ctx->pc = 0x587d50u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 14336));
    // 0x587d54: 0xad4436e0  sw          $a0, 0x36E0($t2)
    ctx->pc = 0x587d54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8636E0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8636E0u, _value); } while (0);
    // 0x587d58: 0x254236e0  addiu       $v0, $t2, 0x36E0
    ctx->pc = 0x587d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 14048));
    // 0x587d5c: 0x7bb00180  lq          $s0, 0x180($sp)
    ctx->pc = 0x587d5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x587d60: 0x7bb10170  lq          $s1, 0x170($sp)
    ctx->pc = 0x587d60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x587d64: 0x7bb20160  lq          $s2, 0x160($sp)
    ctx->pc = 0x587d64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x587d68: 0x7bb30150  lq          $s3, 0x150($sp)
    ctx->pc = 0x587d68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x587d6c: 0x7bb40140  lq          $s4, 0x140($sp)
    ctx->pc = 0x587d6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x587d70: 0x7bb50130  lq          $s5, 0x130($sp)
    ctx->pc = 0x587d70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x587d74: 0x7bb60120  lq          $s6, 0x120($sp)
    ctx->pc = 0x587d74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x587d78: 0x7bb70110  lq          $s7, 0x110($sp)
    ctx->pc = 0x587d78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x587d7c: 0x7bbe0100  lq          $fp, 0x100($sp)
    ctx->pc = 0x587d7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x587d80: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x587d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x587d84: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x587d84u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x8636F8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8636F8u, _value); } while (0);
    // 0x587d88: 0xac450004  sw          $a1, 0x4($v0)
    ctx->pc = 0x587d88u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x8636E4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8636E4u, _value); } while (0);
    // 0x587d8c: 0xac460008  sw          $a2, 0x8($v0)
    ctx->pc = 0x587d8cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x8636E8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8636E8u, _value); } while (0);
    // 0x587d90: 0xac47000c  sw          $a3, 0xC($v0)
    ctx->pc = 0x587d90u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x8636ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8636ECu, _value); } while (0);
    // 0x587d94: 0xac480010  sw          $t0, 0x10($v0)
    ctx->pc = 0x587d94u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x8636F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8636F0u, _value); } while (0);
    // 0x587d98: 0xac490014  sw          $t1, 0x14($v0)
    ctx->pc = 0x587d98u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x8636F4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8636F4u, _value); } while (0);
    // 0x587d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x587D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x587DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x587D9Cu;
        // 0x587da0: 0x27bd0190  addiu       $sp, $sp, 0x190 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x587D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x587DA4u;
    // 0x587da4: 0x0  nop
    ctx->pc = 0x587da4u;
    // NOP
}
