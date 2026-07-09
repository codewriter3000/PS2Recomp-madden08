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

// Function: sub_003A9638
// Address: 0x3a9638 - 0x3a96c8
void sub_003A9638_0x3a9638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A9638_0x3a9638");
#endif

    switch (ctx->pc) {
        case 0x3a966cu: goto label_3a966c;
        case 0x3a9688u: goto label_3a9688;
        case 0x3a96b8u: goto label_3a96b8;
        default: break;
    }

    ctx->pc = 0x3a9638u;

    // 0x3a9638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a9638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a963c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a963cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9640: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a9640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a9644: 0x244206d8  addiu       $v0, $v0, 0x6D8
    ctx->pc = 0x3a9644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1752));
    // 0x3a9648: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a9648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a964c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3a964cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9650: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a9650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a9654: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3a9654u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3a9658: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a9658u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3a965c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A965Cu;
    {
        const bool branch_taken_0x3a965c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A965Cu;
        // 0x3a9660: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a965c) {
            ctx->pc = 0x3A966Cu;
            goto label_3a966c;
        }
    }
    ctx->pc = 0x3A9664u;
    // 0x3a9664: 0xc0e8426  jal         func_3A1098
    ctx->pc = 0x3A9664u;
    SET_GPR_U32(ctx, 31, 0x3A966Cu);
    ctx->pc = 0x3A1098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1098u, 0x3A9664u, 0x3A966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A966Cu;
label_3a966c:
    // 0x3a966c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a966cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a9670: 0x32230001  andi        $v1, $s1, 0x1
    ctx->pc = 0x3a9670u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x3a9674: 0x2442f310  addiu       $v0, $v0, -0xCF0
    ctx->pc = 0x3a9674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963984));
    // 0x3a9678: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A9678u;
    {
        const bool branch_taken_0x3a9678 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9678u;
        // 0x3a967c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9678) {
            ctx->pc = 0x3A9688u;
            goto label_3a9688;
        }
    }
    ctx->pc = 0x3A9680u;
    // 0x3a9680: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3A9680u;
    SET_GPR_U32(ctx, 31, 0x3A9688u);
    ctx->pc = 0x3A9684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9680u;
    // 0x3a9684: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3A9680u, 0x3A9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9688u;
label_3a9688:
    // 0x3a9688: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a9688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a968c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a968cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a9690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9694: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9694u;
        // 0x3a9698: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A969Cu;
    // 0x3a969c: 0x0  nop
    ctx->pc = 0x3a969cu;
    // NOP
    // 0x3a96a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a96a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a96a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a96a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a96a8: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3a96a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3a96ac: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3a96acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a96b0: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3A96B0u;
    SET_GPR_U32(ctx, 31, 0x3A96B8u);
    ctx->pc = 0x3A96B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A96B0u;
    // 0x3a96b4: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3A96B0u, 0x3A96B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A96B8u;
label_3a96b8:
    // 0x3a96b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a96b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a96bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A96BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A96C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A96BCu;
        // 0x3a96c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A96BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A96C4u;
    // 0x3a96c4: 0x0  nop
    ctx->pc = 0x3a96c4u;
    // NOP
}
