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

// Function: sub_007C2B78
// Address: 0x7c2b78 - 0x7c2bc0
void sub_007C2B78_0x7c2b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C2B78_0x7c2b78");
#endif

    switch (ctx->pc) {
        case 0x7c2b78u: goto label_7c2b78;
        case 0x7c2b7cu: goto label_7c2b7c;
        case 0x7c2b80u: goto label_7c2b80;
        case 0x7c2b84u: goto label_7c2b84;
        case 0x7c2b88u: goto label_7c2b88;
        case 0x7c2b8cu: goto label_7c2b8c;
        case 0x7c2b90u: goto label_7c2b90;
        case 0x7c2b94u: goto label_7c2b94;
        case 0x7c2b98u: goto label_7c2b98;
        case 0x7c2b9cu: goto label_7c2b9c;
        case 0x7c2ba0u: goto label_7c2ba0;
        case 0x7c2ba4u: goto label_7c2ba4;
        case 0x7c2ba8u: goto label_7c2ba8;
        case 0x7c2bacu: goto label_7c2bac;
        case 0x7c2bb0u: goto label_7c2bb0;
        case 0x7c2bb4u: goto label_7c2bb4;
        case 0x7c2bb8u: goto label_7c2bb8;
        case 0x7c2bbcu: goto label_7c2bbc;
        default: break;
    }

    ctx->pc = 0x7c2b78u;

label_7c2b78:
    // 0x7c2b78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7c2b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7c2b7c:
    // 0x7c2b7c: 0x3c020004  lui         $v0, 0x4
    ctx->pc = 0x7c2b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4 << 16));
label_7c2b80:
    // 0x7c2b80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c2b80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c2b84:
    // 0x7c2b84: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x7c2b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
label_7c2b88:
    // 0x7c2b88: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
label_7c2b8c:
    if (ctx->pc == 0x7C2B8Cu) {
        ctx->pc = 0x7C2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B88u;
        // 0x7c2b8c: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C2B90u;
        goto label_7c2b90;
    }
    ctx->pc = 0x7C2B88u;
    {
        const bool branch_taken_0x7c2b88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B88u;
        // 0x7c2b8c: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2b88) {
            ctx->pc = 0x7C2BB0u;
            goto label_7c2bb0;
        }
    }
    ctx->pc = 0x7C2B90u;
label_7c2b90:
    // 0x7c2b90: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_7c2b94:
    if (ctx->pc == 0x7C2B94u) {
        ctx->pc = 0x7C2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B90u;
        // 0x7c2b94: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C2B98u;
        goto label_7c2b98;
    }
    ctx->pc = 0x7C2B90u;
    {
        const bool branch_taken_0x7c2b90 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2B90u;
        // 0x7c2b94: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2b90) {
            ctx->pc = 0x7C2BB0u;
            goto label_7c2bb0;
        }
    }
    ctx->pc = 0x7C2B98u;
label_7c2b98:
    // 0x7c2b98: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7c2b98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7c2b9c:
    // 0x7c2b9c: 0x2442cb28  addiu       $v0, $v0, -0x34D8
    ctx->pc = 0x7c2b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953768));
label_7c2ba0:
    // 0x7c2ba0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7c2ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_7c2ba4:
    // 0x7c2ba4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7c2ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_7c2ba8:
    // 0x7c2ba8: 0x40f809  jalr        $v0
label_7c2bac:
    if (ctx->pc == 0x7C2BACu) {
        ctx->pc = 0x7C2BB0u;
        goto label_7c2bb0;
    }
    ctx->pc = 0x7C2BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C2BB0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2BA8u, 0x7C2BB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C2BB0u;
label_7c2bb0:
    // 0x7c2bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c2bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c2bb4:
    // 0x7c2bb4: 0x3e00008  jr          $ra
label_7c2bb8:
    if (ctx->pc == 0x7C2BB8u) {
        ctx->pc = 0x7C2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2BB4u;
        // 0x7c2bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C2BBCu;
        goto label_7c2bbc;
    }
    ctx->pc = 0x7C2BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2BB4u;
        // 0x7c2bb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C2BBCu;
label_7c2bbc:
    // 0x7c2bbc: 0x0  nop
    ctx->pc = 0x7c2bbcu;
    // NOP
}
