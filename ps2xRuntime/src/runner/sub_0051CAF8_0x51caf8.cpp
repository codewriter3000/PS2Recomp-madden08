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

// Function: sub_0051CAF8
// Address: 0x51caf8 - 0x51cb68
void sub_0051CAF8_0x51caf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CAF8_0x51caf8");
#endif

    switch (ctx->pc) {
        case 0x51cb0cu: goto label_51cb0c;
        default: break;
    }

    ctx->pc = 0x51caf8u;

    // 0x51caf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51caf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51cafc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51cafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51cb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cb04: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51CB04u;
    SET_GPR_U32(ctx, 31, 0x51CB0Cu);
    ctx->pc = 0x51CB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CB04u;
    // 0x51cb08: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51CB04u, 0x51CB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CB0Cu;
label_51cb0c:
    // 0x51cb0c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x51cb0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cb10: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x51CB10u;
    {
        const bool branch_taken_0x51cb10 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CB10u;
        // 0x51cb14: 0x8f828d10  lw          $v0, -0x72F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cb10) {
            ctx->pc = 0x51CB30u;
            goto label_51cb30;
        }
    }
    ctx->pc = 0x51CB18u;
    // 0x51cb18: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x51cb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x51cb1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x51cb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x51cb20: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x51cb20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x51cb24: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x51cb24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51cb28: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x51cb28u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x51cb2c: 0x8f828d10  lw          $v0, -0x72F0($gp)
    ctx->pc = 0x51cb2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
label_51cb30:
    // 0x51cb30: 0x240400f4  addiu       $a0, $zero, 0xF4
    ctx->pc = 0x51cb30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51cb34: 0x2042018  mult        $a0, $s0, $a0
    ctx->pc = 0x51cb34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x51cb38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51cb38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51cb3c: 0xa0500001  sb          $s0, 0x1($v0)
    ctx->pc = 0x51cb3cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x51cb40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51cb40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51cb44: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51cb44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cb48: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x51cb48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x51cb4c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x51cb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x51cb50: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x51cb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x51cb54: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x51cb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x51cb58: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x51cb58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x51cb5c: 0x3e00008  jr          $ra
    ctx->pc = 0x51CB5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CB5Cu;
        // 0x51cb60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CB5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CB64u;
    // 0x51cb64: 0x0  nop
    ctx->pc = 0x51cb64u;
    // NOP
}
