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

// Function: FUN_00651800
// Address: 0x651800 - 0x6518b8
void FUN_00651800_0x651800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00651800_0x651800");
#endif

    switch (ctx->pc) {
        case 0x651820u: goto label_651820;
        case 0x651834u: goto label_651834;
        case 0x651848u: goto label_651848;
        case 0x651858u: goto label_651858;
        case 0x651868u: goto label_651868;
        case 0x651878u: goto label_651878;
        case 0x651888u: goto label_651888;
        case 0x651898u: goto label_651898;
        case 0x6518a8u: goto label_6518a8;
        default: break;
    }

    ctx->pc = 0x651800u;

    // 0x651800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x651800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x651804: 0x8f82a084  lw          $v0, -0x5F7C($gp)
    ctx->pc = 0x651804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942852)));
    // 0x651808: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x651808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x65180c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x65180cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x651810: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x651810u;
    {
        const bool branch_taken_0x651810 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651810u;
        // 0x651814: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x651810) {
            ctx->pc = 0x651820u;
            goto label_651820;
        }
    }
    ctx->pc = 0x651818u;
    // 0x651818: 0xc1944ae  jal         func_6512B8
    ctx->pc = 0x651818u;
    SET_GPR_U32(ctx, 31, 0x651820u);
    ctx->pc = 0x6512B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6512B8u, 0x651818u, 0x651820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651820u;
label_651820:
    // 0x651820: 0x8f82a08c  lw          $v0, -0x5F74($gp)
    ctx->pc = 0x651820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942860)));
    // 0x651824: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651824u;
    {
        const bool branch_taken_0x651824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x651828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651824u;
        // 0x651828: 0x8f82a094  lw          $v0, -0x5F6C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651824) {
            ctx->pc = 0x651838u;
            goto label_651838;
        }
    }
    ctx->pc = 0x65182Cu;
    // 0x65182c: 0xc194522  jal         func_651488
    ctx->pc = 0x65182Cu;
    SET_GPR_U32(ctx, 31, 0x651834u);
    ctx->pc = 0x651488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651488u, 0x65182Cu, 0x651834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651834u;
label_651834:
    // 0x651834: 0x8f82a094  lw          $v0, -0x5F6C($gp)
    ctx->pc = 0x651834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942868)));
label_651838:
    // 0x651838: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x651838u;
    {
        const bool branch_taken_0x651838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x651838) {
            ctx->pc = 0x651848u;
            goto label_651848;
        }
    }
    ctx->pc = 0x651840u;
    // 0x651840: 0xc1945e4  jal         func_651790
    ctx->pc = 0x651840u;
    SET_GPR_U32(ctx, 31, 0x651848u);
    ctx->pc = 0x651790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651790u, 0x651840u, 0x651848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651848u;
label_651848:
    // 0x651848: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x651848u;
    {
        const bool branch_taken_0x651848 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x651848) {
            ctx->pc = 0x651880u;
            goto label_651880;
        }
    }
    ctx->pc = 0x651850u;
    // 0x651850: 0xc194446  jal         func_651118
    ctx->pc = 0x651850u;
    SET_GPR_U32(ctx, 31, 0x651858u);
    ctx->pc = 0x651118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651118u, 0x651850u, 0x651858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651858u;
label_651858:
    // 0x651858: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x651858u;
    {
        const bool branch_taken_0x651858 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65185Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651858u;
        // 0x65185c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651858) {
            ctx->pc = 0x6518ACu;
            goto label_6518ac;
        }
    }
    ctx->pc = 0x651860u;
    // 0x651860: 0xc1944ba  jal         func_6512E8
    ctx->pc = 0x651860u;
    SET_GPR_U32(ctx, 31, 0x651868u);
    ctx->pc = 0x6512E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6512E8u, 0x651860u, 0x651868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651868u;
label_651868:
    // 0x651868: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x651868u;
    {
        const bool branch_taken_0x651868 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651868u;
        // 0x65186c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651868) {
            ctx->pc = 0x6518ACu;
            goto label_6518ac;
        }
    }
    ctx->pc = 0x651870u;
    // 0x651870: 0xc19452e  jal         func_6514B8
    ctx->pc = 0x651870u;
    SET_GPR_U32(ctx, 31, 0x651878u);
    ctx->pc = 0x6514B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6514B8u, 0x651870u, 0x651878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651878u;
label_651878:
    // 0x651878: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x651878u;
    {
        const bool branch_taken_0x651878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x65187Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651878u;
        // 0x65187c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651878) {
            ctx->pc = 0x6518ACu;
            goto label_6518ac;
        }
    }
    ctx->pc = 0x651880u;
label_651880:
    // 0x651880: 0xc194492  jal         func_651248
    ctx->pc = 0x651880u;
    SET_GPR_U32(ctx, 31, 0x651888u);
    ctx->pc = 0x651248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651248u, 0x651880u, 0x651888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651888u;
label_651888:
    // 0x651888: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x651888u;
    {
        const bool branch_taken_0x651888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651888u;
        // 0x65188c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651888) {
            ctx->pc = 0x6518ACu;
            goto label_6518ac;
        }
    }
    ctx->pc = 0x651890u;
    // 0x651890: 0xc194506  jal         func_651418
    ctx->pc = 0x651890u;
    SET_GPR_U32(ctx, 31, 0x651898u);
    ctx->pc = 0x651418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651418u, 0x651890u, 0x651898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x651898u;
label_651898:
    // 0x651898: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x651898u;
    {
        const bool branch_taken_0x651898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x65189Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x651898u;
        // 0x65189c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x651898) {
            ctx->pc = 0x6518ACu;
            goto label_6518ac;
        }
    }
    ctx->pc = 0x6518A0u;
    // 0x6518a0: 0xc194582  jal         func_651608
    ctx->pc = 0x6518A0u;
    SET_GPR_U32(ctx, 31, 0x6518A8u);
    ctx->pc = 0x651608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651608u, 0x6518A0u, 0x6518A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6518A8u;
label_6518a8:
    // 0x6518a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6518a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6518ac:
    // 0x6518ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6518acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6518b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6518B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6518B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6518B0u;
        // 0x6518b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6518B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6518B8u;
}
