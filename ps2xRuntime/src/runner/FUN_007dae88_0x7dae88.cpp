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

// Function: FUN_007dae88
// Address: 0x7dae88 - 0x7daed0
void FUN_007dae88_0x7dae88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007dae88_0x7dae88");
#endif

    switch (ctx->pc) {
        case 0x7dae88u: goto label_7dae88;
        case 0x7dae8cu: goto label_7dae8c;
        case 0x7dae90u: goto label_7dae90;
        case 0x7dae94u: goto label_7dae94;
        case 0x7dae98u: goto label_7dae98;
        case 0x7dae9cu: goto label_7dae9c;
        case 0x7daea0u: goto label_7daea0;
        case 0x7daea4u: goto label_7daea4;
        case 0x7daea8u: goto label_7daea8;
        case 0x7daeacu: goto label_7daeac;
        case 0x7daeb0u: goto label_7daeb0;
        case 0x7daeb4u: goto label_7daeb4;
        case 0x7daeb8u: goto label_7daeb8;
        case 0x7daebcu: goto label_7daebc;
        case 0x7daec0u: goto label_7daec0;
        case 0x7daec4u: goto label_7daec4;
        case 0x7daec8u: goto label_7daec8;
        case 0x7daeccu: goto label_7daecc;
        default: break;
    }

    ctx->pc = 0x7dae88u;

label_7dae88:
    // 0x7dae88: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x7dae88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
label_7dae8c:
    // 0x7dae8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dae8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7dae90:
    // 0x7dae90: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7dae90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7dae94:
    // 0x7dae94: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dae94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7dae98:
    // 0x7dae98: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7dae98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7dae9c:
    // 0x7dae9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dae9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7daea0:
    // 0x7daea0: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x7daea0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7daea4:
    // 0x7daea4: 0x24639870  addiu       $v1, $v1, -0x6790
    ctx->pc = 0x7daea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940784));
label_7daea8:
    // 0x7daea8: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x7daea8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7daeac:
    // 0x7daeac: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7daeacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7daeb0:
    // 0x7daeb0: 0x120402d  daddu       $t0, $t1, $zero
    ctx->pc = 0x7daeb0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_7daeb4:
    // 0x7daeb4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7daeb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7daeb8:
    // 0x7daeb8: 0x140482d  daddu       $t1, $t2, $zero
    ctx->pc = 0x7daeb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_7daebc:
    // 0x7daebc: 0x60f809  jalr        $v1
label_7daec0:
    if (ctx->pc == 0x7DAEC0u) {
        ctx->pc = 0x7DAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAEBCu;
        // 0x7daec0: 0x160502d  daddu       $t2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAEC4u;
        goto label_7daec4;
    }
    ctx->pc = 0x7DAEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7DAEC4u);
        ctx->pc = 0x7DAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAEBCu;
        // 0x7daec0: 0x160502d  daddu       $t2, $t3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAEBCu, 0x7DAEC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DAEC4u;
label_7daec4:
    // 0x7daec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7daec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7daec8:
    // 0x7daec8: 0x3e00008  jr          $ra
label_7daecc:
    if (ctx->pc == 0x7DAECCu) {
        ctx->pc = 0x7DAECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAEC8u;
        // 0x7daecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DAED0u;
        goto label_fallthrough_0x7daec8;
    }
    ctx->pc = 0x7DAEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DAECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DAEC8u;
        // 0x7daecc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DAEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7daec8:
    ctx->pc = 0x7DAED0u;
}
