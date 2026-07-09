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

// Function: sub_00376078
// Address: 0x376078 - 0x3760d0
void sub_00376078_0x376078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376078_0x376078");
#endif

    switch (ctx->pc) {
        case 0x3760a4u: goto label_3760a4;
        case 0x3760b8u: goto label_3760b8;
        default: break;
    }

    ctx->pc = 0x376078u;

    // 0x376078: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x376078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37607c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37607cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x376080: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x376080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x376084: 0x2442c850  addiu       $v0, $v0, -0x37B0
    ctx->pc = 0x376084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953040));
    // 0x376088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x376088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37608c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37608cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376090: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376090u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x376094: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x376094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376098: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376098u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37609c: 0xc0dde7c  jal         func_3779F0
    ctx->pc = 0x37609Cu;
    SET_GPR_U32(ctx, 31, 0x3760A4u);
    ctx->pc = 0x3760A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37609Cu;
    // 0x3760a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3779F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3779F0u, 0x37609Cu, 0x3760A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3760A4u;
label_3760a4:
    // 0x3760a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3760a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3760a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3760A8u;
    {
        const bool branch_taken_0x3760a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3760ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3760A8u;
        // 0x3760ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3760a8) {
            ctx->pc = 0x3760BCu;
            goto label_3760bc;
        }
    }
    ctx->pc = 0x3760B0u;
    // 0x3760b0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3760B0u;
    SET_GPR_U32(ctx, 31, 0x3760B8u);
    ctx->pc = 0x3760B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3760B0u;
    // 0x3760b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3760B0u, 0x3760B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3760B8u;
label_3760b8:
    // 0x3760b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3760b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3760bc:
    // 0x3760bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3760bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3760c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3760c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3760c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3760C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3760C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3760C4u;
        // 0x3760c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3760C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3760CCu;
    // 0x3760cc: 0x0  nop
    ctx->pc = 0x3760ccu;
    // NOP
}
