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

// Function: FUN_00378d80
// Address: 0x378d80 - 0x378ddc
void FUN_00378d80_0x378d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378d80_0x378d80");
#endif

    switch (ctx->pc) {
        case 0x378d80u: goto label_378d80;
        case 0x378d84u: goto label_378d84;
        case 0x378d88u: goto label_378d88;
        case 0x378d8cu: goto label_378d8c;
        case 0x378d90u: goto label_378d90;
        case 0x378d94u: goto label_378d94;
        case 0x378d98u: goto label_378d98;
        case 0x378d9cu: goto label_378d9c;
        case 0x378da0u: goto label_378da0;
        case 0x378da4u: goto label_378da4;
        case 0x378da8u: goto label_378da8;
        case 0x378dacu: goto label_378dac;
        case 0x378db0u: goto label_378db0;
        case 0x378db4u: goto label_378db4;
        case 0x378db8u: goto label_378db8;
        case 0x378dbcu: goto label_378dbc;
        case 0x378dc0u: goto label_378dc0;
        case 0x378dc4u: goto label_378dc4;
        case 0x378dc8u: goto label_378dc8;
        case 0x378dccu: goto label_378dcc;
        case 0x378dd0u: goto label_378dd0;
        case 0x378dd4u: goto label_378dd4;
        case 0x378dd8u: goto label_378dd8;
        default: break;
    }

    ctx->pc = 0x378d80u;

label_378d80:
    // 0x378d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_378d84:
    // 0x378d84: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378d88:
    // 0x378d88: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378d8c:
    // 0x378d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378d90:
    // 0x378d90: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x378d90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_378d94:
    // 0x378d94: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x378d94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378d98:
    // 0x378d98: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x378d98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_378d9c:
    // 0x378d9c: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x378d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_378da0:
    // 0x378da0: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378da0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378da4:
    // 0x378da4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378da4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378da8:
    // 0x378da8: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378da8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378dac:
    // 0x378dac: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378db0:
    // 0x378db0: 0x40f809  jalr        $v0
label_378db4:
    if (ctx->pc == 0x378DB4u) {
        ctx->pc = 0x378DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DB0u;
        // 0x378db4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378DB8u;
        goto label_378db8;
    }
    ctx->pc = 0x378DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378DB8u);
        ctx->pc = 0x378DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DB0u;
        // 0x378db4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378DB0u, 0x378DB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378DB8u;
label_378db8:
    // 0x378db8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378db8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378dbc:
    // 0x378dbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378dc0:
    // 0x378dc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x378dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378dc4:
    // 0x378dc4: 0xc0fc09a  jal         func_3F0268
label_378dc8:
    if (ctx->pc == 0x378DC8u) {
        ctx->pc = 0x378DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DC4u;
        // 0x378dc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378DCCu;
        goto label_378dcc;
    }
    ctx->pc = 0x378DC4u;
    SET_GPR_U32(ctx, 31, 0x378DCCu);
    ctx->pc = 0x378DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378DC4u;
    // 0x378dc8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0268u, 0x378DC4u, 0x378DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378DCCu;
label_378dcc:
    // 0x378dcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378dccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378dd0:
    // 0x378dd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378dd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378dd4:
    // 0x378dd4: 0x3e00008  jr          $ra
label_378dd8:
    if (ctx->pc == 0x378DD8u) {
        ctx->pc = 0x378DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DD4u;
        // 0x378dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378DDCu;
        goto label_fallthrough_0x378dd4;
    }
    ctx->pc = 0x378DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378DD4u;
        // 0x378dd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378DD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378dd4:
    ctx->pc = 0x378DDCu;
}
