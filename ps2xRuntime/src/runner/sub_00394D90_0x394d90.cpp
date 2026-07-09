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

// Function: sub_00394D90
// Address: 0x394d90 - 0x394df0
void sub_00394D90_0x394d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00394D90_0x394d90");
#endif

    switch (ctx->pc) {
        case 0x394d90u: goto label_394d90;
        case 0x394d94u: goto label_394d94;
        case 0x394d98u: goto label_394d98;
        case 0x394d9cu: goto label_394d9c;
        case 0x394da0u: goto label_394da0;
        case 0x394da4u: goto label_394da4;
        case 0x394da8u: goto label_394da8;
        case 0x394dacu: goto label_394dac;
        case 0x394db0u: goto label_394db0;
        case 0x394db4u: goto label_394db4;
        case 0x394db8u: goto label_394db8;
        case 0x394dbcu: goto label_394dbc;
        case 0x394dc0u: goto label_394dc0;
        case 0x394dc4u: goto label_394dc4;
        case 0x394dc8u: goto label_394dc8;
        case 0x394dccu: goto label_394dcc;
        case 0x394dd0u: goto label_394dd0;
        case 0x394dd4u: goto label_394dd4;
        case 0x394dd8u: goto label_394dd8;
        case 0x394ddcu: goto label_394ddc;
        case 0x394de0u: goto label_394de0;
        case 0x394de4u: goto label_394de4;
        case 0x394de8u: goto label_394de8;
        case 0x394decu: goto label_394dec;
        default: break;
    }

    ctx->pc = 0x394d90u;

label_394d90:
    // 0x394d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x394d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_394d94:
    // 0x394d94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394d94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_394d98:
    // 0x394d98: 0xc115ad6  jal         func_456B58
label_394d9c:
    if (ctx->pc == 0x394D9Cu) {
        ctx->pc = 0x394DA0u;
        goto label_394da0;
    }
    ctx->pc = 0x394D98u;
    SET_GPR_U32(ctx, 31, 0x394DA0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x394D98u, 0x394DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394DA0u;
label_394da0:
    // 0x394da0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x394da0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_394da4:
    // 0x394da4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x394da4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_394da8:
    // 0x394da8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x394da8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_394dac:
    // 0x394dac: 0xa0f809  jalr        $a1
label_394db0:
    if (ctx->pc == 0x394DB0u) {
        ctx->pc = 0x394DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DACu;
        // 0x394db0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394DB4u;
        goto label_394db4;
    }
    ctx->pc = 0x394DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x394DB4u);
        ctx->pc = 0x394DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DACu;
        // 0x394db0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394DACu, 0x394DB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394DB4u;
label_394db4:
    // 0x394db4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x394db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_394db8:
    // 0x394db8: 0x846400d8  lh          $a0, 0xD8($v1)
    ctx->pc = 0x394db8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 216)));
label_394dbc:
    // 0x394dbc: 0x8c6500dc  lw          $a1, 0xDC($v1)
    ctx->pc = 0x394dbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 220)));
label_394dc0:
    // 0x394dc0: 0xa0f809  jalr        $a1
label_394dc4:
    if (ctx->pc == 0x394DC4u) {
        ctx->pc = 0x394DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DC0u;
        // 0x394dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394DC8u;
        goto label_394dc8;
    }
    ctx->pc = 0x394DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x394DC8u);
        ctx->pc = 0x394DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DC0u;
        // 0x394dc4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394DC0u, 0x394DC8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394DC8u;
label_394dc8:
    // 0x394dc8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x394dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_394dcc:
    // 0x394dcc: 0x846401c0  lh          $a0, 0x1C0($v1)
    ctx->pc = 0x394dccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 448)));
label_394dd0:
    // 0x394dd0: 0x8c6501c4  lw          $a1, 0x1C4($v1)
    ctx->pc = 0x394dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 452)));
label_394dd4:
    // 0x394dd4: 0xa0f809  jalr        $a1
label_394dd8:
    if (ctx->pc == 0x394DD8u) {
        ctx->pc = 0x394DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DD4u;
        // 0x394dd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394DDCu;
        goto label_394ddc;
    }
    ctx->pc = 0x394DD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x394DDCu);
        ctx->pc = 0x394DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DD4u;
        // 0x394dd8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394DD4u, 0x394DDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x394DDCu;
label_394ddc:
    // 0x394ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_394de0:
    // 0x394de0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x394de0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_394de4:
    // 0x394de4: 0x3e00008  jr          $ra
label_394de8:
    if (ctx->pc == 0x394DE8u) {
        ctx->pc = 0x394DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DE4u;
        // 0x394de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x394DECu;
        goto label_394dec;
    }
    ctx->pc = 0x394DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394DE4u;
        // 0x394de8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394DECu;
label_394dec:
    // 0x394dec: 0x0  nop
    ctx->pc = 0x394decu;
    // NOP
}
