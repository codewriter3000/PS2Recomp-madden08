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

// Function: sub_0074C718
// Address: 0x74c718 - 0x74c788
void sub_0074C718_0x74c718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0074C718_0x74c718");
#endif

    switch (ctx->pc) {
        case 0x74c740u: goto label_74c740;
        case 0x74c750u: goto label_74c750;
        case 0x74c764u: goto label_74c764;
        default: break;
    }

    ctx->pc = 0x74c718u;

    // 0x74c718: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x74c718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x74c71c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x74c71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x74c720: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x74c720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x74c724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x74c724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c728: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74c728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x74c72c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x74c72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c730: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x74c730u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x74c734: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74c734u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c738: 0xc1f2ab6  jal         func_7CAAD8
    ctx->pc = 0x74C738u;
    SET_GPR_U32(ctx, 31, 0x74C740u);
    ctx->pc = 0x74C73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C738u;
    // 0x74c73c: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAAD8u, 0x74C738u, 0x74C740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C740u;
label_74c740:
    // 0x74c740: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x74C740u;
    {
        const bool branch_taken_0x74c740 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74c740) {
            ctx->pc = 0x74C744u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74C740u;
            // 0x74c744: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x74C774u;
            goto label_74c774;
        }
    }
    ctx->pc = 0x74C748u;
    // 0x74c748: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x74C748u;
    SET_GPR_U32(ctx, 31, 0x74C750u);
    ctx->pc = 0x74C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C748u;
    // 0x74c74c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x74C748u, 0x74C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C750u;
label_74c750:
    // 0x74c750: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x74c750u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x74c754: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74c754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c758: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74c758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74c75c: 0xc1f32a8  jal         func_7CCAA0
    ctx->pc = 0x74C75Cu;
    SET_GPR_U32(ctx, 31, 0x74C764u);
    ctx->pc = 0x74C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C75Cu;
    // 0x74c760: 0xae030000  sw          $v1, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CCAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CCAA0u, 0x74C75Cu, 0x74C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C764u;
label_74c764:
    // 0x74c764: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x74c764u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x74c768: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x74c768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x74c76c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x74c76cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x74c770: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x74c770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_74c774:
    // 0x74c774: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x74c774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x74c778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74c778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74c77c: 0x3e00008  jr          $ra
    ctx->pc = 0x74C77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74C780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C77Cu;
        // 0x74c780: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74C77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74C784u;
    // 0x74c784: 0x0  nop
    ctx->pc = 0x74c784u;
    // NOP
}
