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

// Function: sub_006E9718
// Address: 0x6e9718 - 0x6e97b0
void sub_006E9718_0x6e9718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E9718_0x6e9718");
#endif

    switch (ctx->pc) {
        case 0x6e972cu: goto label_6e972c;
        case 0x6e9748u: goto label_6e9748;
        case 0x6e9764u: goto label_6e9764;
        case 0x6e9780u: goto label_6e9780;
        default: break;
    }

    ctx->pc = 0x6e9718u;

    // 0x6e9718: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e9718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e971c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e971cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e9720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e9720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e9724: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x6E9724u;
    SET_GPR_U32(ctx, 31, 0x6E972Cu);
    ctx->pc = 0x6E9728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E9724u;
    // 0x6e9728: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x6E9724u, 0x6E972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E972Cu;
label_6e972c:
    // 0x6e972c: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E972Cu;
    {
        const bool branch_taken_0x6e972c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E9730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E972Cu;
        // 0x6e9730: 0x8f83c64c  lw          $v1, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e972c) {
            ctx->pc = 0x6E9740u;
            goto label_6e9740;
        }
    }
    ctx->pc = 0x6E9734u;
    // 0x6e9734: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9734u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9738: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x6E9738u;
    {
        const bool branch_taken_0x6e9738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E973Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9738u;
        // 0x6e973c: 0x3442fffe  ori         $v0, $v0, 0xFFFE (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9738) {
            ctx->pc = 0x6E9794u;
            goto label_6e9794;
        }
    }
    ctx->pc = 0x6E9740u;
label_6e9740:
    // 0x6e9740: 0xc1ba5f6  jal         func_6E97D8
    ctx->pc = 0x6E9740u;
    SET_GPR_U32(ctx, 31, 0x6E9748u);
    ctx->pc = 0x6E97D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D8u, 0x6E9740u, 0x6E9748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9748u;
label_6e9748:
    // 0x6e9748: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E9748u;
    {
        const bool branch_taken_0x6e9748 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9748u;
        // 0x6e974c: 0x8f83c64c  lw          $v1, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9748) {
            ctx->pc = 0x6E975Cu;
            goto label_6e975c;
        }
    }
    ctx->pc = 0x6E9750u;
    // 0x6e9750: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e9750u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9754: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x6E9754u;
    {
        const bool branch_taken_0x6e9754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9754u;
        // 0x6e9758: 0x3442fffd  ori         $v0, $v0, 0xFFFD (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9754) {
            ctx->pc = 0x6E9794u;
            goto label_6e9794;
        }
    }
    ctx->pc = 0x6E975Cu;
label_6e975c:
    // 0x6e975c: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6E975Cu;
    SET_GPR_U32(ctx, 31, 0x6E9764u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6E975Cu, 0x6E9764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9764u;
label_6e9764:
    // 0x6e9764: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E9764u;
    {
        const bool branch_taken_0x6e9764 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E9768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9764u;
        // 0x6e9768: 0x8f83c64c  lw          $v1, -0x39B4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9764) {
            ctx->pc = 0x6E9778u;
            goto label_6e9778;
        }
    }
    ctx->pc = 0x6E976Cu;
    // 0x6e976c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e976cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9770: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6E9770u;
    {
        const bool branch_taken_0x6e9770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E9774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9770u;
        // 0x6e9774: 0x3442fffb  ori         $v0, $v0, 0xFFFB (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65531);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9770) {
            ctx->pc = 0x6E9794u;
            goto label_6e9794;
        }
    }
    ctx->pc = 0x6E9778u;
label_6e9778:
    // 0x6e9778: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x6E9778u;
    SET_GPR_U32(ctx, 31, 0x6E9780u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x6E9778u, 0x6E9780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E9780u;
label_6e9780:
    // 0x6e9780: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6E9780u;
    {
        const bool branch_taken_0x6e9780 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E9780u;
        // 0x6e9784: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e9780) {
            ctx->pc = 0x6E97A0u;
            goto label_6e97a0;
        }
    }
    ctx->pc = 0x6E9788u;
    // 0x6e9788: 0x8f83c64c  lw          $v1, -0x39B4($gp)
    ctx->pc = 0x6e9788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952524)));
    // 0x6e978c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6e978cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6e9790: 0x3442fff7  ori         $v0, $v0, 0xFFF7
    ctx->pc = 0x6e9790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65527);
label_6e9794:
    // 0x6e9794: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x6e9794u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x6e9798: 0xaf83c64c  sw          $v1, -0x39B4($gp)
    ctx->pc = 0x6e9798u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952524), GPR_U32(ctx, 3));
    // 0x6e979c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e979cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6e97a0:
    // 0x6e97a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e97a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e97a4: 0x3e00008  jr          $ra
    ctx->pc = 0x6E97A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E97A4u;
        // 0x6e97a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E97A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E97ACu;
    // 0x6e97ac: 0x0  nop
    ctx->pc = 0x6e97acu;
    // NOP
}
