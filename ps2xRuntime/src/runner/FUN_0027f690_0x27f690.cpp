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

// Function: FUN_0027f690
// Address: 0x27f690 - 0x27f6f0
void FUN_0027f690_0x27f690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027f690_0x27f690");
#endif

    switch (ctx->pc) {
        case 0x27f6dcu: goto label_27f6dc;
        default: break;
    }

    ctx->pc = 0x27f690u;

    // 0x27f690: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x27f690u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x27f694: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x27f694u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x27f698: 0x8c6256b0  lw          $v0, 0x56B0($v1)
    ctx->pc = 0x27f698u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8856B0u));
    // 0x27f69c: 0x246456b0  addiu       $a0, $v1, 0x56B0
    ctx->pc = 0x27f69cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 22192));
    // 0x27f6a0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x27F6A0u;
    {
        const bool branch_taken_0x27f6a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27F6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F6A0u;
        // 0x27f6a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27f6a0) {
            ctx->pc = 0x27F6E4u;
            goto label_27f6e4;
        }
    }
    ctx->pc = 0x27F6A8u;
    // 0x27f6a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x27f6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x27f6ac: 0xac6056b0  sw          $zero, 0x56B0($v1)
    ctx->pc = 0x27f6acu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 22192), GPR_U32(ctx, 0));
    // 0x27f6b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x27f6b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x27f6b4: 0xa4800004  sh          $zero, 0x4($a0)
    ctx->pc = 0x27f6b4u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f6b8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x27f6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x27f6bc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x27f6bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f6c0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x27f6c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
    // 0x27f6c4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27f6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27f6c8: 0x24a52948  addiu       $a1, $a1, 0x2948
    ctx->pc = 0x27f6c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10568));
    // 0x27f6cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x27f6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27f6d0: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x27f6d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x27f6d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27F6D4u;
    SET_GPR_U32(ctx, 31, 0x27F6DCu);
    ctx->pc = 0x27F6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27F6D4u;
    // 0x27f6d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27F6D4u, 0x27F6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27F6DCu;
label_27f6dc:
    // 0x27f6dc: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x27f6dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27f6e0: 0xa783f3f8  sh          $v1, -0xC08($gp)
    ctx->pc = 0x27f6e0u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294964216), (uint16_t)GPR_U32(ctx, 3));
label_27f6e4:
    // 0x27f6e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27f6e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27f6e8: 0x3e00008  jr          $ra
    ctx->pc = 0x27F6E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27F6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27F6E8u;
        // 0x27f6ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27F6E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27F6F0u;
}
