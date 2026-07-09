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

// Function: FUN_0039db00
// Address: 0x39db00 - 0x39db58
void FUN_0039db00_0x39db00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039db00_0x39db00");
#endif

    switch (ctx->pc) {
        case 0x39db20u: goto label_39db20;
        case 0x39db2cu: goto label_39db2c;
        case 0x39db34u: goto label_39db34;
        case 0x39db48u: goto label_39db48;
        default: break;
    }

    ctx->pc = 0x39db00u;

    // 0x39db00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39db00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39db04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39db04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39db08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39db08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39db0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x39DB0Cu;
    {
        const bool branch_taken_0x39db0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB0Cu;
        // 0x39db10: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db0c) {
            ctx->pc = 0x39DB40u;
            goto label_39db40;
        }
    }
    ctx->pc = 0x39DB14u;
    // 0x39db14: 0x8f903aa0  lw          $s0, 0x3AA0($gp)
    ctx->pc = 0x39db14u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15008)));
    // 0x39db18: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x39DB18u;
    SET_GPR_U32(ctx, 31, 0x39DB20u);
    ctx->pc = 0x39DB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB18u;
    // 0x39db1c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39DB18u, 0x39DB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB20u;
label_39db20:
    // 0x39db20: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x39db20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x39db24: 0xc0e1ee4  jal         func_387B90
    ctx->pc = 0x39DB24u;
    SET_GPR_U32(ctx, 31, 0x39DB2Cu);
    ctx->pc = 0x39DB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB24u;
    // 0x39db28: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387B90u, 0x39DB24u, 0x39DB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB2Cu;
label_39db2c:
    // 0x39db2c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x39DB2Cu;
    SET_GPR_U32(ctx, 31, 0x39DB34u);
    ctx->pc = 0x39DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DB2Cu;
    // 0x39db30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39DB2Cu, 0x39DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB34u;
label_39db34:
    // 0x39db34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x39db34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39db38: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x39DB38u;
    {
        const bool branch_taken_0x39db38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB38u;
        // 0x39db3c: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39db38) {
            ctx->pc = 0x39DB48u;
            goto label_39db48;
        }
    }
    ctx->pc = 0x39DB40u;
label_39db40:
    // 0x39db40: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39DB40u;
    SET_GPR_U32(ctx, 31, 0x39DB48u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DB40u, 0x39DB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DB48u;
label_39db48:
    // 0x39db48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39db48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39db4c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39db4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39db50: 0x3e00008  jr          $ra
    ctx->pc = 0x39DB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DB50u;
        // 0x39db54: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DB58u;
}
