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

// Function: sub_002B4208
// Address: 0x2b4208 - 0x2b4260
void sub_002B4208_0x2b4208(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B4208_0x2b4208");
#endif

    switch (ctx->pc) {
        case 0x2b423cu: goto label_2b423c;
        case 0x2b424cu: goto label_2b424c;
        default: break;
    }

    ctx->pc = 0x2b4208u;

    // 0x2b4208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b4208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b420c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b420cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b4210: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x2b4210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x2b4214: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4214u;
    {
        const bool branch_taken_0x2b4214 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B4218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4214u;
        // 0x2b4218: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4214) {
            ctx->pc = 0x2B4234u;
            goto label_2b4234;
        }
    }
    ctx->pc = 0x2B421Cu;
    // 0x2b421c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2b421cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2b4220: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x2b4220u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x2b4224: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B4224u;
    {
        const bool branch_taken_0x2b4224 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B4228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4224u;
        // 0x2b4228: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4224) {
            ctx->pc = 0x2B4244u;
            goto label_2b4244;
        }
    }
    ctx->pc = 0x2B422Cu;
    // 0x2b422c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2B422Cu;
    {
        const bool branch_taken_0x2b422c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B422Cu;
        // 0x2b4230: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b422c) {
            ctx->pc = 0x2B4254u;
            goto label_2b4254;
        }
    }
    ctx->pc = 0x2B4234u;
label_2b4234:
    // 0x2b4234: 0xc0ac972  jal         func_2B25C8
    ctx->pc = 0x2B4234u;
    SET_GPR_U32(ctx, 31, 0x2B423Cu);
    ctx->pc = 0x2B25C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B25C8u, 0x2B4234u, 0x2B423Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B423Cu;
label_2b423c:
    // 0x2b423c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2B423Cu;
    {
        const bool branch_taken_0x2b423c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B423Cu;
        // 0x2b4240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b423c) {
            ctx->pc = 0x2B4250u;
            goto label_2b4250;
        }
    }
    ctx->pc = 0x2B4244u;
label_2b4244:
    // 0x2b4244: 0xc0ac99a  jal         func_2B2668
    ctx->pc = 0x2B4244u;
    SET_GPR_U32(ctx, 31, 0x2B424Cu);
    ctx->pc = 0x2B2668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B2668u, 0x2B4244u, 0x2B424Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B424Cu;
label_2b424c:
    // 0x2b424c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b424cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b4250:
    // 0x2b4250: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4250u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2b4254:
    // 0x2b4254: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4254u;
        // 0x2b4258: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B425Cu;
    // 0x2b425c: 0x0  nop
    ctx->pc = 0x2b425cu;
    // NOP
}
