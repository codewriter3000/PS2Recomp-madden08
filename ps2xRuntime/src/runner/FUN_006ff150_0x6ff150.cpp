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

// Function: FUN_006ff150
// Address: 0x6ff150 - 0x6ff250
void FUN_006ff150_0x6ff150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ff150_0x6ff150");
#endif

    switch (ctx->pc) {
        case 0x6ff1c0u: goto label_6ff1c0;
        case 0x6ff224u: goto label_6ff224;
        case 0x6ff234u: goto label_6ff234;
        default: break;
    }

    ctx->pc = 0x6ff150u;

    // 0x6ff150: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6ff150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6ff154: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6ff154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6ff158: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6ff158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6ff15c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6ff15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6ff160: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6ff160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6ff164: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6ff164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6ff168: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x6ff168u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x6ff16c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6ff16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6ff170: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ff170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff174: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6ff174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6ff178: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6ff178u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff17c: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6ff17cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6ff180: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6ff180u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ff184: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6ff184u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6ff188: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6ff188u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6ff18c: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6ff18cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6ff190: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6ff190u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6ff194: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6ff194u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6ff198: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6ff198u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6ff19c: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6ff19cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff1a0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6ff1a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6ff1a4: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6ff1a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff1a8: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6ff1a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6ff1ac: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6ff1acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6ff1b0: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6ff1b0u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6ff1b4: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6ff1b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6ff1b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FF1B8u;
    SET_GPR_U32(ctx, 31, 0x6FF1C0u);
    ctx->pc = 0x6FF1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF1B8u;
    // 0x6ff1bc: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FF1B8u, 0x6FF1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF1C0u;
label_6ff1c0:
    // 0x6ff1c0: 0x6000018  bltz        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6FF1C0u;
    {
        const bool branch_taken_0x6ff1c0 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x6FF1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF1C0u;
        // 0x6ff1c4: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff1c0) {
            ctx->pc = 0x6FF224u;
            goto label_6ff224;
        }
    }
    ctx->pc = 0x6FF1C8u;
    // 0x6ff1c8: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FF1C8u;
    {
        const bool branch_taken_0x6ff1c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FF1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF1C8u;
        // 0x6ff1cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff1c8) {
            ctx->pc = 0x6FF228u;
            goto label_6ff228;
        }
    }
    ctx->pc = 0x6FF1D0u;
    // 0x6ff1d0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6ff1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6ff1d4: 0x16020015  bne         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6FF1D4u;
    {
        const bool branch_taken_0x6ff1d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FF1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF1D4u;
        // 0x6ff1d8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ff1d4) {
            ctx->pc = 0x6FF22Cu;
            goto label_6ff22c;
        }
    }
    ctx->pc = 0x6FF1DCu;
    // 0x6ff1dc: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x6ff1dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6ff1e0: 0x2409003c  addiu       $t1, $zero, 0x3C
    ctx->pc = 0x6ff1e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6ff1e4: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x6ff1e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6ff1e8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x6ff1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x6ff1ec: 0x248483a8  addiu       $a0, $a0, -0x7C58
    ctx->pc = 0x6ff1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935464));
    // 0x6ff1f0: 0x51200001  beql        $t1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FF1F0u;
    {
        const bool branch_taken_0x6ff1f0 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ff1f0) {
            ctx->pc = 0x6FF1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FF1F0u;
            // 0x6ff1f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FF1F8u;
            goto label_6ff1f8;
        }
    }
    ctx->pc = 0x6FF1F8u;
label_6ff1f8:
    // 0x6ff1f8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x6ff1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x6ff1fc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6ff1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6ff200: 0x24c69f88  addiu       $a2, $a2, -0x6078
    ctx->pc = 0x6ff200u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
    // 0x6ff204: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6ff204u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6ff208: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x6ff208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6ff20c: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6ff20cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6ff210: 0xe9001a  div         $zero, $a3, $t1
    ctx->pc = 0x6ff210u;
    { int32_t divisor = GPR_S32(ctx, 9);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6ff214: 0x3812  mflo        $a3
    ctx->pc = 0x6ff214u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6ff218: 0x4010  mfhi        $t0
    ctx->pc = 0x6ff218u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6ff21c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FF21Cu;
    SET_GPR_U32(ctx, 31, 0x6FF224u);
    ctx->pc = 0x6FF220u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF21Cu;
    // 0x6ff220: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FF21Cu, 0x6FF224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF224u;
label_6ff224:
    // 0x6ff224: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6ff224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6ff228:
    // 0x6ff228: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6ff228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6ff22c:
    // 0x6ff22c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FF22Cu;
    SET_GPR_U32(ctx, 31, 0x6FF234u);
    ctx->pc = 0x6FF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FF22Cu;
    // 0x6ff230: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FF22Cu, 0x6FF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FF234u;
label_6ff234:
    // 0x6ff234: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6ff234u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6ff238: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6ff238u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ff23c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6ff23cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ff240: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6ff240u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ff244: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6ff244u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ff248: 0x3e00008  jr          $ra
    ctx->pc = 0x6FF248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FF24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FF248u;
        // 0x6ff24c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FF248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FF250u;
}
