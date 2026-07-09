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

// Function: FUN_007f7958
// Address: 0x7f7958 - 0x7f79b8
void FUN_007f7958_0x7f7958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f7958_0x7f7958");
#endif

    switch (ctx->pc) {
        case 0x7f798cu: goto label_7f798c;
        default: break;
    }

    ctx->pc = 0x7f7958u;

    // 0x7f7958: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7f7958u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7f795c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7f795cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7f7960: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7f7960u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7f7964: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f7964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f7968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f796c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x7f796cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f7970: 0x4810003  bgez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F7970u;
    {
        const bool branch_taken_0x7f7970 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7F7974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7970u;
        // 0x7f7974: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7970) {
            ctx->pc = 0x7F7980u;
            goto label_7f7980;
        }
    }
    ctx->pc = 0x7F7978u;
    // 0x7f7978: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x7F7978u;
    {
        const bool branch_taken_0x7f7978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F797Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F7978u;
        // 0x7f797c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f7978) {
            ctx->pc = 0x7F79A4u;
            goto label_7f79a4;
        }
    }
    ctx->pc = 0x7F7980u;
label_7f7980:
    // 0x7f7980: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f7980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f7984: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7F7984u;
    SET_GPR_U32(ctx, 31, 0x7F798Cu);
    ctx->pc = 0x7F7988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F7984u;
    // 0x7f7988: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7F7984u, 0x7F798Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F798Cu;
label_7f798c:
    // 0x7f798c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F798Cu;
    {
        const bool branch_taken_0x7f798c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F7990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F798Cu;
        // 0x7f7990: 0x24020024  addiu       $v0, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f798c) {
            ctx->pc = 0x7F79A4u;
            goto label_7f79a4;
        }
    }
    ctx->pc = 0x7F7994u;
    // 0x7f7994: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f7994u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f7998: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7f7998u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f799c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x7f799cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7f79a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7f79a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_7f79a4:
    // 0x7f79a4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7f79a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f79a8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7f79a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f79ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f79acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f79b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F79B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F79B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F79B0u;
        // 0x7f79b4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F79B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F79B8u;
}
