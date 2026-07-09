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

// Function: sub_007AD608
// Address: 0x7ad608 - 0x7ad648
void sub_007AD608_0x7ad608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD608_0x7ad608");
#endif

    switch (ctx->pc) {
        case 0x7ad618u: goto label_7ad618;
        default: break;
    }

    ctx->pc = 0x7ad608u;

    // 0x7ad608: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x7AD608u;
    {
        const bool branch_taken_0x7ad608 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AD60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD608u;
        // 0x7ad60c: 0x24c7ffff  addiu       $a3, $a2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad608) {
            ctx->pc = 0x7AD63Cu;
            goto label_7ad63c;
        }
    }
    ctx->pc = 0x7AD610u;
    // 0x7ad610: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x7ad610u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x7ad614: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x7ad614u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
label_7ad618:
    // 0x7ad618: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x7ad618u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ad61c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x7ad61cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7ad620: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AD620u;
    {
        const bool branch_taken_0x7ad620 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7AD624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD620u;
        // 0x7ad624: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad620) {
            ctx->pc = 0x7AD630u;
            goto label_7ad630;
        }
    }
    ctx->pc = 0x7AD628u;
    // 0x7ad628: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD628u;
        // 0x7ad62c: 0x621023  subu        $v0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD630u;
label_7ad630:
    // 0x7ad630: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x7ad630u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x7ad634: 0x14e6fff8  bne         $a3, $a2, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7AD634u;
    {
        const bool branch_taken_0x7ad634 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x7AD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD634u;
        // 0x7ad638: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ad634) {
            ctx->pc = 0x7AD618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ad618;
        }
    }
    ctx->pc = 0x7AD63Cu;
label_7ad63c:
    // 0x7ad63c: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD63Cu;
        // 0x7ad640: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD644u;
    // 0x7ad644: 0x0  nop
    ctx->pc = 0x7ad644u;
    // NOP
}
