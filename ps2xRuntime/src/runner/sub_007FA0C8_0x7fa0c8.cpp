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

// Function: sub_007FA0C8
// Address: 0x7fa0c8 - 0x7fa128
void sub_007FA0C8_0x7fa0c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FA0C8_0x7fa0c8");
#endif

    switch (ctx->pc) {
        case 0x7fa0e4u: goto label_7fa0e4;
        case 0x7fa0fcu: goto label_7fa0fc;
        default: break;
    }

    ctx->pc = 0x7fa0c8u;

    // 0x7fa0c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7fa0c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7fa0cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7fa0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7fa0d0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x7fa0d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7fa0d4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7fa0d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa0d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fa0d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fa0dc: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7FA0DCu;
    SET_GPR_U32(ctx, 31, 0x7FA0E4u);
    ctx->pc = 0x7FA0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA0DCu;
    // 0x7fa0e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7FA0DCu, 0x7FA0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA0E4u;
label_7fa0e4:
    // 0x7fa0e4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7fa0e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa0e8: 0x54600008  bnel        $v1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FA0E8u;
    {
        const bool branch_taken_0x7fa0e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fa0e8) {
            ctx->pc = 0x7FA0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FA0E8u;
            // 0x7fa0ec: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FA10Cu;
            goto label_7fa10c;
        }
    }
    ctx->pc = 0x7FA0F0u;
    // 0x7fa0f0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x7fa0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fa0f4: 0xc20352c  jal         func_80D4B0
    ctx->pc = 0x7FA0F4u;
    SET_GPR_U32(ctx, 31, 0x7FA0FCu);
    ctx->pc = 0x7FA0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FA0F4u;
    // 0x7fa0f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80D4B0u, 0x7FA0F4u, 0x7FA0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FA0FCu;
label_7fa0fc:
    // 0x7fa0fc: 0x384200ff  xori        $v0, $v0, 0xFF
    ctx->pc = 0x7fa0fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)255);
    // 0x7fa100: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x7fa100u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7fa104: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x7fa104u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
    // 0x7fa108: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7fa108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7fa10c:
    // 0x7fa10c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7fa10cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fa110: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fa110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fa114: 0x3e00008  jr          $ra
    ctx->pc = 0x7FA114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FA118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FA114u;
        // 0x7fa118: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FA114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FA11Cu;
    // 0x7fa11c: 0x0  nop
    ctx->pc = 0x7fa11cu;
    // NOP
    // 0x7fa120: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7fa120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7fa124: 0x0  nop
    ctx->pc = 0x7fa124u;
    // NOP
}
