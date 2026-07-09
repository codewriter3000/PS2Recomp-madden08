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

// Function: sub_007FA128
// Address: 0x7fa128 - 0x7fa170
void sub_007FA128_0x7fa128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA128_0x7fa128");
#endif

    switch (ctx->pc) {
        case 0x7fa144u: goto label_7fa144;
        default: break;
    }

    ctx->pc = 0x7fa128u;

    // 0x7fa128: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7fa128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7fa12c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7fa12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7fa130: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7fa130u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7fa134: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7fa134u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa138: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa138u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa13c: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA13Cu;
    SET_GPR_U32(ctx, 31, 0x7FA144u);
    ctx->pc = 0x7FA140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA13Cu;
    // 0x7fa140: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA13Cu, 0x7FA144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA144u;
label_7fa144:
    // 0x7fa144: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FA144u;
    {
        const bool branch_taken_0x7fa144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa144) {
            ctx->pc = 0x7FA148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA144u;
            // 0x7fa148: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA160u;
            goto label_7fa160;
        }
    }
    ctx->pc = 0x7FA14Cu;
    // 0x7fa14c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7fa14cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fa150: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7fa150u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa154: 0x94830042  lhu         $v1, 0x42($a0)
    ctx->pc = 0x7fa154u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 66)));
    // 0x7fa158: 0xa6030000  sh          $v1, 0x0($s0)
    ctx->pc = 0x7fa158u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7fa15c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7fa15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fa160:
    // 0x7fa160: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa164: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA164u;
        // 0x7fa168: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA16Cu;
    // 0x7fa16c: 0x0  nop
    ctx->pc = 0x7fa16cu;
    // NOP
}
