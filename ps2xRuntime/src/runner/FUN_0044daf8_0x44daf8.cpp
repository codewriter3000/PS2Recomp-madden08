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

// Function: FUN_0044daf8
// Address: 0x44daf8 - 0x44db40
void FUN_0044daf8_0x44daf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044daf8_0x44daf8");
#endif

    switch (ctx->pc) {
        case 0x44daf8u: goto label_44daf8;
        case 0x44dafcu: goto label_44dafc;
        case 0x44db00u: goto label_44db00;
        case 0x44db04u: goto label_44db04;
        case 0x44db08u: goto label_44db08;
        case 0x44db0cu: goto label_44db0c;
        case 0x44db10u: goto label_44db10;
        case 0x44db14u: goto label_44db14;
        case 0x44db18u: goto label_44db18;
        case 0x44db1cu: goto label_44db1c;
        case 0x44db20u: goto label_44db20;
        case 0x44db24u: goto label_44db24;
        case 0x44db28u: goto label_44db28;
        case 0x44db2cu: goto label_44db2c;
        case 0x44db30u: goto label_44db30;
        case 0x44db34u: goto label_44db34;
        case 0x44db38u: goto label_44db38;
        case 0x44db3cu: goto label_44db3c;
        default: break;
    }

    ctx->pc = 0x44daf8u;

label_44daf8:
    // 0x44daf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44daf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_44dafc:
    // 0x44dafc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44dafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_44db00:
    // 0x44db00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44db00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_44db04:
    // 0x44db04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44db04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_44db08:
    // 0x44db08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44db08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44db0c:
    // 0x44db0c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x44db0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_44db10:
    // 0x44db10: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x44db10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_44db14:
    // 0x44db14: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x44db14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_44db18:
    // 0x44db18: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x44db18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_44db1c:
    // 0x44db1c: 0x40f809  jalr        $v0
label_44db20:
    if (ctx->pc == 0x44DB20u) {
        ctx->pc = 0x44DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB1Cu;
        // 0x44db20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DB24u;
        goto label_44db24;
    }
    ctx->pc = 0x44DB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44DB24u);
        ctx->pc = 0x44DB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB1Cu;
        // 0x44db20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DB1Cu, 0x44DB24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44DB24u;
label_44db24:
    // 0x44db24: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x44db24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_44db28:
    // 0x44db28: 0x8e020054  lw          $v0, 0x54($s0)
    ctx->pc = 0x44db28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
label_44db2c:
    // 0x44db2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44db2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_44db30:
    // 0x44db30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44db30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_44db34:
    // 0x44db34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44db34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44db38:
    // 0x44db38: 0x3e00008  jr          $ra
label_44db3c:
    if (ctx->pc == 0x44DB3Cu) {
        ctx->pc = 0x44DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB38u;
        // 0x44db3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44DB40u;
        goto label_fallthrough_0x44db38;
    }
    ctx->pc = 0x44DB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DB38u;
        // 0x44db3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44db38:
    ctx->pc = 0x44DB40u;
}
