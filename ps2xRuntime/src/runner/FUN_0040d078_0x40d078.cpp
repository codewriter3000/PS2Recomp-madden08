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

// Function: FUN_0040d078
// Address: 0x40d078 - 0x40d110
void FUN_0040d078_0x40d078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040d078_0x40d078");
#endif

    switch (ctx->pc) {
        case 0x40d0acu: goto label_40d0ac;
        case 0x40d0b4u: goto label_40d0b4;
        case 0x40d0d0u: goto label_40d0d0;
        case 0x40d0e4u: goto label_40d0e4;
        case 0x40d0ecu: goto label_40d0ec;
        case 0x40d0f4u: goto label_40d0f4;
        default: break;
    }

    ctx->pc = 0x40d078u;

    // 0x40d078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40d078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40d07c: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40d07cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d080: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x40d080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x40d084: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x40d084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40d088: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x40d088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d08c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40d08cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40d090: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x40d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
    // 0x40d094: 0x1051001a  beq         $v0, $s1, . + 4 + (0x1A << 2)
    ctx->pc = 0x40D094u;
    {
        const bool branch_taken_0x40d094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x40D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D094u;
        // 0x40d098: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d094) {
            ctx->pc = 0x40D100u;
            goto label_40d100;
        }
    }
    ctx->pc = 0x40D09Cu;
    // 0x40d09c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x40D09Cu;
    {
        const bool branch_taken_0x40d09c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x40D0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D09Cu;
        // 0x40d0a0: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40d09c) {
            ctx->pc = 0x40D0C0u;
            goto label_40d0c0;
        }
    }
    ctx->pc = 0x40D0A4u;
    // 0x40d0a4: 0xc1782c6  jal         func_5E0B18
    ctx->pc = 0x40D0A4u;
    SET_GPR_U32(ctx, 31, 0x40D0ACu);
    ctx->pc = 0x5E0B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B18u, 0x40D0A4u, 0x40D0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D0ACu;
label_40d0ac:
    // 0x40d0ac: 0xc103022  jal         func_40C088
    ctx->pc = 0x40D0ACu;
    SET_GPR_U32(ctx, 31, 0x40D0B4u);
    ctx->pc = 0x40D0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D0ACu;
    // 0x40d0b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40C088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40C088u, 0x40D0ACu, 0x40D0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D0B4u;
label_40d0b4:
    // 0x40d0b4: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40d0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d0b8: 0xa0400119  sb          $zero, 0x119($v0)
    ctx->pc = 0x40d0b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 281), (uint8_t)GPR_U32(ctx, 0));
    // 0x40d0bc: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40d0bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
label_40d0c0:
    // 0x40d0c0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40d0c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d0c4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x40d0c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40d0c8: 0xc17817e  jal         func_5E05F8
    ctx->pc = 0x40D0C8u;
    SET_GPR_U32(ctx, 31, 0x40D0D0u);
    ctx->pc = 0x40D0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D0C8u;
    // 0x40d0cc: 0xac51003c  sw          $s1, 0x3C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 60), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05F8u, 0x40D0C8u, 0x40D0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D0D0u;
label_40d0d0:
    // 0x40d0d0: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40d0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d0d4: 0xa0500118  sb          $s0, 0x118($v0)
    ctx->pc = 0x40d0d4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 16));
    // 0x40d0d8: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40d0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d0dc: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x40D0DCu;
    SET_GPR_U32(ctx, 31, 0x40D0E4u);
    ctx->pc = 0x40D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D0DCu;
    // 0x40d0e0: 0xa0600030  sb          $zero, 0x30($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 48), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x40D0DCu, 0x40D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D0E4u;
label_40d0e4:
    // 0x40d0e4: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x40D0E4u;
    SET_GPR_U32(ctx, 31, 0x40D0ECu);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x40D0E4u, 0x40D0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D0ECu;
label_40d0ec:
    // 0x40d0ec: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x40D0ECu;
    SET_GPR_U32(ctx, 31, 0x40D0F4u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x40D0ECu, 0x40D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D0F4u;
label_40d0f4:
    // 0x40d0f4: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40d0f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d0f8: 0xa0500118  sb          $s0, 0x118($v0)
    ctx->pc = 0x40d0f8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 280), (uint8_t)GPR_U32(ctx, 16));
    // 0x40d0fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x40d0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_40d100:
    // 0x40d100: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x40d100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40d104: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40d104u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40d108: 0x3e00008  jr          $ra
    ctx->pc = 0x40D108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D108u;
        // 0x40d10c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40D108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40D110u;
}
