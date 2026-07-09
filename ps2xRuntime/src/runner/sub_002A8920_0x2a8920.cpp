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

// Function: sub_002A8920
// Address: 0x2a8920 - 0x2a8978
void sub_002A8920_0x2a8920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A8920_0x2a8920");
#endif

    switch (ctx->pc) {
        case 0x2a8950u: goto label_2a8950;
        case 0x2a8968u: goto label_2a8968;
        default: break;
    }

    ctx->pc = 0x2a8920u;

    // 0x2a8920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a8920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a8924: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2A8924u;
    {
        const bool branch_taken_0x2a8924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8924u;
        // 0x2a8928: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8924) {
            ctx->pc = 0x2A8940u;
            goto label_2a8940;
        }
    }
    ctx->pc = 0x2A892Cu;
    // 0x2a892c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a892cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a8930: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2A8930u;
    {
        const bool branch_taken_0x2a8930 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2A8934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8930u;
        // 0x2a8934: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8930) {
            ctx->pc = 0x2A8958u;
            goto label_2a8958;
        }
    }
    ctx->pc = 0x2A8938u;
    // 0x2a8938: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2A8938u;
    {
        const bool branch_taken_0x2a8938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2a8938) {
            ctx->pc = 0x2A896Cu;
            goto label_2a896c;
        }
    }
    ctx->pc = 0x2A8940u;
label_2a8940:
    // 0x2a8940: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8944: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a8944u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8948: 0xc0aa18c  jal         func_2A8630
    ctx->pc = 0x2A8948u;
    SET_GPR_U32(ctx, 31, 0x2A8950u);
    ctx->pc = 0x2A894Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8948u;
    // 0x2a894c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8630u, 0x2A8948u, 0x2A8950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8950u;
label_2a8950:
    // 0x2a8950: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2A8950u;
    {
        const bool branch_taken_0x2a8950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A8954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A8950u;
        // 0x2a8954: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a8950) {
            ctx->pc = 0x2A896Cu;
            goto label_2a896c;
        }
    }
    ctx->pc = 0x2A8958u;
label_2a8958:
    // 0x2a8958: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x2a8958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a895c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2a895cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a8960: 0xc0aa1a6  jal         func_2A8698
    ctx->pc = 0x2A8960u;
    SET_GPR_U32(ctx, 31, 0x2A8968u);
    ctx->pc = 0x2A8964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A8960u;
    // 0x2a8964: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A8698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8698u, 0x2A8960u, 0x2A8968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A8968u;
label_2a8968:
    // 0x2a8968: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a8968u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2a896c:
    // 0x2a896c: 0x3e00008  jr          $ra
    ctx->pc = 0x2A896Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A8970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A896Cu;
        // 0x2a8970: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A896Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A8974u;
    // 0x2a8974: 0x0  nop
    ctx->pc = 0x2a8974u;
    // NOP
}
