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

// Function: sub_0059CAE0
// Address: 0x59cae0 - 0x59cb50
void sub_0059CAE0_0x59cae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059CAE0_0x59cae0");
#endif

    ctx->pc = 0x59cae0u;

    // 0x59cae0: 0x2c820008  sltiu       $v0, $a0, 0x8
    ctx->pc = 0x59cae0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x59cae4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x59CAE4u;
    {
        const bool branch_taken_0x59cae4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CAE4u;
        // 0x59cae8: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cae4) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CAECu;
    // 0x59caec: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x59caecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x59caf0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x59caf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x59caf4: 0x24429740  addiu       $v0, $v0, -0x68C0
    ctx->pc = 0x59caf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940480));
    // 0x59caf8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59caf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59cafc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x59cafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59cb00: 0x800008  jr          $a0
    ctx->pc = 0x59CB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x59CB08u: goto label_59cb08;
            case 0x59CB10u: goto label_59cb10;
            case 0x59CB18u: goto label_59cb18;
            case 0x59CB20u: goto label_59cb20;
            case 0x59CB28u: goto label_59cb28;
            case 0x59CB30u: goto label_59cb30;
            case 0x59CB38u: goto label_59cb38;
            case 0x59CB40u: goto label_59cb40;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CB00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x59CB08u;
label_59cb08:
    // 0x59cb08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x59CB08u;
    {
        const bool branch_taken_0x59cb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB08u;
        // 0x59cb0c: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb08) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CB10u;
label_59cb10:
    // 0x59cb10: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x59CB10u;
    {
        const bool branch_taken_0x59cb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB10u;
        // 0x59cb14: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb10) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CB18u;
label_59cb18:
    // 0x59cb18: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x59CB18u;
    {
        const bool branch_taken_0x59cb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB18u;
        // 0x59cb1c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb18) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CB20u;
label_59cb20:
    // 0x59cb20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x59CB20u;
    {
        const bool branch_taken_0x59cb20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB20u;
        // 0x59cb24: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb20) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CB28u;
label_59cb28:
    // 0x59cb28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x59CB28u;
    {
        const bool branch_taken_0x59cb28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB28u;
        // 0x59cb2c: 0x3c050060  lui         $a1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb28) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CB30u;
label_59cb30:
    // 0x59cb30: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x59CB30u;
    {
        const bool branch_taken_0x59cb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB30u;
        // 0x59cb34: 0x3c050020  lui         $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb30) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CB38u;
label_59cb38:
    // 0x59cb38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59CB38u;
    {
        const bool branch_taken_0x59cb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59CB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB38u;
        // 0x59cb3c: 0x3c0500a0  lui         $a1, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)160 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59cb38) {
            ctx->pc = 0x59CB44u;
            goto label_59cb44;
        }
    }
    ctx->pc = 0x59CB40u;
label_59cb40:
    // 0x59cb40: 0x3c0500e0  lui         $a1, 0xE0
    ctx->pc = 0x59cb40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)224 << 16));
label_59cb44:
    // 0x59cb44: 0x3e00008  jr          $ra
    ctx->pc = 0x59CB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CB44u;
        // 0x59cb48: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CB4Cu;
    // 0x59cb4c: 0x0  nop
    ctx->pc = 0x59cb4cu;
    // NOP
}
