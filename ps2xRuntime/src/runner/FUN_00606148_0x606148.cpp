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

// Function: FUN_00606148
// Address: 0x606148 - 0x6061b0
void FUN_00606148_0x606148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606148_0x606148");
#endif

    switch (ctx->pc) {
        case 0x606164u: goto label_606164;
        case 0x60616cu: goto label_60616c;
        case 0x60617cu: goto label_60617c;
        case 0x60618cu: goto label_60618c;
        case 0x60619cu: goto label_60619c;
        default: break;
    }

    ctx->pc = 0x606148u;

    // 0x606148: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x606148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x60614c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x60614cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x606150: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x606150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x606154: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x606154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x606158: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x606158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60615c: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x60615Cu;
    SET_GPR_U32(ctx, 31, 0x606164u);
    ctx->pc = 0x606160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60615Cu;
    // 0x606160: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x60615Cu, 0x606164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x606164u;
label_606164:
    // 0x606164: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x606164u;
    SET_GPR_U32(ctx, 31, 0x60616Cu);
    ctx->pc = 0x606168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606164u;
    // 0x606168: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x606164u, 0x60616Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60616Cu;
label_60616c:
    // 0x60616c: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x60616Cu;
    {
        const bool branch_taken_0x60616c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x60616c) {
            ctx->pc = 0x606184u;
            goto label_606184;
        }
    }
    ctx->pc = 0x606174u;
    // 0x606174: 0xc18165c  jal         func_605970
    ctx->pc = 0x606174u;
    SET_GPR_U32(ctx, 31, 0x60617Cu);
    ctx->pc = 0x606178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606174u;
    // 0x606178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x606174u, 0x60617Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60617Cu;
label_60617c:
    // 0x60617c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x60617Cu;
    {
        const bool branch_taken_0x60617c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x606180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60617Cu;
        // 0x606180: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60617c) {
            ctx->pc = 0x6061A0u;
            goto label_6061a0;
        }
    }
    ctx->pc = 0x606184u;
label_606184:
    // 0x606184: 0xc14df20  jal         func_537C80
    ctx->pc = 0x606184u;
    SET_GPR_U32(ctx, 31, 0x60618Cu);
    ctx->pc = 0x606188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606184u;
    // 0x606188: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x606184u, 0x60618Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60618Cu;
label_60618c:
    // 0x60618c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x60618Cu;
    {
        const bool branch_taken_0x60618c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x606190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60618Cu;
        // 0x606190: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60618c) {
            ctx->pc = 0x6061A0u;
            goto label_6061a0;
        }
    }
    ctx->pc = 0x606194u;
    // 0x606194: 0xc18165c  jal         func_605970
    ctx->pc = 0x606194u;
    SET_GPR_U32(ctx, 31, 0x60619Cu);
    ctx->pc = 0x606198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x606194u;
    // 0x606198: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x606194u, 0x60619Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60619Cu;
label_60619c:
    // 0x60619c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x60619cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6061a0:
    // 0x6061a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6061a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6061a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6061a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6061a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6061A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6061ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6061A8u;
        // 0x6061ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6061A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6061B0u;
}
