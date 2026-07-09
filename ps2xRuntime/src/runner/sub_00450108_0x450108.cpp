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

// Function: sub_00450108
// Address: 0x450108 - 0x450180
void sub_00450108_0x450108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00450108_0x450108");
#endif

    switch (ctx->pc) {
        case 0x450170u: goto label_450170;
        default: break;
    }

    ctx->pc = 0x450108u;

    // 0x450108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x450108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x45010c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x45010cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x450110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x450110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x450114: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x450114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x450118: 0xac850024  sw          $a1, 0x24($a0)
    ctx->pc = 0x450118u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 5));
    // 0x45011c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x45011Cu;
    {
        const bool branch_taken_0x45011c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x450120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45011Cu;
        // 0x450120: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45011c) {
            ctx->pc = 0x450138u;
            goto label_450138;
        }
    }
    ctx->pc = 0x450124u;
    // 0x450124: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x450124u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x450128: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x450128u;
    {
        const bool branch_taken_0x450128 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x45012Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450128u;
        // 0x45012c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450128) {
            ctx->pc = 0x45013Cu;
            goto label_45013c;
        }
    }
    ctx->pc = 0x450130u;
    // 0x450130: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x450130u;
    {
        const bool branch_taken_0x450130 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x450134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450130u;
        // 0x450134: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450130) {
            ctx->pc = 0x450168u;
            goto label_450168;
        }
    }
    ctx->pc = 0x450138u;
label_450138:
    // 0x450138: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x450138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_45013c:
    // 0x45013c: 0x14a20006  bne         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x45013Cu;
    {
        const bool branch_taken_0x45013c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x450140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45013Cu;
        // 0x450140: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45013c) {
            ctx->pc = 0x450158u;
            goto label_450158;
        }
    }
    ctx->pc = 0x450144u;
    // 0x450144: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x450144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x450148: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x450148u;
    {
        const bool branch_taken_0x450148 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x45014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450148u;
        // 0x45014c: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450148) {
            ctx->pc = 0x450158u;
            goto label_450158;
        }
    }
    ctx->pc = 0x450150u;
    // 0x450150: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x450150u;
    {
        const bool branch_taken_0x450150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x450154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450150u;
        // 0x450154: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450150) {
            ctx->pc = 0x450168u;
            goto label_450168;
        }
    }
    ctx->pc = 0x450158u;
label_450158:
    // 0x450158: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x450158u;
    {
        const bool branch_taken_0x450158 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x45015Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450158u;
        // 0x45015c: 0x38c3000c  xori        $v1, $a2, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x450158) {
            ctx->pc = 0x450168u;
            goto label_450168;
        }
    }
    ctx->pc = 0x450160u;
    // 0x450160: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x450160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x450164: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x450164u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_450168:
    // 0x450168: 0xc1d1d74  jal         func_7475D0
    ctx->pc = 0x450168u;
    SET_GPR_U32(ctx, 31, 0x450170u);
    ctx->pc = 0x45016Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450168u;
    // 0x45016c: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7475D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7475D0u, 0x450168u, 0x450170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450170u;
label_450170:
    // 0x450170: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x450170u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x450174: 0x3e00008  jr          $ra
    ctx->pc = 0x450174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x450178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450174u;
        // 0x450178: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x450174u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45017Cu;
    // 0x45017c: 0x0  nop
    ctx->pc = 0x45017cu;
    // NOP
}
