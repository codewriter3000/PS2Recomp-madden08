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

// Function: sub_001E26A8
// Address: 0x1e26a8 - 0x1e2700
void sub_001E26A8_0x1e26a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E26A8_0x1e26a8");
#endif

    switch (ctx->pc) {
        case 0x1e26a8u: goto label_1e26a8;
        case 0x1e26acu: goto label_1e26ac;
        case 0x1e26b0u: goto label_1e26b0;
        case 0x1e26b4u: goto label_1e26b4;
        case 0x1e26b8u: goto label_1e26b8;
        case 0x1e26bcu: goto label_1e26bc;
        case 0x1e26c0u: goto label_1e26c0;
        case 0x1e26c4u: goto label_1e26c4;
        case 0x1e26c8u: goto label_1e26c8;
        case 0x1e26ccu: goto label_1e26cc;
        case 0x1e26d0u: goto label_1e26d0;
        case 0x1e26d4u: goto label_1e26d4;
        case 0x1e26d8u: goto label_1e26d8;
        case 0x1e26dcu: goto label_1e26dc;
        case 0x1e26e0u: goto label_1e26e0;
        case 0x1e26e4u: goto label_1e26e4;
        case 0x1e26e8u: goto label_1e26e8;
        case 0x1e26ecu: goto label_1e26ec;
        case 0x1e26f0u: goto label_1e26f0;
        case 0x1e26f4u: goto label_1e26f4;
        case 0x1e26f8u: goto label_1e26f8;
        case 0x1e26fcu: goto label_1e26fc;
        default: break;
    }

    ctx->pc = 0x1e26a8u;

label_1e26a8:
    // 0x1e26a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1e26a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_1e26ac:
    // 0x1e26ac: 0x8f83d81c  lw          $v1, -0x27E4($gp)
    ctx->pc = 0x1e26acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957084)));
label_1e26b0:
    // 0x1e26b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1e26b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_1e26b4:
    // 0x1e26b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1e26b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e26b8:
    // 0x1e26b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1e26b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_1e26bc:
    // 0x1e26bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1e26bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e26c0:
    // 0x1e26c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e26c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_1e26c4:
    // 0x1e26c4: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_1e26c8:
    if (ctx->pc == 0x1E26C8u) {
        ctx->pc = 0x1E26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26C4u;
        // 0x1e26c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E26CCu;
        goto label_1e26cc;
    }
    ctx->pc = 0x1E26C4u;
    {
        const bool branch_taken_0x1e26c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E26C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26C4u;
        // 0x1e26c8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e26c4) {
            ctx->pc = 0x1E26D4u;
            goto label_1e26d4;
        }
    }
    ctx->pc = 0x1E26CCu;
label_1e26cc:
    // 0x1e26cc: 0x60f809  jalr        $v1
label_1e26d0:
    if (ctx->pc == 0x1E26D0u) {
        ctx->pc = 0x1E26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26CCu;
        // 0x1e26d0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E26D4u;
        goto label_1e26d4;
    }
    ctx->pc = 0x1E26CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x1E26D4u);
        ctx->pc = 0x1E26D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26CCu;
        // 0x1e26d0: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E26CCu, 0x1E26D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E26D4u;
label_1e26d4:
    // 0x1e26d4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_1e26d8:
    if (ctx->pc == 0x1E26D8u) {
        ctx->pc = 0x1E26D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26D4u;
        // 0x1e26d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E26DCu;
        goto label_1e26dc;
    }
    ctx->pc = 0x1E26D4u;
    {
        const bool branch_taken_0x1e26d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e26d4) {
            ctx->pc = 0x1E26D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E26D4u;
            // 0x1e26d8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E26ECu;
            goto label_1e26ec;
        }
    }
    ctx->pc = 0x1E26DCu;
label_1e26dc:
    // 0x1e26dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1e26dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e26e0:
    // 0x1e26e0: 0xc0782da  jal         func_1E0B68
label_1e26e4:
    if (ctx->pc == 0x1E26E4u) {
        ctx->pc = 0x1E26E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26E0u;
        // 0x1e26e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E26E8u;
        goto label_1e26e8;
    }
    ctx->pc = 0x1E26E0u;
    SET_GPR_U32(ctx, 31, 0x1E26E8u);
    ctx->pc = 0x1E26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E26E0u;
    // 0x1e26e4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0B68u, 0x1E26E0u, 0x1E26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E26E8u;
label_1e26e8:
    // 0x1e26e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1e26e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1e26ec:
    // 0x1e26ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1e26ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1e26f0:
    // 0x1e26f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e26f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1e26f4:
    // 0x1e26f4: 0x3e00008  jr          $ra
label_1e26f8:
    if (ctx->pc == 0x1E26F8u) {
        ctx->pc = 0x1E26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26F4u;
        // 0x1e26f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E26FCu;
        goto label_1e26fc;
    }
    ctx->pc = 0x1E26F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E26F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E26F4u;
        // 0x1e26f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E26F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E26FCu;
label_1e26fc:
    // 0x1e26fc: 0x0  nop
    ctx->pc = 0x1e26fcu;
    // NOP
}
