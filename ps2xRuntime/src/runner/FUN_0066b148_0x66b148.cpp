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

// Function: FUN_0066b148
// Address: 0x66b148 - 0x66b1a8
void FUN_0066b148_0x66b148(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066b148_0x66b148");
#endif

    switch (ctx->pc) {
        case 0x66b174u: goto label_66b174;
        case 0x66b18cu: goto label_66b18c;
        default: break;
    }

    ctx->pc = 0x66b148u;

    // 0x66b148: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x66b148u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x66b14c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x66b14cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x66b150: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x66b150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x66b154: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x66b154u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x66b158: 0x9383a40c  lbu         $v1, -0x5BF4($gp)
    ctx->pc = 0x66b158u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943756)));
    // 0x66b15c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x66b15cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66b160: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x66b160u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x66b164: 0x14700004  bne         $v1, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x66B164u;
    {
        const bool branch_taken_0x66b164 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        ctx->pc = 0x66B168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B164u;
        // 0x66b168: 0xaf82a410  sw          $v0, -0x5BF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294943760), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b164) {
            ctx->pc = 0x66B178u;
            goto label_66b178;
        }
    }
    ctx->pc = 0x66B16Cu;
    // 0x66b16c: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x66B16Cu;
    SET_GPR_U32(ctx, 31, 0x66B174u);
    ctx->pc = 0x66B170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B16Cu;
    // 0x66b170: 0x8f84a404  lw          $a0, -0x5BFC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943748)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x66B16Cu, 0x66B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B174u;
label_66b174:
    // 0x66b174: 0xa380a40c  sb          $zero, -0x5BF4($gp)
    ctx->pc = 0x66b174u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943756), (uint8_t)GPR_U32(ctx, 0));
label_66b178:
    // 0x66b178: 0x9382a40d  lbu         $v0, -0x5BF3($gp)
    ctx->pc = 0x66b178u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294943757)));
    // 0x66b17c: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66B17Cu;
    {
        const bool branch_taken_0x66b17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x66B180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B17Cu;
        // 0x66b180: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66b17c) {
            ctx->pc = 0x66B194u;
            goto label_66b194;
        }
    }
    ctx->pc = 0x66B184u;
    // 0x66b184: 0xc1feb64  jal         func_7FAD90
    ctx->pc = 0x66B184u;
    SET_GPR_U32(ctx, 31, 0x66B18Cu);
    ctx->pc = 0x66B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66B184u;
    // 0x66b188: 0x8f84a408  lw          $a0, -0x5BF8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294943752)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAD90u, 0x66B184u, 0x66B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66B18Cu;
label_66b18c:
    // 0x66b18c: 0xa380a40d  sb          $zero, -0x5BF3($gp)
    ctx->pc = 0x66b18cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294943757), (uint8_t)GPR_U32(ctx, 0));
    // 0x66b190: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x66b190u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_66b194:
    // 0x66b194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x66b194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66b198: 0xaf80a404  sw          $zero, -0x5BFC($gp)
    ctx->pc = 0x66b198u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943748), GPR_U32(ctx, 0));
    // 0x66b19c: 0xaf80a408  sw          $zero, -0x5BF8($gp)
    ctx->pc = 0x66b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294943752), GPR_U32(ctx, 0));
    // 0x66b1a0: 0x3e00008  jr          $ra
    ctx->pc = 0x66B1A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66B1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66B1A0u;
        // 0x66b1a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66B1A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66B1A8u;
}
