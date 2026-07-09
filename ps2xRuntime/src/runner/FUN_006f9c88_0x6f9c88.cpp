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

// Function: FUN_006f9c88
// Address: 0x6f9c88 - 0x6f9cd8
void FUN_006f9c88_0x6f9c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f9c88_0x6f9c88");
#endif

    switch (ctx->pc) {
        case 0x6f9c88u: goto label_6f9c88;
        case 0x6f9c8cu: goto label_6f9c8c;
        case 0x6f9c90u: goto label_6f9c90;
        case 0x6f9c94u: goto label_6f9c94;
        case 0x6f9c98u: goto label_6f9c98;
        case 0x6f9c9cu: goto label_6f9c9c;
        case 0x6f9ca0u: goto label_6f9ca0;
        case 0x6f9ca4u: goto label_6f9ca4;
        case 0x6f9ca8u: goto label_6f9ca8;
        case 0x6f9cacu: goto label_6f9cac;
        case 0x6f9cb0u: goto label_6f9cb0;
        case 0x6f9cb4u: goto label_6f9cb4;
        case 0x6f9cb8u: goto label_6f9cb8;
        case 0x6f9cbcu: goto label_6f9cbc;
        case 0x6f9cc0u: goto label_6f9cc0;
        case 0x6f9cc4u: goto label_6f9cc4;
        case 0x6f9cc8u: goto label_6f9cc8;
        case 0x6f9cccu: goto label_6f9ccc;
        case 0x6f9cd0u: goto label_6f9cd0;
        case 0x6f9cd4u: goto label_6f9cd4;
        default: break;
    }

    ctx->pc = 0x6f9c88u;

label_6f9c88:
    // 0x6f9c88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6f9c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6f9c8c:
    // 0x6f9c8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f9c8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6f9c90:
    // 0x6f9c90: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x6f9c90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
label_6f9c94:
    // 0x6f9c94: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f9c94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
label_6f9c98:
    // 0x6f9c98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_6f9c9c:
    if (ctx->pc == 0x6F9C9Cu) {
        ctx->pc = 0x6F9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C98u;
        // 0x6f9c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9CA0u;
        goto label_6f9ca0;
    }
    ctx->pc = 0x6F9C98u;
    {
        const bool branch_taken_0x6f9c98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F9C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9C98u;
        // 0x6f9c9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f9c98) {
            ctx->pc = 0x6F9CC8u;
            goto label_6f9cc8;
        }
    }
    ctx->pc = 0x6F9CA0u;
label_6f9ca0:
    // 0x6f9ca0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f9ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6f9ca4:
    // 0x6f9ca4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6f9ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6f9ca8:
    // 0x6f9ca8: 0x2442dbd8  addiu       $v0, $v0, -0x2428
    ctx->pc = 0x6f9ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958040));
label_6f9cac:
    // 0x6f9cac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f9cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6f9cb0:
    // 0x6f9cb0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6f9cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6f9cb4:
    // 0x6f9cb4: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x6f9cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_6f9cb8:
    // 0x6f9cb8: 0x40f809  jalr        $v0
label_6f9cbc:
    if (ctx->pc == 0x6F9CBCu) {
        ctx->pc = 0x6F9CC0u;
        goto label_6f9cc0;
    }
    ctx->pc = 0x6F9CB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6F9CC0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9CB8u, 0x6F9CC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6F9CC0u;
label_6f9cc0:
    // 0x6f9cc0: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x6f9cc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_6f9cc4:
    // 0x6f9cc4: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6f9cc4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_6f9cc8:
    // 0x6f9cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f9cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6f9ccc:
    // 0x6f9ccc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6f9cccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6f9cd0:
    // 0x6f9cd0: 0x3e00008  jr          $ra
label_6f9cd4:
    if (ctx->pc == 0x6F9CD4u) {
        ctx->pc = 0x6F9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CD0u;
        // 0x6f9cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6F9CD8u;
        goto label_fallthrough_0x6f9cd0;
    }
    ctx->pc = 0x6F9CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F9CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F9CD0u;
        // 0x6f9cd4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F9CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6f9cd0:
    ctx->pc = 0x6F9CD8u;
}
