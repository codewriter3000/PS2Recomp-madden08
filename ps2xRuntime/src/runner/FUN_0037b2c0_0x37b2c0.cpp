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

// Function: FUN_0037b2c0
// Address: 0x37b2c0 - 0x37b320
void FUN_0037b2c0_0x37b2c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b2c0_0x37b2c0");
#endif

    switch (ctx->pc) {
        case 0x37b2f8u: goto label_37b2f8;
        case 0x37b30cu: goto label_37b30c;
        default: break;
    }

    ctx->pc = 0x37b2c0u;

    // 0x37b2c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37b2c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37b2c4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37b2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37b2c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37b2c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37b2cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37b2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37b2d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37b2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37b2d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37b2d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b2d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b2d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b2dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37b2dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b2e0: 0x24429528  addiu       $v0, $v0, -0x6AD8
    ctx->pc = 0x37b2e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939944));
    // 0x37b2e4: 0x24639558  addiu       $v1, $v1, -0x6AA8
    ctx->pc = 0x37b2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939992));
    // 0x37b2e8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x37b2e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x37b2ec: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x37b2ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x37b2f0: 0xc119704  jal         func_465C10
    ctx->pc = 0x37B2F0u;
    SET_GPR_U32(ctx, 31, 0x37B2F8u);
    ctx->pc = 0x37B2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B2F0u;
    // 0x37b2f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37B2F0u, 0x37B2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B2F8u;
label_37b2f8:
    // 0x37b2f8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37b2f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37b2fc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B2FCu;
    {
        const bool branch_taken_0x37b2fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B2FCu;
        // 0x37b300: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b2fc) {
            ctx->pc = 0x37B310u;
            goto label_37b310;
        }
    }
    ctx->pc = 0x37B304u;
    // 0x37b304: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37B304u;
    SET_GPR_U32(ctx, 31, 0x37B30Cu);
    ctx->pc = 0x37B308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B304u;
    // 0x37b308: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37B304u, 0x37B30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B30Cu;
label_37b30c:
    // 0x37b30c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37b30cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b310:
    // 0x37b310: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37b310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37b314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b318: 0x3e00008  jr          $ra
    ctx->pc = 0x37B318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B318u;
        // 0x37b31c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B320u;
}
