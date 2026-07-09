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

// Function: FUN_0053baa8
// Address: 0x53baa8 - 0x53bb20
void FUN_0053baa8_0x53baa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053baa8_0x53baa8");
#endif

    switch (ctx->pc) {
        case 0x53bb14u: goto label_53bb14;
        default: break;
    }

    ctx->pc = 0x53baa8u;

    // 0x53baa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x53baa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x53baac: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x53baacu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x53bab0: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x53bab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53bab4: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x53bab4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x53bab8: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x53bab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53babc: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x53babcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53bac0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x53bac0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x53bac4: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x53bac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x53bac8: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x53bac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x53bacc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x53baccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x53bad0: 0xafa80028  sw          $t0, 0x28($sp)
    ctx->pc = 0x53bad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 8));
    // 0x53bad4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x53bad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x53bad8: 0xafab0030  sw          $t3, 0x30($sp)
    ctx->pc = 0x53bad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 11));
    // 0x53badc: 0x24a530c8  addiu       $a1, $a1, 0x30C8
    ctx->pc = 0x53badcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12488));
    // 0x53bae0: 0xafaa0038  sw          $t2, 0x38($sp)
    ctx->pc = 0x53bae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 10));
    // 0x53bae4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x53bae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53bae8: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x53bae8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x53baec: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x53baecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x53baf0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x53baf0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x53baf4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x53baf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53baf8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x53baf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x53bafc: 0x2408000d  addiu       $t0, $zero, 0xD
    ctx->pc = 0x53bafcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x53bb00: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x53bb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x53bb04: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x53bb04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53bb08: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x53bb08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x53bb0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x53BB0Cu;
    SET_GPR_U32(ctx, 31, 0x53BB14u);
    ctx->pc = 0x53BB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53BB0Cu;
    // 0x53bb10: 0x240b0005  addiu       $t3, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x53BB0Cu, 0x53BB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53BB14u;
label_53bb14:
    // 0x53bb14: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x53bb14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x53bb18: 0x3e00008  jr          $ra
    ctx->pc = 0x53BB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53BB18u;
        // 0x53bb1c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53BB18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53BB20u;
}
