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

// Function: FUN_00329cb0
// Address: 0x329cb0 - 0x329d18
void FUN_00329cb0_0x329cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00329cb0_0x329cb0");
#endif

    switch (ctx->pc) {
        case 0x329cb0u: goto label_329cb0;
        case 0x329cb4u: goto label_329cb4;
        case 0x329cb8u: goto label_329cb8;
        case 0x329cbcu: goto label_329cbc;
        case 0x329cc0u: goto label_329cc0;
        case 0x329cc4u: goto label_329cc4;
        case 0x329cc8u: goto label_329cc8;
        case 0x329cccu: goto label_329ccc;
        case 0x329cd0u: goto label_329cd0;
        case 0x329cd4u: goto label_329cd4;
        case 0x329cd8u: goto label_329cd8;
        case 0x329cdcu: goto label_329cdc;
        case 0x329ce0u: goto label_329ce0;
        case 0x329ce4u: goto label_329ce4;
        case 0x329ce8u: goto label_329ce8;
        case 0x329cecu: goto label_329cec;
        case 0x329cf0u: goto label_329cf0;
        case 0x329cf4u: goto label_329cf4;
        case 0x329cf8u: goto label_329cf8;
        case 0x329cfcu: goto label_329cfc;
        case 0x329d00u: goto label_329d00;
        case 0x329d04u: goto label_329d04;
        case 0x329d08u: goto label_329d08;
        case 0x329d0cu: goto label_329d0c;
        case 0x329d10u: goto label_329d10;
        case 0x329d14u: goto label_329d14;
        default: break;
    }

    ctx->pc = 0x329cb0u;

label_329cb0:
    // 0x329cb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x329cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_329cb4:
    // 0x329cb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x329cb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_329cb8:
    // 0x329cb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x329cb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_329cbc:
    // 0x329cbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x329cbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_329cc0:
    // 0x329cc0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x329cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329cc4:
    // 0x329cc4: 0x1080000e  beqz        $a0, . + 4 + (0xE << 2)
label_329cc8:
    if (ctx->pc == 0x329CC8u) {
        ctx->pc = 0x329CCCu;
        goto label_329ccc;
    }
    ctx->pc = 0x329CC4u;
    {
        const bool branch_taken_0x329cc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x329cc4) {
            ctx->pc = 0x329D00u;
            goto label_329d00;
        }
    }
    ctx->pc = 0x329CCCu;
label_329ccc:
    // 0x329ccc: 0xc0ca390  jal         func_328E40
label_329cd0:
    if (ctx->pc == 0x329CD0u) {
        ctx->pc = 0x329CD4u;
        goto label_329cd4;
    }
    ctx->pc = 0x329CCCu;
    SET_GPR_U32(ctx, 31, 0x329CD4u);
    ctx->pc = 0x328E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E40u, 0x329CCCu, 0x329CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329CD4u;
label_329cd4:
    // 0x329cd4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_329cd8:
    if (ctx->pc == 0x329CD8u) {
        ctx->pc = 0x329CDCu;
        goto label_329cdc;
    }
    ctx->pc = 0x329CD4u;
    {
        const bool branch_taken_0x329cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x329cd4) {
            ctx->pc = 0x329D00u;
            goto label_329d00;
        }
    }
    ctx->pc = 0x329CDCu;
label_329cdc:
    // 0x329cdc: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x329cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329ce0:
    // 0x329ce0: 0xc0ca3ba  jal         func_328EE8
label_329ce4:
    if (ctx->pc == 0x329CE4u) {
        ctx->pc = 0x329CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CE0u;
        // 0x329ce4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329CE8u;
        goto label_329ce8;
    }
    ctx->pc = 0x329CE0u;
    SET_GPR_U32(ctx, 31, 0x329CE8u);
    ctx->pc = 0x329CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329CE0u;
    // 0x329ce4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328EE8u, 0x329CE0u, 0x329CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329CE8u;
label_329ce8:
    // 0x329ce8: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x329ce8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_329cec:
    // 0x329cec: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x329cecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_329cf0:
    // 0x329cf0: 0x84440070  lh          $a0, 0x70($v0)
    ctx->pc = 0x329cf0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 112)));
label_329cf4:
    // 0x329cf4: 0x8c430074  lw          $v1, 0x74($v0)
    ctx->pc = 0x329cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 116)));
label_329cf8:
    // 0x329cf8: 0x60f809  jalr        $v1
label_329cfc:
    if (ctx->pc == 0x329CFCu) {
        ctx->pc = 0x329CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CF8u;
        // 0x329cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D00u;
        goto label_329d00;
    }
    ctx->pc = 0x329CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x329D00u);
        ctx->pc = 0x329CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329CF8u;
        // 0x329cfc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329CF8u, 0x329D00u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x329D00u;
label_329d00:
    // 0x329d00: 0xc0c68f8  jal         func_31A3E0
label_329d04:
    if (ctx->pc == 0x329D04u) {
        ctx->pc = 0x329D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D00u;
        // 0x329d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D08u;
        goto label_329d08;
    }
    ctx->pc = 0x329D00u;
    SET_GPR_U32(ctx, 31, 0x329D08u);
    ctx->pc = 0x329D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x329D00u;
    // 0x329d04: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31A3E0u, 0x329D00u, 0x329D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x329D08u;
label_329d08:
    // 0x329d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x329d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_329d0c:
    // 0x329d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x329d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_329d10:
    // 0x329d10: 0x3e00008  jr          $ra
label_329d14:
    if (ctx->pc == 0x329D14u) {
        ctx->pc = 0x329D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D10u;
        // 0x329d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x329D18u;
        goto label_fallthrough_0x329d10;
    }
    ctx->pc = 0x329D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329D10u;
        // 0x329d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x329d10:
    ctx->pc = 0x329D18u;
}
