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

// Function: FUN_00499c50
// Address: 0x499c50 - 0x499cf8
void FUN_00499c50_0x499c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00499c50_0x499c50");
#endif

    switch (ctx->pc) {
        case 0x499c7cu: goto label_499c7c;
        case 0x499c8cu: goto label_499c8c;
        case 0x499c9cu: goto label_499c9c;
        case 0x499cacu: goto label_499cac;
        case 0x499cbcu: goto label_499cbc;
        default: break;
    }

    ctx->pc = 0x499c50u;

    // 0x499c50: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x499c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x499c54: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x499c54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x499c58: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x499c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x499c5c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x499c5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499c60: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x499c60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x499c64: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x499c64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499c68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x499c68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x499c6c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x499c6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499c70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x499c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x499c74: 0xc11d91a  jal         func_476468
    ctx->pc = 0x499C74u;
    SET_GPR_U32(ctx, 31, 0x499C7Cu);
    ctx->pc = 0x499C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499C74u;
    // 0x499c78: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x499C74u, 0x499C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499C7Cu;
label_499c7c:
    // 0x499c7c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x499C7Cu;
    {
        const bool branch_taken_0x499c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x499c7c) {
            ctx->pc = 0x499CA4u;
            goto label_499ca4;
        }
    }
    ctx->pc = 0x499C84u;
    // 0x499c84: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x499C84u;
    SET_GPR_U32(ctx, 31, 0x499C8Cu);
    ctx->pc = 0x499C88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499C84u;
    // 0x499c88: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x499C84u, 0x499C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499C8Cu;
label_499c8c:
    // 0x499c8c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x499c8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499c90: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x499c90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x499c94: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x499C94u;
    SET_GPR_U32(ctx, 31, 0x499C9Cu);
    ctx->pc = 0x499C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499C94u;
    // 0x499c98: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x499C94u, 0x499C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499C9Cu;
label_499c9c:
    // 0x499c9c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x499C9Cu;
    {
        const bool branch_taken_0x499c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499C9Cu;
        // 0x499ca0: 0x93838a5a  lbu         $v1, -0x75A6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499c9c) {
            ctx->pc = 0x499CD8u;
            goto label_499cd8;
        }
    }
    ctx->pc = 0x499CA4u;
label_499ca4:
    // 0x499ca4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x499CA4u;
    SET_GPR_U32(ctx, 31, 0x499CACu);
    ctx->pc = 0x499CA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x499CA4u;
    // 0x499ca8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x499CA4u, 0x499CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499CACu;
label_499cac:
    // 0x499cac: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x499CACu;
    {
        const bool branch_taken_0x499cac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x499CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499CACu;
        // 0x499cb0: 0x93838a5a  lbu         $v1, -0x75A6($gp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937178)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499cac) {
            ctx->pc = 0x499CD8u;
            goto label_499cd8;
        }
    }
    ctx->pc = 0x499CB4u;
    // 0x499cb4: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x499CB4u;
    SET_GPR_U32(ctx, 31, 0x499CBCu);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x499CB4u, 0x499CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x499CBCu;
label_499cbc:
    // 0x499cbc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x499CBCu;
    {
        const bool branch_taken_0x499cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x499CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499CBCu;
        // 0x499cc0: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x499cbc) {
            ctx->pc = 0x499CD4u;
            goto label_499cd4;
        }
    }
    ctx->pc = 0x499CC4u;
    // 0x499cc4: 0x8e230b30  lw          $v1, 0xB30($s1)
    ctx->pc = 0x499cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x499cc8: 0x344200ff  ori         $v0, $v0, 0xFF
    ctx->pc = 0x499cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)255);
    // 0x499ccc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x499cccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x499cd0: 0x2c720001  sltiu       $s2, $v1, 0x1
    ctx->pc = 0x499cd0u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_499cd4:
    // 0x499cd4: 0x93838a5a  lbu         $v1, -0x75A6($gp)
    ctx->pc = 0x499cd4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937178)));
label_499cd8:
    // 0x499cd8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x499cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x499cdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x499cdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x499ce0: 0x243100a  movz        $v0, $s2, $v1
    ctx->pc = 0x499ce0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 18));
    // 0x499ce4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x499ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x499ce8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x499ce8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x499cec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x499cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x499cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x499CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x499CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x499CF0u;
        // 0x499cf4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x499CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x499CF8u;
}
