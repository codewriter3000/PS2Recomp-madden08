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

// Function: FUN_00685ce8
// Address: 0x685ce8 - 0x685d68
void FUN_00685ce8_0x685ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00685ce8_0x685ce8");
#endif

    switch (ctx->pc) {
        case 0x685d10u: goto label_685d10;
        case 0x685d30u: goto label_685d30;
        default: break;
    }

    ctx->pc = 0x685ce8u;

    // 0x685ce8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x685ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x685cec: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x685cecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x685cf0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x685cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x685cf4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x685cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x685cf8: 0x58603  sra         $s0, $a1, 24
    ctx->pc = 0x685cf8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 5), 24));
    // 0x685cfc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x685cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x685d00: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x685d00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685d04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x685d04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x685d08: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x685D08u;
    SET_GPR_U32(ctx, 31, 0x685D10u);
    ctx->pc = 0x685D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685D08u;
    // 0x685d0c: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x685D08u, 0x685D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685D10u;
label_685d10:
    // 0x685d10: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x685d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x685d14: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x685D14u;
    {
        const bool branch_taken_0x685d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x685D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685D14u;
        // 0x685d18: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685d14) {
            ctx->pc = 0x685D38u;
            goto label_685d38;
        }
    }
    ctx->pc = 0x685D1Cu;
    // 0x685d1c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x685D1Cu;
    {
        const bool branch_taken_0x685d1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x685D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685D1Cu;
        // 0x685d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685d1c) {
            ctx->pc = 0x685D38u;
            goto label_685d38;
        }
    }
    ctx->pc = 0x685D24u;
    // 0x685d24: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x685d24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x685d28: 0xc1b62e8  jal         func_6D8BA0
    ctx->pc = 0x685D28u;
    SET_GPR_U32(ctx, 31, 0x685D30u);
    ctx->pc = 0x685D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x685D28u;
    // 0x685d2c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8BA0u, 0x685D28u, 0x685D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x685D30u;
label_685d30:
    // 0x685d30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x685D30u;
    {
        const bool branch_taken_0x685d30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x685D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685D30u;
        // 0x685d34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x685d30) {
            ctx->pc = 0x685D54u;
            goto label_685d54;
        }
    }
    ctx->pc = 0x685D38u;
label_685d38:
    // 0x685d38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x685d38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x685d3c: 0x244685c0  addiu       $a2, $v0, -0x7A40
    ctx->pc = 0x685d3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936000));
    // 0x685d40: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x685d40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x685d44: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x685d44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x685d48: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x685d48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685d4c: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x685d4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x685d50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x685d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_685d54:
    // 0x685d54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x685d54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x685d58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x685d58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x685d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x685d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x685d60: 0x3e00008  jr          $ra
    ctx->pc = 0x685D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x685D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x685D60u;
        // 0x685d64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x685D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x685D68u;
}
