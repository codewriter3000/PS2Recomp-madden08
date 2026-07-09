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

// Function: FUN_003add90
// Address: 0x3add90 - 0x3adde4
void FUN_003add90_0x3add90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003add90_0x3add90");
#endif

    switch (ctx->pc) {
        case 0x3addbcu: goto label_3addbc;
        case 0x3addd0u: goto label_3addd0;
        default: break;
    }

    ctx->pc = 0x3add90u;

    // 0x3add90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3add90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3add94: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3add94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3add98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3add98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3add9c: 0x244213f0  addiu       $v0, $v0, 0x13F0
    ctx->pc = 0x3add9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5104));
    // 0x3adda0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3adda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3adda4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3adda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3adda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3adda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3addac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3addacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3addb0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3addb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3addb4: 0xc115cda  jal         func_457368
    ctx->pc = 0x3ADDB4u;
    SET_GPR_U32(ctx, 31, 0x3ADDBCu);
    ctx->pc = 0x3ADDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADDB4u;
    // 0x3addb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3ADDB4u, 0x3ADDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADDBCu;
label_3addbc:
    // 0x3addbc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3addbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3addc0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3ADDC0u;
    {
        const bool branch_taken_0x3addc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDC0u;
        // 0x3addc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3addc0) {
            ctx->pc = 0x3ADDD4u;
            goto label_3addd4;
        }
    }
    ctx->pc = 0x3ADDC8u;
    // 0x3addc8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3ADDC8u;
    SET_GPR_U32(ctx, 31, 0x3ADDD0u);
    ctx->pc = 0x3ADDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADDC8u;
    // 0x3addcc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3ADDC8u, 0x3ADDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADDD0u;
label_3addd0:
    // 0x3addd0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3addd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3addd4:
    // 0x3addd4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3addd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3addd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3addd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3adddc: 0x3e00008  jr          $ra
    ctx->pc = 0x3ADDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADDDCu;
        // 0x3adde0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADDE4u;
}
