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

// Function: FUN_0083bbf8
// Address: 0x83bbf8 - 0x83bc48
void FUN_0083bbf8_0x83bbf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083bbf8_0x83bbf8");
#endif

    switch (ctx->pc) {
        case 0x83bbf8u: goto label_83bbf8;
        case 0x83bbfcu: goto label_83bbfc;
        case 0x83bc00u: goto label_83bc00;
        case 0x83bc04u: goto label_83bc04;
        case 0x83bc08u: goto label_83bc08;
        case 0x83bc0cu: goto label_83bc0c;
        case 0x83bc10u: goto label_83bc10;
        case 0x83bc14u: goto label_83bc14;
        case 0x83bc18u: goto label_83bc18;
        case 0x83bc1cu: goto label_83bc1c;
        case 0x83bc20u: goto label_83bc20;
        case 0x83bc24u: goto label_83bc24;
        case 0x83bc28u: goto label_83bc28;
        case 0x83bc2cu: goto label_83bc2c;
        case 0x83bc30u: goto label_83bc30;
        case 0x83bc34u: goto label_83bc34;
        case 0x83bc38u: goto label_83bc38;
        case 0x83bc3cu: goto label_83bc3c;
        case 0x83bc40u: goto label_83bc40;
        case 0x83bc44u: goto label_83bc44;
        default: break;
    }

    ctx->pc = 0x83bbf8u;

label_83bbf8:
    // 0x83bbf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x83bbf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_83bbfc:
    // 0x83bbfc: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x83bbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_83bc00:
    // 0x83bc00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83bc00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_83bc04:
    // 0x83bc04: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x83bc04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_83bc08:
    // 0x83bc08: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83bc08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_83bc0c:
    // 0x83bc0c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x83bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_83bc10:
    // 0x83bc10: 0x24424578  addiu       $v0, $v0, 0x4578
    ctx->pc = 0x83bc10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17784));
label_83bc14:
    // 0x83bc14: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x83bc14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_83bc18:
    // 0x83bc18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x83bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_83bc1c:
    // 0x83bc1c: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x83bc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_83bc20:
    // 0x83bc20: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_83bc24:
    if (ctx->pc == 0x83BC24u) {
        ctx->pc = 0x83BC28u;
        goto label_83bc28;
    }
    ctx->pc = 0x83BC20u;
    {
        const bool branch_taken_0x83bc20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83bc20) {
            ctx->pc = 0x83BC34u;
            goto label_83bc34;
        }
    }
    ctx->pc = 0x83BC28u;
label_83bc28:
    // 0x83bc28: 0x3c02001f  lui         $v0, 0x1F
    ctx->pc = 0x83bc28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
label_83bc2c:
    // 0x83bc2c: 0x10000003  b           . + 4 + (0x3 << 2)
label_83bc30:
    if (ctx->pc == 0x83BC30u) {
        ctx->pc = 0x83BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC2Cu;
        // 0x83bc30: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC34u;
        goto label_83bc34;
    }
    ctx->pc = 0x83BC2Cu;
    {
        const bool branch_taken_0x83bc2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC2Cu;
        // 0x83bc30: 0x34420003  ori         $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83bc2c) {
            ctx->pc = 0x83BC3Cu;
            goto label_83bc3c;
        }
    }
    ctx->pc = 0x83BC34u;
label_83bc34:
    // 0x83bc34: 0x40f809  jalr        $v0
label_83bc38:
    if (ctx->pc == 0x83BC38u) {
        ctx->pc = 0x83BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC34u;
        // 0x83bc38: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC3Cu;
        goto label_83bc3c;
    }
    ctx->pc = 0x83BC34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x83BC3Cu);
        ctx->pc = 0x83BC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC34u;
        // 0x83bc38: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BC34u, 0x83BC3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x83BC3Cu;
label_83bc3c:
    // 0x83bc3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83bc3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_83bc40:
    // 0x83bc40: 0x3e00008  jr          $ra
label_83bc44:
    if (ctx->pc == 0x83BC44u) {
        ctx->pc = 0x83BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC40u;
        // 0x83bc44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x83BC48u;
        goto label_fallthrough_0x83bc40;
    }
    ctx->pc = 0x83BC40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83BC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83BC40u;
        // 0x83bc44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83BC40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x83bc40:
    ctx->pc = 0x83BC48u;
}
