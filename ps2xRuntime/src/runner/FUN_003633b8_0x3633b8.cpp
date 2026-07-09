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

// Function: FUN_003633b8
// Address: 0x3633b8 - 0x3633fc
void FUN_003633b8_0x3633b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003633b8_0x3633b8");
#endif

    switch (ctx->pc) {
        case 0x3633b8u: goto label_3633b8;
        case 0x3633bcu: goto label_3633bc;
        case 0x3633c0u: goto label_3633c0;
        case 0x3633c4u: goto label_3633c4;
        case 0x3633c8u: goto label_3633c8;
        case 0x3633ccu: goto label_3633cc;
        case 0x3633d0u: goto label_3633d0;
        case 0x3633d4u: goto label_3633d4;
        case 0x3633d8u: goto label_3633d8;
        case 0x3633dcu: goto label_3633dc;
        case 0x3633e0u: goto label_3633e0;
        case 0x3633e4u: goto label_3633e4;
        case 0x3633e8u: goto label_3633e8;
        case 0x3633ecu: goto label_3633ec;
        case 0x3633f0u: goto label_3633f0;
        case 0x3633f4u: goto label_3633f4;
        case 0x3633f8u: goto label_3633f8;
        default: break;
    }

    ctx->pc = 0x3633b8u;

label_3633b8:
    // 0x3633b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3633b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3633bc:
    // 0x3633bc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x3633bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3633c0:
    // 0x3633c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3633c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3633c4:
    // 0x3633c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3633c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3633c8:
    // 0x3633c8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3633c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3633cc:
    // 0x3633cc: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x3633ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3633d0:
    // 0x3633d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3633d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3633d4:
    // 0x3633d4: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3633d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3633d8:
    // 0x3633d8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3633d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3633dc:
    // 0x3633dc: 0x60f809  jalr        $v1
label_3633e0:
    if (ctx->pc == 0x3633E0u) {
        ctx->pc = 0x3633E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633DCu;
        // 0x3633e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3633E4u;
        goto label_3633e4;
    }
    ctx->pc = 0x3633DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3633E4u);
        ctx->pc = 0x3633E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633DCu;
        // 0x3633e0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3633DCu, 0x3633E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3633E4u;
label_3633e4:
    // 0x3633e4: 0xc115d3c  jal         func_4574F0
label_3633e8:
    if (ctx->pc == 0x3633E8u) {
        ctx->pc = 0x3633E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633E4u;
        // 0x3633e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3633ECu;
        goto label_3633ec;
    }
    ctx->pc = 0x3633E4u;
    SET_GPR_U32(ctx, 31, 0x3633ECu);
    ctx->pc = 0x3633E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3633E4u;
    // 0x3633e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3633E4u, 0x3633ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3633ECu;
label_3633ec:
    // 0x3633ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3633ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3633f0:
    // 0x3633f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3633f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3633f4:
    // 0x3633f4: 0x3e00008  jr          $ra
label_3633f8:
    if (ctx->pc == 0x3633F8u) {
        ctx->pc = 0x3633F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633F4u;
        // 0x3633f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3633FCu;
        goto label_fallthrough_0x3633f4;
    }
    ctx->pc = 0x3633F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3633F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3633F4u;
        // 0x3633f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3633F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3633f4:
    ctx->pc = 0x3633FCu;
}
