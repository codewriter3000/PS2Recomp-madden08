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

// Function: FUN_007e44c8
// Address: 0x7e44c8 - 0x7e4528
void FUN_007e44c8_0x7e44c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e44c8_0x7e44c8");
#endif

    switch (ctx->pc) {
        case 0x7e4500u: goto label_7e4500;
        default: break;
    }

    ctx->pc = 0x7e44c8u;

    // 0x7e44c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e44c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e44cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7e44ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e44d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e44d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e44d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e44d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e44d8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7e44d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e44dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e44dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e44e0: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x7E44E0u;
    {
        const bool branch_taken_0x7e44e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E44E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E44E0u;
        // 0x7e44e4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e44e0) {
            ctx->pc = 0x7E450Cu;
            goto label_7e450c;
        }
    }
    ctx->pc = 0x7E44E8u;
    // 0x7e44e8: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x7e44e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x7e44ec: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x7e44ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x7e44f0: 0x12030006  beq         $s0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E44F0u;
    {
        const bool branch_taken_0x7e44f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x7E44F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E44F0u;
        // 0x7e44f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e44f0) {
            ctx->pc = 0x7E450Cu;
            goto label_7e450c;
        }
    }
    ctx->pc = 0x7E44F8u;
    // 0x7e44f8: 0xc1f8f60  jal         func_7E3D80
    ctx->pc = 0x7E44F8u;
    SET_GPR_U32(ctx, 31, 0x7E4500u);
    ctx->pc = 0x7E44FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E44F8u;
    // 0x7e44fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3D80u, 0x7E44F8u, 0x7E4500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E4500u;
label_7e4500:
    // 0x7e4500: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x7e4500u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7e4504: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x7e4504u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x7e4508: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7e4508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7e450c:
    // 0x7e450c: 0x8e23004c  lw          $v1, 0x4C($s1)
    ctx->pc = 0x7e450cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x7e4510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e4510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e4514: 0xac700010  sw          $s0, 0x10($v1)
    ctx->pc = 0x7e4514u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 16));
    // 0x7e4518: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e4518u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e451c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e451cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e4520: 0x3e00008  jr          $ra
    ctx->pc = 0x7E4520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E4524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E4520u;
        // 0x7e4524: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E4520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E4528u;
}
