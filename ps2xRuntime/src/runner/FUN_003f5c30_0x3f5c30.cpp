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

// Function: FUN_003f5c30
// Address: 0x3f5c30 - 0x3f5d80
void FUN_003f5c30_0x3f5c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f5c30_0x3f5c30");
#endif

    switch (ctx->pc) {
        case 0x3f5c50u: goto label_3f5c50;
        case 0x3f5c6cu: goto label_3f5c6c;
        case 0x3f5c78u: goto label_3f5c78;
        case 0x3f5ca4u: goto label_3f5ca4;
        case 0x3f5cd0u: goto label_3f5cd0;
        case 0x3f5d24u: goto label_3f5d24;
        default: break;
    }

    ctx->pc = 0x3f5c30u;

    // 0x3f5c30: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3f5c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3f5c34: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3f5c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3f5c38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3f5c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3f5c3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3f5c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5c40: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3f5c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3f5c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f5c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f5c48: 0xc0fd21c  jal         func_3F4870
    ctx->pc = 0x3F5C48u;
    SET_GPR_U32(ctx, 31, 0x3F5C50u);
    ctx->pc = 0x3F5C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5C48u;
    // 0x3f5c4c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4870u, 0x3F5C48u, 0x3F5C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5C50u;
label_3f5c50:
    // 0x3f5c50: 0x14400045  bnez        $v0, . + 4 + (0x45 << 2)
    ctx->pc = 0x3F5C50u;
    {
        const bool branch_taken_0x3f5c50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F5C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5C50u;
        // 0x3f5c54: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5c50) {
            ctx->pc = 0x3F5D68u;
            goto label_3f5d68;
        }
    }
    ctx->pc = 0x3F5C58u;
    // 0x3f5c58: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x3f5c58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f5c5c: 0x50a00004  beql        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F5C5Cu;
    {
        const bool branch_taken_0x3f5c5c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5c5c) {
            ctx->pc = 0x3F5C60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F5C5Cu;
            // 0x3f5c60: 0x86050004  lh          $a1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F5C70u;
            goto label_3f5c70;
        }
    }
    ctx->pc = 0x3F5C64u;
    // 0x3f5c64: 0xc0fd2d4  jal         func_3F4B50
    ctx->pc = 0x3F5C64u;
    SET_GPR_U32(ctx, 31, 0x3F5C6Cu);
    ctx->pc = 0x3F5C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5C64u;
    // 0x3f5c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4B50u, 0x3F5C64u, 0x3F5C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5C6Cu;
label_3f5c6c:
    // 0x3f5c6c: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x3f5c6cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
label_3f5c70:
    // 0x3f5c70: 0xc0fd1d8  jal         func_3F4760
    ctx->pc = 0x3F5C70u;
    SET_GPR_U32(ctx, 31, 0x3F5C78u);
    ctx->pc = 0x3F5C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F5C70u;
    // 0x3f5c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F4760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F4760u, 0x3F5C70u, 0x3F5C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5C78u;
label_3f5c78:
    // 0x3f5c78: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3f5c78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5c7c: 0x1240003a  beqz        $s2, . + 4 + (0x3A << 2)
    ctx->pc = 0x3F5C7Cu;
    {
        const bool branch_taken_0x3f5c7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5C7Cu;
        // 0x3f5c80: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5c7c) {
            ctx->pc = 0x3F5D68u;
            goto label_3f5d68;
        }
    }
    ctx->pc = 0x3F5C84u;
    // 0x3f5c84: 0x9602000a  lhu         $v0, 0xA($s0)
    ctx->pc = 0x3f5c84u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3f5c88: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3F5C88u;
    {
        const bool branch_taken_0x3f5c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5C88u;
        // 0x3f5c8c: 0x240182d  daddu       $v1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5c88) {
            ctx->pc = 0x3F5CBCu;
            goto label_3f5cbc;
        }
    }
    ctx->pc = 0x3F5C90u;
    // 0x3f5c90: 0x8e02001c  lw          $v0, 0x1C($s0)
    ctx->pc = 0x3f5c90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x3f5c94: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3F5C94u;
    {
        const bool branch_taken_0x3f5c94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F5C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5C94u;
        // 0x3f5c98: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5c94) {
            ctx->pc = 0x3F5CC0u;
            goto label_3f5cc0;
        }
    }
    ctx->pc = 0x3F5C9Cu;
    // 0x3f5c9c: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3F5C9Cu;
    SET_GPR_U32(ctx, 31, 0x3F5CA4u);
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3F5C9Cu, 0x3F5CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F5CA4u;
label_3f5ca4:
    // 0x3f5ca4: 0x9603000a  lhu         $v1, 0xA($s0)
    ctx->pc = 0x3f5ca4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x3f5ca8: 0x240403e8  addiu       $a0, $zero, 0x3E8
    ctx->pc = 0x3f5ca8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x3f5cac: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x3f5cacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x3f5cb0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3f5cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3f5cb4: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x3f5cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x3f5cb8: 0x240182d  daddu       $v1, $s2, $zero
    ctx->pc = 0x3f5cb8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3f5cbc:
    // 0x3f5cbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3f5cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3f5cc0:
    // 0x3f5cc0: 0xa31025  or          $v0, $a1, $v1
    ctx->pc = 0x3f5cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
    // 0x3f5cc4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3f5cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3f5cc8: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x3F5CC8u;
    {
        const bool branch_taken_0x3f5cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F5CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5CC8u;
        // 0x3f5ccc: 0x24a200e0  addiu       $v0, $a1, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5cc8) {
            ctx->pc = 0x3F5D24u;
            goto label_3f5d24;
        }
    }
    ctx->pc = 0x3F5CD0u;
label_3f5cd0:
    // 0x3f5cd0: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x3f5cd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3f5cd4: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x3f5cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3f5cd8: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x3f5cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3f5cdc: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x3f5cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3f5ce0: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x3f5ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3f5ce4: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x3f5ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3f5ce8: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x3f5ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3f5cec: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x3f5cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3f5cf0: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3f5cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5cf4: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3f5cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5cf8: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x3f5cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5cfc: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x3f5cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5d00: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x3f5d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5d04: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x3f5d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5d08: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x3f5d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5d0c: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x3f5d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3f5d10: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f5d10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f5d14: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3F5D14u;
    {
        const bool branch_taken_0x3f5d14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5D14u;
        // 0x3f5d18: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5d14) {
            ctx->pc = 0x3F5CD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5cd0;
        }
    }
    ctx->pc = 0x3F5D1Cu;
    // 0x3f5d1c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3F5D1Cu;
    {
        const bool branch_taken_0x3f5d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3f5d1c) {
            ctx->pc = 0x3F5D50u;
            goto label_3f5d50;
        }
    }
    ctx->pc = 0x3F5D24u;
label_3f5d24:
    // 0x3f5d24: 0xdca40000  ld          $a0, 0x0($a1)
    ctx->pc = 0x3f5d24u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f5d28: 0xdca60008  ld          $a2, 0x8($a1)
    ctx->pc = 0x3f5d28u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3f5d2c: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x3f5d2cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3f5d30: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x3f5d30u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3f5d34: 0xfc640000  sd          $a0, 0x0($v1)
    ctx->pc = 0x3f5d34u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 4));
    // 0x3f5d38: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x3f5d38u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x3f5d3c: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x3f5d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x3f5d40: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x3f5d40u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x3f5d44: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3f5d44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3f5d48: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3F5D48u;
    {
        const bool branch_taken_0x3f5d48 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x3F5D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5D48u;
        // 0x3f5d4c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f5d48) {
            ctx->pc = 0x3F5D24u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3f5d24;
        }
    }
    ctx->pc = 0x3F5D50u;
label_3f5d50:
    // 0x3f5d50: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3f5d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3f5d54: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3f5d54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x3f5d58: 0x92230190  lbu         $v1, 0x190($s1)
    ctx->pc = 0x3f5d58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 400)));
    // 0x3f5d5c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f5d5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f5d60: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x3f5d60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x3f5d64: 0xa2230190  sb          $v1, 0x190($s1)
    ctx->pc = 0x3f5d64u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 400), (uint8_t)GPR_U32(ctx, 3));
label_3f5d68:
    // 0x3f5d68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3f5d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f5d6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3f5d6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f5d70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3f5d70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f5d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f5d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f5d78: 0x3e00008  jr          $ra
    ctx->pc = 0x3F5D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F5D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F5D78u;
        // 0x3f5d7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F5D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F5D80u;
}
