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

// Function: sub_00789BF0
// Address: 0x789bf0 - 0x789c50
void sub_00789BF0_0x789bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789BF0_0x789bf0");
#endif

    switch (ctx->pc) {
        case 0x789c0cu: goto label_789c0c;
        default: break;
    }

    ctx->pc = 0x789bf0u;

    // 0x789bf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x789bf4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789bf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x789bf8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x789bf8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789bfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x789bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x789c00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789c00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789c04: 0xc1e24cc  jal         func_789330
    ctx->pc = 0x789C04u;
    SET_GPR_U32(ctx, 31, 0x789C0Cu);
    ctx->pc = 0x789C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789C04u;
    // 0x789c08: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789330u, 0x789C04u, 0x789C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789C0Cu;
label_789c0c:
    // 0x789c0c: 0x442000b  bltzl       $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x789C0Cu;
    {
        const bool branch_taken_0x789c0c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x789c0c) {
            ctx->pc = 0x789C10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789C0Cu;
            // 0x789c10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789C3Cu;
            goto label_789c3c;
        }
    }
    ctx->pc = 0x789C14u;
    // 0x789c14: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x789c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x789c18: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x789c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x789c1c: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x789c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x789c20: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x789c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x789c24: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x789c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x789c28: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x789C28u;
    {
        const bool branch_taken_0x789c28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x789c28) {
            ctx->pc = 0x789C2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789C28u;
            // 0x789c2c: 0xac500004  sw          $s0, 0x4($v0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789C30u;
            goto label_789c30;
        }
    }
    ctx->pc = 0x789C30u;
label_789c30:
    // 0x789c30: 0xac900000  sw          $s0, 0x0($a0)
    ctx->pc = 0x789c30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 16));
    // 0x789c34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x789c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789c38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_789c3c:
    // 0x789c3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789c40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789c40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789c44: 0x3e00008  jr          $ra
    ctx->pc = 0x789C44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789C44u;
        // 0x789c48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789C44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789C4Cu;
    // 0x789c4c: 0x0  nop
    ctx->pc = 0x789c4cu;
    // NOP
}
