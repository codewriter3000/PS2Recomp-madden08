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

// Function: sub_0053A920
// Address: 0x53a920 - 0x53a970
void sub_0053A920_0x53a920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053A920_0x53a920");
#endif

    switch (ctx->pc) {
        case 0x53a944u: goto label_53a944;
        case 0x53a95cu: goto label_53a95c;
        default: break;
    }

    ctx->pc = 0x53a920u;

    // 0x53a920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x53a920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x53a924: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x53a924u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x53a928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a92c: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x53A92Cu;
    {
        const bool branch_taken_0x53a92c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A92Cu;
        // 0x53a930: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a92c) {
            ctx->pc = 0x53A94Cu;
            goto label_53a94c;
        }
    }
    ctx->pc = 0x53A934u;
    // 0x53a934: 0x248401fc  addiu       $a0, $a0, 0x1FC
    ctx->pc = 0x53a934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 508));
    // 0x53a938: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x53a938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53a93c: 0xc204702  jal         func_811C08
    ctx->pc = 0x53A93Cu;
    SET_GPR_U32(ctx, 31, 0x53A944u);
    ctx->pc = 0x53A940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A93Cu;
    // 0x53a940: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x53A93Cu, 0x53A944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A944u;
label_53a944:
    // 0x53a944: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x53A944u;
    {
        const bool branch_taken_0x53a944 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A944u;
        // 0x53a948: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53a944) {
            ctx->pc = 0x53A960u;
            goto label_53a960;
        }
    }
    ctx->pc = 0x53A94Cu;
label_53a94c:
    // 0x53a94c: 0x248401fc  addiu       $a0, $a0, 0x1FC
    ctx->pc = 0x53a94cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 508));
    // 0x53a950: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x53a950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x53a954: 0xc204702  jal         func_811C08
    ctx->pc = 0x53A954u;
    SET_GPR_U32(ctx, 31, 0x53A95Cu);
    ctx->pc = 0x53A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A954u;
    // 0x53a958: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x53A954u, 0x53A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A95Cu;
label_53a95c:
    // 0x53a95c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a95cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_53a960:
    // 0x53a960: 0x3e00008  jr          $ra
    ctx->pc = 0x53A960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A960u;
        // 0x53a964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A968u;
    // 0x53a968: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x53a968u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x53a96c: 0x0  nop
    ctx->pc = 0x53a96cu;
    // NOP
}
