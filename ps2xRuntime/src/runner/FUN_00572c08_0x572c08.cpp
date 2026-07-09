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

// Function: FUN_00572c08
// Address: 0x572c08 - 0x572cac
void FUN_00572c08_0x572c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00572c08_0x572c08");
#endif

    switch (ctx->pc) {
        case 0x572c18u: goto label_572c18;
        case 0x572c30u: goto label_572c30;
        case 0x572c44u: goto label_572c44;
        case 0x572c58u: goto label_572c58;
        case 0x572c60u: goto label_572c60;
        case 0x572c68u: goto label_572c68;
        case 0x572c74u: goto label_572c74;
        case 0x572ca0u: goto label_572ca0;
        default: break;
    }

    ctx->pc = 0x572c08u;

    // 0x572c08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x572c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x572c0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572c10: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x572C10u;
    SET_GPR_U32(ctx, 31, 0x572C18u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x572C10u, 0x572C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C18u;
label_572c18:
    // 0x572c18: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572c18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572c1c: 0x9043010e  lbu         $v1, 0x10E($v0)
    ctx->pc = 0x572c1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 270)));
    // 0x572c20: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x572C20u;
    {
        const bool branch_taken_0x572c20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x572c20) {
            ctx->pc = 0x572C58u;
            goto label_572c58;
        }
    }
    ctx->pc = 0x572C28u;
    // 0x572c28: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x572C28u;
    SET_GPR_U32(ctx, 31, 0x572C30u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x572C28u, 0x572C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C30u;
label_572c30:
    // 0x572c30: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x572c30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x572c34: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x572c34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x572c38: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x572c38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x572c3c: 0xc1f939c  jal         func_7E4E70
    ctx->pc = 0x572C3Cu;
    SET_GPR_U32(ctx, 31, 0x572C44u);
    ctx->pc = 0x572C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C3Cu;
    // 0x572c40: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4E70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4E70u, 0x572C3Cu, 0x572C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C44u;
label_572c44:
    // 0x572c44: 0x8f829238  lw          $v0, -0x6DC8($gp)
    ctx->pc = 0x572c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939192)));
    // 0x572c48: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x572c48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x572c4c: 0x24841ec8  addiu       $a0, $a0, 0x1EC8
    ctx->pc = 0x572c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 7880));
    // 0x572c50: 0xc15480a  jal         func_552028
    ctx->pc = 0x572C50u;
    SET_GPR_U32(ctx, 31, 0x572C58u);
    ctx->pc = 0x572C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C50u;
    // 0x572c54: 0xa040010e  sb          $zero, 0x10E($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 270), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x572C50u, 0x572C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C58u;
label_572c58:
    // 0x572c58: 0xc17853a  jal         func_5E14E8
    ctx->pc = 0x572C58u;
    SET_GPR_U32(ctx, 31, 0x572C60u);
    ctx->pc = 0x5E14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E14E8u, 0x572C58u, 0x572C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C60u;
label_572c60:
    // 0x572c60: 0xc16e9fc  jal         func_5BA7F0
    ctx->pc = 0x572C60u;
    SET_GPR_U32(ctx, 31, 0x572C68u);
    ctx->pc = 0x5BA7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA7F0u, 0x572C60u, 0x572C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C68u;
label_572c68:
    // 0x572c68: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x572c68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x572c6c: 0xc178116  jal         func_5E0458
    ctx->pc = 0x572C6Cu;
    SET_GPR_U32(ctx, 31, 0x572C74u);
    ctx->pc = 0x572C70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C6Cu;
    // 0x572c70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0458u, 0x572C6Cu, 0x572C74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572C74u;
label_572c74:
    // 0x572c74: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x572c74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x572c78: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x572c78u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x572c7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x572C7Cu;
    {
        const bool branch_taken_0x572c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x572C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572C7Cu;
        // 0x572c80: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572c7c) {
            ctx->pc = 0x572C90u;
            goto label_572c90;
        }
    }
    ctx->pc = 0x572C84u;
    // 0x572c84: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x572c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x572c88: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x572c88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x572c8c: 0x2c430002  sltiu       $v1, $v0, 0x2
    ctx->pc = 0x572c8cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_572c90:
    // 0x572c90: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x572C90u;
    {
        const bool branch_taken_0x572c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x572C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572C90u;
        // 0x572c94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x572c90) {
            ctx->pc = 0x572CA4u;
            goto label_572ca4;
        }
    }
    ctx->pc = 0x572C98u;
    // 0x572c98: 0xc1d0dc0  jal         func_743700
    ctx->pc = 0x572C98u;
    SET_GPR_U32(ctx, 31, 0x572CA0u);
    ctx->pc = 0x572C9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572C98u;
    // 0x572c9c: 0x8f84cd88  lw          $a0, -0x3278($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954376)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743700u, 0x572C98u, 0x572CA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572CA0u;
label_572ca0:
    // 0x572ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_572ca4:
    // 0x572ca4: 0x3e00008  jr          $ra
    ctx->pc = 0x572CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572CA4u;
        // 0x572ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572CACu;
}
