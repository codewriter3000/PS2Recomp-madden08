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

// Function: FUN_006f96f8
// Address: 0x6f96f8 - 0x6f986c
void FUN_006f96f8_0x6f96f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f96f8_0x6f96f8");
#endif

    switch (ctx->pc) {
        case 0x6f9768u: goto label_6f9768;
        case 0x6f979cu: goto label_6f979c;
        case 0x6f97a4u: goto label_6f97a4;
        case 0x6f97c4u: goto label_6f97c4;
        case 0x6f97d4u: goto label_6f97d4;
        case 0x6f97e8u: goto label_6f97e8;
        case 0x6f9818u: goto label_6f9818;
        case 0x6f9840u: goto label_6f9840;
        case 0x6f9850u: goto label_6f9850;
        default: break;
    }

    ctx->pc = 0x6f96f8u;

    // 0x6f96f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f96f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f96fc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f9700: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f9700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f9704: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f9704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f9708: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f9708u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f970c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f970cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f9710: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6f9710u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f9714: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f9714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f9718: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f9718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f971c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f971cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f9720: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f9720u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9724: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f9724u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f9728: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f9728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f972c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f972cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f9730: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f9730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f9734: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f9734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f9738: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f9738u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f973c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f973cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f9740: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f9740u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f9744: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f9744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f9748: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f9748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f974c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f974cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f9750: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f9750u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f9754: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f9754u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f9758: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f9758u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f975c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f975cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9760: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F9760u;
    SET_GPR_U32(ctx, 31, 0x6F9768u);
    ctx->pc = 0x6F9764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9760u;
    // 0x6f9764: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F9760u, 0x6F9768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9768u;
label_6f9768:
    // 0x6f9768: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x6f9768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f976c: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x6F976Cu;
    {
        const bool branch_taken_0x6f976c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F976Cu;
        // 0x6f9770: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f976c) {
            ctx->pc = 0x6F9840u;
            goto label_6f9840;
        }
    }
    ctx->pc = 0x6F9774u;
    // 0x6f9774: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6f9774u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6f9778: 0x24422eb0  addiu       $v0, $v0, 0x2EB0
    ctx->pc = 0x6f9778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11952));
    // 0x6f977c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f977cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f9780: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f9784: 0x800008  jr          $a0
    ctx->pc = 0x6F9784u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6F978Cu: goto label_6f978c;
            case 0x6F97F0u: goto label_6f97f0;
            case 0x6F9820u: goto label_6f9820;
            case 0x6F9840u: goto label_6f9840;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9784u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6F978Cu;
label_6f978c:
    // 0x6f978c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f978cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9790: 0x8c4480e0  lw          $a0, -0x7F20($v0)
    ctx->pc = 0x6f9790u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9380E0u));
    // 0x6f9794: 0xc19474c  jal         func_651D30
    ctx->pc = 0x6F9794u;
    SET_GPR_U32(ctx, 31, 0x6F979Cu);
    ctx->pc = 0x6F9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9794u;
    // 0x6f9798: 0x245180e0  addiu       $s1, $v0, -0x7F20 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x6F9794u, 0x6F979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F979Cu;
label_6f979c:
    // 0x6f979c: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x6F979Cu;
    SET_GPR_U32(ctx, 31, 0x6F97A4u);
    ctx->pc = 0x6F97A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F979Cu;
    // 0x6f97a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x6F979Cu, 0x6F97A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97A4u;
label_6f97a4:
    // 0x6f97a4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6F97A4u;
    {
        const bool branch_taken_0x6f97a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F97A4u;
        // 0x6f97a8: 0x3c05008f  lui         $a1, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f97a4) {
            ctx->pc = 0x6F97CCu;
            goto label_6f97cc;
        }
    }
    ctx->pc = 0x6F97ACu;
    // 0x6f97ac: 0x8e280004  lw          $t0, 0x4($s1)
    ctx->pc = 0x6f97acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x6f97b0: 0x24a52e28  addiu       $a1, $a1, 0x2E28
    ctx->pc = 0x6f97b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11816));
    // 0x6f97b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6f97b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f97b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F97BCu;
    SET_GPR_U32(ctx, 31, 0x6F97C4u);
    ctx->pc = 0x6F97C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F97BCu;
    // 0x6f97c0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F97BCu, 0x6F97C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97C4u;
label_6f97c4:
    // 0x6f97c4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x6F97C4u;
    {
        const bool branch_taken_0x6f97c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F97C4u;
        // 0x6f97c8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f97c4) {
            ctx->pc = 0x6F9844u;
            goto label_6f9844;
        }
    }
    ctx->pc = 0x6F97CCu;
label_6f97cc:
    // 0x6f97cc: 0xc1a0df8  jal         func_6837E0
    ctx->pc = 0x6F97CCu;
    SET_GPR_U32(ctx, 31, 0x6F97D4u);
    ctx->pc = 0x6837E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6837E0u, 0x6F97CCu, 0x6F97D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97D4u;
label_6f97d4:
    // 0x6f97d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6f97d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97d8: 0x2e070001  sltiu       $a3, $s0, 0x1
    ctx->pc = 0x6f97d8u;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6f97dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6f97dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f97e0: 0xc19df94  jal         func_677E50
    ctx->pc = 0x6F97E0u;
    SET_GPR_U32(ctx, 31, 0x6F97E8u);
    ctx->pc = 0x6F97E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F97E0u;
    // 0x6f97e4: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677E50u, 0x6F97E0u, 0x6F97E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F97E8u;
label_6f97e8:
    // 0x6f97e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6F97E8u;
    {
        const bool branch_taken_0x6f97e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F97ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F97E8u;
        // 0x6f97ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f97e8) {
            ctx->pc = 0x6F9844u;
            goto label_6f9844;
        }
    }
    ctx->pc = 0x6F97F0u;
label_6f97f0:
    // 0x6f97f0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f97f4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f97f8: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x6f97f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x6f97fc: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f97fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f9800: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f9800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f9804: 0x24a52e70  addiu       $a1, $a1, 0x2E70
    ctx->pc = 0x6f9804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11888));
    // 0x6f9808: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x6f9808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6f980c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f980cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9810: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F9810u;
    SET_GPR_U32(ctx, 31, 0x6F9818u);
    ctx->pc = 0x6F9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9810u;
    // 0x6f9814: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F9810u, 0x6F9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9818u;
label_6f9818:
    // 0x6f9818: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F9818u;
    {
        const bool branch_taken_0x6f9818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9818u;
        // 0x6f981c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9818) {
            ctx->pc = 0x6F9844u;
            goto label_6f9844;
        }
    }
    ctx->pc = 0x6F9820u;
label_6f9820:
    // 0x6f9820: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6f9820u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6f9824: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x6f9824u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f9828: 0x244280e0  addiu       $v0, $v0, -0x7F20
    ctx->pc = 0x6f9828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934752));
    // 0x6f982c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6f982cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9830: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f9830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f9834: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6f9834u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6f9838: 0xc1b880e  jal         func_6E2038
    ctx->pc = 0x6F9838u;
    SET_GPR_U32(ctx, 31, 0x6F9840u);
    ctx->pc = 0x6F983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9838u;
    // 0x6f983c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2038u, 0x6F9838u, 0x6F9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9840u;
label_6f9840:
    // 0x6f9840: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f9840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f9844:
    // 0x6f9844: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f9844u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f9848: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F9848u;
    SET_GPR_U32(ctx, 31, 0x6F9850u);
    ctx->pc = 0x6F984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F9848u;
    // 0x6f984c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F9848u, 0x6F9850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F9850u;
label_6f9850:
    // 0x6f9850: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f9850u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f9854: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f9854u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f9858: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f9858u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f985c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f985cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f9860: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f9860u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f9864: 0x3e00008  jr          $ra
    ctx->pc = 0x6F9864u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9864u;
        // 0x6f9868: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9864u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F986Cu;
}
