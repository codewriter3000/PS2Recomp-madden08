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

// Function: sub_0036F658
// Address: 0x36f658 - 0x36f6b0
void sub_0036F658_0x36f658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F658_0x36f658");
#endif

    switch (ctx->pc) {
        case 0x36f684u: goto label_36f684;
        case 0x36f698u: goto label_36f698;
        default: break;
    }

    ctx->pc = 0x36f658u;

    // 0x36f658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36f65c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36f660: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36f664: 0x2442b848  addiu       $v0, $v0, -0x47B8
    ctx->pc = 0x36f664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948936));
    // 0x36f668: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36f66c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36f66cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f670: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f670u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36f674: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36f674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36f678: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36f678u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36f67c: 0xc115cda  jal         func_457368
    ctx->pc = 0x36F67Cu;
    SET_GPR_U32(ctx, 31, 0x36F684u);
    ctx->pc = 0x36F680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F67Cu;
    // 0x36f680: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36F67Cu, 0x36F684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F684u;
label_36f684:
    // 0x36f684: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36f684u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36f688: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36F688u;
    {
        const bool branch_taken_0x36f688 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F688u;
        // 0x36f68c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f688) {
            ctx->pc = 0x36F69Cu;
            goto label_36f69c;
        }
    }
    ctx->pc = 0x36F690u;
    // 0x36f690: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36F690u;
    SET_GPR_U32(ctx, 31, 0x36F698u);
    ctx->pc = 0x36F694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F690u;
    // 0x36f694: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F690u, 0x36F698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F698u;
label_36f698:
    // 0x36f698: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f698u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f69c:
    // 0x36f69c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f69cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36f6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36f6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x36F6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F6A4u;
        // 0x36f6a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F6ACu;
    // 0x36f6ac: 0x0  nop
    ctx->pc = 0x36f6acu;
    // NOP
}
