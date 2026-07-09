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

// Function: sub_00583058
// Address: 0x583058 - 0x5830b0
void sub_00583058_0x583058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00583058_0x583058");
#endif

    switch (ctx->pc) {
        case 0x58307cu: goto label_58307c;
        case 0x583098u: goto label_583098;
        default: break;
    }

    ctx->pc = 0x583058u;

    // 0x583058: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x583058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58305c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58305cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x583060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x583060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x583064: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x583064u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x583068: 0x3c11008b  lui         $s1, 0x8B
    ctx->pc = 0x583068u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)139 << 16));
    // 0x58306c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58306cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x583070: 0x2610d850  addiu       $s0, $s0, -0x27B0
    ctx->pc = 0x583070u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957136));
    // 0x583074: 0xc162400  jal         func_589000
    ctx->pc = 0x583074u;
    SET_GPR_U32(ctx, 31, 0x58307Cu);
    ctx->pc = 0x583078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583074u;
    // 0x583078: 0x26317bf0  addiu       $s1, $s1, 0x7BF0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 31728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x583074u, 0x58307Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58307Cu;
label_58307c:
    // 0x58307c: 0x8f8593f0  lw          $a1, -0x6C10($gp)
    ctx->pc = 0x58307cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939632)));
    // 0x583080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x583080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583084: 0x8f8893f4  lw          $t0, -0x6C0C($gp)
    ctx->pc = 0x583084u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939636)));
    // 0x583088: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x583088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58308c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x58308cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x583090: 0xc2047a4  jal         func_811E90
    ctx->pc = 0x583090u;
    SET_GPR_U32(ctx, 31, 0x583098u);
    ctx->pc = 0x583094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583090u;
    // 0x583094: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811E90u, 0x583090u, 0x583098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583098u;
label_583098:
    // 0x583098: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x583098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58309c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58309cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5830a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5830a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5830a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5830A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5830A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5830A4u;
        // 0x5830a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5830A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5830ACu;
    // 0x5830ac: 0x0  nop
    ctx->pc = 0x5830acu;
    // NOP
}
