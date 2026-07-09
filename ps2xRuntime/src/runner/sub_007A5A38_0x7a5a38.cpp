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

// Function: sub_007A5A38
// Address: 0x7a5a38 - 0x7a5b58
void sub_007A5A38_0x7a5a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5A38_0x7a5a38");
#endif

    switch (ctx->pc) {
        case 0x7a5a54u: goto label_7a5a54;
        case 0x7a5a84u: goto label_7a5a84;
        case 0x7a5ad8u: goto label_7a5ad8;
        default: break;
    }

    ctx->pc = 0x7a5a38u;

    // 0x7a5a38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a5a38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a5a3c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7a5a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7a5a40: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7a5a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7a5a44: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a5a44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5a48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5a48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5a4c: 0xc1e9588  jal         func_7A5620
    ctx->pc = 0x7A5A4Cu;
    SET_GPR_U32(ctx, 31, 0x7A5A54u);
    ctx->pc = 0x7A5A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5A4Cu;
    // 0x7a5a50: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5620u, 0x7A5A4Cu, 0x7A5A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5A54u;
label_7a5a54:
    // 0x7a5a54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7a5a54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5a58: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7a5a58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7a5a5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7a5a5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7a5a60: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x7A5A60u;
    {
        const bool branch_taken_0x7a5a60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7A5A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5A60u;
        // 0x7a5a64: 0x2403007c  addiu       $v1, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5a60) {
            ctx->pc = 0x7A5B3Cu;
            goto label_7a5b3c;
        }
    }
    ctx->pc = 0x7A5A68u;
    // 0x7a5a68: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7a5a68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5a6c: 0x831018  mult        $v0, $a0, $v1
    ctx->pc = 0x7a5a6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a5a70: 0x502821  addu        $a1, $v0, $s0
    ctx->pc = 0x7a5a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x7a5a74: 0xc51025  or          $v0, $a2, $a1
    ctx->pc = 0x7a5a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 5));
    // 0x7a5a78: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7a5a78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x7a5a7c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7A5A7Cu;
    {
        const bool branch_taken_0x7a5a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A5A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5A7Cu;
        // 0x7a5a80: 0x24c20060  addiu       $v0, $a2, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5a7c) {
            ctx->pc = 0x7A5AD8u;
            goto label_7a5ad8;
        }
    }
    ctx->pc = 0x7A5A84u;
label_7a5a84:
    // 0x7a5a84: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x7a5a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7a5a88: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x7a5a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7a5a8c: 0x68c7000f  ldl         $a3, 0xF($a2)
    ctx->pc = 0x7a5a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7a5a90: 0x6cc70008  ldr         $a3, 0x8($a2)
    ctx->pc = 0x7a5a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7a5a94: 0x68c80017  ldl         $t0, 0x17($a2)
    ctx->pc = 0x7a5a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x7a5a98: 0x6cc80010  ldr         $t0, 0x10($a2)
    ctx->pc = 0x7a5a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x7a5a9c: 0x68c9001f  ldl         $t1, 0x1F($a2)
    ctx->pc = 0x7a5a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x7a5aa0: 0x6cc90018  ldr         $t1, 0x18($a2)
    ctx->pc = 0x7a5aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x7a5aa4: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x7a5aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5aa8: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x7a5aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5aac: 0xb0a7000f  sdl         $a3, 0xF($a1)
    ctx->pc = 0x7a5aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5ab0: 0xb4a70008  sdr         $a3, 0x8($a1)
    ctx->pc = 0x7a5ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5ab4: 0xb0a80017  sdl         $t0, 0x17($a1)
    ctx->pc = 0x7a5ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5ab8: 0xb4a80010  sdr         $t0, 0x10($a1)
    ctx->pc = 0x7a5ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5abc: 0xb0a9001f  sdl         $t1, 0x1F($a1)
    ctx->pc = 0x7a5abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5ac0: 0xb4a90018  sdr         $t1, 0x18($a1)
    ctx->pc = 0x7a5ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5ac4: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x7a5ac4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x7a5ac8: 0x14c2ffee  bne         $a2, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7A5AC8u;
    {
        const bool branch_taken_0x7a5ac8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A5ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5AC8u;
        // 0x7a5acc: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5ac8) {
            ctx->pc = 0x7A5A84u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5a84;
        }
    }
    ctx->pc = 0x7A5AD0u;
    // 0x7a5ad0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7A5AD0u;
    {
        const bool branch_taken_0x7a5ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a5ad0) {
            ctx->pc = 0x7A5B04u;
            goto label_7a5b04;
        }
    }
    ctx->pc = 0x7A5AD8u;
label_7a5ad8:
    // 0x7a5ad8: 0xdcc30000  ld          $v1, 0x0($a2)
    ctx->pc = 0x7a5ad8u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7a5adc: 0xdcc70008  ld          $a3, 0x8($a2)
    ctx->pc = 0x7a5adcu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x7a5ae0: 0xdcc80010  ld          $t0, 0x10($a2)
    ctx->pc = 0x7a5ae0u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7a5ae4: 0xdcc90018  ld          $t1, 0x18($a2)
    ctx->pc = 0x7a5ae4u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7a5ae8: 0xfca30000  sd          $v1, 0x0($a1)
    ctx->pc = 0x7a5ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 3));
    // 0x7a5aec: 0xfca70008  sd          $a3, 0x8($a1)
    ctx->pc = 0x7a5aecu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 7));
    // 0x7a5af0: 0xfca80010  sd          $t0, 0x10($a1)
    ctx->pc = 0x7a5af0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 8));
    // 0x7a5af4: 0xfca90018  sd          $t1, 0x18($a1)
    ctx->pc = 0x7a5af4u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 9));
    // 0x7a5af8: 0x24c60020  addiu       $a2, $a2, 0x20
    ctx->pc = 0x7a5af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
    // 0x7a5afc: 0x14c2fff6  bne         $a2, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7A5AFCu;
    {
        const bool branch_taken_0x7a5afc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A5B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5AFCu;
        // 0x7a5b00: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a5afc) {
            ctx->pc = 0x7A5AD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a5ad8;
        }
    }
    ctx->pc = 0x7A5B04u;
label_7a5b04:
    // 0x7a5b04: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x7a5b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7a5b08: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x7a5b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7a5b0c: 0x68c3000f  ldl         $v1, 0xF($a2)
    ctx->pc = 0x7a5b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7a5b10: 0x6cc30008  ldr         $v1, 0x8($a2)
    ctx->pc = 0x7a5b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7a5b14: 0x68c70017  ldl         $a3, 0x17($a2)
    ctx->pc = 0x7a5b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7a5b18: 0x6cc70010  ldr         $a3, 0x10($a2)
    ctx->pc = 0x7a5b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7a5b1c: 0x8cc80018  lw          $t0, 0x18($a2)
    ctx->pc = 0x7a5b1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x7a5b20: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x7a5b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5b24: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x7a5b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5b28: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x7a5b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5b2c: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x7a5b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5b30: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x7a5b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5b34: 0xb4a70010  sdr         $a3, 0x10($a1)
    ctx->pc = 0x7a5b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7a5b38: 0xaca80018  sw          $t0, 0x18($a1)
    ctx->pc = 0x7a5b38u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 24), GPR_U32(ctx, 8));
label_7a5b3c:
    // 0x7a5b3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7a5b3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a5b40: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x7a5b40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a5b44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7a5b44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a5b48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5b48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5B4Cu;
        // 0x7a5b50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5B54u;
    // 0x7a5b54: 0x0  nop
    ctx->pc = 0x7a5b54u;
    // NOP
}
