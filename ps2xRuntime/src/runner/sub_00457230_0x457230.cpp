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

// Function: sub_00457230
// Address: 0x457230 - 0x457290
void sub_00457230_0x457230(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00457230_0x457230");
#endif

    switch (ctx->pc) {
        case 0x45724cu: goto label_45724c;
        default: break;
    }

    ctx->pc = 0x457230u;

    // 0x457230: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457230u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x457234: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x457234u;
    {
        const bool branch_taken_0x457234 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x457238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457234u;
        // 0x457238: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457234) {
            ctx->pc = 0x457254u;
            goto label_457254;
        }
    }
    ctx->pc = 0x45723Cu;
    // 0x45723c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x45723Cu;
    {
        const bool branch_taken_0x45723c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x45723c) {
            ctx->pc = 0x457254u;
            goto label_457254;
        }
    }
    ctx->pc = 0x457244u;
    // 0x457244: 0xc0f6d54  jal         func_3DB550
    ctx->pc = 0x457244u;
    SET_GPR_U32(ctx, 31, 0x45724Cu);
    ctx->pc = 0x3DB550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DB550u, 0x457244u, 0x45724Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45724Cu;
label_45724c:
    // 0x45724c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x45724Cu;
    {
        const bool branch_taken_0x45724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x457250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45724Cu;
        // 0x457250: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45724c) {
            ctx->pc = 0x457260u;
            goto label_457260;
        }
    }
    ctx->pc = 0x457254u;
label_457254:
    // 0x457254: 0x14800002  bnez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x457254u;
    {
        const bool branch_taken_0x457254 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x457258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457254u;
        // 0x457258: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457254) {
            ctx->pc = 0x457260u;
            goto label_457260;
        }
    }
    ctx->pc = 0x45725Cu;
    // 0x45725c: 0x2ca20001  sltiu       $v0, $a1, 0x1
    ctx->pc = 0x45725cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_457260:
    // 0x457260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457264: 0x3e00008  jr          $ra
    ctx->pc = 0x457264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457264u;
        // 0x457268: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45726Cu;
    // 0x45726c: 0x0  nop
    ctx->pc = 0x45726cu;
    // NOP
    // 0x457270: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x457270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x457274: 0x8c420034  lw          $v0, 0x34($v0)
    ctx->pc = 0x457274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x457278: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x457278u;
    {
        const bool branch_taken_0x457278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45727Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457278u;
        // 0x45727c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457278) {
            ctx->pc = 0x457288u;
            goto label_457288;
        }
    }
    ctx->pc = 0x457280u;
    // 0x457280: 0x8c420020  lw          $v0, 0x20($v0)
    ctx->pc = 0x457280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x457284: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x457284u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_457288:
    // 0x457288: 0x3e00008  jr          $ra
    ctx->pc = 0x457288u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45728Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457288u;
        // 0x45728c: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457288u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x457290u;
}
