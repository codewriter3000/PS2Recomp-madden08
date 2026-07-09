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

// Function: FUN_0057d630
// Address: 0x57d630 - 0x57d8e0
void FUN_0057d630_0x57d630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d630_0x57d630");
#endif

    switch (ctx->pc) {
        case 0x57d670u: goto label_57d670;
        case 0x57d6a0u: goto label_57d6a0;
        case 0x57d6bcu: goto label_57d6bc;
        case 0x57d6ccu: goto label_57d6cc;
        case 0x57d704u: goto label_57d704;
        case 0x57d718u: goto label_57d718;
        case 0x57d77cu: goto label_57d77c;
        case 0x57d7e4u: goto label_57d7e4;
        case 0x57d81cu: goto label_57d81c;
        case 0x57d848u: goto label_57d848;
        case 0x57d858u: goto label_57d858;
        case 0x57d874u: goto label_57d874;
        case 0x57d880u: goto label_57d880;
        default: break;
    }

    ctx->pc = 0x57d630u;

    // 0x57d630: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x57d630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x57d634: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x57d634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x57d638: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x57d638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x57d63c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x57d63cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d640: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x57d640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x57d644: 0x3c1e0092  lui         $fp, 0x92
    ctx->pc = 0x57d644u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)146 << 16));
    // 0x57d648: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x57d648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x57d64c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x57d64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x57d650: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x57d650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x57d654: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x57d654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x57d658: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x57d658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x57d65c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x57d65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x57d660: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57d660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57d664: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x57d664u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x57d668: 0x24020150  addiu       $v0, $zero, 0x150
    ctx->pc = 0x57d668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x57d66c: 0x0  nop
    ctx->pc = 0x57d66cu;
    // NOP
label_57d670:
    // 0x57d670: 0x27c3d3b0  addiu       $v1, $fp, -0x2C50
    ctx->pc = 0x57d670u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 4294955952));
    // 0x57d674: 0x2c21018  mult        $v0, $s6, $v0
    ctx->pc = 0x57d674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x57d678: 0x43a821  addu        $s5, $v0, $v1
    ctx->pc = 0x57d678u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x57d67c: 0x8ea2014c  lw          $v0, 0x14C($s5)
    ctx->pc = 0x57d67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 332)));
    // 0x57d680: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x57D680u;
    {
        const bool branch_taken_0x57d680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D680u;
        // 0x57d684: 0x26d70001  addiu       $s7, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d680) {
            ctx->pc = 0x57D89Cu;
            goto label_57d89c;
        }
    }
    ctx->pc = 0x57D688u;
    // 0x57d688: 0x10400084  beqz        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x57D688u;
    {
        const bool branch_taken_0x57d688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D688u;
        // 0x57d68c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d688) {
            ctx->pc = 0x57D89Cu;
            goto label_57d89c;
        }
    }
    ctx->pc = 0x57D690u;
    // 0x57d690: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x57d690u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x57d694: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x57d694u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x57d698: 0x2414000a  addiu       $s4, $zero, 0xA
    ctx->pc = 0x57d698u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x57d69c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x57d69cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_57d6a0:
    // 0x57d6a0: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x57d6a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57d6a4: 0x758821  addu        $s1, $v1, $s5
    ctx->pc = 0x57d6a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x57d6a8: 0x92230024  lbu         $v1, 0x24($s1)
    ctx->pc = 0x57d6a8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x57d6ac: 0x5060000b  beql        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x57D6ACu;
    {
        const bool branch_taken_0x57d6ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d6ac) {
            ctx->pc = 0x57D6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D6ACu;
            // 0x57d6b0: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D6DCu;
            goto label_57d6dc;
        }
    }
    ctx->pc = 0x57D6B4u;
    // 0x57d6b4: 0xc15f536  jal         func_57D4D8
    ctx->pc = 0x57D6B4u;
    SET_GPR_U32(ctx, 31, 0x57D6BCu);
    ctx->pc = 0x57D6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D6B4u;
    // 0x57d6b8: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D4D8u, 0x57D6B4u, 0x57D6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D6BCu;
label_57d6bc:
    // 0x57d6bc: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57D6BCu;
    {
        const bool branch_taken_0x57d6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57d6bc) {
            ctx->pc = 0x57D6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D6BCu;
            // 0x57d6c0: 0x92220024  lbu         $v0, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D6D0u;
            goto label_57d6d0;
        }
    }
    ctx->pc = 0x57D6C4u;
    // 0x57d6c4: 0xc15f572  jal         func_57D5C8
    ctx->pc = 0x57D6C4u;
    SET_GPR_U32(ctx, 31, 0x57D6CCu);
    ctx->pc = 0x57D6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D6C4u;
    // 0x57d6c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D5C8u, 0x57D6C4u, 0x57D6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D6CCu;
label_57d6cc:
    // 0x57d6cc: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x57d6ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
label_57d6d0:
    // 0x57d6d0: 0x1440006d  bnez        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x57D6D0u;
    {
        const bool branch_taken_0x57d6d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D6D0u;
        // 0x57d6d4: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d6d0) {
            ctx->pc = 0x57D888u;
            goto label_57d888;
        }
    }
    ctx->pc = 0x57D6D8u;
    // 0x57d6d8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x57d6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_57d6dc:
    // 0x57d6dc: 0x54400051  bnel        $v0, $zero, . + 4 + (0x51 << 2)
    ctx->pc = 0x57D6DCu;
    {
        const bool branch_taken_0x57d6dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57d6dc) {
            ctx->pc = 0x57D6E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D6DCu;
            // 0x57d6e0: 0x8e220020  lw          $v0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D824u;
            goto label_57d824;
        }
    }
    ctx->pc = 0x57D6E4u;
    // 0x57d6e4: 0x6aa50147  ldl         $a1, 0x147($s5)
    ctx->pc = 0x57d6e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 327); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x57d6e8: 0x6ea50140  ldr         $a1, 0x140($s5)
    ctx->pc = 0x57d6e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 320); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x57d6ec: 0x8ea60148  lw          $a2, 0x148($s5)
    ctx->pc = 0x57d6ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 328)));
    // 0x57d6f0: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x57d6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57d6f4: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x57d6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x57d6f8: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x57d6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x57d6fc: 0xc15f53a  jal         func_57D4E8
    ctx->pc = 0x57D6FCu;
    SET_GPR_U32(ctx, 31, 0x57D704u);
    ctx->pc = 0x57D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D6FCu;
    // 0x57d700: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D4E8u, 0x57D6FCu, 0x57D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D704u;
label_57d704:
    // 0x57d704: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x57d704u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x57d708: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x57D708u;
    {
        const bool branch_taken_0x57d708 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57d708) {
            ctx->pc = 0x57D774u;
            goto label_57d774;
        }
    }
    ctx->pc = 0x57D710u;
    // 0x57d710: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x57D710u;
    SET_GPR_U32(ctx, 31, 0x57D718u);
    ctx->pc = 0x57D714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D710u;
    // 0x57d714: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x57D710u, 0x57D718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D718u;
label_57d718:
    // 0x57d718: 0x214001b  divu        $zero, $s0, $s4
    ctx->pc = 0x57d718u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x57d71c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x57d71cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x57d720: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57D720u;
    {
        const bool branch_taken_0x57d720 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d720) {
            ctx->pc = 0x57D724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D720u;
            // 0x57d724: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D728u;
            goto label_57d728;
        }
    }
    ctx->pc = 0x57D728u;
label_57d728:
    // 0x57d728: 0x1010  mfhi        $v0
    ctx->pc = 0x57d728u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x57d72c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57D72Cu;
    {
        const bool branch_taken_0x57d72c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x57D730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D72Cu;
        // 0x57d730: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d72c) {
            ctx->pc = 0x57D748u;
            goto label_57d748;
        }
    }
    ctx->pc = 0x57D734u;
    // 0x57d734: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x57d734u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57d738: 0x0  nop
    ctx->pc = 0x57d738u;
    // NOP
    // 0x57d73c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x57d73cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x57d740: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x57D740u;
    {
        const bool branch_taken_0x57d740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D740u;
        // 0x57d744: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d740) {
            ctx->pc = 0x57D764u;
            goto label_57d764;
        }
    }
    ctx->pc = 0x57D748u;
label_57d748:
    // 0x57d748: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x57d748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x57d74c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x57d74cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x57d750: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x57d750u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57d754: 0x0  nop
    ctx->pc = 0x57d754u;
    // NOP
    // 0x57d758: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x57d758u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x57d75c: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x57d75cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x57d760: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x57d760u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_57d764:
    // 0x57d764: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x57d764u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57d768: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x57d768u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x57d76c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x57D76Cu;
    {
        const bool branch_taken_0x57d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D76Cu;
        // 0x57d770: 0x46000840  add.s       $f1, $f1, $f0 (Delay Slot)
        ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d76c) {
            ctx->pc = 0x57D7D8u;
            goto label_57d7d8;
        }
    }
    ctx->pc = 0x57D774u;
label_57d774:
    // 0x57d774: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x57D774u;
    SET_GPR_U32(ctx, 31, 0x57D77Cu);
    ctx->pc = 0x57D778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D774u;
    // 0x57d778: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x57D774u, 0x57D77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D77Cu;
label_57d77c:
    // 0x57d77c: 0x214001b  divu        $zero, $s0, $s4
    ctx->pc = 0x57d77cu;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 16) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,16); } }
    // 0x57d780: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x57d780u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x57d784: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x57D784u;
    {
        const bool branch_taken_0x57d784 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d784) {
            ctx->pc = 0x57D788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D784u;
            // 0x57d788: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D78Cu;
            goto label_57d78c;
        }
    }
    ctx->pc = 0x57D78Cu;
label_57d78c:
    // 0x57d78c: 0x1010  mfhi        $v0
    ctx->pc = 0x57d78cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x57d790: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x57d790u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x57d794: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57D794u;
    {
        const bool branch_taken_0x57d794 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x57D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D794u;
        // 0x57d798: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d794) {
            ctx->pc = 0x57D7B0u;
            goto label_57d7b0;
        }
    }
    ctx->pc = 0x57D79Cu;
    // 0x57d79c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x57d79cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57d7a0: 0x0  nop
    ctx->pc = 0x57d7a0u;
    // NOP
    // 0x57d7a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x57d7a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x57d7a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x57D7A8u;
    {
        const bool branch_taken_0x57d7a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D7A8u;
        // 0x57d7ac: 0x46140002  mul.s       $f0, $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d7a8) {
            ctx->pc = 0x57D7CCu;
            goto label_57d7cc;
        }
    }
    ctx->pc = 0x57D7B0u;
label_57d7b0:
    // 0x57d7b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x57d7b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x57d7b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x57d7b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x57d7b8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x57d7b8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57d7bc: 0x0  nop
    ctx->pc = 0x57d7bcu;
    // NOP
    // 0x57d7c0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x57d7c0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x57d7c4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x57d7c4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x57d7c8: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x57d7c8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
label_57d7cc:
    // 0x57d7cc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x57d7ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57d7d0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x57d7d0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x57d7d4: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x57d7d4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_57d7d8:
    // 0x57d7d8: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x57d7d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x57d7dc: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x57D7DCu;
    SET_GPR_U32(ctx, 31, 0x57D7E4u);
    ctx->pc = 0x57D7E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D7DCu;
    // 0x57d7e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x57D7DCu, 0x57D7E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D7E4u;
label_57d7e4:
    // 0x57d7e4: 0x3c014282  lui         $at, 0x4282
    ctx->pc = 0x57d7e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17026 << 16));
    // 0x57d7e8: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x57d7e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x57d7ec: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x57d7ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d7f0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x57d7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57d7f4: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x57d7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x57d7f8: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x57d7f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x57d7fc: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x57d7fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57d800: 0xc7a30008  lwc1        $f3, 0x8($sp)
    ctx->pc = 0x57d800u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x57d804: 0xe621000c  swc1        $f1, 0xC($s1)
    ctx->pc = 0x57d804u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 12), bits); }
    // 0x57d808: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x57d808u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x57d80c: 0xe6230014  swc1        $f3, 0x14($s1)
    ctx->pc = 0x57d80cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 20), bits); }
    // 0x57d810: 0xe6220010  swc1        $f2, 0x10($s1)
    ctx->pc = 0x57d810u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
    // 0x57d814: 0xc15f4d2  jal         func_57D348
    ctx->pc = 0x57D814u;
    SET_GPR_U32(ctx, 31, 0x57D81Cu);
    ctx->pc = 0x57D818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D814u;
    // 0x57d818: 0xe7a20004  swc1        $f2, 0x4($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D348u, 0x57D814u, 0x57D81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D81Cu;
label_57d81c:
    // 0x57d81c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x57d81cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x57d820: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x57d820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_57d824:
    // 0x57d824: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57D824u;
    {
        const bool branch_taken_0x57d824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D824u;
        // 0x57d828: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d824) {
            ctx->pc = 0x57D838u;
            goto label_57d838;
        }
    }
    ctx->pc = 0x57D82Cu;
    // 0x57d82c: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x57d82cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x57d830: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x57D830u;
    {
        const bool branch_taken_0x57d830 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D830u;
        // 0x57d834: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d830) {
            ctx->pc = 0x57D888u;
            goto label_57d888;
        }
    }
    ctx->pc = 0x57D838u;
label_57d838:
    // 0x57d838: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x57d838u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x57d83c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x57d83cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d840: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x57d840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x57d844: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x57d844u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_57d848:
    // 0x57d848: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57d848u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d84c: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x57d84cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d850: 0xc15f52a  jal         func_57D4A8
    ctx->pc = 0x57D850u;
    SET_GPR_U32(ctx, 31, 0x57D858u);
    ctx->pc = 0x57D854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D850u;
    // 0x57d854: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D4A8u, 0x57D850u, 0x57D858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D858u;
label_57d858:
    // 0x57d858: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x57d858u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x57d85c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x57d85cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57d860: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x57D860u;
    {
        const bool branch_taken_0x57d860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D860u;
        // 0x57d864: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d860) {
            ctx->pc = 0x57D848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57d848;
        }
    }
    ctx->pc = 0x57D868u;
    // 0x57d868: 0xc62c001c  lwc1        $f12, 0x1C($s1)
    ctx->pc = 0x57d868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x57d86c: 0xc15f532  jal         func_57D4C8
    ctx->pc = 0x57D86Cu;
    SET_GPR_U32(ctx, 31, 0x57D874u);
    ctx->pc = 0x57D870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D86Cu;
    // 0x57d870: 0xc62d0018  lwc1        $f13, 0x18($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D4C8u, 0x57D86Cu, 0x57D874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D874u;
label_57d874:
    // 0x57d874: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x57d874u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x57d878: 0xc15f51e  jal         func_57D478
    ctx->pc = 0x57D878u;
    SET_GPR_U32(ctx, 31, 0x57D880u);
    ctx->pc = 0x57D87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D878u;
    // 0x57d87c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57D478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57D478u, 0x57D878u, 0x57D880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D880u;
label_57d880:
    // 0x57d880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x57d880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57d884: 0xa2220024  sb          $v0, 0x24($s1)
    ctx->pc = 0x57d884u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 2));
label_57d888:
    // 0x57d888: 0x8ea2014c  lw          $v0, 0x14C($s5)
    ctx->pc = 0x57d888u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 332)));
    // 0x57d88c: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x57d88cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d890: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x57d890u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x57d894: 0x1440ff82  bnez        $v0, . + 4 + (-0x7E << 2)
    ctx->pc = 0x57D894u;
    {
        const bool branch_taken_0x57d894 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x57D898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D894u;
        // 0x57d898: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d894) {
            ctx->pc = 0x57D6A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57d6a0;
        }
    }
    ctx->pc = 0x57D89Cu;
label_57d89c:
    // 0x57d89c: 0x2e0b02d  daddu       $s6, $s7, $zero
    ctx->pc = 0x57d89cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d8a0: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x57d8a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x57d8a4: 0x5440ff72  bnel        $v0, $zero, . + 4 + (-0x8E << 2)
    ctx->pc = 0x57D8A4u;
    {
        const bool branch_taken_0x57d8a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57d8a4) {
            ctx->pc = 0x57D8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D8A4u;
            // 0x57d8a8: 0x24020150  addiu       $v0, $zero, 0x150 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D670u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57d670;
        }
    }
    ctx->pc = 0x57D8ACu;
    // 0x57d8ac: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x57d8acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x57d8b0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x57d8b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x57d8b4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x57d8b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x57d8b8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x57d8b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x57d8bc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x57d8bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x57d8c0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x57d8c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x57d8c4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x57d8c4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x57d8c8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x57d8c8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57d8cc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x57d8ccu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57d8d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57d8d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d8d4: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x57d8d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x57d8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x57D8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D8D8u;
        // 0x57d8dc: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D8E0u;
}
