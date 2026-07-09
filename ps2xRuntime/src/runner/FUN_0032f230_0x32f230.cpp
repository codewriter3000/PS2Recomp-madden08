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

// Function: FUN_0032f230
// Address: 0x32f230 - 0x32f298
void FUN_0032f230_0x32f230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032f230_0x32f230");
#endif

    switch (ctx->pc) {
        case 0x32f250u: goto label_32f250;
        case 0x32f264u: goto label_32f264;
        case 0x32f278u: goto label_32f278;
        case 0x32f284u: goto label_32f284;
        default: break;
    }

    ctx->pc = 0x32f230u;

    // 0x32f230: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32f230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32f234: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x32f234u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x32f238: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32f238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32f23c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32f23cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32f240: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x32f240u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f244: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f244u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f248: 0xc0cbb04  jal         func_32EC10
    ctx->pc = 0x32F248u;
    SET_GPR_U32(ctx, 31, 0x32F250u);
    ctx->pc = 0x32F24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F248u;
    // 0x32f24c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EC10u, 0x32F248u, 0x32F250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F250u;
label_32f250:
    // 0x32f250: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x32F250u;
    {
        const bool branch_taken_0x32f250 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F250u;
        // 0x32f254: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f250) {
            ctx->pc = 0x32F27Cu;
            goto label_32f27c;
        }
    }
    ctx->pc = 0x32F258u;
    // 0x32f258: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32f258u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f25c: 0xc0cbb04  jal         func_32EC10
    ctx->pc = 0x32F25Cu;
    SET_GPR_U32(ctx, 31, 0x32F264u);
    ctx->pc = 0x32F260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F25Cu;
    // 0x32f260: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EC10u, 0x32F25Cu, 0x32F264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F264u;
label_32f264:
    // 0x32f264: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32F264u;
    {
        const bool branch_taken_0x32f264 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F264u;
        // 0x32f268: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f264) {
            ctx->pc = 0x32F27Cu;
            goto label_32f27c;
        }
    }
    ctx->pc = 0x32F26Cu;
    // 0x32f26c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32f26cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f270: 0xc0cbb04  jal         func_32EC10
    ctx->pc = 0x32F270u;
    SET_GPR_U32(ctx, 31, 0x32F278u);
    ctx->pc = 0x32F274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F270u;
    // 0x32f274: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EC10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EC10u, 0x32F270u, 0x32F278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F278u;
label_32f278:
    // 0x32f278: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32f278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_32f27c:
    // 0x32f27c: 0xc0cbbde  jal         func_32EF78
    ctx->pc = 0x32F27Cu;
    SET_GPR_U32(ctx, 31, 0x32F284u);
    ctx->pc = 0x32F280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F27Cu;
    // 0x32f280: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32EF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32EF78u, 0x32F27Cu, 0x32F284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F284u;
label_32f284:
    // 0x32f284: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32f284u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32f288: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32f288u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f290: 0x3e00008  jr          $ra
    ctx->pc = 0x32F290u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F290u;
        // 0x32f294: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F290u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F298u;
}
