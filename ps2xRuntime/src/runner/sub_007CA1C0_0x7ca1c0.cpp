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

// Function: sub_007CA1C0
// Address: 0x7ca1c0 - 0x7ca2f8
void sub_007CA1C0_0x7ca1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA1C0_0x7ca1c0");
#endif

    switch (ctx->pc) {
        case 0x7ca1f8u: goto label_7ca1f8;
        case 0x7ca238u: goto label_7ca238;
        case 0x7ca240u: goto label_7ca240;
        case 0x7ca250u: goto label_7ca250;
        case 0x7ca2a8u: goto label_7ca2a8;
        case 0x7ca2c0u: goto label_7ca2c0;
        case 0x7ca2e0u: goto label_7ca2e0;
        case 0x7ca2e8u: goto label_7ca2e8;
        default: break;
    }

    ctx->pc = 0x7ca1c0u;

    // 0x7ca1c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ca1c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ca1c4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7ca1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7ca1c8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7ca1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7ca1cc: 0x8f831d18  lw          $v1, 0x1D18($gp)
    ctx->pc = 0x7ca1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7ca1d0: 0x2402102f  addiu       $v0, $zero, 0x102F
    ctx->pc = 0x7ca1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4143));
    // 0x7ca1d4: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CA1D4u;
    {
        const bool branch_taken_0x7ca1d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CA1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA1D4u;
        // 0x7ca1d8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca1d4) {
            ctx->pc = 0x7CA1F0u;
            goto label_7ca1f0;
        }
    }
    ctx->pc = 0x7CA1DCu;
    // 0x7ca1dc: 0x24021030  addiu       $v0, $zero, 0x1030
    ctx->pc = 0x7ca1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4144));
    // 0x7ca1e0: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7CA1E0u;
    {
        const bool branch_taken_0x7ca1e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CA1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA1E0u;
        // 0x7ca1e4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca1e0) {
            ctx->pc = 0x7CA248u;
            goto label_7ca248;
        }
    }
    ctx->pc = 0x7CA1E8u;
    // 0x7ca1e8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x7CA1E8u;
    {
        const bool branch_taken_0x7ca1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ca1e8) {
            ctx->pc = 0x7CA2ECu;
            goto label_7ca2ec;
        }
    }
    ctx->pc = 0x7CA1F0u;
label_7ca1f0:
    // 0x7ca1f0: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x7CA1F0u;
    SET_GPR_U32(ctx, 31, 0x7CA1F8u);
    ctx->pc = 0x7CA1F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA1F0u;
    // 0x7ca1f4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CA1F0u, 0x7CA1F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA1F8u;
label_7ca1f8:
    // 0x7ca1f8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ca1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ca1fc: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x7CA1FCu;
    {
        const bool branch_taken_0x7ca1fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA1FCu;
        // 0x7ca200: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca1fc) {
            ctx->pc = 0x7CA2E8u;
            goto label_7ca2e8;
        }
    }
    ctx->pc = 0x7CA204u;
    // 0x7ca204: 0x8f845960  lw          $a0, 0x5960($gp)
    ctx->pc = 0x7ca204u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
    // 0x7ca208: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7ca208u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7ca20c: 0xaf801d24  sw          $zero, 0x1D24($gp)
    ctx->pc = 0x7ca20cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 0));
    // 0x7ca210: 0x2448f4c8  addiu       $t0, $v0, -0xB38
    ctx->pc = 0x7ca210u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964424));
    // 0x7ca214: 0x24678832  addiu       $a3, $v1, -0x77CE
    ctx->pc = 0x7ca214u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936626));
    // 0x7ca218: 0x89050003  lwl         $a1, 0x3($t0)
    ctx->pc = 0x7ca218u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 5) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 5, (int32_t)merged); }
    // 0x7ca21c: 0x99050000  lwr         $a1, 0x0($t0)
    ctx->pc = 0x7ca21cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 5) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 5) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 5, merged64); }
    // 0x7ca220: 0x85060004  lh          $a2, 0x4($t0)
    ctx->pc = 0x7ca220u;
    SET_GPR_S32(ctx, 6, (int16_t)FAST_READ16(0x90F4CCu));
    // 0x7ca224: 0xa8e50003  swl         $a1, 0x3($a3)
    ctx->pc = 0x7ca224u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ca228: 0xb8e50000  swr         $a1, 0x0($a3)
    ctx->pc = 0x7ca228u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 5); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7ca22c: 0xa4e60004  sh          $a2, 0x4($a3)
    ctx->pc = 0x7ca22cu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 4), (uint16_t)GPR_U32(ctx, 6));
    // 0x7ca230: 0xc1f2218  jal         func_7C8860
    ctx->pc = 0x7CA230u;
    SET_GPR_U32(ctx, 31, 0x7CA238u);
    ctx->pc = 0x7C8860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8860u, 0x7CA230u, 0x7CA238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA238u;
label_7ca238:
    // 0x7ca238: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CA238u;
    SET_GPR_U32(ctx, 31, 0x7CA240u);
    ctx->pc = 0x7CA23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA238u;
    // 0x7ca23c: 0x24041030  addiu       $a0, $zero, 0x1030 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CA238u, 0x7CA240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA240u;
label_7ca240:
    // 0x7ca240: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x7CA240u;
    {
        const bool branch_taken_0x7ca240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA240u;
        // 0x7ca244: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca240) {
            ctx->pc = 0x7CA2ECu;
            goto label_7ca2ec;
        }
    }
    ctx->pc = 0x7CA248u;
label_7ca248:
    // 0x7ca248: 0xc1f2602  jal         func_7C9808
    ctx->pc = 0x7CA248u;
    SET_GPR_U32(ctx, 31, 0x7CA250u);
    ctx->pc = 0x7CA24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA248u;
    // 0x7ca24c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9808u, 0x7CA248u, 0x7CA250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA250u;
label_7ca250:
    // 0x7ca250: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7ca250u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7ca254: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ca254u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ca258: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7ca258u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7ca25c: 0x14430023  bne         $v0, $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x7CA25Cu;
    {
        const bool branch_taken_0x7ca25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CA260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA25Cu;
        // 0x7ca260: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca25c) {
            ctx->pc = 0x7CA2ECu;
            goto label_7ca2ec;
        }
    }
    ctx->pc = 0x7CA264u;
    // 0x7ca264: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x7ca264u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca268: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7ca268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7ca26c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CA26Cu;
    {
        const bool branch_taken_0x7ca26c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA26Cu;
        // 0x7ca270: 0x8f835960  lw          $v1, 0x5960($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca26c) {
            ctx->pc = 0x7CA28Cu;
            goto label_7ca28c;
        }
    }
    ctx->pc = 0x7CA274u;
    // 0x7ca274: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ca274u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ca278: 0x24428760  addiu       $v0, $v0, -0x78A0
    ctx->pc = 0x7ca278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
    // 0x7ca27c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7ca27cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7ca280: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ca280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ca284: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7CA284u;
    {
        const bool branch_taken_0x7ca284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CA288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA284u;
        // 0x7ca288: 0xac440008  sw          $a0, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca284) {
            ctx->pc = 0x7CA2A0u;
            goto label_7ca2a0;
        }
    }
    ctx->pc = 0x7CA28Cu;
label_7ca28c:
    // 0x7ca28c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ca28cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ca290: 0x24428760  addiu       $v0, $v0, -0x78A0
    ctx->pc = 0x7ca290u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936416));
    // 0x7ca294: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7ca294u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7ca298: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ca298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7ca29c: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x7ca29cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
label_7ca2a0:
    // 0x7ca2a0: 0xc1f29da  jal         func_7CA768
    ctx->pc = 0x7CA2A0u;
    SET_GPR_U32(ctx, 31, 0x7CA2A8u);
    ctx->pc = 0x7CA2A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA2A0u;
    // 0x7ca2a4: 0x8f845960  lw          $a0, 0x5960($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA768u, 0x7CA2A0u, 0x7CA2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA2A8u;
label_7ca2a8:
    // 0x7ca2a8: 0x8f855960  lw          $a1, 0x5960($gp)
    ctx->pc = 0x7ca2a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22880)));
    // 0x7ca2ac: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7ca2acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
    // 0x7ca2b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ca2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ca2b4: 0x24070013  addiu       $a3, $zero, 0x13
    ctx->pc = 0x7ca2b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x7ca2b8: 0xc1f3338  jal         func_7CCCE0
    ctx->pc = 0x7CA2B8u;
    SET_GPR_U32(ctx, 31, 0x7CA2C0u);
    ctx->pc = 0x7CA2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA2B8u;
    // 0x7ca2bc: 0x24c68788  addiu       $a2, $a2, -0x7878 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCCE0u, 0x7CA2B8u, 0x7CA2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA2C0u;
label_7ca2c0:
    // 0x7ca2c0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7ca2c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca2c4: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7ca2c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7ca2c8: 0x2484882a  addiu       $a0, $a0, -0x77D6
    ctx->pc = 0x7ca2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936618));
    // 0x7ca2cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ca2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ca2d0: 0x24850008  addiu       $a1, $a0, 0x8
    ctx->pc = 0x7ca2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7ca2d4: 0xaf831d24  sw          $v1, 0x1D24($gp)
    ctx->pc = 0x7ca2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7460), GPR_U32(ctx, 3));
    // 0x7ca2d8: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x7CA2D8u;
    SET_GPR_U32(ctx, 31, 0x7CA2E0u);
    ctx->pc = 0x7CA2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA2D8u;
    // 0x7ca2dc: 0xa3821d28  sb          $v0, 0x1D28($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 7464), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x7CA2D8u, 0x7CA2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA2E0u;
label_7ca2e0:
    // 0x7ca2e0: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CA2E0u;
    SET_GPR_U32(ctx, 31, 0x7CA2E8u);
    ctx->pc = 0x7CA2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA2E0u;
    // 0x7ca2e4: 0x8f841d1c  lw          $a0, 0x1D1C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CA2E0u, 0x7CA2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA2E8u;
label_7ca2e8:
    // 0x7ca2e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ca2e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7ca2ec:
    // 0x7ca2ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA2ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA2ECu;
        // 0x7ca2f0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA2ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA2F4u;
    // 0x7ca2f4: 0x0  nop
    ctx->pc = 0x7ca2f4u;
    // NOP
}
