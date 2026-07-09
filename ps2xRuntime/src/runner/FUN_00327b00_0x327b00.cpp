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

// Function: FUN_00327b00
// Address: 0x327b00 - 0x327b5c
void FUN_00327b00_0x327b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00327b00_0x327b00");
#endif

    switch (ctx->pc) {
        case 0x327b34u: goto label_327b34;
        case 0x327b48u: goto label_327b48;
        default: break;
    }

    ctx->pc = 0x327b00u;

    // 0x327b00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x327b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x327b04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x327b04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x327b08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x327b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x327b0c: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x327b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
    // 0x327b10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x327b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x327b14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x327b14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x327b18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327b18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x327b1c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x327b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x327b20: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x327b20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x327b24: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x327B24u;
    {
        const bool branch_taken_0x327b24 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x327B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B24u;
        // 0x327b28: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x327b24) {
            ctx->pc = 0x327B34u;
            goto label_327b34;
        }
    }
    ctx->pc = 0x327B2Cu;
    // 0x327b2c: 0xc0c4480  jal         func_311200
    ctx->pc = 0x327B2Cu;
    SET_GPR_U32(ctx, 31, 0x327B34u);
    ctx->pc = 0x327B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B2Cu;
    // 0x327b30: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x327B2Cu, 0x327B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B34u;
label_327b34:
    // 0x327b34: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x327b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x327b38: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x327B38u;
    {
        const bool branch_taken_0x327b38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x327b38) {
            ctx->pc = 0x327B3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x327B38u;
            // 0x327b3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x327B4Cu;
            goto label_327b4c;
        }
    }
    ctx->pc = 0x327B40u;
    // 0x327b40: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x327B40u;
    SET_GPR_U32(ctx, 31, 0x327B48u);
    ctx->pc = 0x327B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x327B40u;
    // 0x327b44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x327B40u, 0x327B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x327B48u;
label_327b48:
    // 0x327b48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x327b48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_327b4c:
    // 0x327b4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x327b4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x327b50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327b50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x327b54: 0x3e00008  jr          $ra
    ctx->pc = 0x327B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327B54u;
        // 0x327b58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327B54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327B5Cu;
}
