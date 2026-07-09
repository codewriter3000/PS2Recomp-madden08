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

// Function: sub_006CDD70
// Address: 0x6cdd70 - 0x6cdde8
void sub_006CDD70_0x6cdd70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CDD70_0x6cdd70");
#endif

    switch (ctx->pc) {
        case 0x6cdd90u: goto label_6cdd90;
        case 0x6cddb4u: goto label_6cddb4;
        default: break;
    }

    ctx->pc = 0x6cdd70u;

    // 0x6cdd70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6cdd70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6cdd74: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6cdd74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6cdd78: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6cdd78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6cdd7c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6cdd7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd80: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6cdd80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6cdd84: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6cdd84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd88: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cdd88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cdd8c: 0x3c12008f  lui         $s2, 0x8F
    ctx->pc = 0x6cdd8cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)143 << 16));
label_6cdd90:
    // 0x6cdd90: 0x3c075047  lui         $a3, 0x5047
    ctx->pc = 0x6cdd90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdd94: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6cdd94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd98: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdd98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdd9c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6cdd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6cdda0: 0x26458700  addiu       $a1, $s2, -0x7900
    ctx->pc = 0x6cdda0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294936320));
    // 0x6cdda4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cdda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdda8: 0x34e74643  ori         $a3, $a3, 0x4643
    ctx->pc = 0x6cdda8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17987);
    // 0x6cddac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDDACu;
    SET_GPR_U32(ctx, 31, 0x6CDDB4u);
    ctx->pc = 0x6CDDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDDACu;
    // 0x6cddb0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDDACu, 0x6CDDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDDB4u;
label_6cddb4:
    // 0x6cddb4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6cddb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cddb8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x6cddb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6cddbc: 0x2e040007  sltiu       $a0, $s0, 0x7
    ctx->pc = 0x6cddbcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6cddc0: 0x1480fff3  bnez        $a0, . + 4 + (-0xD << 2)
    ctx->pc = 0x6CDDC0u;
    {
        const bool branch_taken_0x6cddc0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6CDDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDDC0u;
        // 0x6cddc4: 0x43880b  movn        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cddc0) {
            ctx->pc = 0x6CDD90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6cdd90;
        }
    }
    ctx->pc = 0x6CDDC8u;
    // 0x6cddc8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6cddc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cddcc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6cddccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6cddd0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6cddd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cddd4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6cddd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cddd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cddd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cdddc: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDDDCu;
        // 0x6cdde0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDDE4u;
    // 0x6cdde4: 0x0  nop
    ctx->pc = 0x6cdde4u;
    // NOP
}
