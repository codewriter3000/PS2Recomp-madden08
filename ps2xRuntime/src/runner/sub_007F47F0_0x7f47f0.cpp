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

// Function: sub_007F47F0
// Address: 0x7f47f0 - 0x7f4888
void sub_007F47F0_0x7f47f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F47F0_0x7f47f0");
#endif

    switch (ctx->pc) {
        case 0x7f4828u: goto label_7f4828;
        case 0x7f484cu: goto label_7f484c;
        case 0x7f485cu: goto label_7f485c;
        default: break;
    }

    ctx->pc = 0x7f47f0u;

    // 0x7f47f0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f47f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f47f4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f47f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f47f8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f47f8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f47fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f47fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f4800: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f4800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f4804: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7f4804u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4808: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f4808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f480c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f480cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4810: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7f4810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7f4814: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7f4814u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4818: 0x8f842008  lw          $a0, 0x2008($gp)
    ctx->pc = 0x7f4818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
    // 0x7f481c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f481cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f4820: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7F4820u;
    SET_GPR_U32(ctx, 31, 0x7F4828u);
    ctx->pc = 0x7F4824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4820u;
    // 0x7f4824: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7F4820u, 0x7F4828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F4828u;
label_7f4828:
    // 0x7f4828: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F4828u;
    {
        const bool branch_taken_0x7f4828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F482Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F4828u;
        // 0x7f482c: 0x8f842008  lw          $a0, 0x2008($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f4828) {
            ctx->pc = 0x7F4854u;
            goto label_7f4854;
        }
    }
    ctx->pc = 0x7F4830u;
    // 0x7f4830: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7f4830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4834: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x7f4834u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x7f4838: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7f4838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f483c: 0xac520004  sw          $s2, 0x4($v0)
    ctx->pc = 0x7f483cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 18));
    // 0x7f4840: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x7f4840u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x7f4844: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7F4844u;
    SET_GPR_U32(ctx, 31, 0x7F484Cu);
    ctx->pc = 0x7F4848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F4844u;
    // 0x7f4848: 0xac53000c  sw          $s3, 0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7F4844u, 0x7F484Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F484Cu;
label_7f484c:
    // 0x7f484c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7F484Cu;
    {
        const bool branch_taken_0x7f484c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F4850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F484Cu;
        // 0x7f4850: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f484c) {
            ctx->pc = 0x7F4864u;
            goto label_7f4864;
        }
    }
    ctx->pc = 0x7F4854u;
label_7f4854:
    // 0x7f4854: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7F4854u;
    SET_GPR_U32(ctx, 31, 0x7F485Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7F4854u, 0x7F485Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F485Cu;
label_7f485c:
    // 0x7f485c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7f485cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f4860: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x7f4860u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7f4864:
    // 0x7f4864: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f4864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f4868: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f4868u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f486c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f486cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f4870: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f4870u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f4874: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7f4874u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f4878: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f4878u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f487c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F487Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F4880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F487Cu;
        // 0x7f4880: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F487Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F4884u;
    // 0x7f4884: 0x0  nop
    ctx->pc = 0x7f4884u;
    // NOP
}
