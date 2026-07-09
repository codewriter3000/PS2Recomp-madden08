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

// Function: sub_006C6028
// Address: 0x6c6028 - 0x6c6160
void sub_006C6028_0x6c6028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C6028_0x6c6028");
#endif

    switch (ctx->pc) {
        case 0x6c6078u: goto label_6c6078;
        case 0x6c60acu: goto label_6c60ac;
        case 0x6c60c8u: goto label_6c60c8;
        case 0x6c60dcu: goto label_6c60dc;
        case 0x6c60fcu: goto label_6c60fc;
        case 0x6c6114u: goto label_6c6114;
        case 0x6c6128u: goto label_6c6128;
        case 0x6c6138u: goto label_6c6138;
        default: break;
    }

    ctx->pc = 0x6c6028u;

    // 0x6c6028: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6c6028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6c602c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6c602cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6c6030: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6c6030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6c6034: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6c6034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6c6038: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6c6038u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6c603c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6c603cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6c6040: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6c6040u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6c6044: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6c6044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6c6048: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6c6048u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c604c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6c604cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6c6050: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6c6050u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6054: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6c6054u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6c6058: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6c6058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c605c: 0x244893d8  addiu       $t0, $v0, -0x6C28
    ctx->pc = 0x6c605cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939608));
    // 0x6c6060: 0x69030007  ldl         $v1, 0x7($t0)
    ctx->pc = 0x6c6060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6c6064: 0x6d030000  ldr         $v1, 0x0($t0)
    ctx->pc = 0x6c6064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6c6068: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6c6068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c606c: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6c606cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6c6070: 0xc1b1902  jal         func_6C6408
    ctx->pc = 0x6C6070u;
    SET_GPR_U32(ctx, 31, 0x6C6078u);
    ctx->pc = 0x6C6074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6070u;
    // 0x6c6074: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6408u, 0x6C6070u, 0x6C6078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6078u;
label_6c6078:
    // 0x6c6078: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C6078u;
    {
        const bool branch_taken_0x6c6078 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C607Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6078u;
        // 0x6c607c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6078) {
            ctx->pc = 0x6C6094u;
            goto label_6c6094;
        }
    }
    ctx->pc = 0x6C6080u;
    // 0x6c6080: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c6080u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c6084: 0x12020017  beq         $s0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6C6084u;
    {
        const bool branch_taken_0x6c6084 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C6088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6084u;
        // 0x6c6088: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6084) {
            ctx->pc = 0x6C60E4u;
            goto label_6c60e4;
        }
    }
    ctx->pc = 0x6C608Cu;
    // 0x6c608c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x6C608Cu;
    {
        const bool branch_taken_0x6c608c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C608Cu;
        // 0x6c6090: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c608c) {
            ctx->pc = 0x6C6130u;
            goto label_6c6130;
        }
    }
    ctx->pc = 0x6C6094u;
label_6c6094:
    // 0x6c6094: 0x9782bc4c  lhu         $v0, -0x43B4($gp)
    ctx->pc = 0x6c6094u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
    // 0x6c6098: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6c6098u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c609c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6C609Cu;
    {
        const bool branch_taken_0x6c609c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C60A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C609Cu;
        // 0x6c60a0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c609c) {
            ctx->pc = 0x6C60D0u;
            goto label_6c60d0;
        }
    }
    ctx->pc = 0x6C60A4u;
    // 0x6c60a4: 0xc1b1c18  jal         func_6C7060
    ctx->pc = 0x6C60A4u;
    SET_GPR_U32(ctx, 31, 0x6C60ACu);
    ctx->pc = 0x6C60A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C60A4u;
    // 0x6c60a8: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C7060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7060u, 0x6C60A4u, 0x6C60ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C60ACu;
label_6c60ac:
    // 0x6c60ac: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c60acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c60b0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c60b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c60b4: 0x9046cb0a  lbu         $a2, -0x34F6($v0)
    ctx->pc = 0x6c60b4u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x86CB0Au));
    // 0x6c60b8: 0x24a593e0  addiu       $a1, $a1, -0x6C20
    ctx->pc = 0x6c60b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939616));
    // 0x6c60bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c60bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c60c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C60C0u;
    SET_GPR_U32(ctx, 31, 0x6C60C8u);
    ctx->pc = 0x6C60C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C60C0u;
    // 0x6c60c4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C60C0u, 0x6C60C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C60C8u;
label_6c60c8:
    // 0x6c60c8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6C60C8u;
    {
        const bool branch_taken_0x6c60c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C60CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C60C8u;
        // 0x6c60cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c60c8) {
            ctx->pc = 0x6C612Cu;
            goto label_6c612c;
        }
    }
    ctx->pc = 0x6C60D0u;
label_6c60d0:
    // 0x6c60d0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c60d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c60d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C60D4u;
    SET_GPR_U32(ctx, 31, 0x6C60DCu);
    ctx->pc = 0x6C60D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C60D4u;
    // 0x6c60d8: 0x24a593e8  addiu       $a1, $a1, -0x6C18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939624));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C60D4u, 0x6C60DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C60DCu;
label_6c60dc:
    // 0x6c60dc: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6C60DCu;
    {
        const bool branch_taken_0x6c60dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C60E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C60DCu;
        // 0x6c60e0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c60dc) {
            ctx->pc = 0x6C612Cu;
            goto label_6c612c;
        }
    }
    ctx->pc = 0x6C60E4u;
label_6c60e4:
    // 0x6c60e4: 0x9782bc4e  lhu         $v0, -0x43B2($gp)
    ctx->pc = 0x6c60e4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949966)));
    // 0x6c60e8: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x6c60e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6c60ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6C60ECu;
    {
        const bool branch_taken_0x6c60ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C60ECu;
        // 0x6c60f0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c60ec) {
            ctx->pc = 0x6C611Cu;
            goto label_6c611c;
        }
    }
    ctx->pc = 0x6C60F4u;
    // 0x6c60f4: 0xc1b1bbc  jal         func_6C6EF0
    ctx->pc = 0x6C60F4u;
    SET_GPR_U32(ctx, 31, 0x6C60FCu);
    ctx->pc = 0x6C60F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C60F4u;
    // 0x6c60f8: 0x322400ff  andi        $a0, $s1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6EF0u, 0x6C60F4u, 0x6C60FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C60FCu;
label_6c60fc:
    // 0x6c60fc: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c60fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c6100: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6c6100u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6c6104: 0x9046cad1  lbu         $a2, -0x352F($v0)
    ctx->pc = 0x6c6104u;
    SET_GPR_U32(ctx, 6, (uint8_t)FAST_READ8(0x86CAD1u));
    // 0x6c6108: 0x24a593e0  addiu       $a1, $a1, -0x6C20
    ctx->pc = 0x6c6108u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939616));
    // 0x6c610c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C610Cu;
    SET_GPR_U32(ctx, 31, 0x6C6114u);
    ctx->pc = 0x6C6110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C610Cu;
    // 0x6c6110: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C610Cu, 0x6C6114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6114u;
label_6c6114:
    // 0x6c6114: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6C6114u;
    {
        const bool branch_taken_0x6c6114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C6118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6114u;
        // 0x6c6118: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c6114) {
            ctx->pc = 0x6C612Cu;
            goto label_6c612c;
        }
    }
    ctx->pc = 0x6C611Cu;
label_6c611c:
    // 0x6c611c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6c611cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c6120: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6C6120u;
    SET_GPR_U32(ctx, 31, 0x6C6128u);
    ctx->pc = 0x6C6124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6120u;
    // 0x6c6124: 0x24a593d0  addiu       $a1, $a1, -0x6C30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6C6120u, 0x6C6128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6128u;
label_6c6128:
    // 0x6c6128: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c6128u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6c612c:
    // 0x6c612c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6c612cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6c6130:
    // 0x6c6130: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x6C6130u;
    SET_GPR_U32(ctx, 31, 0x6C6138u);
    ctx->pc = 0x6C6134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C6130u;
    // 0x6c6134: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x6C6130u, 0x6C6138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C6138u;
label_6c6138:
    // 0x6c6138: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x6c6138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c613c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6c613cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c6140: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6c6140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c6144: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6c6144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c6148: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6c6148u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c614c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6c614cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c6150: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6c6150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c6154: 0x3e00008  jr          $ra
    ctx->pc = 0x6C6154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C6158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C6154u;
        // 0x6c6158: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C6154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C615Cu;
    // 0x6c615c: 0x0  nop
    ctx->pc = 0x6c615cu;
    // NOP
}
