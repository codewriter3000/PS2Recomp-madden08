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

// Function: sub_004F6E08
// Address: 0x4f6e08 - 0x4f6e70
void sub_004F6E08_0x4f6e08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F6E08_0x4f6e08");
#endif

    switch (ctx->pc) {
        case 0x4f6e5cu: goto label_4f6e5c;
        default: break;
    }

    ctx->pc = 0x4f6e08u;

    // 0x4f6e08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4f6e08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4f6e0c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4f6e0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6e10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4f6e10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4f6e14: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4F6E14u;
    {
        const bool branch_taken_0x4f6e14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6E18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6E14u;
        // 0x4f6e18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6e14) {
            ctx->pc = 0x4F6E60u;
            goto label_4f6e60;
        }
    }
    ctx->pc = 0x4F6E1Cu;
    // 0x4f6e1c: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x4f6e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x4f6e20: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4f6e20u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4f6e24: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x4f6e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x4f6e28: 0x2c620018  sltiu       $v0, $v1, 0x18
    ctx->pc = 0x4f6e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x4f6e2c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F6E2Cu;
    {
        const bool branch_taken_0x4f6e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6E2Cu;
        // 0x4f6e30: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6e2c) {
            ctx->pc = 0x4F6E54u;
            goto label_4f6e54;
        }
    }
    ctx->pc = 0x4F6E34u;
    // 0x4f6e34: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4f6e34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4f6e38: 0x24421640  addiu       $v0, $v0, 0x1640
    ctx->pc = 0x4f6e38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5696));
    // 0x4f6e3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4f6e3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4f6e40: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4f6e40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4f6e44: 0x800008  jr          $a0
    ctx->pc = 0x4F6E44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4F6E4Cu: goto label_4f6e4c;
            case 0x4F6E54u: goto label_4f6e54;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6E44u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4F6E4Cu;
label_4f6e4c:
    // 0x4f6e4c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4F6E4Cu;
    {
        const bool branch_taken_0x4f6e4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6E4Cu;
        // 0x4f6e50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6e4c) {
            ctx->pc = 0x4F6E60u;
            goto label_4f6e60;
        }
    }
    ctx->pc = 0x4F6E54u;
label_4f6e54:
    // 0x4f6e54: 0xc18194c  jal         func_606530
    ctx->pc = 0x4F6E54u;
    SET_GPR_U32(ctx, 31, 0x4F6E5Cu);
    ctx->pc = 0x4F6E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6E54u;
    // 0x4f6e58: 0x8ca4031c  lw          $a0, 0x31C($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x4F6E54u, 0x4F6E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6E5Cu;
label_4f6e5c:
    // 0x4f6e5c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x4f6e5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4f6e60:
    // 0x4f6e60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4f6e60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4f6e64: 0x3e00008  jr          $ra
    ctx->pc = 0x4F6E64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F6E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6E64u;
        // 0x4f6e68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F6E64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F6E6Cu;
    // 0x4f6e6c: 0x0  nop
    ctx->pc = 0x4f6e6cu;
    // NOP
}
