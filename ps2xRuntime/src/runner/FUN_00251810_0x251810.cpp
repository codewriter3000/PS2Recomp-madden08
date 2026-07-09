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

// Function: FUN_00251810
// Address: 0x251810 - 0x251970
void FUN_00251810_0x251810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00251810_0x251810");
#endif

    switch (ctx->pc) {
        case 0x251854u: goto label_251854;
        case 0x251868u: goto label_251868;
        case 0x25187cu: goto label_25187c;
        case 0x251890u: goto label_251890;
        case 0x2518b0u: goto label_2518b0;
        case 0x251948u: goto label_251948;
        default: break;
    }

    ctx->pc = 0x251810u;

    // 0x251810: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x251810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x251814: 0x8f83e620  lw          $v1, -0x19E0($gp)
    ctx->pc = 0x251814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x251818: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x251818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25181c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x251820: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x251820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x251824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x251828: 0x94620fa0  lhu         $v0, 0xFA0($v1)
    ctx->pc = 0x251828u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4000)));
    // 0x25182c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x25182cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x251830: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x251830u;
    {
        const bool branch_taken_0x251830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251830u;
        // 0x251834: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251830) {
            ctx->pc = 0x25195Cu;
            goto label_25195c;
        }
    }
    ctx->pc = 0x251838u;
    // 0x251838: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x251838u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25183c: 0x2222018  mult        $a0, $s1, $v0
    ctx->pc = 0x25183cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x251840: 0x24a53348  addiu       $a1, $a1, 0x3348
    ctx->pc = 0x251840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13128));
    // 0x251844: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x251844u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x251848: 0x96060020  lhu         $a2, 0x20($s0)
    ctx->pc = 0x251848u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x25184c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25184Cu;
    SET_GPR_U32(ctx, 31, 0x251854u);
    ctx->pc = 0x251850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25184Cu;
    // 0x251850: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25184Cu, 0x251854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251854u;
label_251854:
    // 0x251854: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x251854u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x251858: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x251858u;
    {
        const bool branch_taken_0x251858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x251858) {
            ctx->pc = 0x25185Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251858u;
            // 0x25185c: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25186Cu;
            goto label_25186c;
        }
    }
    ctx->pc = 0x251860u;
    // 0x251860: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x251860u;
    SET_GPR_U32(ctx, 31, 0x251868u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x251860u, 0x251868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251868u;
label_251868:
    // 0x251868: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x251868u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_25186c:
    // 0x25186c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x25186Cu;
    {
        const bool branch_taken_0x25186c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x25186c) {
            ctx->pc = 0x251870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25186Cu;
            // 0x251870: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251880u;
            goto label_251880;
        }
    }
    ctx->pc = 0x251874u;
    // 0x251874: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x251874u;
    SET_GPR_U32(ctx, 31, 0x25187Cu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x251874u, 0x25187Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25187Cu;
label_25187c:
    // 0x25187c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x25187cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_251880:
    // 0x251880: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x251880u;
    {
        const bool branch_taken_0x251880 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x251884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251880u;
        // 0x251884: 0x8f83e620  lw          $v1, -0x19E0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251880) {
            ctx->pc = 0x251894u;
            goto label_251894;
        }
    }
    ctx->pc = 0x251888u;
    // 0x251888: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x251888u;
    SET_GPR_U32(ctx, 31, 0x251890u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x251888u, 0x251890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251890u;
label_251890:
    // 0x251890: 0x8f83e620  lw          $v1, -0x19E0($gp)
    ctx->pc = 0x251890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
label_251894:
    // 0x251894: 0x322400ff  andi        $a0, $s1, 0xFF
    ctx->pc = 0x251894u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x251898: 0x94620fa0  lhu         $v0, 0xFA0($v1)
    ctx->pc = 0x251898u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4000)));
    // 0x25189c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x25189cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2518a0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2518a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2518a4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2518A4u;
    {
        const bool branch_taken_0x2518a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2518A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2518A4u;
        // 0x2518a8: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2518a4) {
            ctx->pc = 0x251924u;
            goto label_251924;
        }
    }
    ctx->pc = 0x2518ACu;
    // 0x2518ac: 0x851018  mult        $v0, $a0, $a1
    ctx->pc = 0x2518acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_2518b0:
    // 0x2518b0: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x2518b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2518b4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x2518b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2518b8: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x2518b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2518bc: 0x6866002f  ldl         $a2, 0x2F($v1)
    ctx->pc = 0x2518bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x2518c0: 0x6c660028  ldr         $a2, 0x28($v1)
    ctx->pc = 0x2518c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x2518c4: 0x68670037  ldl         $a3, 0x37($v1)
    ctx->pc = 0x2518c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x2518c8: 0x6c670030  ldr         $a3, 0x30($v1)
    ctx->pc = 0x2518c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x2518cc: 0x6868003f  ldl         $t0, 0x3F($v1)
    ctx->pc = 0x2518ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x2518d0: 0x6c680038  ldr         $t0, 0x38($v1)
    ctx->pc = 0x2518d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x2518d4: 0x68620047  ldl         $v0, 0x47($v1)
    ctx->pc = 0x2518d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x2518d8: 0x6c620040  ldr         $v0, 0x40($v1)
    ctx->pc = 0x2518d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x2518dc: 0xb0660007  sdl         $a2, 0x7($v1)
    ctx->pc = 0x2518dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518e0: 0xb4660000  sdr         $a2, 0x0($v1)
    ctx->pc = 0x2518e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518e4: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x2518e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518e8: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x2518e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518ec: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x2518ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518f0: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x2518f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518f4: 0xb062001f  sdl         $v0, 0x1F($v1)
    ctx->pc = 0x2518f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518f8: 0xb4620018  sdr         $v0, 0x18($v1)
    ctx->pc = 0x2518f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2518fc: 0x6866004f  ldl         $a2, 0x4F($v1)
    ctx->pc = 0x2518fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x251900: 0x6c660048  ldr         $a2, 0x48($v1)
    ctx->pc = 0x251900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x251904: 0xb0660027  sdl         $a2, 0x27($v1)
    ctx->pc = 0x251904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x251908: 0xb4660020  sdr         $a2, 0x20($v1)
    ctx->pc = 0x251908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x25190c: 0x8f83e620  lw          $v1, -0x19E0($gp)
    ctx->pc = 0x25190cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x251910: 0x94620fa0  lhu         $v0, 0xFA0($v1)
    ctx->pc = 0x251910u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4000)));
    // 0x251914: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x251914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x251918: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x251918u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x25191c: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
    ctx->pc = 0x25191Cu;
    {
        const bool branch_taken_0x25191c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x251920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25191Cu;
        // 0x251920: 0x851018  mult        $v0, $a0, $a1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x25191c) {
            ctx->pc = 0x2518B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2518b0;
        }
    }
    ctx->pc = 0x251924u;
label_251924:
    // 0x251924: 0x8f83e620  lw          $v1, -0x19E0($gp)
    ctx->pc = 0x251924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x251928: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x251928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x25192c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25192cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251930: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x251930u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x251934: 0x94640fa0  lhu         $a0, 0xFA0($v1)
    ctx->pc = 0x251934u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4000)));
    // 0x251938: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x251938u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x25193c: 0x2484ffd8  addiu       $a0, $a0, -0x28
    ctx->pc = 0x25193cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967256));
    // 0x251940: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x251940u;
    SET_GPR_U32(ctx, 31, 0x251948u);
    ctx->pc = 0x251944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251940u;
    // 0x251944: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x251940u, 0x251948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251948u;
label_251948:
    // 0x251948: 0x8f83e620  lw          $v1, -0x19E0($gp)
    ctx->pc = 0x251948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x25194c: 0x94620fa0  lhu         $v0, 0xFA0($v1)
    ctx->pc = 0x25194cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4000)));
    // 0x251950: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x251950u;
    {
        const bool branch_taken_0x251950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251950u;
        // 0x251954: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251950) {
            ctx->pc = 0x25195Cu;
            goto label_25195c;
        }
    }
    ctx->pc = 0x251958u;
    // 0x251958: 0xa4620fa0  sh          $v0, 0xFA0($v1)
    ctx->pc = 0x251958u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4000), (uint16_t)GPR_U32(ctx, 2));
label_25195c:
    // 0x25195c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25195cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x251960: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x251960u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x251964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x251964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x251968: 0x3e00008  jr          $ra
    ctx->pc = 0x251968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25196Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251968u;
        // 0x25196c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251970u;
}
