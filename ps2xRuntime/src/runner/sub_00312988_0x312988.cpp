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

// Function: sub_00312988
// Address: 0x312988 - 0x3129c8
void sub_00312988_0x312988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00312988_0x312988");
#endif

    switch (ctx->pc) {
        case 0x312988u: goto label_312988;
        case 0x31298cu: goto label_31298c;
        case 0x312990u: goto label_312990;
        case 0x312994u: goto label_312994;
        case 0x312998u: goto label_312998;
        case 0x31299cu: goto label_31299c;
        case 0x3129a0u: goto label_3129a0;
        case 0x3129a4u: goto label_3129a4;
        case 0x3129a8u: goto label_3129a8;
        case 0x3129acu: goto label_3129ac;
        case 0x3129b0u: goto label_3129b0;
        case 0x3129b4u: goto label_3129b4;
        case 0x3129b8u: goto label_3129b8;
        case 0x3129bcu: goto label_3129bc;
        case 0x3129c0u: goto label_3129c0;
        case 0x3129c4u: goto label_3129c4;
        default: break;
    }

    ctx->pc = 0x312988u;

label_312988:
    // 0x312988: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x312988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_31298c:
    // 0x31298c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x31298cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_312990:
    // 0x312990: 0x24900020  addiu       $s0, $a0, 0x20
    ctx->pc = 0x312990u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
label_312994:
    // 0x312994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x312994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_312998:
    // 0x312998: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x312998u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_31299c:
    // 0x31299c: 0xc0c4a20  jal         func_312880
label_3129a0:
    if (ctx->pc == 0x3129A0u) {
        ctx->pc = 0x3129A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31299Cu;
        // 0x3129a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3129A4u;
        goto label_3129a4;
    }
    ctx->pc = 0x31299Cu;
    SET_GPR_U32(ctx, 31, 0x3129A4u);
    ctx->pc = 0x3129A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31299Cu;
    // 0x3129a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x312880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x312880u, 0x31299Cu, 0x3129A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3129A4u;
label_3129a4:
    // 0x3129a4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x3129a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_3129a8:
    // 0x3129a8: 0x8c6230d0  lw          $v0, 0x30D0($v1)
    ctx->pc = 0x3129a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12496)));
label_3129ac:
    // 0x3129ac: 0x40f809  jalr        $v0
label_3129b0:
    if (ctx->pc == 0x3129B0u) {
        ctx->pc = 0x3129B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3129ACu;
        // 0x3129b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3129B4u;
        goto label_3129b4;
    }
    ctx->pc = 0x3129ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3129B4u);
        ctx->pc = 0x3129B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3129ACu;
        // 0x3129b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3129ACu, 0x3129B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3129B4u;
label_3129b4:
    // 0x3129b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3129b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3129b8:
    // 0x3129b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3129b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3129bc:
    // 0x3129bc: 0x3e00008  jr          $ra
label_3129c0:
    if (ctx->pc == 0x3129C0u) {
        ctx->pc = 0x3129C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3129BCu;
        // 0x3129c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3129C4u;
        goto label_3129c4;
    }
    ctx->pc = 0x3129BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3129C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3129BCu;
        // 0x3129c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3129BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3129C4u;
label_3129c4:
    // 0x3129c4: 0x0  nop
    ctx->pc = 0x3129c4u;
    // NOP
}
