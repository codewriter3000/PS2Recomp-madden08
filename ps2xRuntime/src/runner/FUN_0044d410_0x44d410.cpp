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

// Function: FUN_0044d410
// Address: 0x44d410 - 0x44d4ac
void FUN_0044d410_0x44d410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044d410_0x44d410");
#endif

    switch (ctx->pc) {
        case 0x44d464u: goto label_44d464;
        case 0x44d498u: goto label_44d498;
        default: break;
    }

    ctx->pc = 0x44d410u;

    // 0x44d410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44d410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44d414: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44d414u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44d418: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44d418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44d41c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44d41cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44d420: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44d420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44d424: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x44d424u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x44d428: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x44d428u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x44d42c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44d42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d430: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44d430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44d434: 0x244209b8  addiu       $v0, $v0, 0x9B8
    ctx->pc = 0x44d434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2488));
    // 0x44d438: 0x24630920  addiu       $v1, $v1, 0x920
    ctx->pc = 0x44d438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2336));
    // 0x44d43c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44d43cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d440: 0x24c60900  addiu       $a2, $a2, 0x900
    ctx->pc = 0x44d440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2304));
    // 0x44d444: 0x24e70a50  addiu       $a3, $a3, 0xA50
    ctx->pc = 0x44d444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2640));
    // 0x44d448: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44d448u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x44d44c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x44d44cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x44d450: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x44d450u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x44d454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x44d454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44d458: 0xae26000c  sw          $a2, 0xC($s1)
    ctx->pc = 0x44d458u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 6));
    // 0x44d45c: 0xc0d89ec  jal         func_3627B0
    ctx->pc = 0x44D45Cu;
    SET_GPR_U32(ctx, 31, 0x44D464u);
    ctx->pc = 0x44D460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D45Cu;
    // 0x44d460: 0xae270000  sw          $a3, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3627B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3627B0u, 0x44D45Cu, 0x44D464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D464u;
label_44d464:
    // 0x44d464: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x44d464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x44d468: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x44d468u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x44d46c: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x44d46cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x44d470: 0x2442e580  addiu       $v0, $v0, -0x1A80
    ctx->pc = 0x44d470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960512));
    // 0x44d474: 0x2463e618  addiu       $v1, $v1, -0x19E8
    ctx->pc = 0x44d474u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960664));
    // 0x44d478: 0x24840ee0  addiu       $a0, $a0, 0xEE0
    ctx->pc = 0x44d478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3808));
    // 0x44d47c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x44d47cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x44d480: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44d480u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x44d484: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x44d484u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x44d488: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44D488u;
    {
        const bool branch_taken_0x44d488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D488u;
        // 0x44d48c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44d488) {
            ctx->pc = 0x44D498u;
            goto label_44d498;
        }
    }
    ctx->pc = 0x44D490u;
    // 0x44d490: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44D490u;
    SET_GPR_U32(ctx, 31, 0x44D498u);
    ctx->pc = 0x44D494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44D490u;
    // 0x44d494: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44D490u, 0x44D498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44D498u;
label_44d498:
    // 0x44d498: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44d498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44d49c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44d49cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44d4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44d4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44d4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x44D4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44D4A4u;
        // 0x44d4a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44D4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44D4ACu;
}
