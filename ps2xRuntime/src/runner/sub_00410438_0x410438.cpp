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

// Function: sub_00410438
// Address: 0x410438 - 0x410498
void sub_00410438_0x410438(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00410438_0x410438");
#endif

    switch (ctx->pc) {
        case 0x41044cu: goto label_41044c;
        case 0x41045cu: goto label_41045c;
        default: break;
    }

    ctx->pc = 0x410438u;

    // 0x410438: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x410438u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41043c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41043cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x410440: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x410440u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x410444: 0xc104380  jal         func_410E00
    ctx->pc = 0x410444u;
    SET_GPR_U32(ctx, 31, 0x41044Cu);
    ctx->pc = 0x410448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x410444u;
    // 0x410448: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x410444u, 0x41044Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41044Cu;
label_41044c:
    // 0x41044c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x41044Cu;
    {
        const bool branch_taken_0x41044c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x410450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41044Cu;
        // 0x410450: 0x8f830918  lw          $v1, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x41044c) {
            ctx->pc = 0x410478u;
            goto label_410478;
        }
    }
    ctx->pc = 0x410454u;
    // 0x410454: 0xc104126  jal         func_410498
    ctx->pc = 0x410454u;
    SET_GPR_U32(ctx, 31, 0x41045Cu);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x410454u, 0x41045Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41045Cu;
label_41045c:
    // 0x41045c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x41045cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x410460: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x410460u;
    {
        const bool branch_taken_0x410460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x410464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x410460u;
        // 0x410464: 0x8f830918  lw          $v1, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x410460) {
            ctx->pc = 0x410478u;
            goto label_410478;
        }
    }
    ctx->pc = 0x410468u;
    // 0x410468: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x410468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x41046c: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x41046cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x410470: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x410470u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x410474: 0x8f830918  lw          $v1, 0x918($gp)
    ctx->pc = 0x410474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
label_410478:
    // 0x410478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x410478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41047c: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x41047cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x410480: 0x501026  xor         $v0, $v0, $s0
    ctx->pc = 0x410480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 16));
    // 0x410484: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x410484u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x410488: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x410488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x41048c: 0x3e00008  jr          $ra
    ctx->pc = 0x41048Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x410490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41048Cu;
        // 0x410490: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41048Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x410494u;
    // 0x410494: 0x0  nop
    ctx->pc = 0x410494u;
    // NOP
}
