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

// Function: FUN_006f8958
// Address: 0x6f8958 - 0x6f8a68
void FUN_006f8958_0x6f8958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8958_0x6f8958");
#endif

    switch (ctx->pc) {
        case 0x6f89c8u: goto label_6f89c8;
        case 0x6f8a14u: goto label_6f8a14;
        case 0x6f8a3cu: goto label_6f8a3c;
        case 0x6f8a4cu: goto label_6f8a4c;
        default: break;
    }

    ctx->pc = 0x6f8958u;

    // 0x6f8958: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f8958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f895c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f895cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f8960: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f8960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f8964: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f8964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f8968: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f8968u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f896c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f896cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f8970: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6f8970u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f8974: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f8974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f8978: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f8978u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f897c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f897cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f8980: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f8980u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8984: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f8984u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f8988: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f8988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f898c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f898cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f8990: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f8990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f8994: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f8994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f8998: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f8998u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f899c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f899cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f89a0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f89a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f89a4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f89a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f89a8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f89a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f89ac: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f89acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f89b0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f89b0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f89b4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f89b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f89b8: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f89b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f89bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f89bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f89c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F89C0u;
    SET_GPR_U32(ctx, 31, 0x6F89C8u);
    ctx->pc = 0x6F89C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F89C0u;
    // 0x6f89c4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F89C0u, 0x6F89C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F89C8u;
label_6f89c8:
    // 0x6f89c8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f89c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f89cc: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F89CCu;
    {
        const bool branch_taken_0x6f89cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F89D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89CCu;
        // 0x6f89d0: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89cc) {
            ctx->pc = 0x6F89F0u;
            goto label_6f89f0;
        }
    }
    ctx->pc = 0x6F89D4u;
    // 0x6f89d4: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F89D4u;
    {
        const bool branch_taken_0x6f89d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F89D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89D4u;
        // 0x6f89d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89d4) {
            ctx->pc = 0x6F8A40u;
            goto label_6f8a40;
        }
    }
    ctx->pc = 0x6F89DCu;
    // 0x6f89dc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f89dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f89e0: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F89E0u;
    {
        const bool branch_taken_0x6f89e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F89E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89E0u;
        // 0x6f89e4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89e0) {
            ctx->pc = 0x6F8A1Cu;
            goto label_6f8a1c;
        }
    }
    ctx->pc = 0x6F89E8u;
    // 0x6f89e8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6F89E8u;
    {
        const bool branch_taken_0x6f89e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F89ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F89E8u;
        // 0x6f89ec: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f89e8) {
            ctx->pc = 0x6F8A44u;
            goto label_6f8a44;
        }
    }
    ctx->pc = 0x6F89F0u;
label_6f89f0:
    // 0x6f89f0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6f89f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f89f4: 0x2783c7d0  addiu       $v1, $gp, -0x3830
    ctx->pc = 0x6f89f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952912));
    // 0x6f89f8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f89f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f89fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f89fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8a00: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f8a00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f8a04: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8a08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8a0c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F8A0Cu;
    SET_GPR_U32(ctx, 31, 0x6F8A14u);
    ctx->pc = 0x6F8A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8A0Cu;
    // 0x6f8a10: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F8A0Cu, 0x6F8A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8A14u;
label_6f8a14:
    // 0x6f8a14: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F8A14u;
    {
        const bool branch_taken_0x6f8a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8A14u;
        // 0x6f8a18: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8a14) {
            ctx->pc = 0x6F8A40u;
            goto label_6f8a40;
        }
    }
    ctx->pc = 0x6F8A1Cu;
label_6f8a1c:
    // 0x6f8a1c: 0x2783c7d8  addiu       $v1, $gp, -0x3828
    ctx->pc = 0x6f8a1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952920));
    // 0x6f8a20: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f8a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f8a24: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f8a24u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8a28: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f8a28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f8a2c: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8a30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8a34: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F8A34u;
    SET_GPR_U32(ctx, 31, 0x6F8A3Cu);
    ctx->pc = 0x6F8A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8A34u;
    // 0x6f8a38: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F8A34u, 0x6F8A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8A3Cu;
label_6f8a3c:
    // 0x6f8a3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f8a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f8a40:
    // 0x6f8a40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f8a40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f8a44:
    // 0x6f8a44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F8A44u;
    SET_GPR_U32(ctx, 31, 0x6F8A4Cu);
    ctx->pc = 0x6F8A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8A44u;
    // 0x6f8a48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F8A44u, 0x6F8A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8A4Cu;
label_6f8a4c:
    // 0x6f8a4c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f8a4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f8a50: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f8a50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f8a54: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f8a54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f8a58: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f8a58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f8a5c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f8a5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f8a60: 0x3e00008  jr          $ra
    ctx->pc = 0x6F8A60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F8A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8A60u;
        // 0x6f8a64: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F8A60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F8A68u;
}
