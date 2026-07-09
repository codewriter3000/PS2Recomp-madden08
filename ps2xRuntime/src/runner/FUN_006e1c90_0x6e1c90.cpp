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

// Function: FUN_006e1c90
// Address: 0x6e1c90 - 0x6e1d18
void FUN_006e1c90_0x6e1c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e1c90_0x6e1c90");
#endif

    switch (ctx->pc) {
        case 0x6e1cd4u: goto label_6e1cd4;
        case 0x6e1d04u: goto label_6e1d04;
        default: break;
    }

    ctx->pc = 0x6e1c90u;

    // 0x6e1c90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6e1c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6e1c94: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6e1c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6e1c98: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6e1c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6e1c9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e1c9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1ca0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6e1ca0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6e1ca4: 0x4810005  bgez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1CA4u;
    {
        const bool branch_taken_0x6e1ca4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x6E1CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1CA4u;
        // 0x6e1ca8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1ca4) {
            ctx->pc = 0x6E1CBCu;
            goto label_6e1cbc;
        }
    }
    ctx->pc = 0x6E1CACu;
    // 0x6e1cac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e1cacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e1cb0: 0x43023  negu        $a2, $a0
    ctx->pc = 0x6e1cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x6e1cb4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6E1CB4u;
    {
        const bool branch_taken_0x6e1cb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1CB4u;
        // 0x6e1cb8: 0x24a59cd0  addiu       $a1, $a1, -0x6330 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941904));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1cb4) {
            ctx->pc = 0x6E1CCCu;
            goto label_6e1ccc;
        }
    }
    ctx->pc = 0x6E1CBCu;
label_6e1cbc:
    // 0x6e1cbc: 0x18800007  blez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E1CBCu;
    {
        const bool branch_taken_0x6e1cbc = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x6E1CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1CBCu;
        // 0x6e1cc0: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1cbc) {
            ctx->pc = 0x6E1CDCu;
            goto label_6e1cdc;
        }
    }
    ctx->pc = 0x6E1CC4u;
    // 0x6e1cc4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e1cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6e1cc8: 0x24a59cd8  addiu       $a1, $a1, -0x6328
    ctx->pc = 0x6e1cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941912));
label_6e1ccc:
    // 0x6e1ccc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6E1CCCu;
    SET_GPR_U32(ctx, 31, 0x6E1CD4u);
    ctx->pc = 0x6E1CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1CCCu;
    // 0x6e1cd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6E1CCCu, 0x6E1CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1CD4u;
label_6e1cd4:
    // 0x6e1cd4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E1CD4u;
    {
        const bool branch_taken_0x6e1cd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E1CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1CD4u;
        // 0x6e1cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e1cd4) {
            ctx->pc = 0x6E1CF8u;
            goto label_6e1cf8;
        }
    }
    ctx->pc = 0x6E1CDCu;
label_6e1cdc:
    // 0x6e1cdc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6e1cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6e1ce0: 0x24439ac8  addiu       $v1, $v0, -0x6538
    ctx->pc = 0x6e1ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941384));
    // 0x6e1ce4: 0x94449ac8  lhu         $a0, -0x6538($v0)
    ctx->pc = 0x6e1ce4u;
    SET_GPR_U32(ctx, 4, (uint16_t)FAST_READ16(0x909AC8u));
    // 0x6e1ce8: 0x90650002  lbu         $a1, 0x2($v1)
    ctx->pc = 0x6e1ce8u;
    SET_GPR_U32(ctx, 5, (uint8_t)FAST_READ8(0x909ACAu));
    // 0x6e1cec: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x6e1cecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x6e1cf0: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x6e1cf0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x6e1cf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e1cf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6e1cf8:
    // 0x6e1cf8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6e1cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e1cfc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E1CFCu;
    SET_GPR_U32(ctx, 31, 0x6E1D04u);
    ctx->pc = 0x6E1D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E1CFCu;
    // 0x6e1d00: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E1CFCu, 0x6E1D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E1D04u;
label_6e1d04:
    // 0x6e1d04: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6e1d04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6e1d08: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6e1d08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6e1d0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6e1d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e1d10: 0x3e00008  jr          $ra
    ctx->pc = 0x6E1D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E1D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E1D10u;
        // 0x6e1d14: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E1D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E1D18u;
}
