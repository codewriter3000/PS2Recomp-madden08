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

// Function: FUN_007de1d0
// Address: 0x7de1d0 - 0x7de258
void FUN_007de1d0_0x7de1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de1d0_0x7de1d0");
#endif

    switch (ctx->pc) {
        case 0x7de1f4u: goto label_7de1f4;
        case 0x7de208u: goto label_7de208;
        case 0x7de23cu: goto label_7de23c;
        default: break;
    }

    ctx->pc = 0x7de1d0u;

    // 0x7de1d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7de1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7de1d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7de1d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7de1d8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7de1d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7de1dc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7de1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7de1e0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7de1e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de1e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de1e8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7de1e8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de1ec: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE1ECu;
    SET_GPR_U32(ctx, 31, 0x7DE1F4u);
    ctx->pc = 0x7DE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE1ECu;
    // 0x7de1f0: 0x8e440004  lw          $a0, 0x4($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE1ECu, 0x7DE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE1F4u;
label_7de1f4:
    // 0x7de1f4: 0x8e500040  lw          $s0, 0x40($s2)
    ctx->pc = 0x7de1f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
    // 0x7de1f8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x7de1f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x7de1fc: 0x2118823  subu        $s1, $s0, $s1
    ctx->pc = 0x7de1fcu;
    SET_GPR_S32(ctx, 17, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x7de200: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE200u;
    SET_GPR_U32(ctx, 31, 0x7DE208u);
    ctx->pc = 0x7DE204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE200u;
    // 0x7de204: 0xae510040  sw          $s1, 0x40($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 64), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE200u, 0x7DE208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE208u;
label_7de208:
    // 0x7de208: 0x8e420038  lw          $v0, 0x38($s2)
    ctx->pc = 0x7de208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x7de20c: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x7de20cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7de210: 0x5600000c  bnel        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7DE210u;
    {
        const bool branch_taken_0x7de210 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7de210) {
            ctx->pc = 0x7DE214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE210u;
            // 0x7de214: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE244u;
            goto label_7de244;
        }
    }
    ctx->pc = 0x7DE218u;
    // 0x7de218: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x7de218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7de21c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7DE21Cu;
    {
        const bool branch_taken_0x7de21c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE21Cu;
        // 0x7de220: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de21c) {
            ctx->pc = 0x7DE240u;
            goto label_7de240;
        }
    }
    ctx->pc = 0x7DE224u;
    // 0x7de224: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x7de224u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x7de228: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DE228u;
    {
        const bool branch_taken_0x7de228 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DE22Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE228u;
        // 0x7de22c: 0xae42003c  sw          $v0, 0x3C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de228) {
            ctx->pc = 0x7DE240u;
            goto label_7de240;
        }
    }
    ctx->pc = 0x7DE230u;
    // 0x7de230: 0x8e440078  lw          $a0, 0x78($s2)
    ctx->pc = 0x7de230u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 120)));
    // 0x7de234: 0xc1edc6a  jal         func_7B71A8
    ctx->pc = 0x7DE234u;
    SET_GPR_U32(ctx, 31, 0x7DE23Cu);
    ctx->pc = 0x7DE238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE234u;
    // 0x7de238: 0x8e450034  lw          $a1, 0x34($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B71A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B71A8u, 0x7DE234u, 0x7DE23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE23Cu;
label_7de23c:
    // 0x7de23c: 0xae420078  sw          $v0, 0x78($s2)
    ctx->pc = 0x7de23cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 120), GPR_U32(ctx, 2));
label_7de240:
    // 0x7de240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7de240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7de244:
    // 0x7de244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7de244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7de248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7de248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de24c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de24cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de250: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE250u;
        // 0x7de254: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE258u;
}
