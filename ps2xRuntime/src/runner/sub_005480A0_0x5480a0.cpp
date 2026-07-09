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

// Function: sub_005480A0
// Address: 0x5480a0 - 0x5480f0
void sub_005480A0_0x5480a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005480A0_0x5480a0");
#endif

    switch (ctx->pc) {
        case 0x5480bcu: goto label_5480bc;
        default: break;
    }

    ctx->pc = 0x5480a0u;

    // 0x5480a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5480a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5480a4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x5480a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5480a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5480a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5480ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5480acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5480b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5480b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5480b4: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x5480B4u;
    SET_GPR_U32(ctx, 31, 0x5480BCu);
    ctx->pc = 0x5480B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5480B4u;
    // 0x5480b8: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x5480B4u, 0x5480BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5480BCu;
label_5480bc:
    // 0x5480bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5480bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5480c0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5480C0u;
    {
        const bool branch_taken_0x5480c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5480C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5480C0u;
        // 0x5480c4: 0x3c040200  lui         $a0, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5480c0) {
            ctx->pc = 0x5480D8u;
            goto label_5480d8;
        }
    }
    ctx->pc = 0x5480C8u;
    // 0x5480c8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5480c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5480cc: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x5480ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x5480d0: 0x14640002  bne         $v1, $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5480D0u;
    {
        const bool branch_taken_0x5480d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5480D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5480D0u;
        // 0x5480d4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5480d0) {
            ctx->pc = 0x5480DCu;
            goto label_5480dc;
        }
    }
    ctx->pc = 0x5480D8u;
label_5480d8:
    // 0x5480d8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5480d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5480dc:
    // 0x5480dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5480dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5480e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5480e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5480e4: 0x3e00008  jr          $ra
    ctx->pc = 0x5480E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5480E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5480E4u;
        // 0x5480e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5480E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5480ECu;
    // 0x5480ec: 0x0  nop
    ctx->pc = 0x5480ecu;
    // NOP
}
