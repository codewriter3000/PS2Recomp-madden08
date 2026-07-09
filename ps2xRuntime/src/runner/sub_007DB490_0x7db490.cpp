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

// Function: sub_007DB490
// Address: 0x7db490 - 0x7db4f8
void sub_007DB490_0x7db490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DB490_0x7db490");
#endif

    switch (ctx->pc) {
        case 0x7db490u: goto label_7db490;
        case 0x7db494u: goto label_7db494;
        case 0x7db498u: goto label_7db498;
        case 0x7db49cu: goto label_7db49c;
        case 0x7db4a0u: goto label_7db4a0;
        case 0x7db4a4u: goto label_7db4a4;
        case 0x7db4a8u: goto label_7db4a8;
        case 0x7db4acu: goto label_7db4ac;
        case 0x7db4b0u: goto label_7db4b0;
        case 0x7db4b4u: goto label_7db4b4;
        case 0x7db4b8u: goto label_7db4b8;
        case 0x7db4bcu: goto label_7db4bc;
        case 0x7db4c0u: goto label_7db4c0;
        case 0x7db4c4u: goto label_7db4c4;
        case 0x7db4c8u: goto label_7db4c8;
        case 0x7db4ccu: goto label_7db4cc;
        case 0x7db4d0u: goto label_7db4d0;
        case 0x7db4d4u: goto label_7db4d4;
        case 0x7db4d8u: goto label_7db4d8;
        case 0x7db4dcu: goto label_7db4dc;
        case 0x7db4e0u: goto label_7db4e0;
        case 0x7db4e4u: goto label_7db4e4;
        case 0x7db4e8u: goto label_7db4e8;
        case 0x7db4ecu: goto label_7db4ec;
        case 0x7db4f0u: goto label_7db4f0;
        case 0x7db4f4u: goto label_7db4f4;
        default: break;
    }

    ctx->pc = 0x7db490u;

label_7db490:
    // 0x7db490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7db490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7db494:
    // 0x7db494: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7db494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7db498:
    // 0x7db498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7db49c:
    // 0x7db49c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7db49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7db4a0:
    // 0x7db4a0: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x7db4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_7db4a4:
    // 0x7db4a4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7db4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7db4a8:
    // 0x7db4a8: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7db4a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
label_7db4ac:
    // 0x7db4ac: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_7db4b0:
    if (ctx->pc == 0x7DB4B0u) {
        ctx->pc = 0x7DB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4ACu;
        // 0x7db4b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB4B4u;
        goto label_7db4b4;
    }
    ctx->pc = 0x7DB4ACu;
    {
        const bool branch_taken_0x7db4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4ACu;
        // 0x7db4b0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db4ac) {
            ctx->pc = 0x7DB4C0u;
            goto label_7db4c0;
        }
    }
    ctx->pc = 0x7DB4B4u;
label_7db4b4:
    // 0x7db4b4: 0xc1f7688  jal         func_7DDA20
label_7db4b8:
    if (ctx->pc == 0x7DB4B8u) {
        ctx->pc = 0x7DB4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4B4u;
        // 0x7db4b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB4BCu;
        goto label_7db4bc;
    }
    ctx->pc = 0x7DB4B4u;
    SET_GPR_U32(ctx, 31, 0x7DB4BCu);
    ctx->pc = 0x7DB4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB4B4u;
    // 0x7db4b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDA20u, 0x7DB4B4u, 0x7DB4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB4BCu;
label_7db4bc:
    // 0x7db4bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7db4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7db4c0:
    // 0x7db4c0: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7db4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7db4c4:
    // 0x7db4c4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_7db4c8:
    if (ctx->pc == 0x7DB4C8u) {
        ctx->pc = 0x7DB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4C4u;
        // 0x7db4c8: 0xa202001c  sb          $v0, 0x1C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB4CCu;
        goto label_7db4cc;
    }
    ctx->pc = 0x7DB4C4u;
    {
        const bool branch_taken_0x7db4c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4C4u;
        // 0x7db4c8: 0xa202001c  sb          $v0, 0x1C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db4c4) {
            ctx->pc = 0x7DB4D4u;
            goto label_7db4d4;
        }
    }
    ctx->pc = 0x7DB4CCu;
label_7db4cc:
    // 0x7db4cc: 0x60f809  jalr        $v1
label_7db4d0:
    if (ctx->pc == 0x7DB4D0u) {
        ctx->pc = 0x7DB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4CCu;
        // 0x7db4d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB4D4u;
        goto label_7db4d4;
    }
    ctx->pc = 0x7DB4CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7DB4D4u);
        ctx->pc = 0x7DB4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4CCu;
        // 0x7db4d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB4CCu, 0x7DB4D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB4D4u;
label_7db4d4:
    // 0x7db4d4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7db4d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7db4d8:
    // 0x7db4d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db4d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7db4dc:
    // 0x7db4dc: 0x3e00008  jr          $ra
label_7db4e0:
    if (ctx->pc == 0x7DB4E0u) {
        ctx->pc = 0x7DB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4DCu;
        // 0x7db4e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB4E4u;
        goto label_7db4e4;
    }
    ctx->pc = 0x7DB4DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4DCu;
        // 0x7db4e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB4DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB4E4u;
label_7db4e4:
    // 0x7db4e4: 0x0  nop
    ctx->pc = 0x7db4e4u;
    // NOP
label_7db4e8:
    // 0x7db4e8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x7db4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_7db4ec:
    // 0x7db4ec: 0x3e00008  jr          $ra
label_7db4f0:
    if (ctx->pc == 0x7DB4F0u) {
        ctx->pc = 0x7DB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4ECu;
        // 0x7db4f0: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB4F4u;
        goto label_7db4f4;
    }
    ctx->pc = 0x7DB4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB4ECu;
        // 0x7db4f0: 0xad020020  sw          $v0, 0x20($t0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB4F4u;
label_7db4f4:
    // 0x7db4f4: 0x0  nop
    ctx->pc = 0x7db4f4u;
    // NOP
}
