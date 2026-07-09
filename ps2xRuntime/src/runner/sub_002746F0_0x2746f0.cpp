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

// Function: sub_002746F0
// Address: 0x2746f0 - 0x274868
void sub_002746F0_0x2746f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002746F0_0x2746f0");
#endif

    switch (ctx->pc) {
        case 0x274740u: goto label_274740;
        case 0x2747e4u: goto label_2747e4;
        case 0x2747f0u: goto label_2747f0;
        case 0x274820u: goto label_274820;
        case 0x274834u: goto label_274834;
        case 0x274844u: goto label_274844;
        default: break;
    }

    ctx->pc = 0x2746f0u;

    // 0x2746f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2746f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2746f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2746f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2746f8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2746f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2746fc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x2746fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x274700: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x274700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x274704: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x274704u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x274708: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x274708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x27470c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x27470cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274710: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x274710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x274714: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x274714u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274718: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x274718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27471c: 0x2448c808  addiu       $t0, $v0, -0x37F8
    ctx->pc = 0x27471cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952968));
    // 0x274720: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x274720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x274724: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x274724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x274728: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x274728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x27472c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x27472cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x274730: 0x14a00038  bnez        $a1, . + 4 + (0x38 << 2)
    ctx->pc = 0x274730u;
    {
        const bool branch_taken_0x274730 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x274734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274730u;
        // 0x274734: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274730) {
            ctx->pc = 0x274814u;
            goto label_274814;
        }
    }
    ctx->pc = 0x274738u;
    // 0x274738: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x274738u;
    SET_GPR_U32(ctx, 31, 0x274740u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x274738u, 0x274740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274740u;
label_274740:
    // 0x274740: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x274740u;
    {
        const bool branch_taken_0x274740 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274740u;
        // 0x274744: 0x2e020010  sltiu       $v0, $s0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x274740) {
            ctx->pc = 0x2747CCu;
            goto label_2747cc;
        }
    }
    ctx->pc = 0x274748u;
    // 0x274748: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x274748u;
    {
        const bool branch_taken_0x274748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x27474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274748u;
        // 0x27474c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274748) {
            ctx->pc = 0x2747C4u;
            goto label_2747c4;
        }
    }
    ctx->pc = 0x274750u;
    // 0x274750: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x274750u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274754: 0x2442f130  addiu       $v0, $v0, -0xED0
    ctx->pc = 0x274754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963504));
    // 0x274758: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x274758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x27475c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x27475cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x274760: 0x800008  jr          $a0
    ctx->pc = 0x274760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x274768u: goto label_274768;
            case 0x274770u: goto label_274770;
            case 0x274778u: goto label_274778;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274760u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x274768u;
label_274768:
    // 0x274768: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x274768u;
    {
        const bool branch_taken_0x274768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x274768u;
        // 0x27476c: 0x24100009  addiu       $s0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x274768) {
            ctx->pc = 0x274778u;
            goto label_274778;
        }
    }
    ctx->pc = 0x274770u;
label_274770:
    // 0x274770: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x274770u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x274774: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x274774u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_274778:
    // 0x274778: 0x2e020010  sltiu       $v0, $s0, 0x10
    ctx->pc = 0x274778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x27477c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27477Cu;
    {
        const bool branch_taken_0x27477c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x274780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27477Cu;
        // 0x274780: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27477c) {
            ctx->pc = 0x2747C4u;
            goto label_2747c4;
        }
    }
    ctx->pc = 0x274784u;
    // 0x274784: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x274784u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x274788: 0x2442f170  addiu       $v0, $v0, -0xE90
    ctx->pc = 0x274788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963568));
    // 0x27478c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x27478cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x274790: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x274790u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x274794: 0x800008  jr          $a0
    ctx->pc = 0x274794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x27479Cu: goto label_27479c;
            case 0x2747A8u: goto label_2747a8;
            case 0x2747C4u: goto label_2747c4;
            case 0x2747F8u: goto label_2747f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x274794u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x27479Cu;
label_27479c:
    // 0x27479c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x27479cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2747a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2747A0u;
    {
        const bool branch_taken_0x2747a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2747A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2747A0u;
        // 0x2747a4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2747a0) {
            ctx->pc = 0x2747DCu;
            goto label_2747dc;
        }
    }
    ctx->pc = 0x2747A8u;
label_2747a8:
    // 0x2747a8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2747a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2747ac: 0x2443c768  addiu       $v1, $v0, -0x3898
    ctx->pc = 0x2747acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952808));
    // 0x2747b0: 0x9444c768  lhu         $a0, -0x3898($v0)
    ctx->pc = 0x2747b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x90C768u));
    // 0x2747b4: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x2747b4u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x90C76Au));
    // 0x2747b8: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x2747b8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x2747bc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x2747BCu;
    {
        const bool branch_taken_0x2747bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2747C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2747BCu;
        // 0x2747c0: 0xa3a50002  sb          $a1, 0x2($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2747bc) {
            ctx->pc = 0x274834u;
            goto label_274834;
        }
    }
    ctx->pc = 0x2747C4u;
label_2747c4:
    // 0x2747c4: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2747C4u;
    {
        const bool branch_taken_0x2747c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2747C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2747C4u;
        // 0x2747c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2747c4) {
            ctx->pc = 0x274834u;
            goto label_274834;
        }
    }
    ctx->pc = 0x2747CCu;
label_2747cc:
    // 0x2747cc: 0x2e020011  sltiu       $v0, $s0, 0x11
    ctx->pc = 0x2747ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2747d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2747D0u;
    {
        const bool branch_taken_0x2747d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2747D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2747D0u;
        // 0x2747d4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2747d0) {
            ctx->pc = 0x2747F8u;
            goto label_2747f8;
        }
    }
    ctx->pc = 0x2747D8u;
    // 0x2747d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2747d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2747dc:
    // 0x2747dc: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2747DCu;
    SET_GPR_U32(ctx, 31, 0x2747E4u);
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2747DCu, 0x2747E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2747E4u;
label_2747e4:
    // 0x2747e4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2747e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2747e8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x2747E8u;
    SET_GPR_U32(ctx, 31, 0x2747F0u);
    ctx->pc = 0x2747ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2747E8u;
    // 0x2747ec: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x2747E8u, 0x2747F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2747F0u;
label_2747f0:
    // 0x2747f0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x2747F0u;
    {
        const bool branch_taken_0x2747f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2747F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2747F0u;
        // 0x2747f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2747f0) {
            ctx->pc = 0x274838u;
            goto label_274838;
        }
    }
    ctx->pc = 0x2747F8u;
label_2747f8:
    // 0x2747f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2747f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2747fc: 0x2443c810  addiu       $v1, $v0, -0x37F0
    ctx->pc = 0x2747fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952976));
    // 0x274800: 0x8c44c810  lw          $a0, -0x37F0($v0)
    ctx->pc = 0x274800u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90C810u));
    // 0x274804: 0x94650004  lhu         $a1, 0x4($v1)
    ctx->pc = 0x274804u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x90C814u));
    // 0x274808: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x274808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x27480c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x27480Cu;
    {
        const bool branch_taken_0x27480c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x274810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27480Cu;
        // 0x274810: 0xa7a50004  sh          $a1, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27480c) {
            ctx->pc = 0x274834u;
            goto label_274834;
        }
    }
    ctx->pc = 0x274814u;
label_274814:
    // 0x274814: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x274814u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274818: 0xc09d21a  jal         func_274868
    ctx->pc = 0x274818u;
    SET_GPR_U32(ctx, 31, 0x274820u);
    ctx->pc = 0x27481Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x274818u;
    // 0x27481c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274868u, 0x274818u, 0x274820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274820u;
label_274820:
    // 0x274820: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x274820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x274824: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x274824u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274828: 0x24a5c600  addiu       $a1, $a1, -0x3A00
    ctx->pc = 0x274828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952448));
    // 0x27482c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x27482Cu;
    SET_GPR_U32(ctx, 31, 0x274834u);
    ctx->pc = 0x274830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27482Cu;
    // 0x274830: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x27482Cu, 0x274834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274834u;
label_274834:
    // 0x274834: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x274834u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_274838:
    // 0x274838: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x274838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27483c: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x27483Cu;
    SET_GPR_U32(ctx, 31, 0x274844u);
    ctx->pc = 0x274840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27483Cu;
    // 0x274840: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x27483Cu, 0x274844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x274844u;
label_274844:
    // 0x274844: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x274844u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x274848: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x274848u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x27484c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x27484cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x274850: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x274850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x274854: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x274854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x274858: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x274858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27485c: 0x3e00008  jr          $ra
    ctx->pc = 0x27485Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x274860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27485Cu;
        // 0x274860: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27485Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x274864u;
    // 0x274864: 0x0  nop
    ctx->pc = 0x274864u;
    // NOP
}
