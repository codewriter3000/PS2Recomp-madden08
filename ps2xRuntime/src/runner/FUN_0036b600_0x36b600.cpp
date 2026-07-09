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

// Function: FUN_0036b600
// Address: 0x36b600 - 0x36b644
void FUN_0036b600_0x36b600(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036b600_0x36b600");
#endif

    switch (ctx->pc) {
        case 0x36b600u: goto label_36b600;
        case 0x36b604u: goto label_36b604;
        case 0x36b608u: goto label_36b608;
        case 0x36b60cu: goto label_36b60c;
        case 0x36b610u: goto label_36b610;
        case 0x36b614u: goto label_36b614;
        case 0x36b618u: goto label_36b618;
        case 0x36b61cu: goto label_36b61c;
        case 0x36b620u: goto label_36b620;
        case 0x36b624u: goto label_36b624;
        case 0x36b628u: goto label_36b628;
        case 0x36b62cu: goto label_36b62c;
        case 0x36b630u: goto label_36b630;
        case 0x36b634u: goto label_36b634;
        case 0x36b638u: goto label_36b638;
        case 0x36b63cu: goto label_36b63c;
        case 0x36b640u: goto label_36b640;
        default: break;
    }

    ctx->pc = 0x36b600u;

label_36b600:
    // 0x36b600: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36b600u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36b604:
    // 0x36b604: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36b604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36b608:
    // 0x36b608: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36b608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36b60c:
    // 0x36b60c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36b60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36b610:
    // 0x36b610: 0x8e060014  lw          $a2, 0x14($s0)
    ctx->pc = 0x36b610u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_36b614:
    // 0x36b614: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_36b618:
    if (ctx->pc == 0x36B618u) {
        ctx->pc = 0x36B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B614u;
        // 0x36b618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B61Cu;
        goto label_36b61c;
    }
    ctx->pc = 0x36B614u;
    {
        const bool branch_taken_0x36b614 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x36B618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B614u;
        // 0x36b618: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36b614) {
            ctx->pc = 0x36B634u;
            goto label_36b634;
        }
    }
    ctx->pc = 0x36B61Cu;
label_36b61c:
    // 0x36b61c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36b620:
    // 0x36b620: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36b620u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36b624:
    // 0x36b624: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36b624u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36b628:
    // 0x36b628: 0x60f809  jalr        $v1
label_36b62c:
    if (ctx->pc == 0x36B62Cu) {
        ctx->pc = 0x36B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B628u;
        // 0x36b62c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B630u;
        goto label_36b630;
    }
    ctx->pc = 0x36B628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36B630u);
        ctx->pc = 0x36B62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B628u;
        // 0x36b62c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B628u, 0x36B630u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36B630u;
label_36b630:
    // 0x36b630: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x36b630u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_36b634:
    // 0x36b634: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36b634u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36b638:
    // 0x36b638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36b638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36b63c:
    // 0x36b63c: 0x3e00008  jr          $ra
label_36b640:
    if (ctx->pc == 0x36B640u) {
        ctx->pc = 0x36B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B63Cu;
        // 0x36b640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36B644u;
        goto label_fallthrough_0x36b63c;
    }
    ctx->pc = 0x36B63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36B640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36B63Cu;
        // 0x36b640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36B63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36b63c:
    ctx->pc = 0x36B644u;
}
