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

// Function: sub_007856A0
// Address: 0x7856a0 - 0x785738
void sub_007856A0_0x7856a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007856A0_0x7856a0");
#endif

    switch (ctx->pc) {
        case 0x7856c4u: goto label_7856c4;
        case 0x7856dcu: goto label_7856dc;
        case 0x785714u: goto label_785714;
        default: break;
    }

    ctx->pc = 0x7856a0u;

    // 0x7856a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7856a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7856a4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x7856a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x7856a8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7856a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x7856ac: 0x8c621fd0  lw          $v0, 0x1FD0($v1)
    ctx->pc = 0x7856acu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x981FD0u));
    // 0x7856b0: 0x24701fd0  addiu       $s0, $v1, 0x1FD0
    ctx->pc = 0x7856b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8144));
    // 0x7856b4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7856B4u;
    {
        const bool branch_taken_0x7856b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7856B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7856B4u;
        // 0x7856b8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7856b4) {
            ctx->pc = 0x7856DCu;
            goto label_7856dc;
        }
    }
    ctx->pc = 0x7856BCu;
    // 0x7856bc: 0xc1e15ce  jal         func_785738
    ctx->pc = 0x7856BCu;
    SET_GPR_U32(ctx, 31, 0x7856C4u);
    ctx->pc = 0x785738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785738u, 0x7856BCu, 0x7856C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7856C4u;
label_7856c4:
    // 0x7856c4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7856c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7856c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7856c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7856cc: 0x24a5f150  addiu       $a1, $a1, -0xEB0
    ctx->pc = 0x7856ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963536));
    // 0x7856d0: 0x24c63340  addiu       $a2, $a2, 0x3340
    ctx->pc = 0x7856d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13120));
    // 0x7856d4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x7856D4u;
    SET_GPR_U32(ctx, 31, 0x7856DCu);
    ctx->pc = 0x7856D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7856D4u;
    // 0x7856d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x7856D4u, 0x7856DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7856DCu;
label_7856dc:
    // 0x7856dc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7856dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7856e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7856e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7856e4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7856e4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7856e8: 0x3e00008  jr          $ra
    ctx->pc = 0x7856E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7856ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7856E8u;
        // 0x7856ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7856E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7856F0u;
    // 0x7856f0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x7856f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x7856f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7856f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7856f8: 0x2442f138  addiu       $v0, $v0, -0xEC8
    ctx->pc = 0x7856f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963512));
    // 0x7856fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7856fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x785700: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x785700u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x785704: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x785704u;
    {
        const bool branch_taken_0x785704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x785708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785704u;
        // 0x785708: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x785704) {
            ctx->pc = 0x785714u;
            goto label_785714;
        }
    }
    ctx->pc = 0x78570Cu;
    // 0x78570c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x78570Cu;
    SET_GPR_U32(ctx, 31, 0x785714u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x78570Cu, 0x785714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785714u;
label_785714:
    // 0x785714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x785714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785718: 0x3e00008  jr          $ra
    ctx->pc = 0x785718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78571Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785718u;
        // 0x78571c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785720u;
    // 0x785720: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x785720u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x785724: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x785724u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x785728: 0x2463f138  addiu       $v1, $v1, -0xEC8
    ctx->pc = 0x785728u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963512));
    // 0x78572c: 0x3e00008  jr          $ra
    ctx->pc = 0x78572Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78572Cu;
        // 0x785730: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78572Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785734u;
    // 0x785734: 0x0  nop
    ctx->pc = 0x785734u;
    // NOP
}
