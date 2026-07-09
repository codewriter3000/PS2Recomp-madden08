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

// Function: FUN_003e6c90
// Address: 0x3e6c90 - 0x3e6d80
void FUN_003e6c90_0x3e6c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6c90_0x3e6c90");
#endif

    switch (ctx->pc) {
        case 0x3e6c90u: goto label_3e6c90;
        case 0x3e6c94u: goto label_3e6c94;
        case 0x3e6c98u: goto label_3e6c98;
        case 0x3e6c9cu: goto label_3e6c9c;
        case 0x3e6ca0u: goto label_3e6ca0;
        case 0x3e6ca4u: goto label_3e6ca4;
        case 0x3e6ca8u: goto label_3e6ca8;
        case 0x3e6cacu: goto label_3e6cac;
        case 0x3e6cb0u: goto label_3e6cb0;
        case 0x3e6cb4u: goto label_3e6cb4;
        case 0x3e6cb8u: goto label_3e6cb8;
        case 0x3e6cbcu: goto label_3e6cbc;
        case 0x3e6cc0u: goto label_3e6cc0;
        case 0x3e6cc4u: goto label_3e6cc4;
        case 0x3e6cc8u: goto label_3e6cc8;
        case 0x3e6cccu: goto label_3e6ccc;
        case 0x3e6cd0u: goto label_3e6cd0;
        case 0x3e6cd4u: goto label_3e6cd4;
        case 0x3e6cd8u: goto label_3e6cd8;
        case 0x3e6cdcu: goto label_3e6cdc;
        case 0x3e6ce0u: goto label_3e6ce0;
        case 0x3e6ce4u: goto label_3e6ce4;
        case 0x3e6ce8u: goto label_3e6ce8;
        case 0x3e6cecu: goto label_3e6cec;
        case 0x3e6cf0u: goto label_3e6cf0;
        case 0x3e6cf4u: goto label_3e6cf4;
        case 0x3e6cf8u: goto label_3e6cf8;
        case 0x3e6cfcu: goto label_3e6cfc;
        case 0x3e6d00u: goto label_3e6d00;
        case 0x3e6d04u: goto label_3e6d04;
        case 0x3e6d08u: goto label_3e6d08;
        case 0x3e6d0cu: goto label_3e6d0c;
        case 0x3e6d10u: goto label_3e6d10;
        case 0x3e6d14u: goto label_3e6d14;
        case 0x3e6d18u: goto label_3e6d18;
        case 0x3e6d1cu: goto label_3e6d1c;
        case 0x3e6d20u: goto label_3e6d20;
        case 0x3e6d24u: goto label_3e6d24;
        case 0x3e6d28u: goto label_3e6d28;
        case 0x3e6d2cu: goto label_3e6d2c;
        case 0x3e6d30u: goto label_3e6d30;
        case 0x3e6d34u: goto label_3e6d34;
        case 0x3e6d38u: goto label_3e6d38;
        case 0x3e6d3cu: goto label_3e6d3c;
        case 0x3e6d40u: goto label_3e6d40;
        case 0x3e6d44u: goto label_3e6d44;
        case 0x3e6d48u: goto label_3e6d48;
        case 0x3e6d4cu: goto label_3e6d4c;
        case 0x3e6d50u: goto label_3e6d50;
        case 0x3e6d54u: goto label_3e6d54;
        case 0x3e6d58u: goto label_3e6d58;
        case 0x3e6d5cu: goto label_3e6d5c;
        case 0x3e6d60u: goto label_3e6d60;
        case 0x3e6d64u: goto label_3e6d64;
        case 0x3e6d68u: goto label_3e6d68;
        case 0x3e6d6cu: goto label_3e6d6c;
        case 0x3e6d70u: goto label_3e6d70;
        case 0x3e6d74u: goto label_3e6d74;
        case 0x3e6d78u: goto label_3e6d78;
        case 0x3e6d7cu: goto label_3e6d7c;
        default: break;
    }

    ctx->pc = 0x3e6c90u;

label_3e6c90:
    // 0x3e6c90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3e6c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3e6c94:
    // 0x3e6c94: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3e6c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3e6c98:
    // 0x3e6c98: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3e6c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3e6c9c:
    // 0x3e6c9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e6c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e6ca0:
    // 0x3e6ca0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3e6ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3e6ca4:
    // 0x3e6ca4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x3e6ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_3e6ca8:
    // 0x3e6ca8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3e6ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3e6cac:
    // 0x3e6cac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e6cacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3e6cb0:
    // 0x3e6cb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3e6cb4:
    // 0x3e6cb4: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e6cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e6cb8:
    // 0x3e6cb8: 0x34a57564  ori         $a1, $a1, 0x7564
    ctx->pc = 0x3e6cb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
label_3e6cbc:
    // 0x3e6cbc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3e6cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3e6cc0:
    // 0x3e6cc0: 0x40f809  jalr        $v0
label_3e6cc4:
    if (ctx->pc == 0x3E6CC4u) {
        ctx->pc = 0x3E6CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6CC0u;
        // 0x3e6cc4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6CC8u;
        goto label_3e6cc8;
    }
    ctx->pc = 0x3E6CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6CC8u);
        ctx->pc = 0x3E6CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6CC0u;
        // 0x3e6cc4: 0x8e06000c  lw          $a2, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6CC0u, 0x3E6CC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6CC8u;
label_3e6cc8:
    // 0x3e6cc8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3e6cc8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e6ccc:
    // 0x3e6ccc: 0x12200025  beqz        $s1, . + 4 + (0x25 << 2)
label_3e6cd0:
    if (ctx->pc == 0x3E6CD0u) {
        ctx->pc = 0x3E6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6CCCu;
        // 0x3e6cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6CD4u;
        goto label_3e6cd4;
    }
    ctx->pc = 0x3E6CCCu;
    {
        const bool branch_taken_0x3e6ccc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6CCCu;
        // 0x3e6cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6ccc) {
            ctx->pc = 0x3E6D64u;
            goto label_3e6d64;
        }
    }
    ctx->pc = 0x3E6CD4u;
label_3e6cd4:
    // 0x3e6cd4: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x3e6cd4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
label_3e6cd8:
    // 0x3e6cd8: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x3e6cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
label_3e6cdc:
    // 0x3e6cdc: 0x6a43000f  ldl         $v1, 0xF($s2)
    ctx->pc = 0x3e6cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
label_3e6ce0:
    // 0x3e6ce0: 0x6e430008  ldr         $v1, 0x8($s2)
    ctx->pc = 0x3e6ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
label_3e6ce4:
    // 0x3e6ce4: 0x6a440017  ldl         $a0, 0x17($s2)
    ctx->pc = 0x3e6ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
label_3e6ce8:
    // 0x3e6ce8: 0x6e440010  ldr         $a0, 0x10($s2)
    ctx->pc = 0x3e6ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
label_3e6cec:
    // 0x3e6cec: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x3e6cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3e6cf0:
    // 0x3e6cf0: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x3e6cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3e6cf4:
    // 0x3e6cf4: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x3e6cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3e6cf8:
    // 0x3e6cf8: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x3e6cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3e6cfc:
    // 0x3e6cfc: 0xb2240017  sdl         $a0, 0x17($s1)
    ctx->pc = 0x3e6cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
label_3e6d00:
    // 0x3e6d00: 0xb6240010  sdr         $a0, 0x10($s1)
    ctx->pc = 0x3e6d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_3e6d04:
    // 0x3e6d04: 0xc1eb99e  jal         func_7AE678
label_3e6d08:
    if (ctx->pc == 0x3E6D08u) {
        ctx->pc = 0x3E6D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D04u;
        // 0x3e6d08: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6D0Cu;
        goto label_3e6d0c;
    }
    ctx->pc = 0x3E6D04u;
    SET_GPR_U32(ctx, 31, 0x3E6D0Cu);
    ctx->pc = 0x3E6D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6D04u;
    // 0x3e6d08: 0x8e440014  lw          $a0, 0x14($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x3E6D04u, 0x3E6D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6D0Cu;
label_3e6d0c:
    // 0x3e6d0c: 0x24530001  addiu       $s3, $v0, 0x1
    ctx->pc = 0x3e6d0cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3e6d10:
    // 0x3e6d10: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e6d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e6d14:
    // 0x3e6d14: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3e6d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3e6d18:
    // 0x3e6d18: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e6d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e6d1c:
    // 0x3e6d1c: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3e6d1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3e6d20:
    // 0x3e6d20: 0x40f809  jalr        $v0
label_3e6d24:
    if (ctx->pc == 0x3E6D24u) {
        ctx->pc = 0x3E6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D20u;
        // 0x3e6d24: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6D28u;
        goto label_3e6d28;
    }
    ctx->pc = 0x3E6D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6D28u);
        ctx->pc = 0x3E6D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D20u;
        // 0x3e6d24: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6D20u, 0x3E6D28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6D28u;
label_3e6d28:
    // 0x3e6d28: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_3e6d2c:
    if (ctx->pc == 0x3E6D2Cu) {
        ctx->pc = 0x3E6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D28u;
        // 0x3e6d2c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6D30u;
        goto label_3e6d30;
    }
    ctx->pc = 0x3E6D28u;
    {
        const bool branch_taken_0x3e6d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D28u;
        // 0x3e6d2c: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6d28) {
            ctx->pc = 0x3E6D48u;
            goto label_3e6d48;
        }
    }
    ctx->pc = 0x3E6D30u;
label_3e6d30:
    // 0x3e6d30: 0x8e450014  lw          $a1, 0x14($s2)
    ctx->pc = 0x3e6d30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_3e6d34:
    // 0x3e6d34: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e6d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e6d38:
    // 0x3e6d38: 0xc0f808a  jal         func_3E0228
label_3e6d3c:
    if (ctx->pc == 0x3E6D3Cu) {
        ctx->pc = 0x3E6D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D38u;
        // 0x3e6d3c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6D40u;
        goto label_3e6d40;
    }
    ctx->pc = 0x3E6D38u;
    SET_GPR_U32(ctx, 31, 0x3E6D40u);
    ctx->pc = 0x3E6D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6D38u;
    // 0x3e6d3c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E6D38u, 0x3E6D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6D40u;
label_3e6d40:
    // 0x3e6d40: 0x10000008  b           . + 4 + (0x8 << 2)
label_3e6d44:
    if (ctx->pc == 0x3E6D44u) {
        ctx->pc = 0x3E6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D40u;
        // 0x3e6d44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6D48u;
        goto label_3e6d48;
    }
    ctx->pc = 0x3E6D40u;
    {
        const bool branch_taken_0x3e6d40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D40u;
        // 0x3e6d44: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6d40) {
            ctx->pc = 0x3E6D64u;
            goto label_3e6d64;
        }
    }
    ctx->pc = 0x3E6D48u;
label_3e6d48:
    // 0x3e6d48: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x3e6d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3e6d4c:
    // 0x3e6d4c: 0x3c056862  lui         $a1, 0x6862
    ctx->pc = 0x3e6d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
label_3e6d50:
    // 0x3e6d50: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3e6d50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3e6d54:
    // 0x3e6d54: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3e6d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3e6d58:
    // 0x3e6d58: 0x40f809  jalr        $v0
label_3e6d5c:
    if (ctx->pc == 0x3E6D5Cu) {
        ctx->pc = 0x3E6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D58u;
        // 0x3e6d5c: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6D60u;
        goto label_3e6d60;
    }
    ctx->pc = 0x3E6D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6D60u);
        ctx->pc = 0x3E6D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D58u;
        // 0x3e6d5c: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6D58u, 0x3E6D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6D60u;
label_3e6d60:
    // 0x3e6d60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3e6d60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e6d64:
    // 0x3e6d64: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3e6d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3e6d68:
    // 0x3e6d68: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3e6d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3e6d6c:
    // 0x3e6d6c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3e6d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e6d70:
    // 0x3e6d70: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3e6d70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e6d74:
    // 0x3e6d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e6d78:
    // 0x3e6d78: 0x3e00008  jr          $ra
label_3e6d7c:
    if (ctx->pc == 0x3E6D7Cu) {
        ctx->pc = 0x3E6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D78u;
        // 0x3e6d7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6D80u;
        goto label_fallthrough_0x3e6d78;
    }
    ctx->pc = 0x3E6D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D78u;
        // 0x3e6d7c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e6d78:
    ctx->pc = 0x3E6D80u;
}
