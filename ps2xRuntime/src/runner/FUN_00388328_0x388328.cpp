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

// Function: FUN_00388328
// Address: 0x388328 - 0x3883a4
void FUN_00388328_0x388328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388328_0x388328");
#endif

    switch (ctx->pc) {
        case 0x38834cu: goto label_38834c;
        case 0x388370u: goto label_388370;
        case 0x388390u: goto label_388390;
        default: break;
    }

    ctx->pc = 0x388328u;

    // 0x388328: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x38832c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38832cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x388330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x388330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x388334: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x388334u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38833c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38833cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388340: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388340u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388344: 0xc115d5a  jal         func_457568
    ctx->pc = 0x388344u;
    SET_GPR_U32(ctx, 31, 0x38834Cu);
    ctx->pc = 0x388348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388344u;
    // 0x388348: 0x8e24003c  lw          $a0, 0x3C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388344u, 0x38834Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38834Cu;
label_38834c:
    // 0x38834c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x38834cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x388350: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x388350u;
    {
        const bool branch_taken_0x388350 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x388354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388350u;
        // 0x388354: 0xae20003c  sw          $zero, 0x3C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388350) {
            ctx->pc = 0x388378u;
            goto label_388378;
        }
    }
    ctx->pc = 0x388358u;
    // 0x388358: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38835c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38835cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388360: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388364: 0x24a508e0  addiu       $a1, $a1, 0x8E0
    ctx->pc = 0x388364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2272));
    // 0x388368: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388368u;
    SET_GPR_U32(ctx, 31, 0x388370u);
    ctx->pc = 0x38836Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388368u;
    // 0x38836c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388368u, 0x388370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388370u;
label_388370:
    // 0x388370: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x388370u;
    {
        const bool branch_taken_0x388370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388370u;
        // 0x388374: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388370) {
            ctx->pc = 0x388394u;
            goto label_388394;
        }
    }
    ctx->pc = 0x388378u;
label_388378:
    // 0x388378: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x388378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x38837c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38837cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x388380: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x388380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388384: 0x24a508d0  addiu       $a1, $a1, 0x8D0
    ctx->pc = 0x388384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2256));
    // 0x388388: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x388388u;
    SET_GPR_U32(ctx, 31, 0x388390u);
    ctx->pc = 0x38838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388388u;
    // 0x38838c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x388388u, 0x388390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388390u;
label_388390:
    // 0x388390: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388390u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388394:
    // 0x388394: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388394u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x388398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38839c: 0x3e00008  jr          $ra
    ctx->pc = 0x38839Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3883A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38839Cu;
        // 0x3883a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38839Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3883A4u;
}
