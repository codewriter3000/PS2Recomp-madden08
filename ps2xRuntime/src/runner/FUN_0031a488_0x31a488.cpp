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

// Function: FUN_0031a488
// Address: 0x31a488 - 0x31a4f0
void FUN_0031a488_0x31a488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031a488_0x31a488");
#endif

    switch (ctx->pc) {
        case 0x31a4bcu: goto label_31a4bc;
        case 0x31a4d4u: goto label_31a4d4;
        default: break;
    }

    ctx->pc = 0x31a488u;

    // 0x31a488: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31a488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31a48c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31a48cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31a490: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31a490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x31a494: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x31a494u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a498: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31a498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x31a49c: 0x8c442c68  lw          $a0, 0x2C68($v0)
    ctx->pc = 0x31a49cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x892C68u));
    // 0x31a4a0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31a4a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a4a4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31a4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x31a4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a4ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31a4acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31a4b0: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x31a4b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a4b4: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x31A4B4u;
    SET_GPR_U32(ctx, 31, 0x31A4BCu);
    ctx->pc = 0x31A4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A4B4u;
    // 0x31a4b8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x31A4B4u, 0x31A4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A4BCu;
label_31a4bc:
    // 0x31a4bc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x31A4BCu;
    {
        const bool branch_taken_0x31a4bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x31A4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4BCu;
        // 0x31a4c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a4bc) {
            ctx->pc = 0x31A4D8u;
            goto label_31a4d8;
        }
    }
    ctx->pc = 0x31A4C4u;
    // 0x31a4c4: 0x26440008  addiu       $a0, $s2, 0x8
    ctx->pc = 0x31a4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x31a4c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x31a4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a4cc: 0xc0c450e  jal         func_311438
    ctx->pc = 0x31A4CCu;
    SET_GPR_U32(ctx, 31, 0x31A4D4u);
    ctx->pc = 0x31A4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31A4CCu;
    // 0x31a4d0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311438u, 0x31A4CCu, 0x31A4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31A4D4u;
label_31a4d4:
    // 0x31a4d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x31a4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_31a4d8:
    // 0x31a4d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31a4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31a4dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31a4dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31a4e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31a4e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31a4e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31a4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31a4e8: 0x3e00008  jr          $ra
    ctx->pc = 0x31A4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A4E8u;
        // 0x31a4ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A4F0u;
}
