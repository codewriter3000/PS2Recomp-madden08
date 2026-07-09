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

// Function: FUN_007ccad0
// Address: 0x7ccad0 - 0x7ccb10
void FUN_007ccad0_0x7ccad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ccad0_0x7ccad0");
#endif

    switch (ctx->pc) {
        case 0x7ccad0u: goto label_7ccad0;
        case 0x7ccad4u: goto label_7ccad4;
        case 0x7ccad8u: goto label_7ccad8;
        case 0x7ccadcu: goto label_7ccadc;
        case 0x7ccae0u: goto label_7ccae0;
        case 0x7ccae4u: goto label_7ccae4;
        case 0x7ccae8u: goto label_7ccae8;
        case 0x7ccaecu: goto label_7ccaec;
        case 0x7ccaf0u: goto label_7ccaf0;
        case 0x7ccaf4u: goto label_7ccaf4;
        case 0x7ccaf8u: goto label_7ccaf8;
        case 0x7ccafcu: goto label_7ccafc;
        case 0x7ccb00u: goto label_7ccb00;
        case 0x7ccb04u: goto label_7ccb04;
        case 0x7ccb08u: goto label_7ccb08;
        case 0x7ccb0cu: goto label_7ccb0c;
        default: break;
    }

    ctx->pc = 0x7ccad0u;

label_7ccad0:
    // 0x7ccad0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ccad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ccad4:
    // 0x7ccad4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x7ccad4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7ccad8:
    // 0x7ccad8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ccad8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ccadc:
    // 0x7ccadc: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x7ccadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7ccae0:
    // 0x7ccae0: 0x240203c4  addiu       $v0, $zero, 0x3C4
    ctx->pc = 0x7ccae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 964));
label_7ccae4:
    // 0x7ccae4: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
label_7ccae8:
    if (ctx->pc == 0x7CCAE8u) {
        ctx->pc = 0x7CCAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCAE4u;
        // 0x7ccae8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCAECu;
        goto label_7ccaec;
    }
    ctx->pc = 0x7CCAE4u;
    {
        const bool branch_taken_0x7ccae4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CCAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCAE4u;
        // 0x7ccae8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ccae4) {
            ctx->pc = 0x7CCB00u;
            goto label_7ccb00;
        }
    }
    ctx->pc = 0x7CCAECu;
label_7ccaec:
    // 0x7ccaec: 0x3c060096  lui         $a2, 0x96
    ctx->pc = 0x7ccaecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)150 << 16));
label_7ccaf0:
    // 0x7ccaf0: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7ccaf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7ccaf4:
    // 0x7ccaf4: 0x120f809  jalr        $t1
label_7ccaf8:
    if (ctx->pc == 0x7CCAF8u) {
        ctx->pc = 0x7CCAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCAF4u;
        // 0x7ccaf8: 0x24c68840  addiu       $a2, $a2, -0x77C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936640));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCAFCu;
        goto label_7ccafc;
    }
    ctx->pc = 0x7CCAF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 9);
        SET_GPR_U32(ctx, 31, 0x7CCAFCu);
        ctx->pc = 0x7CCAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCAF4u;
        // 0x7ccaf8: 0x24c68840  addiu       $a2, $a2, -0x77C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCAF4u, 0x7CCAFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7CCAFCu;
label_7ccafc:
    // 0x7ccafc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7ccafcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb00:
    // 0x7ccb00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ccb00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ccb04:
    // 0x7ccb04: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7ccb04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7ccb08:
    // 0x7ccb08: 0x3e00008  jr          $ra
label_7ccb0c:
    if (ctx->pc == 0x7CCB0Cu) {
        ctx->pc = 0x7CCB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCB08u;
        // 0x7ccb0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7CCB10u;
        goto label_fallthrough_0x7ccb08;
    }
    ctx->pc = 0x7CCB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CCB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CCB08u;
        // 0x7ccb0c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CCB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7ccb08:
    ctx->pc = 0x7CCB10u;
}
