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

// Function: sub_0037D6F0
// Address: 0x37d6f0 - 0x37d730
void sub_0037D6F0_0x37d6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0037D6F0_0x37d6f0");
#endif

    switch (ctx->pc) {
        case 0x37d6f0u: goto label_37d6f0;
        case 0x37d6f4u: goto label_37d6f4;
        case 0x37d6f8u: goto label_37d6f8;
        case 0x37d6fcu: goto label_37d6fc;
        case 0x37d700u: goto label_37d700;
        case 0x37d704u: goto label_37d704;
        case 0x37d708u: goto label_37d708;
        case 0x37d70cu: goto label_37d70c;
        case 0x37d710u: goto label_37d710;
        case 0x37d714u: goto label_37d714;
        case 0x37d718u: goto label_37d718;
        case 0x37d71cu: goto label_37d71c;
        case 0x37d720u: goto label_37d720;
        case 0x37d724u: goto label_37d724;
        case 0x37d728u: goto label_37d728;
        case 0x37d72cu: goto label_37d72c;
        default: break;
    }

    ctx->pc = 0x37d6f0u;

label_37d6f0:
    // 0x37d6f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x37d6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_37d6f4:
    // 0x37d6f4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x37d6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_37d6f8:
    // 0x37d6f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37d6f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_37d6fc:
    // 0x37d6fc: 0xc117170  jal         func_45C5C0
label_37d700:
    if (ctx->pc == 0x37D700u) {
        ctx->pc = 0x37D700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D6FCu;
        // 0x37d700: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D704u;
        goto label_37d704;
    }
    ctx->pc = 0x37D6FCu;
    SET_GPR_U32(ctx, 31, 0x37D704u);
    ctx->pc = 0x37D700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37D6FCu;
    // 0x37d700: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x37D6FCu, 0x37D704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37D704u;
label_37d704:
    // 0x37d704: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x37d704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_37d708:
    // 0x37d708: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x37d708u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_37d70c:
    // 0x37d70c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x37d70cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_37d710:
    // 0x37d710: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x37d710u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_37d714:
    // 0x37d714: 0xc0f809  jalr        $a2
label_37d718:
    if (ctx->pc == 0x37D718u) {
        ctx->pc = 0x37D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D714u;
        // 0x37d718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D71Cu;
        goto label_37d71c;
    }
    ctx->pc = 0x37D714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x37D71Cu);
        ctx->pc = 0x37D718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D714u;
        // 0x37d718: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D714u, 0x37D71Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x37D71Cu;
label_37d71c:
    // 0x37d71c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x37d71cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_37d720:
    // 0x37d720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37d720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_37d724:
    // 0x37d724: 0x3e00008  jr          $ra
label_37d728:
    if (ctx->pc == 0x37D728u) {
        ctx->pc = 0x37D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D724u;
        // 0x37d728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x37D72Cu;
        goto label_37d72c;
    }
    ctx->pc = 0x37D724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37D724u;
        // 0x37d728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37D724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37D72Cu;
label_37d72c:
    // 0x37d72c: 0x0  nop
    ctx->pc = 0x37d72cu;
    // NOP
}
