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

// Function: sub_005FF738
// Address: 0x5ff738 - 0x5ffa50
void sub_005FF738_0x5ff738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005FF738_0x5ff738");
#endif

    switch (ctx->pc) {
        case 0x5ff774u: goto label_5ff774;
        case 0x5ff784u: goto label_5ff784;
        case 0x5ff788u: goto label_5ff788;
        case 0x5ff794u: goto label_5ff794;
        case 0x5ff7b0u: goto label_5ff7b0;
        case 0x5ff7dcu: goto label_5ff7dc;
        case 0x5ff7e4u: goto label_5ff7e4;
        case 0x5ff7fcu: goto label_5ff7fc;
        case 0x5ff808u: goto label_5ff808;
        case 0x5ff818u: goto label_5ff818;
        case 0x5ff834u: goto label_5ff834;
        case 0x5ff868u: goto label_5ff868;
        case 0x5ff87cu: goto label_5ff87c;
        case 0x5ff894u: goto label_5ff894;
        case 0x5ff8bcu: goto label_5ff8bc;
        case 0x5ff8ccu: goto label_5ff8cc;
        case 0x5ff8d4u: goto label_5ff8d4;
        case 0x5ff8fcu: goto label_5ff8fc;
        case 0x5ff90cu: goto label_5ff90c;
        case 0x5ff918u: goto label_5ff918;
        case 0x5ff924u: goto label_5ff924;
        case 0x5ff934u: goto label_5ff934;
        case 0x5ff93cu: goto label_5ff93c;
        case 0x5ff950u: goto label_5ff950;
        case 0x5ff9e0u: goto label_5ff9e0;
        case 0x5ff9f8u: goto label_5ff9f8;
        default: break;
    }

    ctx->pc = 0x5ff738u;

    // 0x5ff738: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5ff738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5ff73c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5ff73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5ff740: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5ff740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5ff744: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x5ff744u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff748: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x5ff748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x5ff74c: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5ff74cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff750: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5ff750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5ff754: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5ff754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5ff758: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5ff758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5ff75c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5ff75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5ff760: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5ff760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5ff764: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5ff764u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5ff768: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5ff768u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5ff76c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5FF76Cu;
    SET_GPR_U32(ctx, 31, 0x5FF774u);
    ctx->pc = 0x5FF770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF76Cu;
    // 0x5ff770: 0x241e0005  addiu       $fp, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5FF76Cu, 0x5FF774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF774u;
label_5ff774:
    // 0x5ff774: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x5ff774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x5ff778: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ff778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff77c: 0xc1802a0  jal         func_600A80
    ctx->pc = 0x5FF77Cu;
    SET_GPR_U32(ctx, 31, 0x5FF784u);
    ctx->pc = 0x5FF780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF77Cu;
    // 0x5ff780: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x600A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x600A80u, 0x5FF77Cu, 0x5FF784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF784u;
label_5ff784:
    // 0x5ff784: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x5ff784u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_5ff788:
    // 0x5ff788: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x5ff788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff78c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5FF78Cu;
    SET_GPR_U32(ctx, 31, 0x5FF794u);
    ctx->pc = 0x5FF790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF78Cu;
    // 0x5ff790: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5FF78Cu, 0x5FF794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF794u;
label_5ff794:
    // 0x5ff794: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ff794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff798: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5ff798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ff79c: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x5ff79cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x5ff7a0: 0x14430099  bne         $v0, $v1, . + 4 + (0x99 << 2)
    ctx->pc = 0x5FF7A0u;
    {
        const bool branch_taken_0x5ff7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5FF7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF7A0u;
        // 0x5ff7a4: 0x26330400  addiu       $s3, $s1, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff7a0) {
            ctx->pc = 0x5FFA08u;
            goto label_5ffa08;
        }
    }
    ctx->pc = 0x5FF7A8u;
    // 0x5ff7a8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5FF7A8u;
    SET_GPR_U32(ctx, 31, 0x5FF7B0u);
    ctx->pc = 0x5FF7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF7A8u;
    // 0x5ff7ac: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5FF7A8u, 0x5FF7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF7B0u;
label_5ff7b0:
    // 0x5ff7b0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ff7b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff7b4: 0x92620052  lbu         $v0, 0x52($s3)
    ctx->pc = 0x5ff7b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 82)));
    // 0x5ff7b8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5FF7B8u;
    {
        const bool branch_taken_0x5ff7b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF7B8u;
        // 0x5ff7bc: 0x26550400  addiu       $s5, $s2, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 1024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff7b8) {
            ctx->pc = 0x5FF838u;
            goto label_5ff838;
        }
    }
    ctx->pc = 0x5FF7C0u;
    // 0x5ff7c0: 0xa2600052  sb          $zero, 0x52($s3)
    ctx->pc = 0x5ff7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 82), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ff7c4: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5ff7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ff7c8: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5ff7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ff7cc: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x5ff7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff7d0: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x5ff7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ff7d4: 0xc1843de  jal         func_610F78
    ctx->pc = 0x5FF7D4u;
    SET_GPR_U32(ctx, 31, 0x5FF7DCu);
    ctx->pc = 0x610F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610F78u, 0x5FF7D4u, 0x5FF7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF7DCu;
label_5ff7dc:
    // 0x5ff7dc: 0xc17e79e  jal         func_5F9E78
    ctx->pc = 0x5FF7DCu;
    SET_GPR_U32(ctx, 31, 0x5FF7E4u);
    ctx->pc = 0x5FF7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF7DCu;
    // 0x5ff7e0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9E78u, 0x5FF7DCu, 0x5FF7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF7E4u;
label_5ff7e4:
    // 0x5ff7e4: 0xdfa60010  ld          $a2, 0x10($sp)
    ctx->pc = 0x5ff7e4u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ff7e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ff7e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff7ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ff7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff7f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ff7f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff7f4: 0xc17f814  jal         func_5FE050
    ctx->pc = 0x5FF7F4u;
    SET_GPR_U32(ctx, 31, 0x5FF7FCu);
    ctx->pc = 0x5FF7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF7F4u;
    // 0x5ff7f8: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FE050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FE050u, 0x5FF7F4u, 0x5FF7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF7FCu;
label_5ff7fc:
    // 0x5ff7fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ff7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff800: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FF800u;
    SET_GPR_U32(ctx, 31, 0x5FF808u);
    ctx->pc = 0x5FF804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF800u;
    // 0x5ff804: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FF800u, 0x5FF808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF808u;
label_5ff808:
    // 0x5ff808: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5FF808u;
    {
        const bool branch_taken_0x5ff808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF808u;
        // 0x5ff80c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff808) {
            ctx->pc = 0x5FF838u;
            goto label_5ff838;
        }
    }
    ctx->pc = 0x5FF810u;
    // 0x5ff810: 0xc17fa8a  jal         func_5FEA28
    ctx->pc = 0x5FF810u;
    SET_GPR_U32(ctx, 31, 0x5FF818u);
    ctx->pc = 0x5FF814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF810u;
    // 0x5ff814: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FEA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FEA28u, 0x5FF810u, 0x5FF818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF818u;
label_5ff818:
    // 0x5ff818: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5ff818u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff81c: 0x1680007b  bnez        $s4, . + 4 + (0x7B << 2)
    ctx->pc = 0x5FF81Cu;
    {
        const bool branch_taken_0x5ff81c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF81Cu;
        // 0x5ff820: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff81c) {
            ctx->pc = 0x5FFA0Cu;
            goto label_5ffa0c;
        }
    }
    ctx->pc = 0x5FF824u;
    // 0x5ff824: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ff824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff828: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ff828u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff82c: 0xc17fd3e  jal         func_5FF4F8
    ctx->pc = 0x5FF82Cu;
    SET_GPR_U32(ctx, 31, 0x5FF834u);
    ctx->pc = 0x5FF830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF82Cu;
    // 0x5ff830: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF4F8u, 0x5FF82Cu, 0x5FF834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF834u;
label_5ff834:
    // 0x5ff834: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5ff834u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ff838:
    // 0x5ff838: 0x16800074  bnez        $s4, . + 4 + (0x74 << 2)
    ctx->pc = 0x5FF838u;
    {
        const bool branch_taken_0x5ff838 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF838u;
        // 0x5ff83c: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff838) {
            ctx->pc = 0x5FFA0Cu;
            goto label_5ffa0c;
        }
    }
    ctx->pc = 0x5FF840u;
    // 0x5ff840: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5ff840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5ff844: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5ff844u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5ff848: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FF848u;
    {
        const bool branch_taken_0x5ff848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF848u;
        // 0x5ff84c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff848) {
            ctx->pc = 0x5FF860u;
            goto label_5ff860;
        }
    }
    ctx->pc = 0x5FF850u;
    // 0x5ff850: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5ff850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5ff854: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5ff854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5ff858: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x5FF858u;
    {
        const bool branch_taken_0x5ff858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ff858) {
            ctx->pc = 0x5FF92Cu;
            goto label_5ff92c;
        }
    }
    ctx->pc = 0x5FF860u;
label_5ff860:
    // 0x5ff860: 0xc17fcdc  jal         func_5FF370
    ctx->pc = 0x5FF860u;
    SET_GPR_U32(ctx, 31, 0x5FF868u);
    ctx->pc = 0x5FF864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF860u;
    // 0x5ff864: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF370u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF370u, 0x5FF860u, 0x5FF868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF868u;
label_5ff868:
    // 0x5ff868: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5FF868u;
    {
        const bool branch_taken_0x5ff868 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5FF86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF868u;
        // 0x5ff86c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff868) {
            ctx->pc = 0x5FF880u;
            goto label_5ff880;
        }
    }
    ctx->pc = 0x5FF870u;
    // 0x5ff870: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ff870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff874: 0xc17fd3e  jal         func_5FF4F8
    ctx->pc = 0x5FF874u;
    SET_GPR_U32(ctx, 31, 0x5FF87Cu);
    ctx->pc = 0x5FF878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF874u;
    // 0x5ff878: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FF4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FF4F8u, 0x5FF874u, 0x5FF87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF87Cu;
label_5ff87c:
    // 0x5ff87c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5ff87cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5ff880:
    // 0x5ff880: 0x16c0002a  bnez        $s6, . + 4 + (0x2A << 2)
    ctx->pc = 0x5FF880u;
    {
        const bool branch_taken_0x5ff880 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ff880) {
            ctx->pc = 0x5FF92Cu;
            goto label_5ff92c;
        }
    }
    ctx->pc = 0x5FF888u;
    // 0x5ff888: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ff888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ff88c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FF88Cu;
    SET_GPR_U32(ctx, 31, 0x5FF894u);
    ctx->pc = 0x5FF890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF88Cu;
    // 0x5ff890: 0x2410004a  addiu       $s0, $zero, 0x4A (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FF88Cu, 0x5FF894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF894u;
label_5ff894:
    // 0x5ff894: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5ff894u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5ff898: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FF898u;
    {
        const bool branch_taken_0x5ff898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5FF89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF898u;
        // 0x5ff89c: 0x2407004a  addiu       $a3, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff898) {
            ctx->pc = 0x5FF8BCu;
            goto label_5ff8bc;
        }
    }
    ctx->pc = 0x5FF8A0u;
    // 0x5ff8a0: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x5ff8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x5ff8a4: 0x8e250328  lw          $a1, 0x328($s1)
    ctx->pc = 0x5ff8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x5ff8a8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x5ff8a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff8ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ff8acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ff8b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ff8b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ff8b4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5FF8B4u;
    SET_GPR_U32(ctx, 31, 0x5FF8BCu);
    ctx->pc = 0x5FF8B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF8B4u;
    // 0x5ff8b8: 0x8e26032c  lw          $a2, 0x32C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5FF8B4u, 0x5FF8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF8BCu;
label_5ff8bc:
    // 0x5ff8bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ff8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff8c0: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5ff8c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ff8c4: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x5FF8C4u;
    SET_GPR_U32(ctx, 31, 0x5FF8CCu);
    ctx->pc = 0x5FF8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF8C4u;
    // 0x5ff8c8: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x5FF8C4u, 0x5FF8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF8CCu;
label_5ff8cc:
    // 0x5ff8cc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FF8CCu;
    SET_GPR_U32(ctx, 31, 0x5FF8D4u);
    ctx->pc = 0x5FF8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF8CCu;
    // 0x5ff8d0: 0x8e440324  lw          $a0, 0x324($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FF8CCu, 0x5FF8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF8D4u;
label_5ff8d4:
    // 0x5ff8d4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x5ff8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5ff8d8: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5FF8D8u;
    {
        const bool branch_taken_0x5ff8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x5FF8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF8D8u;
        // 0x5ff8dc: 0x2407004a  addiu       $a3, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff8d8) {
            ctx->pc = 0x5FF8FCu;
            goto label_5ff8fc;
        }
    }
    ctx->pc = 0x5FF8E0u;
    // 0x5ff8e0: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x5ff8e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x5ff8e4: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x5ff8e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x5ff8e8: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5ff8e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff8ec: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ff8ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ff8f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5ff8f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5ff8f4: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x5FF8F4u;
    SET_GPR_U32(ctx, 31, 0x5FF8FCu);
    ctx->pc = 0x5FF8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF8F4u;
    // 0x5ff8f8: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x5FF8F4u, 0x5FF8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF8FCu;
label_5ff8fc:
    // 0x5ff8fc: 0x24060005  addiu       $a2, $zero, 0x5
    ctx->pc = 0x5ff8fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5ff900: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ff900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff904: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x5FF904u;
    SET_GPR_U32(ctx, 31, 0x5FF90Cu);
    ctx->pc = 0x5FF908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF904u;
    // 0x5ff908: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x5FF904u, 0x5FF90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF90Cu;
label_5ff90c:
    // 0x5ff90c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ff90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff910: 0xc154520  jal         func_551480
    ctx->pc = 0x5FF910u;
    SET_GPR_U32(ctx, 31, 0x5FF918u);
    ctx->pc = 0x5FF914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF910u;
    // 0x5ff914: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x5FF910u, 0x5FF918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF918u;
label_5ff918:
    // 0x5ff918: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5ff918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff91c: 0xc154520  jal         func_551480
    ctx->pc = 0x5FF91Cu;
    SET_GPR_U32(ctx, 31, 0x5FF924u);
    ctx->pc = 0x5FF920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF91Cu;
    // 0x5ff920: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x5FF91Cu, 0x5FF924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF924u;
label_5ff924:
    // 0x5ff924: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ff924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ff928: 0xa2620052  sb          $v0, 0x52($s3)
    ctx->pc = 0x5ff928u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 82), (uint8_t)GPR_U32(ctx, 2));
label_5ff92c:
    // 0x5ff92c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5FF92Cu;
    SET_GPR_U32(ctx, 31, 0x5FF934u);
    ctx->pc = 0x5FF930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF92Cu;
    // 0x5ff930: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5FF92Cu, 0x5FF934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF934u;
label_5ff934:
    // 0x5ff934: 0xc1810f8  jal         func_6043E0
    ctx->pc = 0x5FF934u;
    SET_GPR_U32(ctx, 31, 0x5FF93Cu);
    ctx->pc = 0x5FF938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF934u;
    // 0x5ff938: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6043E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6043E0u, 0x5FF934u, 0x5FF93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF93Cu;
label_5ff93c:
    // 0x5ff93c: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x5FF93Cu;
    {
        const bool branch_taken_0x5ff93c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ff93c) {
            ctx->pc = 0x5FF940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5FF93Cu;
            // 0x5ff940: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5FF968u;
            goto label_5ff968;
        }
    }
    ctx->pc = 0x5FF944u;
    // 0x5ff944: 0x8e2401c8  lw          $a0, 0x1C8($s1)
    ctx->pc = 0x5ff944u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x5ff948: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x5FF948u;
    SET_GPR_U32(ctx, 31, 0x5FF950u);
    ctx->pc = 0x5FF94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF948u;
    // 0x5ff94c: 0x8e4501c8  lw          $a1, 0x1C8($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x5FF948u, 0x5FF950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF950u;
label_5ff950:
    // 0x5ff950: 0x3c03005f  lui         $v1, 0x5F
    ctx->pc = 0x5ff950u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)95 << 16));
    // 0x5ff954: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5ff954u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5ff958: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x5ff958u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x5ff95c: 0x14600026  bnez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5FF95Cu;
    {
        const bool branch_taken_0x5ff95c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ff95c) {
            ctx->pc = 0x5FF9F8u;
            goto label_5ff9f8;
        }
    }
    ctx->pc = 0x5FF964u;
    // 0x5ff964: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x5ff964u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_5ff968:
    // 0x5ff968: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5ff968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ff96c: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FF96Cu;
    {
        const bool branch_taken_0x5ff96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FF970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF96Cu;
        // 0x5ff970: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff96c) {
            ctx->pc = 0x5FF97Cu;
            goto label_5ff97c;
        }
    }
    ctx->pc = 0x5FF974u;
    // 0x5ff974: 0x14440020  bne         $v0, $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5FF974u;
    {
        const bool branch_taken_0x5ff974 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x5ff974) {
            ctx->pc = 0x5FF9F8u;
            goto label_5ff9f8;
        }
    }
    ctx->pc = 0x5FF97Cu;
label_5ff97c:
    // 0x5ff97c: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x5ff97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x5ff980: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5FF980u;
    {
        const bool branch_taken_0x5ff980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5FF984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF980u;
        // 0x5ff984: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff980) {
            ctx->pc = 0x5FF990u;
            goto label_5ff990;
        }
    }
    ctx->pc = 0x5FF988u;
    // 0x5ff988: 0x1445001b  bne         $v0, $a1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5FF988u;
    {
        const bool branch_taken_0x5ff988 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x5ff988) {
            ctx->pc = 0x5FF9F8u;
            goto label_5ff9f8;
        }
    }
    ctx->pc = 0x5FF990u;
label_5ff990:
    // 0x5ff990: 0xa23e0214  sb          $fp, 0x214($s1)
    ctx->pc = 0x5ff990u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 30));
    // 0x5ff994: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5ff994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ff998: 0x262501b0  addiu       $a1, $s1, 0x1B0
    ctx->pc = 0x5ff998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5ff99c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5ff99cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff9a0: 0x8e630030  lw          $v1, 0x30($s3)
    ctx->pc = 0x5ff9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x5ff9a4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ff9a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff9a8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5ff9a8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff9ac: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x5ff9acu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x5ff9b0: 0x8e620034  lw          $v0, 0x34($s3)
    ctx->pc = 0x5ff9b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 52)));
    // 0x5ff9b4: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x5ff9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x5ff9b8: 0xc6600028  lwc1        $f0, 0x28($s3)
    ctx->pc = 0x5ff9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff9bc: 0xe6200208  swc1        $f0, 0x208($s1)
    ctx->pc = 0x5ff9bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
    // 0x5ff9c0: 0xa25e0214  sb          $fp, 0x214($s2)
    ctx->pc = 0x5ff9c0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 30));
    // 0x5ff9c4: 0x8ea20030  lw          $v0, 0x30($s5)
    ctx->pc = 0x5ff9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 48)));
    // 0x5ff9c8: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x5ff9c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x5ff9cc: 0x8ea30034  lw          $v1, 0x34($s5)
    ctx->pc = 0x5ff9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 52)));
    // 0x5ff9d0: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x5ff9d0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x5ff9d4: 0xc6a00028  lwc1        $f0, 0x28($s5)
    ctx->pc = 0x5ff9d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ff9d8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5FF9D8u;
    SET_GPR_U32(ctx, 31, 0x5FF9E0u);
    ctx->pc = 0x5FF9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF9D8u;
    // 0x5ff9dc: 0xe6400208  swc1        $f0, 0x208($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5FF9D8u, 0x5FF9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF9E0u;
label_5ff9e0:
    // 0x5ff9e0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5ff9e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff9e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ff9e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ff9e8: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x5ff9e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x5ff9ec: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x5ff9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x5ff9f0: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5FF9F0u;
    SET_GPR_U32(ctx, 31, 0x5FF9F8u);
    ctx->pc = 0x5FF9F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5FF9F0u;
    // 0x5ff9f4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5FF9F0u, 0x5FF9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5FF9F8u;
label_5ff9f8:
    // 0x5ff9f8: 0x16c00004  bnez        $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x5FF9F8u;
    {
        const bool branch_taken_0x5ff9f8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FF9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FF9F8u;
        // 0x5ff9fc: 0x26e20001  addiu       $v0, $s7, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ff9f8) {
            ctx->pc = 0x5FFA0Cu;
            goto label_5ffa0c;
        }
    }
    ctx->pc = 0x5FFA00u;
    // 0x5ffa00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ffa00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ffa04: 0xa2620052  sb          $v0, 0x52($s3)
    ctx->pc = 0x5ffa04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 82), (uint8_t)GPR_U32(ctx, 2));
label_5ffa08:
    // 0x5ffa08: 0x26e20001  addiu       $v0, $s7, 0x1
    ctx->pc = 0x5ffa08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
label_5ffa0c:
    // 0x5ffa0c: 0x305700ff  andi        $s7, $v0, 0xFF
    ctx->pc = 0x5ffa0cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ffa10: 0x2ee3000b  sltiu       $v1, $s7, 0xB
    ctx->pc = 0x5ffa10u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ffa14: 0x1460ff5c  bnez        $v1, . + 4 + (-0xA4 << 2)
    ctx->pc = 0x5FFA14u;
    {
        const bool branch_taken_0x5ffa14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5FFA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFA14u;
        // 0x5ffa18: 0x8fa40024  lw          $a0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ffa14) {
            ctx->pc = 0x5FF788u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ff788;
        }
    }
    ctx->pc = 0x5FFA1Cu;
    // 0x5ffa1c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x5ffa1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x5ffa20: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5ffa20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ffa24: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5ffa24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ffa28: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5ffa28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ffa2c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5ffa2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ffa30: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5ffa30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ffa34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5ffa34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ffa38: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5ffa38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ffa3c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x5ffa3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ffa40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5ffa40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ffa44: 0x3e00008  jr          $ra
    ctx->pc = 0x5FFA44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5FFA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5FFA44u;
        // 0x5ffa48: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5FFA44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5FFA4Cu;
    // 0x5ffa4c: 0x0  nop
    ctx->pc = 0x5ffa4cu;
    // NOP
}
