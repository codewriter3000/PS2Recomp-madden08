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

// Function: FUN_006d8dc0
// Address: 0x6d8dc0 - 0x6d8e10
void FUN_006d8dc0_0x6d8dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d8dc0_0x6d8dc0");
#endif

    switch (ctx->pc) {
        case 0x6d8e04u: goto label_6d8e04;
        default: break;
    }

    ctx->pc = 0x6d8dc0u;

    // 0x6d8dc0: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6d8dc0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8dc4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6d8dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6d8dc8: 0x83442  srl         $a2, $t0, 17
    ctx->pc = 0x6d8dc8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 8), 17));
    // 0x6d8dcc: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6d8dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d8dd0: 0x30c6000f  andi        $a2, $a2, 0xF
    ctx->pc = 0x6d8dd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x6d8dd4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6d8dd4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6d8dd8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x6d8dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x6d8ddc: 0x83ac2  srl         $a3, $t0, 11
    ctx->pc = 0x6d8ddcu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 11));
    // 0x6d8de0: 0x2442ce90  addiu       $v0, $v0, -0x3170
    ctx->pc = 0x6d8de0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954640));
    // 0x6d8de4: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x6d8de4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x6d8de8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6d8de8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6d8dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6d8decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6d8df0: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x6d8df0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6d8df4: 0x24a5b1f0  addiu       $a1, $a1, -0x4E10
    ctx->pc = 0x6d8df4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947312));
    // 0x6d8df8: 0x30e7003f  andi        $a3, $a3, 0x3F
    ctx->pc = 0x6d8df8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)63);
    // 0x6d8dfc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6D8DFCu;
    SET_GPR_U32(ctx, 31, 0x6D8E04u);
    ctx->pc = 0x6D8E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D8DFCu;
    // 0x6d8e00: 0x84542  srl         $t0, $t0, 21 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6D8DFCu, 0x6D8E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D8E04u;
label_6d8e04:
    // 0x6d8e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6d8e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d8e08: 0x3e00008  jr          $ra
    ctx->pc = 0x6D8E08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D8E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D8E08u;
        // 0x6d8e0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D8E08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D8E10u;
}
