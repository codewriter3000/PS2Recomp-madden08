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

// Function: FUN_00391bf0
// Address: 0x391bf0 - 0x391c48
void FUN_00391bf0_0x391bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00391bf0_0x391bf0");
#endif

    switch (ctx->pc) {
        case 0x391bf0u: goto label_391bf0;
        case 0x391bf4u: goto label_391bf4;
        case 0x391bf8u: goto label_391bf8;
        case 0x391bfcu: goto label_391bfc;
        case 0x391c00u: goto label_391c00;
        case 0x391c04u: goto label_391c04;
        case 0x391c08u: goto label_391c08;
        case 0x391c0cu: goto label_391c0c;
        case 0x391c10u: goto label_391c10;
        case 0x391c14u: goto label_391c14;
        case 0x391c18u: goto label_391c18;
        case 0x391c1cu: goto label_391c1c;
        case 0x391c20u: goto label_391c20;
        case 0x391c24u: goto label_391c24;
        case 0x391c28u: goto label_391c28;
        case 0x391c2cu: goto label_391c2c;
        case 0x391c30u: goto label_391c30;
        case 0x391c34u: goto label_391c34;
        case 0x391c38u: goto label_391c38;
        case 0x391c3cu: goto label_391c3c;
        case 0x391c40u: goto label_391c40;
        case 0x391c44u: goto label_391c44;
        default: break;
    }

    ctx->pc = 0x391bf0u;

label_391bf0:
    // 0x391bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x391bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_391bf4:
    // 0x391bf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x391bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_391bf8:
    // 0x391bf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x391bf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_391bfc:
    // 0x391bfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x391bfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_391c00:
    // 0x391c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x391c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_391c04:
    // 0x391c04: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x391c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_391c08:
    // 0x391c08: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x391c08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_391c0c:
    // 0x391c0c: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x391c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_391c10:
    // 0x391c10: 0x84640170  lh          $a0, 0x170($v1)
    ctx->pc = 0x391c10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 368)));
label_391c14:
    // 0x391c14: 0x8c620174  lw          $v0, 0x174($v1)
    ctx->pc = 0x391c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 372)));
label_391c18:
    // 0x391c18: 0x40f809  jalr        $v0
label_391c1c:
    if (ctx->pc == 0x391C1Cu) {
        ctx->pc = 0x391C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C18u;
        // 0x391c1c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391C20u;
        goto label_391c20;
    }
    ctx->pc = 0x391C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x391C20u);
        ctx->pc = 0x391C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C18u;
        // 0x391c1c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391C18u, 0x391C20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391C20u;
label_391c20:
    // 0x391c20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x391c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_391c24:
    // 0x391c24: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x391c24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_391c28:
    // 0x391c28: 0xc115d5a  jal         func_457568
label_391c2c:
    if (ctx->pc == 0x391C2Cu) {
        ctx->pc = 0x391C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C28u;
        // 0x391c2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391C30u;
        goto label_391c30;
    }
    ctx->pc = 0x391C28u;
    SET_GPR_U32(ctx, 31, 0x391C30u);
    ctx->pc = 0x391C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x391C28u;
    // 0x391c2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x391C28u, 0x391C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x391C30u;
label_391c30:
    // 0x391c30: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x391c30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
label_391c34:
    // 0x391c34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x391c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391c38:
    // 0x391c38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x391c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391c3c:
    // 0x391c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391c40:
    // 0x391c40: 0x3e00008  jr          $ra
label_391c44:
    if (ctx->pc == 0x391C44u) {
        ctx->pc = 0x391C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C40u;
        // 0x391c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391C48u;
        goto label_fallthrough_0x391c40;
    }
    ctx->pc = 0x391C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391C40u;
        // 0x391c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x391c40:
    ctx->pc = 0x391C48u;
}
