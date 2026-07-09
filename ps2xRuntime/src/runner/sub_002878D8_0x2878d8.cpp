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

// Function: sub_002878D8
// Address: 0x2878d8 - 0x287960
void sub_002878D8_0x2878d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002878D8_0x2878d8");
#endif

    switch (ctx->pc) {
        case 0x287928u: goto label_287928;
        case 0x287930u: goto label_287930;
        case 0x287940u: goto label_287940;
        default: break;
    }

    ctx->pc = 0x2878d8u;

    // 0x2878d8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2878d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2878dc: 0x8f82f784  lw          $v0, -0x87C($gp)
    ctx->pc = 0x2878dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965124)));
    // 0x2878e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2878e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2878e4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2878e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2878e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2878e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2878ec: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x2878ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2878f0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2878f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2878f4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2878f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2878f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2878f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2878fc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2878fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287900: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x287900u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x287904: 0x2467cf10  addiu       $a3, $v1, -0x30F0
    ctx->pc = 0x287904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954768));
    // 0x287908: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x287908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x28790c: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x28790cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x287910: 0xb3a40007  sdl         $a0, 0x7($sp)
    ctx->pc = 0x287910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287914: 0xb7a40000  sdr         $a0, 0x0($sp)
    ctx->pc = 0x287914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x287918: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x287918u;
    {
        const bool branch_taken_0x287918 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28791Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287918u;
        // 0x28791c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x287918) {
            ctx->pc = 0x287930u;
            goto label_287930;
        }
    }
    ctx->pc = 0x287920u;
    // 0x287920: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x287920u;
    SET_GPR_U32(ctx, 31, 0x287928u);
    ctx->pc = 0x287924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287920u;
    // 0x287924: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x287920u, 0x287928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287928u;
label_287928:
    // 0x287928: 0xc0a2106  jal         func_288418
    ctx->pc = 0x287928u;
    SET_GPR_U32(ctx, 31, 0x287930u);
    ctx->pc = 0x28792Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287928u;
    // 0x28792c: 0xaf90f780  sw          $s0, -0x880($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965120), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x288418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288418u, 0x287928u, 0x287930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287930u;
label_287930:
    // 0x287930: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x287930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287934: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x287934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x287938: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x287938u;
    SET_GPR_U32(ctx, 31, 0x287940u);
    ctx->pc = 0x28793Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x287938u;
    // 0x28793c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x287938u, 0x287940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x287940u;
label_287940:
    // 0x287940: 0x8f82f780  lw          $v0, -0x880($gp)
    ctx->pc = 0x287940u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965120)));
    // 0x287944: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x287944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x287948: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x287948u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28794c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x28794cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x287950: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x287950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x287954: 0x3e00008  jr          $ra
    ctx->pc = 0x287954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x287958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x287954u;
        // 0x287958: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x287954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28795Cu;
    // 0x28795c: 0x0  nop
    ctx->pc = 0x28795cu;
    // NOP
}
