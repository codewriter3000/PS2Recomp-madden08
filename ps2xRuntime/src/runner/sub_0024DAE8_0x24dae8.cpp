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

// Function: sub_0024DAE8
// Address: 0x24dae8 - 0x24db40
void sub_0024DAE8_0x24dae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024DAE8_0x24dae8");
#endif

    switch (ctx->pc) {
        case 0x24db00u: goto label_24db00;
        case 0x24db14u: goto label_24db14;
        case 0x24db2cu: goto label_24db2c;
        default: break;
    }

    ctx->pc = 0x24dae8u;

    // 0x24dae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24dae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24daec: 0x8f84e59c  lw          $a0, -0x1A64($gp)
    ctx->pc = 0x24daecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960540)));
    // 0x24daf0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24DAF0u;
    {
        const bool branch_taken_0x24daf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DAF0u;
        // 0x24daf4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24daf0) {
            ctx->pc = 0x24DB04u;
            goto label_24db04;
        }
    }
    ctx->pc = 0x24DAF8u;
    // 0x24daf8: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x24DAF8u;
    SET_GPR_U32(ctx, 31, 0x24DB00u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x24DAF8u, 0x24DB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB00u;
label_24db00:
    // 0x24db00: 0xaf80e59c  sw          $zero, -0x1A64($gp)
    ctx->pc = 0x24db00u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960540), GPR_U32(ctx, 0));
label_24db04:
    // 0x24db04: 0x3c055443  lui         $a1, 0x5443
    ctx->pc = 0x24db04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
    // 0x24db08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24db08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db0c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x24DB0Cu;
    SET_GPR_U32(ctx, 31, 0x24DB14u);
    ctx->pc = 0x24DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB0Cu;
    // 0x24db10: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x24DB0Cu, 0x24DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB14u;
label_24db14:
    // 0x24db14: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24DB14u;
    {
        const bool branch_taken_0x24db14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB14u;
        // 0x24db18: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24db14) {
            ctx->pc = 0x24DB30u;
            goto label_24db30;
        }
    }
    ctx->pc = 0x24DB1Cu;
    // 0x24db1c: 0x3c055443  lui         $a1, 0x5443
    ctx->pc = 0x24db1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21571 << 16));
    // 0x24db20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24db20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24db24: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x24DB24u;
    SET_GPR_U32(ctx, 31, 0x24DB2Cu);
    ctx->pc = 0x24DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DB24u;
    // 0x24db28: 0x34a55250  ori         $a1, $a1, 0x5250 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21072);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x24DB24u, 0x24DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DB2Cu;
label_24db2c:
    // 0x24db2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24db2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_24db30:
    // 0x24db30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24db30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24db34: 0x3e00008  jr          $ra
    ctx->pc = 0x24DB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DB34u;
        // 0x24db38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DB3Cu;
    // 0x24db3c: 0x0  nop
    ctx->pc = 0x24db3cu;
    // NOP
}
