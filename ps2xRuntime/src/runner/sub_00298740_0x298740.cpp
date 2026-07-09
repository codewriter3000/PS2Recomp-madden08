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

// Function: sub_00298740
// Address: 0x298740 - 0x298830
void sub_00298740_0x298740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00298740_0x298740");
#endif

    switch (ctx->pc) {
        case 0x2987a0u: goto label_2987a0;
        case 0x2987b8u: goto label_2987b8;
        case 0x2987d8u: goto label_2987d8;
        case 0x2987f8u: goto label_2987f8;
        case 0x298818u: goto label_298818;
        default: break;
    }

    ctx->pc = 0x298740u;

    // 0x298740: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x298740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x298744: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x298744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x298748: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x298748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x29874c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x29874cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x298750: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x298750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x298754: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x298754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298758: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x298758u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x29875c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x29875cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x298760: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x298760u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x298764: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x298764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x298768: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x298768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29876c: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x29876cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x298770: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x298770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x298774: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x298774u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x298778: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x298778u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29877c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29877cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x298780: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x298780u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298784: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x298784u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x298788: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x298788u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x29878c: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x29878cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x298790: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x298790u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x298794: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x298794u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x298798: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x298798u;
    SET_GPR_U32(ctx, 31, 0x2987A0u);
    ctx->pc = 0x29879Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298798u;
    // 0x29879c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x298798u, 0x2987A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2987A0u;
label_2987a0:
    // 0x2987a0: 0x9782fbb6  lhu         $v0, -0x44A($gp)
    ctx->pc = 0x2987a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966198)));
    // 0x2987a4: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2987a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2987a8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2987A8u;
    {
        const bool branch_taken_0x2987a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2987ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2987A8u;
        // 0x2987ac: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2987a8) {
            ctx->pc = 0x298800u;
            goto label_298800;
        }
    }
    ctx->pc = 0x2987B0u;
    // 0x2987b0: 0xc0a61bc  jal         func_2986F0
    ctx->pc = 0x2987B0u;
    SET_GPR_U32(ctx, 31, 0x2987B8u);
    ctx->pc = 0x2987B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2987B0u;
    // 0x2987b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2986F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2986F0u, 0x2987B0u, 0x2987B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2987B8u;
label_2987b8:
    // 0x2987b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2987b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2987bc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2987bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2987c0: 0x8cc62f00  lw          $a2, 0x2F00($a2)
    ctx->pc = 0x2987c0u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912F00u));
    // 0x2987c4: 0x24a59dc8  addiu       $a1, $a1, -0x6238
    ctx->pc = 0x2987c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942152));
    // 0x2987c8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x2987c8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2987cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2987ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2987d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2987D0u;
    SET_GPR_U32(ctx, 31, 0x2987D8u);
    ctx->pc = 0x2987D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2987D0u;
    // 0x2987d4: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2987D0u, 0x2987D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2987D8u;
label_2987d8:
    // 0x2987d8: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x2987d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2987dc: 0x4620001  bltzl       $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2987DCu;
    {
        const bool branch_taken_0x2987dc = (GPR_S32(ctx, 3) < 0);
        if (branch_taken_0x2987dc) {
            ctx->pc = 0x2987E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2987DCu;
            // 0x2987e0: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2987E4u;
            goto label_2987e4;
        }
    }
    ctx->pc = 0x2987E4u;
label_2987e4:
    // 0x2987e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2987e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2987e8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x2987e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2987ec: 0x24a5d370  addiu       $a1, $a1, -0x2C90
    ctx->pc = 0x2987ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955888));
    // 0x2987f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2987F0u;
    SET_GPR_U32(ctx, 31, 0x2987F8u);
    ctx->pc = 0x2987F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2987F0u;
    // 0x2987f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2987F0u, 0x2987F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2987F8u;
label_2987f8:
    // 0x2987f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2987F8u;
    {
        const bool branch_taken_0x2987f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2987FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2987F8u;
        // 0x2987fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2987f8) {
            ctx->pc = 0x298810u;
            goto label_298810;
        }
    }
    ctx->pc = 0x298800u;
label_298800:
    // 0x298800: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x298800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x298804: 0x9443d330  lhu         $v1, -0x2CD0($v0)
    ctx->pc = 0x298804u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x90D330u));
    // 0x298808: 0xa7a30000  sh          $v1, 0x0($sp)
    ctx->pc = 0x298808u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x29880c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29880cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_298810:
    // 0x298810: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x298810u;
    SET_GPR_U32(ctx, 31, 0x298818u);
    ctx->pc = 0x298814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x298810u;
    // 0x298814: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x298810u, 0x298818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x298818u;
label_298818:
    // 0x298818: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x298818u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29881c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x29881cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x298820: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x298820u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x298824: 0x3e00008  jr          $ra
    ctx->pc = 0x298824u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x298828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x298824u;
        // 0x298828: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x298824u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29882Cu;
    // 0x29882c: 0x0  nop
    ctx->pc = 0x29882cu;
    // NOP
}
