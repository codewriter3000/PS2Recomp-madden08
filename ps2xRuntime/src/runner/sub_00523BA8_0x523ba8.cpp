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

// Function: sub_00523BA8
// Address: 0x523ba8 - 0x523bf0
void sub_00523BA8_0x523ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00523BA8_0x523ba8");
#endif

    switch (ctx->pc) {
        case 0x523bbcu: goto label_523bbc;
        case 0x523bc4u: goto label_523bc4;
        default: break;
    }

    ctx->pc = 0x523ba8u;

    // 0x523ba8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x523ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x523bac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x523bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x523bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x523bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x523bb4: 0xc1f00e8  jal         func_7C03A0
    ctx->pc = 0x523BB4u;
    SET_GPR_U32(ctx, 31, 0x523BBCu);
    ctx->pc = 0x7C03A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03A0u, 0x523BB4u, 0x523BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523BBCu;
label_523bbc:
    // 0x523bbc: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x523BBCu;
    SET_GPR_U32(ctx, 31, 0x523BC4u);
    ctx->pc = 0x523BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x523BBCu;
    // 0x523bc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x523BBCu, 0x523BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x523BC4u;
label_523bc4:
    // 0x523bc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x523bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x523bc8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x523BC8u;
    {
        const bool branch_taken_0x523bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x523BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523BC8u;
        // 0x523bcc: 0x3a020001  xori        $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x523bc8) {
            ctx->pc = 0x523BD8u;
            goto label_523bd8;
        }
    }
    ctx->pc = 0x523BD0u;
    // 0x523bd0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x523bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x523bd4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x523bd4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_523bd8:
    // 0x523bd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x523bd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x523bdc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x523bdcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x523be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x523be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x523be4: 0x3e00008  jr          $ra
    ctx->pc = 0x523BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x523BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x523BE4u;
        // 0x523be8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x523BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x523BECu;
    // 0x523bec: 0x0  nop
    ctx->pc = 0x523becu;
    // NOP
}
