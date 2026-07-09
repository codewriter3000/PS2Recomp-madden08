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

// Function: FUN_00582b10
// Address: 0x582b10 - 0x582b74
void FUN_00582b10_0x582b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00582b10_0x582b10");
#endif

    switch (ctx->pc) {
        case 0x582b34u: goto label_582b34;
        case 0x582b60u: goto label_582b60;
        default: break;
    }

    ctx->pc = 0x582b10u;

    // 0x582b10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x582b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x582b14: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x582b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x582b18: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x582b18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x582b1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x582b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x582b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582b24: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x582B24u;
    {
        const bool branch_taken_0x582b24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x582B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B24u;
        // 0x582b28: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x582b24) {
            ctx->pc = 0x582B3Cu;
            goto label_582b3c;
        }
    }
    ctx->pc = 0x582B2Cu;
    // 0x582b2c: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x582B2Cu;
    SET_GPR_U32(ctx, 31, 0x582B34u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x582B2Cu, 0x582B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582B34u;
label_582b34:
    // 0x582b34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x582B34u;
    {
        const bool branch_taken_0x582b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x582B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B34u;
        // 0x582b38: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x582b34) {
            ctx->pc = 0x582B44u;
            goto label_582b44;
        }
    }
    ctx->pc = 0x582B3Cu;
label_582b3c:
    // 0x582b3c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x582b3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582b40: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x582b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_582b44:
    // 0x582b44: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x582B44u;
    {
        const bool branch_taken_0x582b44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x582b44) {
            ctx->pc = 0x582B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x582B44u;
            // 0x582b48: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x582B64u;
            goto label_582b64;
        }
    }
    ctx->pc = 0x582B4Cu;
    // 0x582b4c: 0x938293d8  lbu         $v0, -0x6C28($gp)
    ctx->pc = 0x582b4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294939608)));
    // 0x582b50: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x582B50u;
    {
        const bool branch_taken_0x582b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x582b50) {
            ctx->pc = 0x582B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x582B50u;
            // 0x582b54: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x582B64u;
            goto label_582b64;
        }
    }
    ctx->pc = 0x582B58u;
    // 0x582b58: 0xc1d5fe0  jal         func_757F80
    ctx->pc = 0x582B58u;
    SET_GPR_U32(ctx, 31, 0x582B60u);
    ctx->pc = 0x582B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x582B58u;
    // 0x582b5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x757F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x757F80u, 0x582B58u, 0x582B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x582B60u;
label_582b60:
    // 0x582b60: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x582b60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_582b64:
    // 0x582b64: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x582b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x582b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x582b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x582b6c: 0x3e00008  jr          $ra
    ctx->pc = 0x582B6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x582B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x582B6Cu;
        // 0x582b70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x582B6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x582B74u;
}
