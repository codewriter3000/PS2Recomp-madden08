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

// Function: FUN_00390d90
// Address: 0x390d90 - 0x390de8
void FUN_00390d90_0x390d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00390d90_0x390d90");
#endif

    switch (ctx->pc) {
        case 0x390d90u: goto label_390d90;
        case 0x390d94u: goto label_390d94;
        case 0x390d98u: goto label_390d98;
        case 0x390d9cu: goto label_390d9c;
        case 0x390da0u: goto label_390da0;
        case 0x390da4u: goto label_390da4;
        case 0x390da8u: goto label_390da8;
        case 0x390dacu: goto label_390dac;
        case 0x390db0u: goto label_390db0;
        case 0x390db4u: goto label_390db4;
        case 0x390db8u: goto label_390db8;
        case 0x390dbcu: goto label_390dbc;
        case 0x390dc0u: goto label_390dc0;
        case 0x390dc4u: goto label_390dc4;
        case 0x390dc8u: goto label_390dc8;
        case 0x390dccu: goto label_390dcc;
        case 0x390dd0u: goto label_390dd0;
        case 0x390dd4u: goto label_390dd4;
        case 0x390dd8u: goto label_390dd8;
        case 0x390ddcu: goto label_390ddc;
        case 0x390de0u: goto label_390de0;
        case 0x390de4u: goto label_390de4;
        default: break;
    }

    ctx->pc = 0x390d90u;

label_390d90:
    // 0x390d90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x390d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_390d94:
    // 0x390d94: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x390d94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_390d98:
    // 0x390d98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x390d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_390d9c:
    // 0x390d9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x390d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_390da0:
    // 0x390da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x390da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_390da4:
    // 0x390da4: 0x2606001c  addiu       $a2, $s0, 0x1C
    ctx->pc = 0x390da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
label_390da8:
    // 0x390da8: 0x8e070020  lw          $a3, 0x20($s0)
    ctx->pc = 0x390da8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_390dac:
    // 0x390dac: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x390dacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_390db0:
    // 0x390db0: 0x84640160  lh          $a0, 0x160($v1)
    ctx->pc = 0x390db0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 352)));
label_390db4:
    // 0x390db4: 0x8c620164  lw          $v0, 0x164($v1)
    ctx->pc = 0x390db4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 356)));
label_390db8:
    // 0x390db8: 0x40f809  jalr        $v0
label_390dbc:
    if (ctx->pc == 0x390DBCu) {
        ctx->pc = 0x390DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390DB8u;
        // 0x390dbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390DC0u;
        goto label_390dc0;
    }
    ctx->pc = 0x390DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x390DC0u);
        ctx->pc = 0x390DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390DB8u;
        // 0x390dbc: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390DB8u, 0x390DC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x390DC0u;
label_390dc0:
    // 0x390dc0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x390dc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_390dc4:
    // 0x390dc4: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x390dc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_390dc8:
    // 0x390dc8: 0xc115d5a  jal         func_457568
label_390dcc:
    if (ctx->pc == 0x390DCCu) {
        ctx->pc = 0x390DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390DC8u;
        // 0x390dcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390DD0u;
        goto label_390dd0;
    }
    ctx->pc = 0x390DC8u;
    SET_GPR_U32(ctx, 31, 0x390DD0u);
    ctx->pc = 0x390DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x390DC8u;
    // 0x390dcc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x390DC8u, 0x390DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x390DD0u;
label_390dd0:
    // 0x390dd0: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x390dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
label_390dd4:
    // 0x390dd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x390dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_390dd8:
    // 0x390dd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x390dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_390ddc:
    // 0x390ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x390ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_390de0:
    // 0x390de0: 0x3e00008  jr          $ra
label_390de4:
    if (ctx->pc == 0x390DE4u) {
        ctx->pc = 0x390DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390DE0u;
        // 0x390de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x390DE8u;
        goto label_fallthrough_0x390de0;
    }
    ctx->pc = 0x390DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x390DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x390DE0u;
        // 0x390de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x390DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x390de0:
    ctx->pc = 0x390DE8u;
}
