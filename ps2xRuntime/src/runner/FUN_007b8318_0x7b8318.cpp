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

// Function: FUN_007b8318
// Address: 0x7b8318 - 0x7b8390
void FUN_007b8318_0x7b8318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007b8318_0x7b8318");
#endif

    switch (ctx->pc) {
        case 0x7b833cu: goto label_7b833c;
        case 0x7b8358u: goto label_7b8358;
        case 0x7b8374u: goto label_7b8374;
        default: break;
    }

    ctx->pc = 0x7b8318u;

    // 0x7b8318: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7b8318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7b831c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b831cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7b8320: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7b8320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7b8324: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7b8324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7b8328: 0x2450c908  addiu       $s0, $v0, -0x36F8
    ctx->pc = 0x7b8328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953224));
    // 0x7b832c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7b832cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b8330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b8334: 0xc1ee098  jal         func_7B8260
    ctx->pc = 0x7B8334u;
    SET_GPR_U32(ctx, 31, 0x7B833Cu);
    ctx->pc = 0x7B8338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8334u;
    // 0x7b8338: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8260u, 0x7B8334u, 0x7B833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B833Cu;
label_7b833c:
    // 0x7b833c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7B833Cu;
    {
        const bool branch_taken_0x7b833c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B8340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B833Cu;
        // 0x7b8340: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b833c) {
            ctx->pc = 0x7B837Cu;
            goto label_7b837c;
        }
    }
    ctx->pc = 0x7B8344u;
    // 0x7b8344: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7b8344u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7b8348: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b8348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b834c: 0x2450c918  addiu       $s0, $v0, -0x36E8
    ctx->pc = 0x7b834cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953240));
    // 0x7b8350: 0xc1ee098  jal         func_7B8260
    ctx->pc = 0x7B8350u;
    SET_GPR_U32(ctx, 31, 0x7B8358u);
    ctx->pc = 0x7B8354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8350u;
    // 0x7b8354: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8260u, 0x7B8350u, 0x7B8358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8358u;
label_7b8358:
    // 0x7b8358: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7B8358u;
    {
        const bool branch_taken_0x7b8358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B835Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8358u;
        // 0x7b835c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8358) {
            ctx->pc = 0x7B837Cu;
            goto label_7b837c;
        }
    }
    ctx->pc = 0x7B8360u;
    // 0x7b8360: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x7b8360u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x7b8364: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b8364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b8368: 0x2610c8f8  addiu       $s0, $s0, -0x3708
    ctx->pc = 0x7b8368u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953208));
    // 0x7b836c: 0xc1ee098  jal         func_7B8260
    ctx->pc = 0x7B836Cu;
    SET_GPR_U32(ctx, 31, 0x7B8374u);
    ctx->pc = 0x7B8370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B836Cu;
    // 0x7b8370: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8260u, 0x7B836Cu, 0x7B8374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8374u;
label_7b8374:
    // 0x7b8374: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7b8374u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x7b8378: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b8378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7b837c:
    // 0x7b837c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7b837cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b8380: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7b8380u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b8384: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b8384u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b8388: 0x3e00008  jr          $ra
    ctx->pc = 0x7B8388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8388u;
        // 0x7b838c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8388u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8390u;
}
