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

// Function: FUN_006f85d8
// Address: 0x6f85d8 - 0x6f86e8
void FUN_006f85d8_0x6f85d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f85d8_0x6f85d8");
#endif

    switch (ctx->pc) {
        case 0x6f8648u: goto label_6f8648;
        case 0x6f8694u: goto label_6f8694;
        case 0x6f86bcu: goto label_6f86bc;
        case 0x6f86ccu: goto label_6f86cc;
        default: break;
    }

    ctx->pc = 0x6f85d8u;

    // 0x6f85d8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f85d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f85dc: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6f85dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6f85e0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f85e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f85e4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f85e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f85e8: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6f85e8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f85ec: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f85ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f85f0: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6f85f0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6f85f4: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f85f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f85f8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6f85f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f85fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f85fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f8600: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6f8600u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8604: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6f8604u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6f8608: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6f8608u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6f860c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6f860cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6f8610: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6f8610u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6f8614: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6f8614u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6f8618: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6f8618u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6f861c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6f861cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8620: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6f8620u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6f8624: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6f8624u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f8628: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6f8628u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6f862c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6f862cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6f8630: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6f8630u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6f8634: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6f8634u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6f8638: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6f8638u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6f863c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f863cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8640: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F8640u;
    SET_GPR_U32(ctx, 31, 0x6F8648u);
    ctx->pc = 0x6F8644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F8640u;
    // 0x6f8644: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F8640u, 0x6F8648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8648u;
label_6f8648:
    // 0x6f8648: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f8648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f864c: 0x12020008  beq         $s0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6F864Cu;
    {
        const bool branch_taken_0x6f864c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F864Cu;
        // 0x6f8650: 0x2a020003  slti        $v0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f864c) {
            ctx->pc = 0x6F8670u;
            goto label_6f8670;
        }
    }
    ctx->pc = 0x6F8654u;
    // 0x6f8654: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6F8654u;
    {
        const bool branch_taken_0x6f8654 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F8658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8654u;
        // 0x6f8658: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8654) {
            ctx->pc = 0x6F86C0u;
            goto label_6f86c0;
        }
    }
    ctx->pc = 0x6F865Cu;
    // 0x6f865c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6f865cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6f8660: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F8660u;
    {
        const bool branch_taken_0x6f8660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8660u;
        // 0x6f8664: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8660) {
            ctx->pc = 0x6F869Cu;
            goto label_6f869c;
        }
    }
    ctx->pc = 0x6F8668u;
    // 0x6f8668: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6F8668u;
    {
        const bool branch_taken_0x6f8668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F866Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8668u;
        // 0x6f866c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8668) {
            ctx->pc = 0x6F86C4u;
            goto label_6f86c4;
        }
    }
    ctx->pc = 0x6F8670u;
label_6f8670:
    // 0x6f8670: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x6f8670u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6f8674: 0x2783c7b8  addiu       $v1, $gp, -0x3848
    ctx->pc = 0x6f8674u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952888));
    // 0x6f8678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f8678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f867c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f867cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f8680: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f8680u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f8684: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f8684u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f8688: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f8688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f868c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F868Cu;
    SET_GPR_U32(ctx, 31, 0x6F8694u);
    ctx->pc = 0x6F8690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F868Cu;
    // 0x6f8690: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F868Cu, 0x6F8694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F8694u;
label_6f8694:
    // 0x6f8694: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6F8694u;
    {
        const bool branch_taken_0x6f8694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8694u;
        // 0x6f8698: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8694) {
            ctx->pc = 0x6F86C0u;
            goto label_6f86c0;
        }
    }
    ctx->pc = 0x6F869Cu;
label_6f869c:
    // 0x6f869c: 0x2783c7c0  addiu       $v1, $gp, -0x3840
    ctx->pc = 0x6f869cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952896));
    // 0x6f86a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6f86a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6f86a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f86a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f86a8: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6f86a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6f86ac: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f86acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f86b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f86b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f86b4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F86B4u;
    SET_GPR_U32(ctx, 31, 0x6F86BCu);
    ctx->pc = 0x6F86B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F86B4u;
    // 0x6f86b8: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F86B4u, 0x6F86BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F86BCu;
label_6f86bc:
    // 0x6f86bc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f86bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6f86c0:
    // 0x6f86c0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6f86c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6f86c4:
    // 0x6f86c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F86C4u;
    SET_GPR_U32(ctx, 31, 0x6F86CCu);
    ctx->pc = 0x6F86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F86C4u;
    // 0x6f86c8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F86C4u, 0x6F86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F86CCu;
label_6f86cc:
    // 0x6f86cc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f86ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f86d0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f86d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f86d4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f86d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f86d8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f86d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f86dc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f86dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f86e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6F86E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F86E0u;
        // 0x6f86e4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F86E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F86E8u;
}
