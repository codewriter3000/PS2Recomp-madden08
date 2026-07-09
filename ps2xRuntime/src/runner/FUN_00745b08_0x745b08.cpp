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

// Function: FUN_00745b08
// Address: 0x745b08 - 0x745b60
void FUN_00745b08_0x745b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745b08_0x745b08");
#endif

    switch (ctx->pc) {
        case 0x745b40u: goto label_745b40;
        case 0x745b50u: goto label_745b50;
        default: break;
    }

    ctx->pc = 0x745b08u;

    // 0x745b08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x745b0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x745b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x745b10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745b10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x745b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x745b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745b18: 0x8e020e50  lw          $v0, 0xE50($s0)
    ctx->pc = 0x745b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3664)));
    // 0x745b1c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x745b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x745b20: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x745b20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x745b24: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x745B24u;
    {
        const bool branch_taken_0x745b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x745b24) {
            ctx->pc = 0x745B28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745B24u;
            // 0x745b28: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745B54u;
            goto label_745b54;
        }
    }
    ctx->pc = 0x745B2Cu;
    // 0x745b2c: 0x54a00001  bnel        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x745B2Cu;
    {
        const bool branch_taken_0x745b2c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x745b2c) {
            ctx->pc = 0x745B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745B2Cu;
            // 0x745b30: 0xae050e58  sw          $a1, 0xE58($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 3672), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745B34u;
            goto label_745b34;
        }
    }
    ctx->pc = 0x745B34u;
label_745b34:
    // 0x745b34: 0x8e050e58  lw          $a1, 0xE58($s0)
    ctx->pc = 0x745b34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3672)));
    // 0x745b38: 0xc1d0a3e  jal         func_7428F8
    ctx->pc = 0x745B38u;
    SET_GPR_U32(ctx, 31, 0x745B40u);
    ctx->pc = 0x745B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745B38u;
    // 0x745b3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7428F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7428F8u, 0x745B38u, 0x745B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745B40u;
label_745b40:
    // 0x745b40: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x745B40u;
    {
        const bool branch_taken_0x745b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745B40u;
        // 0x745b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745b40) {
            ctx->pc = 0x745B50u;
            goto label_745b50;
        }
    }
    ctx->pc = 0x745B48u;
    // 0x745b48: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x745B48u;
    SET_GPR_U32(ctx, 31, 0x745B50u);
    ctx->pc = 0x745B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745B48u;
    // 0x745b4c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x745B48u, 0x745B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745B50u;
label_745b50:
    // 0x745b50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x745b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_745b54:
    // 0x745b54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745b54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745b58: 0x3e00008  jr          $ra
    ctx->pc = 0x745B58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745B58u;
        // 0x745b5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745B58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745B60u;
}
