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

// Function: sub_00687B08
// Address: 0x687b08 - 0x687b68
void sub_00687B08_0x687b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00687B08_0x687b08");
#endif

    switch (ctx->pc) {
        case 0x687b18u: goto label_687b18;
        case 0x687b54u: goto label_687b54;
        default: break;
    }

    ctx->pc = 0x687b08u;

    // 0x687b08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x687b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x687b0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x687b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x687b10: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x687B10u;
    SET_GPR_U32(ctx, 31, 0x687B18u);
    ctx->pc = 0x687B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687B10u;
    // 0x687b14: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x687B10u, 0x687B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687B18u;
label_687b18:
    // 0x687b18: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x687b18u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687b1c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x687b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x687b20: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x687B20u;
    {
        const bool branch_taken_0x687b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x687B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687B20u;
        // 0x687b24: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687b20) {
            ctx->pc = 0x687B40u;
            goto label_687b40;
        }
    }
    ctx->pc = 0x687B28u;
    // 0x687b28: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x687B28u;
    {
        const bool branch_taken_0x687b28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x687B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687B28u;
        // 0x687b2c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687b28) {
            ctx->pc = 0x687B40u;
            goto label_687b40;
        }
    }
    ctx->pc = 0x687B30u;
    // 0x687b30: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x687B30u;
    {
        const bool branch_taken_0x687b30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x687B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687B30u;
        // 0x687b34: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687b30) {
            ctx->pc = 0x687B40u;
            goto label_687b40;
        }
    }
    ctx->pc = 0x687B38u;
    // 0x687b38: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x687B38u;
    {
        const bool branch_taken_0x687b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x687B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687B38u;
        // 0x687b3c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x687b38) {
            ctx->pc = 0x687B58u;
            goto label_687b58;
        }
    }
    ctx->pc = 0x687B40u;
label_687b40:
    // 0x687b40: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x687b40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x687b44: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x687b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x687b48: 0x24a5bbf0  addiu       $a1, $a1, -0x4410
    ctx->pc = 0x687b48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949872));
    // 0x687b4c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x687B4Cu;
    SET_GPR_U32(ctx, 31, 0x687B54u);
    ctx->pc = 0x687B50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x687B4Cu;
    // 0x687b50: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x687B4Cu, 0x687B54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x687B54u;
label_687b54:
    // 0x687b54: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x687b54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_687b58:
    // 0x687b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x687b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x687b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x687B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x687B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x687B5Cu;
        // 0x687b60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x687B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x687B64u;
    // 0x687b64: 0x0  nop
    ctx->pc = 0x687b64u;
    // NOP
}
