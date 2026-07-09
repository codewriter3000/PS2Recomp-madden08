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

// Function: FUN_0071d470
// Address: 0x71d470 - 0x71d4e0
void FUN_0071d470_0x71d470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071d470_0x71d470");
#endif

    switch (ctx->pc) {
        case 0x71d484u: goto label_71d484;
        case 0x71d494u: goto label_71d494;
        default: break;
    }

    ctx->pc = 0x71d470u;

    // 0x71d470: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x71d470u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x71d474: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71d474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x71d478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71d478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71d47c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71D47Cu;
    SET_GPR_U32(ctx, 31, 0x71D484u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71D47Cu, 0x71D484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D484u;
label_71d484:
    // 0x71d484: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71d484u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d488: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x71d488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d48c: 0xc178416  jal         func_5E1058
    ctx->pc = 0x71D48Cu;
    SET_GPR_U32(ctx, 31, 0x71D494u);
    ctx->pc = 0x71D490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71D48Cu;
    // 0x71d490: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71D48Cu, 0x71D494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71D494u;
label_71d494:
    // 0x71d494: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x71d494u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x71d498: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x71d498u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x71d49c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x71d49cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x71d4a0: 0x3b01821  addu        $v1, $sp, $s0
    ctx->pc = 0x71d4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x71d4a4: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x71d4a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x71d4a8: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x71d4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x71d4ac: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x71d4acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x71d4b0: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x71d4b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x71d4b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71D4B4u;
    {
        const bool branch_taken_0x71d4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D4B4u;
        // 0x71d4b8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71d4b4) {
            ctx->pc = 0x71D4CCu;
            goto label_71d4cc;
        }
    }
    ctx->pc = 0x71D4BCu;
    // 0x71d4bc: 0xc31826  xor         $v1, $a2, $v1
    ctx->pc = 0x71d4bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) ^ GPR_U64(ctx, 3));
    // 0x71d4c0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x71d4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x71d4c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71d4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x71d4c8: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x71d4c8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_71d4cc:
    // 0x71d4cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x71d4ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71d4d0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x71d4d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71d4d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71d4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71d4d8: 0x3e00008  jr          $ra
    ctx->pc = 0x71D4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71D4D8u;
        // 0x71d4dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71D4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71D4E0u;
}
