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

// Function: FUN_007d3bb8
// Address: 0x7d3bb8 - 0x7d3c10
void FUN_007d3bb8_0x7d3bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d3bb8_0x7d3bb8");
#endif

    switch (ctx->pc) {
        case 0x7d3bfcu: goto label_7d3bfc;
        default: break;
    }

    ctx->pc = 0x7d3bb8u;

    // 0x7d3bb8: 0x8f8659b0  lw          $a2, 0x59B0($gp)
    ctx->pc = 0x7d3bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22960)));
    // 0x7d3bbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7d3bbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7d3bc0: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7d3bc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3bc4: 0x3c030018  lui         $v1, 0x18
    ctx->pc = 0x7d3bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)24 << 16));
    // 0x7d3bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7d3bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7d3bcc: 0x106102b  sltu        $v0, $t0, $a2
    ctx->pc = 0x7d3bccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7d3bd0: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7D3BD0u;
    {
        const bool branch_taken_0x7d3bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3BD0u;
        // 0x7d3bd4: 0x34630003  ori         $v1, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3bd0) {
            ctx->pc = 0x7D3C00u;
            goto label_7d3c00;
        }
    }
    ctx->pc = 0x7D3BD8u;
    // 0x7d3bd8: 0x86102b  sltu        $v0, $a0, $a2
    ctx->pc = 0x7d3bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7d3bdc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7D3BDCu;
    {
        const bool branch_taken_0x7d3bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D3BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3BDCu;
        // 0x7d3be0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d3bdc) {
            ctx->pc = 0x7D3C00u;
            goto label_7d3c00;
        }
    }
    ctx->pc = 0x7D3BE4u;
    // 0x7d3be4: 0x8f8759bc  lw          $a3, 0x59BC($gp)
    ctx->pc = 0x7d3be4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22972)));
    // 0x7d3be8: 0x8f8259c4  lw          $v0, 0x59C4($gp)
    ctx->pc = 0x7d3be8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22980)));
    // 0x7d3bec: 0x1073818  mult        $a3, $t0, $a3
    ctx->pc = 0x7d3becu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x7d3bf0: 0x8f8659b4  lw          $a2, 0x59B4($gp)
    ctx->pc = 0x7d3bf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22964)));
    // 0x7d3bf4: 0xc1f4ec6  jal         func_7D3B18
    ctx->pc = 0x7D3BF4u;
    SET_GPR_U32(ctx, 31, 0x7D3BFCu);
    ctx->pc = 0x7D3BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7D3BF4u;
    // 0x7d3bf8: 0x473821  addu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3B18u, 0x7D3BF4u, 0x7D3BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7D3BFCu;
label_7d3bfc:
    // 0x7d3bfc: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x7d3bfcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7d3c00:
    // 0x7d3c00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7d3c00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7d3c04: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7d3c04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7d3c08: 0x3e00008  jr          $ra
    ctx->pc = 0x7D3C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D3C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D3C08u;
        // 0x7d3c0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D3C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D3C10u;
}
