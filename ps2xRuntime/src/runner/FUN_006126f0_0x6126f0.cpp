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

// Function: FUN_006126f0
// Address: 0x6126f0 - 0x612750
void FUN_006126f0_0x6126f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006126f0_0x6126f0");
#endif

    switch (ctx->pc) {
        case 0x61271cu: goto label_61271c;
        case 0x612740u: goto label_612740;
        default: break;
    }

    ctx->pc = 0x6126f0u;

    // 0x6126f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6126f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6126f4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x6126f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x6126f8: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x6126f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x6126fc: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6126fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612700: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x612700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x612704: 0x24450ab0  addiu       $a1, $v0, 0xAB0
    ctx->pc = 0x612704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 2736));
    // 0x612708: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x612708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61270c: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x61270cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x612710: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x612710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x612714u;
    SET_GPR_U32(ctx, 31, 0x61271Cu);
    ctx->pc = 0x612718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612714u;
    // 0x612718: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x612714u, 0x61271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61271Cu;
label_61271c:
    // 0x61271c: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x61271cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x612720: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x612720u;
    {
        const bool branch_taken_0x612720 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x612724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612720u;
        // 0x612724: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612720) {
            ctx->pc = 0x612744u;
            goto label_612744;
        }
    }
    ctx->pc = 0x612728u;
    // 0x612728: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x612728u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x61272c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x61272cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612730: 0x24a50af8  addiu       $a1, $a1, 0xAF8
    ctx->pc = 0x612730u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2808));
    // 0x612734: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x612734u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x612738: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x612738u;
    SET_GPR_U32(ctx, 31, 0x612740u);
    ctx->pc = 0x61273Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612738u;
    // 0x61273c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x612738u, 0x612740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612740u;
label_612740:
    // 0x612740: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x612740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_612744:
    // 0x612744: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x612744u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x612748: 0x3e00008  jr          $ra
    ctx->pc = 0x612748u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61274Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612748u;
        // 0x61274c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612748u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612750u;
}
