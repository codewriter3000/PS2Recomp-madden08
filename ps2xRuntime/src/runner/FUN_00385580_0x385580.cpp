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

// Function: FUN_00385580
// Address: 0x385580 - 0x3855fc
void FUN_00385580_0x385580(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385580_0x385580");
#endif

    switch (ctx->pc) {
        case 0x3855a4u: goto label_3855a4;
        case 0x3855c8u: goto label_3855c8;
        case 0x3855e8u: goto label_3855e8;
        default: break;
    }

    ctx->pc = 0x385580u;

    // 0x385580: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x385584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x385584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x385588: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38558c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38558cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x385594: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x385594u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x385598: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x385598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38559c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38559Cu;
    SET_GPR_U32(ctx, 31, 0x3855A4u);
    ctx->pc = 0x3855A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38559Cu;
    // 0x3855a0: 0x8e240050  lw          $a0, 0x50($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38559Cu, 0x3855A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3855A4u;
label_3855a4:
    // 0x3855a4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x3855a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3855a8: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3855A8u;
    {
        const bool branch_taken_0x3855a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3855ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855A8u;
        // 0x3855ac: 0xae200050  sw          $zero, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3855a8) {
            ctx->pc = 0x3855D0u;
            goto label_3855d0;
        }
    }
    ctx->pc = 0x3855B0u;
    // 0x3855b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3855b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3855b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3855b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3855b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3855b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3855bc: 0x24a505d0  addiu       $a1, $a1, 0x5D0
    ctx->pc = 0x3855bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1488));
    // 0x3855c0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3855C0u;
    SET_GPR_U32(ctx, 31, 0x3855C8u);
    ctx->pc = 0x3855C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3855C0u;
    // 0x3855c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3855C0u, 0x3855C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3855C8u;
label_3855c8:
    // 0x3855c8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3855C8u;
    {
        const bool branch_taken_0x3855c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3855CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855C8u;
        // 0x3855cc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3855c8) {
            ctx->pc = 0x3855ECu;
            goto label_3855ec;
        }
    }
    ctx->pc = 0x3855D0u;
label_3855d0:
    // 0x3855d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3855d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x3855d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3855d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3855d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3855d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3855dc: 0x24a505e0  addiu       $a1, $a1, 0x5E0
    ctx->pc = 0x3855dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1504));
    // 0x3855e0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3855E0u;
    SET_GPR_U32(ctx, 31, 0x3855E8u);
    ctx->pc = 0x3855E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3855E0u;
    // 0x3855e4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3855E0u, 0x3855E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3855E8u;
label_3855e8:
    // 0x3855e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3855e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3855ec:
    // 0x3855ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3855ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3855f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3855f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3855f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3855F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3855F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3855F4u;
        // 0x3855f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3855F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3855FCu;
}
