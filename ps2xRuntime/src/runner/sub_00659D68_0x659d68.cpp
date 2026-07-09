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

// Function: sub_00659D68
// Address: 0x659d68 - 0x659e40
void sub_00659D68_0x659d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00659D68_0x659d68");
#endif

    switch (ctx->pc) {
        case 0x659df0u: goto label_659df0;
        case 0x659e18u: goto label_659e18;
        case 0x659e28u: goto label_659e28;
        default: break;
    }

    ctx->pc = 0x659d68u;

    // 0x659d68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x659d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x659d6c: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x659d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x659d70: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x659d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x659d74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x659d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x659d78: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x659d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659d7c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x659d7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x659d80: 0x8e080014  lw          $t0, 0x14($s0)
    ctx->pc = 0x659d80u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x659d84: 0x24469ed0  addiu       $a2, $v0, -0x6130
    ctx->pc = 0x659d84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x659d88: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x659d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x659d8c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x659d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x659d90: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x659d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x659d94: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x659d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x659d98: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x659d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x659d9c: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x659d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x659da0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x659da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659da4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x659da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659da8: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x659da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659dac: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x659dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659db0: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x659db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659db4: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x659db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x659db8: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x659db8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x659dbc: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x659dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x659dc0: 0x11000019  beqz        $t0, . + 4 + (0x19 << 2)
    ctx->pc = 0x659DC0u;
    {
        const bool branch_taken_0x659dc0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x659DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659DC0u;
        // 0x659dc4: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659dc0) {
            ctx->pc = 0x659E28u;
            goto label_659e28;
        }
    }
    ctx->pc = 0x659DC8u;
    // 0x659dc8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x659dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x659dcc: 0x2cc20041  sltiu       $v0, $a2, 0x41
    ctx->pc = 0x659dccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)65) ? 1 : 0);
    // 0x659dd0: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x659DD0u;
    {
        const bool branch_taken_0x659dd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x659dd0) {
            ctx->pc = 0x659DD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x659DD0u;
            // 0x659dd4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x659E2Cu;
            goto label_659e2c;
        }
    }
    ctx->pc = 0x659DD8u;
    // 0x659dd8: 0x8e070008  lw          $a3, 0x8($s0)
    ctx->pc = 0x659dd8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x659ddc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x659ddcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659de0: 0x8e09000c  lw          $t1, 0xC($s0)
    ctx->pc = 0x659de0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x659de4: 0x8402a  slt         $t0, $zero, $t0
    ctx->pc = 0x659de4u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x659de8: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x659DE8u;
    SET_GPR_U32(ctx, 31, 0x659DF0u);
    ctx->pc = 0x659DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659DE8u;
    // 0x659dec: 0x24040026  addiu       $a0, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x659DE8u, 0x659DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659DF0u;
label_659df0:
    // 0x659df0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x659df0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x659df4: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x659DF4u;
    {
        const bool branch_taken_0x659df4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x659DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659DF4u;
        // 0x659df8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x659df4) {
            ctx->pc = 0x659E28u;
            goto label_659e28;
        }
    }
    ctx->pc = 0x659DFCu;
    // 0x659dfc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x659dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659e00: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x659e00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x659e04: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x659e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x659e08: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x659e08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x659e0c: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x659e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x659e10: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x659E10u;
    SET_GPR_U32(ctx, 31, 0x659E18u);
    ctx->pc = 0x659E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659E10u;
    // 0x659e14: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x659E10u, 0x659E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659E18u;
label_659e18:
    // 0x659e18: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x659e18u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x659e1c: 0x24040026  addiu       $a0, $zero, 0x26
    ctx->pc = 0x659e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x659e20: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x659E20u;
    SET_GPR_U32(ctx, 31, 0x659E28u);
    ctx->pc = 0x659E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x659E20u;
    // 0x659e24: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x659E20u, 0x659E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x659E28u;
label_659e28:
    // 0x659e28: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x659e28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_659e2c:
    // 0x659e2c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x659e2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x659e30: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x659e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x659e34: 0x3e00008  jr          $ra
    ctx->pc = 0x659E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x659E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x659E34u;
        // 0x659e38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x659E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x659E3Cu;
    // 0x659e3c: 0x0  nop
    ctx->pc = 0x659e3cu;
    // NOP
}
