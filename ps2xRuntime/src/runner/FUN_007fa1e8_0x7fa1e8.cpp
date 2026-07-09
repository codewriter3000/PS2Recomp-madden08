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

// Function: FUN_007fa1e8
// Address: 0x7fa1e8 - 0x7fa238
void FUN_007fa1e8_0x7fa1e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007fa1e8_0x7fa1e8");
#endif

    switch (ctx->pc) {
        case 0x7fa204u: goto label_7fa204;
        case 0x7fa228u: goto label_7fa228;
        default: break;
    }

    ctx->pc = 0x7fa1e8u;

    // 0x7fa1e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7fa1e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7fa1ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7fa1ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7fa1f0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7fa1f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7fa1f4: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x7fa1f4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7fa1f8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa1fc: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA1FCu;
    SET_GPR_U32(ctx, 31, 0x7FA204u);
    ctx->pc = 0x7FA200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA1FCu;
    // 0x7fa200: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA1FCu, 0x7FA204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA204u;
label_7fa204:
    // 0x7fa204: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FA204u;
    {
        const bool branch_taken_0x7fa204 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa204) {
            ctx->pc = 0x7FA208u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA204u;
            // 0x7fa208: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA22Cu;
            goto label_7fa22c;
        }
    }
    ctx->pc = 0x7FA20Cu;
    // 0x7fa20c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7fa20cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fa210: 0x94820042  lhu         $v0, 0x42($a0)
    ctx->pc = 0x7fa210u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 66)));
    // 0x7fa214: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x7fa214u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7fa218: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FA218u;
    {
        const bool branch_taken_0x7fa218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FA21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA218u;
        // 0x7fa21c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fa218) {
            ctx->pc = 0x7FA228u;
            goto label_7fa228;
        }
    }
    ctx->pc = 0x7FA220u;
    // 0x7fa220: 0xc20386c  jal         func_80E1B0
    ctx->pc = 0x7FA220u;
    SET_GPR_U32(ctx, 31, 0x7FA228u);
    ctx->pc = 0x7FA224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA220u;
    // 0x7fa224: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80E1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80E1B0u, 0x7FA220u, 0x7FA228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA228u;
label_7fa228:
    // 0x7fa228: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7fa228u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fa22c:
    // 0x7fa22c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa22cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa230: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA230u;
        // 0x7fa234: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA238u;
}
