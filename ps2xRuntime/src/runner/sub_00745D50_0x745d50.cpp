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

// Function: sub_00745D50
// Address: 0x745d50 - 0x745dd8
void sub_00745D50_0x745d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745D50_0x745d50");
#endif

    switch (ctx->pc) {
        case 0x745dc0u: goto label_745dc0;
        default: break;
    }

    ctx->pc = 0x745d50u;

    // 0x745d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x745d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x745d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x745d58: 0x8c820e4c  lw          $v0, 0xE4C($a0)
    ctx->pc = 0x745d58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3660)));
    // 0x745d5c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x745D5Cu;
    {
        const bool branch_taken_0x745d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D5Cu;
        // 0x745d60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745d5c) {
            ctx->pc = 0x745D74u;
            goto label_745d74;
        }
    }
    ctx->pc = 0x745D64u;
    // 0x745d64: 0x24a2ffff  addiu       $v0, $a1, -0x1
    ctx->pc = 0x745d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x745d68: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x745d68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x745d6c: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x745D6Cu;
    {
        const bool branch_taken_0x745d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x745d6c) {
            ctx->pc = 0x745DB8u;
            goto label_745db8;
        }
    }
    ctx->pc = 0x745D74u;
label_745d74:
    // 0x745d74: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x745d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x745d78: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x745d78u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x745d7c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x745D7Cu;
    {
        const bool branch_taken_0x745d7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x745D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D7Cu;
        // 0x745d80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745d7c) {
            ctx->pc = 0x745D8Cu;
            goto label_745d8c;
        }
    }
    ctx->pc = 0x745D84u;
    // 0x745d84: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x745d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x745d88: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x745d88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_745d8c:
    // 0x745d8c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x745D8Cu;
    {
        const bool branch_taken_0x745d8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D8Cu;
        // 0x745d90: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745d8c) {
            ctx->pc = 0x745DC8u;
            goto label_745dc8;
        }
    }
    ctx->pc = 0x745D94u;
    // 0x745d94: 0x8c820e48  lw          $v0, 0xE48($a0)
    ctx->pc = 0x745d94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3656)));
    // 0x745d98: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x745D98u;
    {
        const bool branch_taken_0x745d98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745D98u;
        // 0x745d9c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745d98) {
            ctx->pc = 0x745DCCu;
            goto label_745dcc;
        }
    }
    ctx->pc = 0x745DA0u;
    // 0x745da0: 0x14a0000a  bnez        $a1, . + 4 + (0xA << 2)
    ctx->pc = 0x745DA0u;
    {
        const bool branch_taken_0x745da0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x745da0) {
            ctx->pc = 0x745DCCu;
            goto label_745dcc;
        }
    }
    ctx->pc = 0x745DA8u;
    // 0x745da8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x745da8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x745dac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x745DACu;
    {
        const bool branch_taken_0x745dac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745DACu;
        // 0x745db0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745dac) {
            ctx->pc = 0x745DCCu;
            goto label_745dcc;
        }
    }
    ctx->pc = 0x745DB4u;
    // 0x745db4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x745db4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_745db8:
    // 0x745db8: 0xc1d1776  jal         func_745DD8
    ctx->pc = 0x745DB8u;
    SET_GPR_U32(ctx, 31, 0x745DC0u);
    ctx->pc = 0x745DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745DD8u, 0x745DB8u, 0x745DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745DC0u;
label_745dc0:
    // 0x745dc0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x745dc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745dc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745dc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_745dc8:
    // 0x745dc8: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x745dc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_745dcc:
    // 0x745dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x745DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745DCCu;
        // 0x745dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745DD4u;
    // 0x745dd4: 0x0  nop
    ctx->pc = 0x745dd4u;
    // NOP
}
