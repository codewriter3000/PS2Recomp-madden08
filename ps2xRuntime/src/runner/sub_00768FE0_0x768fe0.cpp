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

// Function: sub_00768FE0
// Address: 0x768fe0 - 0x769120
void sub_00768FE0_0x768fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00768FE0_0x768fe0");
#endif

    switch (ctx->pc) {
        case 0x769010u: goto label_769010;
        case 0x76902cu: goto label_76902c;
        case 0x769050u: goto label_769050;
        case 0x7690a8u: goto label_7690a8;
        case 0x7690e0u: goto label_7690e0;
        default: break;
    }

    ctx->pc = 0x768fe0u;

    // 0x768fe0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x768fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x768fe4: 0x9382d222  lbu         $v0, -0x2DDE($gp)
    ctx->pc = 0x768fe4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955554)));
    // 0x768fe8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x768fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x768fec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x768fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x768ff0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x768ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x768ff4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x768ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x768ff8: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x768ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x768ffc: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x768FFCu;
    {
        const bool branch_taken_0x768ffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x769000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x768FFCu;
        // 0x769000: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x768ffc) {
            ctx->pc = 0x7690FCu;
            goto label_7690fc;
        }
    }
    ctx->pc = 0x769004u;
    // 0x769004: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x769004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769008: 0x2794d230  addiu       $s4, $gp, -0x2DD0
    ctx->pc = 0x769008u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955568));
    // 0x76900c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x76900cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_769010:
    // 0x769010: 0x24930001  addiu       $s3, $a0, 0x1
    ctx->pc = 0x769010u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x769014: 0x748021  addu        $s0, $v1, $s4
    ctx->pc = 0x769014u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x769018: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x769018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76901c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x76901Cu;
    {
        const bool branch_taken_0x76901c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x769020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76901Cu;
        // 0x769020: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76901c) {
            ctx->pc = 0x7690E4u;
            goto label_7690e4;
        }
    }
    ctx->pc = 0x769024u;
    // 0x769024: 0xc11af2c  jal         func_46BCB0
    ctx->pc = 0x769024u;
    SET_GPR_U32(ctx, 31, 0x76902Cu);
    ctx->pc = 0x769028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x769024u;
    // 0x769028: 0x24044000  addiu       $a0, $zero, 0x4000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BCB0u, 0x769024u, 0x76902Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76902Cu;
label_76902c:
    // 0x76902c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76902cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769030: 0x5220002d  beql        $s1, $zero, . + 4 + (0x2D << 2)
    ctx->pc = 0x769030u;
    {
        const bool branch_taken_0x769030 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x769030) {
            ctx->pc = 0x769034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x769030u;
            // 0x769034: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7690E8u;
            goto label_7690e8;
        }
    }
    ctx->pc = 0x769038u;
    // 0x769038: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x769038u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x76903c: 0x711025  or          $v0, $v1, $s1
    ctx->pc = 0x76903cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 17));
    // 0x769040: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x769040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x769044: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x769044u;
    {
        const bool branch_taken_0x769044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x769048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769044u;
        // 0x769048: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769044) {
            ctx->pc = 0x7690A4u;
            goto label_7690a4;
        }
    }
    ctx->pc = 0x76904Cu;
    // 0x76904c: 0x24624000  addiu       $v0, $v1, 0x4000
    ctx->pc = 0x76904cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
label_769050:
    // 0x769050: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x769050u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x769054: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x769054u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x769058: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x769058u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x76905c: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x76905cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x769060: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x769060u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x769064: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x769064u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x769068: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x769068u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x76906c: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x76906cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x769070: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x769070u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769074: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x769074u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769078: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x769078u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76907c: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x76907cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769080: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x769080u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769084: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x769084u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769088: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x769088u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76908c: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x76908cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x769090: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x769090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x769094: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x769094u;
    {
        const bool branch_taken_0x769094 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x769098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769094u;
        // 0x769098: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769094) {
            ctx->pc = 0x769050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_769050;
        }
    }
    ctx->pc = 0x76909Cu;
    // 0x76909c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x76909Cu;
    {
        const bool branch_taken_0x76909c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7690A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76909Cu;
        // 0x7690a0: 0x2548021  addu        $s0, $s2, $s4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76909c) {
            ctx->pc = 0x7690D8u;
            goto label_7690d8;
        }
    }
    ctx->pc = 0x7690A4u;
label_7690a4:
    // 0x7690a4: 0x24624000  addiu       $v0, $v1, 0x4000
    ctx->pc = 0x7690a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 16384));
label_7690a8:
    // 0x7690a8: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x7690a8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7690ac: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x7690acu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7690b0: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x7690b0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7690b4: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x7690b4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7690b8: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x7690b8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x7690bc: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x7690bcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x7690c0: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x7690c0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x7690c4: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x7690c4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x7690c8: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x7690c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7690cc: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7690CCu;
    {
        const bool branch_taken_0x7690cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7690D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7690CCu;
        // 0x7690d0: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7690cc) {
            ctx->pc = 0x7690A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7690a8;
        }
    }
    ctx->pc = 0x7690D4u;
    // 0x7690d4: 0x2548021  addu        $s0, $s2, $s4
    ctx->pc = 0x7690d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
label_7690d8:
    // 0x7690d8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7690D8u;
    SET_GPR_U32(ctx, 31, 0x7690E0u);
    ctx->pc = 0x7690DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7690D8u;
    // 0x7690dc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7690D8u, 0x7690E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7690E0u;
label_7690e0:
    // 0x7690e0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7690e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
label_7690e4:
    // 0x7690e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7690e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7690e8:
    // 0x7690e8: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x7690e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7690ec: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x7690ECu;
    {
        const bool branch_taken_0x7690ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7690F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7690ECu;
        // 0x7690f0: 0x41880  sll         $v1, $a0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7690ec) {
            ctx->pc = 0x769010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_769010;
        }
    }
    ctx->pc = 0x7690F4u;
    // 0x7690f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7690f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7690f8: 0xa382d222  sb          $v0, -0x2DDE($gp)
    ctx->pc = 0x7690f8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955554), (uint8_t)GPR_U32(ctx, 2));
label_7690fc:
    // 0x7690fc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7690fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x769100: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x769100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x769104: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x769104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x769108: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x769108u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76910c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x76910cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x769110: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x769110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x769114: 0x3e00008  jr          $ra
    ctx->pc = 0x769114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x769118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769114u;
        // 0x769118: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x769114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76911Cu;
    // 0x76911c: 0x0  nop
    ctx->pc = 0x76911cu;
    // NOP
}
