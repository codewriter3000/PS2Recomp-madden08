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

// Function: sub_003E5A60
// Address: 0x3e5a60 - 0x3e5be0
void sub_003E5A60_0x3e5a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E5A60_0x3e5a60");
#endif

    switch (ctx->pc) {
        case 0x3e5a98u: goto label_3e5a98;
        case 0x3e5ad4u: goto label_3e5ad4;
        case 0x3e5afcu: goto label_3e5afc;
        case 0x3e5b5cu: goto label_3e5b5c;
        default: break;
    }

    ctx->pc = 0x3e5a60u;

    // 0x3e5a60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3e5a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3e5a64: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3e5a64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3e5a68: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3e5a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3e5a6c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e5a6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5a70: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3e5a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3e5a74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e5a74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5a78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e5a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e5a7c: 0x12400051  beqz        $s2, . + 4 + (0x51 << 2)
    ctx->pc = 0x3E5A7Cu;
    {
        const bool branch_taken_0x3e5a7c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5A7Cu;
        // 0x3e5a80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5a7c) {
            ctx->pc = 0x3E5BC4u;
            goto label_3e5bc4;
        }
    }
    ctx->pc = 0x3E5A84u;
    // 0x3e5a84: 0x8e226b60  lw          $v0, 0x6B60($s1)
    ctx->pc = 0x3e5a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 27488)));
    // 0x3e5a88: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E5A88u;
    {
        const bool branch_taken_0x3e5a88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5A88u;
        // 0x3e5a8c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5a88) {
            ctx->pc = 0x3E5AB0u;
            goto label_3e5ab0;
        }
    }
    ctx->pc = 0x3E5A90u;
    // 0x3e5a90: 0x26236b60  addiu       $v1, $s1, 0x6B60
    ctx->pc = 0x3e5a90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 27488));
    // 0x3e5a94: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3e5a94u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3e5a98:
    // 0x3e5a98: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x3e5a98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x3e5a9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E5A9Cu;
    {
        const bool branch_taken_0x3e5a9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5A9Cu;
        // 0x3e5aa0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5a9c) {
            ctx->pc = 0x3E5AB0u;
            goto label_3e5ab0;
        }
    }
    ctx->pc = 0x3E5AA4u;
    // 0x3e5aa4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3e5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3e5aa8: 0x5440fffb  bnel        $v0, $zero, . + 4 + (-0x5 << 2)
    ctx->pc = 0x3E5AA8u;
    {
        const bool branch_taken_0x3e5aa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3e5aa8) {
            ctx->pc = 0x3E5AACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5AA8u;
            // 0x3e5aac: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5a98;
        }
    }
    ctx->pc = 0x3E5AB0u;
label_3e5ab0:
    // 0x3e5ab0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x3e5ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3e5ab4: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E5AB4u;
    {
        const bool branch_taken_0x3e5ab4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x3e5ab4) {
            ctx->pc = 0x3E5AB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E5AB4u;
            // 0x3e5ab8: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E5AC4u;
            goto label_3e5ac4;
        }
    }
    ctx->pc = 0x3E5ABCu;
    // 0x3e5abc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x3E5ABCu;
    {
        const bool branch_taken_0x3e5abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5ABCu;
        // 0x3e5ac0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5abc) {
            ctx->pc = 0x3E5BC4u;
            goto label_3e5bc4;
        }
    }
    ctx->pc = 0x3E5AC4u;
label_3e5ac4:
    // 0x3e5ac4: 0x3c05636c  lui         $a1, 0x636C
    ctx->pc = 0x3e5ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25452 << 16));
    // 0x3e5ac8: 0x24043498  addiu       $a0, $zero, 0x3498
    ctx->pc = 0x3e5ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13464));
    // 0x3e5acc: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3E5ACCu;
    SET_GPR_U32(ctx, 31, 0x3E5AD4u);
    ctx->pc = 0x3E5AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E5ACCu;
    // 0x3e5ad0: 0x34a57562  ori         $a1, $a1, 0x7562 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30050);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3E5ACCu, 0x3E5AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E5AD4u;
label_3e5ad4:
    // 0x3e5ad4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3e5ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e5ad8: 0x10c00039  beqz        $a2, . + 4 + (0x39 << 2)
    ctx->pc = 0x3E5AD8u;
    {
        const bool branch_taken_0x3e5ad8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5AD8u;
        // 0x3e5adc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5ad8) {
            ctx->pc = 0x3E5BC0u;
            goto label_3e5bc0;
        }
    }
    ctx->pc = 0x3E5AE0u;
    // 0x3e5ae0: 0xa61025  or          $v0, $a1, $a2
    ctx->pc = 0x3e5ae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 6));
    // 0x3e5ae4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x3e5ae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x3e5ae8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x3E5AE8u;
    {
        const bool branch_taken_0x3e5ae8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5AE8u;
        // 0x3e5aec: 0xc0182d  daddu       $v1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5ae8) {
            ctx->pc = 0x3E5B50u;
            goto label_3e5b50;
        }
    }
    ctx->pc = 0x3E5AF0u;
    // 0x3e5af0: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x3e5af0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3e5af4: 0x26226b60  addiu       $v0, $s1, 0x6B60
    ctx->pc = 0x3e5af4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 27488));
    // 0x3e5af8: 0x24a73480  addiu       $a3, $a1, 0x3480
    ctx->pc = 0x3e5af8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 13440));
label_3e5afc:
    // 0x3e5afc: 0x68a80007  ldl         $t0, 0x7($a1)
    ctx->pc = 0x3e5afcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e5b00: 0x6ca80000  ldr         $t0, 0x0($a1)
    ctx->pc = 0x3e5b00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e5b04: 0x68a9000f  ldl         $t1, 0xF($a1)
    ctx->pc = 0x3e5b04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x3e5b08: 0x6ca90008  ldr         $t1, 0x8($a1)
    ctx->pc = 0x3e5b08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x3e5b0c: 0x68aa0017  ldl         $t2, 0x17($a1)
    ctx->pc = 0x3e5b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x3e5b10: 0x6caa0010  ldr         $t2, 0x10($a1)
    ctx->pc = 0x3e5b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x3e5b14: 0x68ab001f  ldl         $t3, 0x1F($a1)
    ctx->pc = 0x3e5b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x3e5b18: 0x6cab0018  ldr         $t3, 0x18($a1)
    ctx->pc = 0x3e5b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x3e5b1c: 0xb0680007  sdl         $t0, 0x7($v1)
    ctx->pc = 0x3e5b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b20: 0xb4680000  sdr         $t0, 0x0($v1)
    ctx->pc = 0x3e5b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b24: 0xb069000f  sdl         $t1, 0xF($v1)
    ctx->pc = 0x3e5b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b28: 0xb4690008  sdr         $t1, 0x8($v1)
    ctx->pc = 0x3e5b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b2c: 0xb06a0017  sdl         $t2, 0x17($v1)
    ctx->pc = 0x3e5b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b30: 0xb46a0010  sdr         $t2, 0x10($v1)
    ctx->pc = 0x3e5b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b34: 0xb06b001f  sdl         $t3, 0x1F($v1)
    ctx->pc = 0x3e5b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b38: 0xb46b0018  sdr         $t3, 0x18($v1)
    ctx->pc = 0x3e5b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5b3c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3e5b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3e5b40: 0x14a7ffee  bne         $a1, $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3E5B40u;
    {
        const bool branch_taken_0x3e5b40 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x3E5B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5B40u;
        // 0x3e5b44: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5b40) {
            ctx->pc = 0x3E5AFCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5afc;
        }
    }
    ctx->pc = 0x3E5B48u;
    // 0x3e5b48: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x3E5B48u;
    {
        const bool branch_taken_0x3e5b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E5B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5B48u;
        // 0x3e5b4c: 0x441021  addu        $v0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5b48) {
            ctx->pc = 0x3E5B8Cu;
            goto label_3e5b8c;
        }
    }
    ctx->pc = 0x3E5B50u;
label_3e5b50:
    // 0x3e5b50: 0x102080  sll         $a0, $s0, 2
    ctx->pc = 0x3e5b50u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x3e5b54: 0x26226b60  addiu       $v0, $s1, 0x6B60
    ctx->pc = 0x3e5b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 27488));
    // 0x3e5b58: 0x24a73480  addiu       $a3, $a1, 0x3480
    ctx->pc = 0x3e5b58u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 13440));
label_3e5b5c:
    // 0x3e5b5c: 0xdca80000  ld          $t0, 0x0($a1)
    ctx->pc = 0x3e5b5cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e5b60: 0xdca90008  ld          $t1, 0x8($a1)
    ctx->pc = 0x3e5b60u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x3e5b64: 0xdcaa0010  ld          $t2, 0x10($a1)
    ctx->pc = 0x3e5b64u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x3e5b68: 0xdcab0018  ld          $t3, 0x18($a1)
    ctx->pc = 0x3e5b68u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3e5b6c: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x3e5b6cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x3e5b70: 0xfc690008  sd          $t1, 0x8($v1)
    ctx->pc = 0x3e5b70u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 9));
    // 0x3e5b74: 0xfc6a0010  sd          $t2, 0x10($v1)
    ctx->pc = 0x3e5b74u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 10));
    // 0x3e5b78: 0xfc6b0018  sd          $t3, 0x18($v1)
    ctx->pc = 0x3e5b78u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 11));
    // 0x3e5b7c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x3e5b7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x3e5b80: 0x14a7fff6  bne         $a1, $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x3E5B80u;
    {
        const bool branch_taken_0x3e5b80 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        ctx->pc = 0x3E5B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5B80u;
        // 0x3e5b84: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e5b80) {
            ctx->pc = 0x3E5B5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e5b5c;
        }
    }
    ctx->pc = 0x3E5B88u;
    // 0x3e5b88: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x3e5b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3e5b8c:
    // 0x3e5b8c: 0x68a40007  ldl         $a0, 0x7($a1)
    ctx->pc = 0x3e5b8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x3e5b90: 0x6ca40000  ldr         $a0, 0x0($a1)
    ctx->pc = 0x3e5b90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x3e5b94: 0x68a7000f  ldl         $a3, 0xF($a1)
    ctx->pc = 0x3e5b94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3e5b98: 0x6ca70008  ldr         $a3, 0x8($a1)
    ctx->pc = 0x3e5b98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3e5b9c: 0x68a80017  ldl         $t0, 0x17($a1)
    ctx->pc = 0x3e5b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x3e5ba0: 0x6ca80010  ldr         $t0, 0x10($a1)
    ctx->pc = 0x3e5ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x3e5ba4: 0xb0640007  sdl         $a0, 0x7($v1)
    ctx->pc = 0x3e5ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5ba8: 0xb4640000  sdr         $a0, 0x0($v1)
    ctx->pc = 0x3e5ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5bac: 0xb067000f  sdl         $a3, 0xF($v1)
    ctx->pc = 0x3e5bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5bb0: 0xb4670008  sdr         $a3, 0x8($v1)
    ctx->pc = 0x3e5bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5bb4: 0xb0680017  sdl         $t0, 0x17($v1)
    ctx->pc = 0x3e5bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5bb8: 0xb4680010  sdr         $t0, 0x10($v1)
    ctx->pc = 0x3e5bb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3e5bbc: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x3e5bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_3e5bc0:
    // 0x3e5bc0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x3e5bc0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3e5bc4:
    // 0x3e5bc4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3e5bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e5bc8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3e5bc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e5bcc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3e5bccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e5bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e5bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e5bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E5BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E5BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E5BD4u;
        // 0x3e5bd8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E5BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E5BDCu;
    // 0x3e5bdc: 0x0  nop
    ctx->pc = 0x3e5bdcu;
    // NOP
}
