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

// Function: FUN_00399cc8
// Address: 0x399cc8 - 0x399d18
void FUN_00399cc8_0x399cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399cc8_0x399cc8");
#endif

    switch (ctx->pc) {
        case 0x399cc8u: goto label_399cc8;
        case 0x399cccu: goto label_399ccc;
        case 0x399cd0u: goto label_399cd0;
        case 0x399cd4u: goto label_399cd4;
        case 0x399cd8u: goto label_399cd8;
        case 0x399cdcu: goto label_399cdc;
        case 0x399ce0u: goto label_399ce0;
        case 0x399ce4u: goto label_399ce4;
        case 0x399ce8u: goto label_399ce8;
        case 0x399cecu: goto label_399cec;
        case 0x399cf0u: goto label_399cf0;
        case 0x399cf4u: goto label_399cf4;
        case 0x399cf8u: goto label_399cf8;
        case 0x399cfcu: goto label_399cfc;
        case 0x399d00u: goto label_399d00;
        case 0x399d04u: goto label_399d04;
        case 0x399d08u: goto label_399d08;
        case 0x399d0cu: goto label_399d0c;
        case 0x399d10u: goto label_399d10;
        case 0x399d14u: goto label_399d14;
        default: break;
    }

    ctx->pc = 0x399cc8u;

label_399cc8:
    // 0x399cc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x399cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_399ccc:
    // 0x399ccc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x399cccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_399cd0:
    // 0x399cd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x399cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_399cd4:
    // 0x399cd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x399cd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_399cd8:
    // 0x399cd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x399cd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399cdc:
    // 0x399cdc: 0xc0e3d18  jal         func_38F460
label_399ce0:
    if (ctx->pc == 0x399CE0u) {
        ctx->pc = 0x399CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CDCu;
        // 0x399ce0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399CE4u;
        goto label_399ce4;
    }
    ctx->pc = 0x399CDCu;
    SET_GPR_U32(ctx, 31, 0x399CE4u);
    ctx->pc = 0x399CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399CDCu;
    // 0x399ce0: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x399CDCu, 0x399CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399CE4u;
label_399ce4:
    // 0x399ce4: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x399ce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_399ce8:
    // 0x399ce8: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_399cec:
    if (ctx->pc == 0x399CECu) {
        ctx->pc = 0x399CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CE8u;
        // 0x399cec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399CF0u;
        goto label_399cf0;
    }
    ctx->pc = 0x399CE8u;
    {
        const bool branch_taken_0x399ce8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x399CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CE8u;
        // 0x399cec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399ce8) {
            ctx->pc = 0x399D04u;
            goto label_399d04;
        }
    }
    ctx->pc = 0x399CF0u;
label_399cf0:
    // 0x399cf0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x399cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_399cf4:
    // 0x399cf4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x399cf4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_399cf8:
    // 0x399cf8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x399cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_399cfc:
    // 0x399cfc: 0x60f809  jalr        $v1
label_399d00:
    if (ctx->pc == 0x399D00u) {
        ctx->pc = 0x399D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CFCu;
        // 0x399d00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399D04u;
        goto label_399d04;
    }
    ctx->pc = 0x399CFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x399D04u);
        ctx->pc = 0x399D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399CFCu;
        // 0x399d00: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399CFCu, 0x399D04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399D04u;
label_399d04:
    // 0x399d04: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x399d04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_399d08:
    // 0x399d08: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x399d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399d0c:
    // 0x399d0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399d0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399d10:
    // 0x399d10: 0x3e00008  jr          $ra
label_399d14:
    if (ctx->pc == 0x399D14u) {
        ctx->pc = 0x399D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D10u;
        // 0x399d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399D18u;
        goto label_fallthrough_0x399d10;
    }
    ctx->pc = 0x399D10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399D10u;
        // 0x399d14: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399D10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x399d10:
    ctx->pc = 0x399D18u;
}
