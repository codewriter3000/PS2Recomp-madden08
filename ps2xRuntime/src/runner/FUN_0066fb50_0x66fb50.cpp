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

// Function: FUN_0066fb50
// Address: 0x66fb50 - 0x66fbb0
void FUN_0066fb50_0x66fb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066fb50_0x66fb50");
#endif

    switch (ctx->pc) {
        case 0x66fb78u: goto label_66fb78;
        case 0x66fb90u: goto label_66fb90;
        case 0x66fb98u: goto label_66fb98;
        default: break;
    }

    ctx->pc = 0x66fb50u;

    // 0x66fb50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x66fb50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x66fb54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x66fb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x66fb58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x66fb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x66fb5c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x66fb5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fb60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x66fb60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fb64: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66fb64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
    // 0x66fb68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66fb68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66fb6c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x66fb6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66fb70: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x66FB70u;
    SET_GPR_U32(ctx, 31, 0x66FB78u);
    ctx->pc = 0x66FB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FB70u;
    // 0x66fb74: 0x24846320  addiu       $a0, $a0, 0x6320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x66FB70u, 0x66FB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FB78u;
label_66fb78:
    // 0x66fb78: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66fb78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66fb7c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66fb7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fb80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x66fb80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fb84: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x66fb84u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fb88: 0xc1fdde2  jal         func_7F7788
    ctx->pc = 0x66FB88u;
    SET_GPR_U32(ctx, 31, 0x66FB90u);
    ctx->pc = 0x66FB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FB88u;
    // 0x66fb8c: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7788u, 0x66FB88u, 0x66FB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FB90u;
label_66fb90:
    // 0x66fb90: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x66FB90u;
    SET_GPR_U32(ctx, 31, 0x66FB98u);
    ctx->pc = 0x66FB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FB90u;
    // 0x66fb94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x66FB90u, 0x66FB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FB98u;
label_66fb98:
    // 0x66fb98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66fb98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fb9c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x66fb9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66fba0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x66fba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66fba4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66fba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fba8: 0x3e00008  jr          $ra
    ctx->pc = 0x66FBA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FBA8u;
        // 0x66fbac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FBA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FBB0u;
}
