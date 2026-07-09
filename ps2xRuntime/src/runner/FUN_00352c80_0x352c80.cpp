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

// Function: FUN_00352c80
// Address: 0x352c80 - 0x352cd8
void FUN_00352c80_0x352c80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352c80_0x352c80");
#endif

    switch (ctx->pc) {
        case 0x352c80u: goto label_352c80;
        case 0x352c84u: goto label_352c84;
        case 0x352c88u: goto label_352c88;
        case 0x352c8cu: goto label_352c8c;
        case 0x352c90u: goto label_352c90;
        case 0x352c94u: goto label_352c94;
        case 0x352c98u: goto label_352c98;
        case 0x352c9cu: goto label_352c9c;
        case 0x352ca0u: goto label_352ca0;
        case 0x352ca4u: goto label_352ca4;
        case 0x352ca8u: goto label_352ca8;
        case 0x352cacu: goto label_352cac;
        case 0x352cb0u: goto label_352cb0;
        case 0x352cb4u: goto label_352cb4;
        case 0x352cb8u: goto label_352cb8;
        case 0x352cbcu: goto label_352cbc;
        case 0x352cc0u: goto label_352cc0;
        case 0x352cc4u: goto label_352cc4;
        case 0x352cc8u: goto label_352cc8;
        case 0x352cccu: goto label_352ccc;
        case 0x352cd0u: goto label_352cd0;
        case 0x352cd4u: goto label_352cd4;
        default: break;
    }

    ctx->pc = 0x352c80u;

label_352c80:
    // 0x352c80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352c80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_352c84:
    // 0x352c84: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x352c84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_352c88:
    // 0x352c88: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352c88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_352c8c:
    // 0x352c8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x352c8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_352c90:
    // 0x352c90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352c90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_352c94:
    // 0x352c94: 0x8e06002c  lw          $a2, 0x2C($s0)
    ctx->pc = 0x352c94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_352c98:
    // 0x352c98: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_352c9c:
    if (ctx->pc == 0x352C9Cu) {
        ctx->pc = 0x352C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C98u;
        // 0x352c9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CA0u;
        goto label_352ca0;
    }
    ctx->pc = 0x352C98u;
    {
        const bool branch_taken_0x352c98 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x352C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352C98u;
        // 0x352c9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352c98) {
            ctx->pc = 0x352CB8u;
            goto label_352cb8;
        }
    }
    ctx->pc = 0x352CA0u;
label_352ca0:
    // 0x352ca0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x352ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_352ca4:
    // 0x352ca4: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x352ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_352ca8:
    // 0x352ca8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x352ca8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_352cac:
    // 0x352cac: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x352cacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_352cb0:
    // 0x352cb0: 0x60f809  jalr        $v1
label_352cb4:
    if (ctx->pc == 0x352CB4u) {
        ctx->pc = 0x352CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CB0u;
        // 0x352cb4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CB8u;
        goto label_352cb8;
    }
    ctx->pc = 0x352CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x352CB8u);
        ctx->pc = 0x352CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CB0u;
        // 0x352cb4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352CB0u, 0x352CB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x352CB8u;
label_352cb8:
    // 0x352cb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x352cb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_352cbc:
    // 0x352cbc: 0xc0dcc22  jal         func_373088
label_352cc0:
    if (ctx->pc == 0x352CC0u) {
        ctx->pc = 0x352CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CBCu;
        // 0x352cc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CC4u;
        goto label_352cc4;
    }
    ctx->pc = 0x352CBCu;
    SET_GPR_U32(ctx, 31, 0x352CC4u);
    ctx->pc = 0x352CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352CBCu;
    // 0x352cc0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373088u, 0x352CBCu, 0x352CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352CC4u;
label_352cc4:
    // 0x352cc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x352cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352cc8:
    // 0x352cc8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_352ccc:
    // 0x352ccc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_352cd0:
    // 0x352cd0: 0x3e00008  jr          $ra
label_352cd4:
    if (ctx->pc == 0x352CD4u) {
        ctx->pc = 0x352CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CD0u;
        // 0x352cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x352CD8u;
        goto label_fallthrough_0x352cd0;
    }
    ctx->pc = 0x352CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352CD0u;
        // 0x352cd4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x352cd0:
    ctx->pc = 0x352CD8u;
}
