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

// Function: FUN_006fb600
// Address: 0x6fb600 - 0x6fb6e4
void FUN_006fb600_0x6fb600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fb600_0x6fb600");
#endif

    switch (ctx->pc) {
        case 0x6fb670u: goto label_6fb670;
        case 0x6fb6b8u: goto label_6fb6b8;
        case 0x6fb6c8u: goto label_6fb6c8;
        default: break;
    }

    ctx->pc = 0x6fb600u;

    // 0x6fb600: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6fb600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6fb604: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fb604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fb608: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6fb608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6fb60c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6fb60cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6fb610: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fb610u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fb614: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6fb614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6fb618: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6fb618u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6fb61c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6fb61cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6fb620: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6fb620u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb624: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fb624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fb628: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6fb628u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb62c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6fb62cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6fb630: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fb630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb634: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fb634u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fb638: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fb638u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6fb63c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6fb63cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6fb640: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6fb640u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6fb644: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6fb644u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6fb648: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6fb648u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6fb64c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6fb64cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb650: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6fb650u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6fb654: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6fb654u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb658: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6fb658u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6fb65c: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6fb65cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fb660: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6fb660u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6fb664: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6fb664u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fb668: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FB668u;
    SET_GPR_U32(ctx, 31, 0x6FB670u);
    ctx->pc = 0x6FB66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB668u;
    // 0x6fb66c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FB668u, 0x6FB670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB670u;
label_6fb670:
    // 0x6fb670: 0x6000011  bltz        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6FB670u;
    {
        const bool branch_taken_0x6fb670 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB670u;
        // 0x6fb674: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb670) {
            ctx->pc = 0x6FB6B8u;
            goto label_6fb6b8;
        }
    }
    ctx->pc = 0x6FB678u;
    // 0x6fb678: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6FB678u;
    {
        const bool branch_taken_0x6fb678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FB67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB678u;
        // 0x6fb67c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb678) {
            ctx->pc = 0x6FB6BCu;
            goto label_6fb6bc;
        }
    }
    ctx->pc = 0x6FB680u;
    // 0x6fb680: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6fb680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fb684: 0x1602000e  bne         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6FB684u;
    {
        const bool branch_taken_0x6fb684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FB688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB684u;
        // 0x6fb688: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fb684) {
            ctx->pc = 0x6FB6C0u;
            goto label_6fb6c0;
        }
    }
    ctx->pc = 0x6FB68Cu;
    // 0x6fb68c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6fb68cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6fb690: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fb690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fb694: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x6fb694u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6fb698: 0x246381d0  addiu       $v1, $v1, -0x7E30
    ctx->pc = 0x6fb698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934992));
    // 0x6fb69c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fb69cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fb6a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fb6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fb6a4: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fb6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fb6a8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6fb6a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fb6ac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6fb6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6fb6b0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FB6B0u;
    SET_GPR_U32(ctx, 31, 0x6FB6B8u);
    ctx->pc = 0x6FB6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB6B0u;
    // 0x6fb6b4: 0x8c470008  lw          $a3, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FB6B0u, 0x6FB6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB6B8u;
label_6fb6b8:
    // 0x6fb6b8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6fb6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6fb6bc:
    // 0x6fb6bc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6fb6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fb6c0:
    // 0x6fb6c0: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FB6C0u;
    SET_GPR_U32(ctx, 31, 0x6FB6C8u);
    ctx->pc = 0x6FB6C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FB6C0u;
    // 0x6fb6c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FB6C0u, 0x6FB6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FB6C8u;
label_6fb6c8:
    // 0x6fb6c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6fb6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fb6cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6fb6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fb6d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6fb6d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fb6d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6fb6d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fb6d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fb6d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fb6dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FB6DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FB6DCu;
        // 0x6fb6e0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FB6DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FB6E4u;
}
