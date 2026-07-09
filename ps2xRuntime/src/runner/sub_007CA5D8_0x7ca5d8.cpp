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

// Function: sub_007CA5D8
// Address: 0x7ca5d8 - 0x7ca648
void sub_007CA5D8_0x7ca5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA5D8_0x7ca5d8");
#endif

    switch (ctx->pc) {
        case 0x7ca614u: goto label_7ca614;
        case 0x7ca638u: goto label_7ca638;
        default: break;
    }

    ctx->pc = 0x7ca5d8u;

    // 0x7ca5d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ca5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ca5dc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7ca5dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7ca5e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca5e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7ca5e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ca5e8: 0x2442cbe0  addiu       $v0, $v0, -0x3420
    ctx->pc = 0x7ca5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953952));
    // 0x7ca5ec: 0x24031000  addiu       $v1, $zero, 0x1000
    ctx->pc = 0x7ca5ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x7ca5f0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ca5f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ca5f4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x7ca5f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7ca5f8: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CA5F8u;
    {
        const bool branch_taken_0x7ca5f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x7CA5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA5F8u;
        // 0x7ca5fc: 0xaf841d1c  sw          $a0, 0x1D1C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7452), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca5f8) {
            ctx->pc = 0x7CA614u;
            goto label_7ca614;
        }
    }
    ctx->pc = 0x7CA600u;
    // 0x7ca600: 0x8f821d18  lw          $v0, 0x1D18($gp)
    ctx->pc = 0x7ca600u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7ca604: 0x10440004  beq         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CA604u;
    {
        const bool branch_taken_0x7ca604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x7CA608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA604u;
        // 0x7ca608: 0x8f831d1c  lw          $v1, 0x1D1C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca604) {
            ctx->pc = 0x7CA618u;
            goto label_7ca618;
        }
    }
    ctx->pc = 0x7CA60Cu;
    // 0x7ca60c: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CA60Cu;
    SET_GPR_U32(ctx, 31, 0x7CA614u);
    ctx->pc = 0x7CA610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA60Cu;
    // 0x7ca610: 0x24041000  addiu       $a0, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CA60Cu, 0x7CA614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA614u;
label_7ca614:
    // 0x7ca614: 0x8f831d1c  lw          $v1, 0x1D1C($gp)
    ctx->pc = 0x7ca614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7452)));
label_7ca618:
    // 0x7ca618: 0x24021001  addiu       $v0, $zero, 0x1001
    ctx->pc = 0x7ca618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    // 0x7ca61c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CA61Cu;
    {
        const bool branch_taken_0x7ca61c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7CA620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA61Cu;
        // 0x7ca620: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ca61c) {
            ctx->pc = 0x7CA63Cu;
            goto label_7ca63c;
        }
    }
    ctx->pc = 0x7CA624u;
    // 0x7ca624: 0x8f821d18  lw          $v0, 0x1D18($gp)
    ctx->pc = 0x7ca624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7448)));
    // 0x7ca628: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7CA628u;
    {
        const bool branch_taken_0x7ca628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7ca628) {
            ctx->pc = 0x7CA63Cu;
            goto label_7ca63c;
        }
    }
    ctx->pc = 0x7CA630u;
    // 0x7ca630: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CA630u;
    SET_GPR_U32(ctx, 31, 0x7CA638u);
    ctx->pc = 0x7CA634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA630u;
    // 0x7ca634: 0x24041001  addiu       $a0, $zero, 0x1001 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4097));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CA630u, 0x7CA638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA638u;
label_7ca638:
    // 0x7ca638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ca63c:
    // 0x7ca63c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA63Cu;
        // 0x7ca640: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA644u;
    // 0x7ca644: 0x0  nop
    ctx->pc = 0x7ca644u;
    // NOP
}
