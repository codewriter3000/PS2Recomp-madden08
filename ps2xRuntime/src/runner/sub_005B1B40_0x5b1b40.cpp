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

// Function: sub_005B1B40
// Address: 0x5b1b40 - 0x5b1c58
void sub_005B1B40_0x5b1b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B1B40_0x5b1b40");
#endif

    switch (ctx->pc) {
        case 0x5b1b6cu: goto label_5b1b6c;
        case 0x5b1b9cu: goto label_5b1b9c;
        case 0x5b1bb4u: goto label_5b1bb4;
        case 0x5b1bb8u: goto label_5b1bb8;
        case 0x5b1bc4u: goto label_5b1bc4;
        default: break;
    }

    ctx->pc = 0x5b1b40u;

    // 0x5b1b40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5b1b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5b1b44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b1b44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b1b48: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b1b48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b1b4c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5b1b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5b1b50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5b1b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5b1b54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b1b54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1b58: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5b1b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5b1b5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B1B5Cu;
    {
        const bool branch_taken_0x5b1b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1B5Cu;
        // 0x5b1b60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1b5c) {
            ctx->pc = 0x5B1B74u;
            goto label_5b1b74;
        }
    }
    ctx->pc = 0x5B1B64u;
    // 0x5b1b64: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B1B64u;
    SET_GPR_U32(ctx, 31, 0x5B1B6Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B1B64u, 0x5B1B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1B6Cu;
label_5b1b6c:
    // 0x5b1b6c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B1B6Cu;
    {
        const bool branch_taken_0x5b1b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B1B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1B6Cu;
        // 0x5b1b70: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1b6c) {
            ctx->pc = 0x5B1B7Cu;
            goto label_5b1b7c;
        }
    }
    ctx->pc = 0x5B1B74u;
label_5b1b74:
    // 0x5b1b74: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b1b74u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1b78: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b1b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b1b7c:
    // 0x5b1b7c: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x5B1B7Cu;
    {
        const bool branch_taken_0x5b1b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b1b7c) {
            ctx->pc = 0x5B1B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1B7Cu;
            // 0x5b1b80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1C40u;
            goto label_5b1c40;
        }
    }
    ctx->pc = 0x5B1B84u;
    // 0x5b1b84: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5b1b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5b1b88: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5b1b88u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5b1b8c: 0x5460002c  bnel        $v1, $zero, . + 4 + (0x2C << 2)
    ctx->pc = 0x5B1B8Cu;
    {
        const bool branch_taken_0x5b1b8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b1b8c) {
            ctx->pc = 0x5B1B90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B1B8Cu;
            // 0x5b1b90: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B1C40u;
            goto label_5b1c40;
        }
    }
    ctx->pc = 0x5B1B94u;
    // 0x5b1b94: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B1B94u;
    SET_GPR_U32(ctx, 31, 0x5B1B9Cu);
    ctx->pc = 0x5B1B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1B94u;
    // 0x5b1b98: 0x2610005e  addiu       $s0, $s0, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B1B94u, 0x5B1B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1B9Cu;
label_5b1b9c:
    // 0x5b1b9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b1b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1ba0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5b1ba0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1ba4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5b1ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b1ba8: 0x240601fa  addiu       $a2, $zero, 0x1FA
    ctx->pc = 0x5b1ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 506));
    // 0x5b1bac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5B1BACu;
    SET_GPR_U32(ctx, 31, 0x5B1BB4u);
    ctx->pc = 0x5B1BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1BACu;
    // 0x5b1bb0: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5B1BACu, 0x5B1BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1BB4u;
label_5b1bb4:
    // 0x5b1bb4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5b1bb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5b1bb8:
    // 0x5b1bb8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x5b1bb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x5b1bbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B1BBCu;
    SET_GPR_U32(ctx, 31, 0x5B1BC4u);
    ctx->pc = 0x5B1BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B1BBCu;
    // 0x5b1bc0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B1BBCu, 0x5B1BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B1BC4u;
label_5b1bc4:
    // 0x5b1bc4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5b1bc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5b1bc8: 0x68430b9f  ldl         $v1, 0xB9F($v0)
    ctx->pc = 0x5b1bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2975); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5b1bcc: 0x6c430b98  ldr         $v1, 0xB98($v0)
    ctx->pc = 0x5b1bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2968); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5b1bd0: 0x68440ba7  ldl         $a0, 0xBA7($v0)
    ctx->pc = 0x5b1bd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2983); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5b1bd4: 0x6c440ba0  ldr         $a0, 0xBA0($v0)
    ctx->pc = 0x5b1bd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2976); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5b1bd8: 0x68450baf  ldl         $a1, 0xBAF($v0)
    ctx->pc = 0x5b1bd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2991); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5b1bdc: 0x6c450ba8  ldr         $a1, 0xBA8($v0)
    ctx->pc = 0x5b1bdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2984); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5b1be0: 0x68460bb7  ldl         $a2, 0xBB7($v0)
    ctx->pc = 0x5b1be0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2999); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5b1be4: 0x6c460bb0  ldr         $a2, 0xBB0($v0)
    ctx->pc = 0x5b1be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 2992); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5b1be8: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x5b1be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1bec: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x5b1becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1bf0: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x5b1bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1bf4: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x5b1bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1bf8: 0xb2250017  sdl         $a1, 0x17($s1)
    ctx->pc = 0x5b1bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1bfc: 0xb6250010  sdr         $a1, 0x10($s1)
    ctx->pc = 0x5b1bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1c00: 0xb226001f  sdl         $a2, 0x1F($s1)
    ctx->pc = 0x5b1c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1c04: 0xb6260018  sdr         $a2, 0x18($s1)
    ctx->pc = 0x5b1c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1c08: 0x68430bbf  ldl         $v1, 0xBBF($v0)
    ctx->pc = 0x5b1c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3007); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5b1c0c: 0x6c430bb8  ldr         $v1, 0xBB8($v0)
    ctx->pc = 0x5b1c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3000); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5b1c10: 0x88440bc3  lwl         $a0, 0xBC3($v0)
    ctx->pc = 0x5b1c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3011); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x5b1c14: 0x98440bc0  lwr         $a0, 0xBC0($v0)
    ctx->pc = 0x5b1c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 3008); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x5b1c18: 0x84450bc4  lh          $a1, 0xBC4($v0)
    ctx->pc = 0x5b1c18u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 3012)));
    // 0x5b1c1c: 0xb2230027  sdl         $v1, 0x27($s1)
    ctx->pc = 0x5b1c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1c20: 0xb6230020  sdr         $v1, 0x20($s1)
    ctx->pc = 0x5b1c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5b1c24: 0xaa24002b  swl         $a0, 0x2B($s1)
    ctx->pc = 0x5b1c24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 43); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b1c28: 0xba240028  swr         $a0, 0x28($s1)
    ctx->pc = 0x5b1c28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 40); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x5b1c2c: 0xa625002c  sh          $a1, 0x2C($s1)
    ctx->pc = 0x5b1c2cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 44), (uint16_t)GPR_U32(ctx, 5));
    // 0x5b1c30: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x5b1c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5b1c34: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x5B1C34u;
    {
        const bool branch_taken_0x5b1c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B1C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1C34u;
        // 0x5b1c38: 0x2631002e  addiu       $s1, $s1, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b1c34) {
            ctx->pc = 0x5B1BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b1bb8;
        }
    }
    ctx->pc = 0x5B1C3Cu;
    // 0x5b1c3c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5b1c3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5b1c40:
    // 0x5b1c40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5b1c40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b1c44: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5b1c44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b1c48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b1c48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b1c4c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B1C4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B1C4Cu;
        // 0x5b1c50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B1C4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B1C54u;
    // 0x5b1c54: 0x0  nop
    ctx->pc = 0x5b1c54u;
    // NOP
}
