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

// Function: sub_0083A998
// Address: 0x83a998 - 0x83aa28
void sub_0083A998_0x83a998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083A998_0x83a998");
#endif

    switch (ctx->pc) {
        case 0x83a9b8u: goto label_83a9b8;
        default: break;
    }

    ctx->pc = 0x83a998u;

    // 0x83a998: 0x308500ff  andi        $a1, $a0, 0xFF
    ctx->pc = 0x83a998u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x83a99c: 0x42203  sra         $a0, $a0, 8
    ctx->pc = 0x83a99cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 8));
    // 0x83a9a0: 0x30840003  andi        $a0, $a0, 0x3
    ctx->pc = 0x83a9a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x83a9a4: 0x54800007  bnel        $a0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x83A9A4u;
    {
        const bool branch_taken_0x83a9a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x83a9a4) {
            ctx->pc = 0x83A9A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A9A4u;
            // 0x83a9a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A9C4u;
            goto label_83a9c4;
        }
    }
    ctx->pc = 0x83A9ACu;
    // 0x83a9ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83a9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x83a9b0: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x83a9b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x83a9b4: 0x24424370  addiu       $v0, $v0, 0x4370
    ctx->pc = 0x83a9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17264));
label_83a9b8:
    // 0x83a9b8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83a9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83a9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x83A9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A9BCu;
        // 0x83a9c0: 0x94620000  lhu         $v0, 0x0($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83A9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83A9C4u;
label_83a9c4:
    // 0x83a9c4: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83A9C4u;
    {
        const bool branch_taken_0x83a9c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x83a9c4) {
            ctx->pc = 0x83A9C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83A9C4u;
            // 0x83a9c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83A9E4u;
            goto label_83a9e4;
        }
    }
    ctx->pc = 0x83A9CCu;
    // 0x83a9cc: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x83a9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x83a9d0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x83a9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x83a9d4: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x83a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83a9d8: 0x24424370  addiu       $v0, $v0, 0x4370
    ctx->pc = 0x83a9d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17264));
    // 0x83a9dc: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x83A9DCu;
    {
        const bool branch_taken_0x83a9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83A9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A9DCu;
        // 0x83a9e0: 0x31840  sll         $v1, $v1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a9dc) {
            ctx->pc = 0x83A9B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83a9b8;
        }
    }
    ctx->pc = 0x83A9E4u;
label_83a9e4:
    // 0x83a9e4: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x83A9E4u;
    {
        const bool branch_taken_0x83a9e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x83A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83A9E4u;
        // 0x83a9e8: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83a9e4) {
            ctx->pc = 0x83AA0Cu;
            goto label_83aa0c;
        }
    }
    ctx->pc = 0x83A9ECu;
    // 0x83a9ec: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x83a9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x83a9f0: 0x651823  subu        $v1, $v1, $a1
    ctx->pc = 0x83a9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x83a9f4: 0x24424370  addiu       $v0, $v0, 0x4370
    ctx->pc = 0x83a9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17264));
    // 0x83a9f8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x83a9f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x83a9fc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83a9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83aa00: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x83aa00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83aa04: 0x3e00008  jr          $ra
    ctx->pc = 0x83AA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AA04u;
        // 0x83aa08: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AA04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AA0Cu;
label_83aa0c:
    // 0x83aa0c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x83aa0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x83aa10: 0x24424370  addiu       $v0, $v0, 0x4370
    ctx->pc = 0x83aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17264));
    // 0x83aa14: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x83aa14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x83aa18: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x83aa18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83aa1c: 0x3e00008  jr          $ra
    ctx->pc = 0x83AA1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83AA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83AA1Cu;
        // 0x83aa20: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83AA1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83AA24u;
    // 0x83aa24: 0x0  nop
    ctx->pc = 0x83aa24u;
    // NOP
}
