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

// Function: FUN_00383130
// Address: 0x383130 - 0x3831ac
void FUN_00383130_0x383130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00383130_0x383130");
#endif

    switch (ctx->pc) {
        case 0x383154u: goto label_383154;
        case 0x383178u: goto label_383178;
        case 0x383198u: goto label_383198;
        default: break;
    }

    ctx->pc = 0x383130u;

    // 0x383130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x383130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x383134: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x383134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x383138: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x383138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x38313c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38313cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x383144: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x383144u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x383148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38314c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x38314Cu;
    SET_GPR_U32(ctx, 31, 0x383154u);
    ctx->pc = 0x383150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38314Cu;
    // 0x383150: 0x8e240038  lw          $a0, 0x38($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38314Cu, 0x383154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383154u;
label_383154:
    // 0x383154: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x383158: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x383158u;
    {
        const bool branch_taken_0x383158 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38315Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383158u;
        // 0x38315c: 0xae200038  sw          $zero, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383158) {
            ctx->pc = 0x383180u;
            goto label_383180;
        }
    }
    ctx->pc = 0x383160u;
    // 0x383160: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383160u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383164: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383164u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38316c: 0x24a50220  addiu       $a1, $a1, 0x220
    ctx->pc = 0x38316cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 544));
    // 0x383170: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383170u;
    SET_GPR_U32(ctx, 31, 0x383178u);
    ctx->pc = 0x383174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383170u;
    // 0x383174: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383170u, 0x383178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383178u;
label_383178:
    // 0x383178: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x383178u;
    {
        const bool branch_taken_0x383178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38317Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383178u;
        // 0x38317c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383178) {
            ctx->pc = 0x38319Cu;
            goto label_38319c;
        }
    }
    ctx->pc = 0x383180u;
label_383180:
    // 0x383180: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383184: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383184u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383188: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383188u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38318c: 0x24a50230  addiu       $a1, $a1, 0x230
    ctx->pc = 0x38318cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 560));
    // 0x383190: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383190u;
    SET_GPR_U32(ctx, 31, 0x383198u);
    ctx->pc = 0x383194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383190u;
    // 0x383194: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383190u, 0x383198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383198u;
label_383198:
    // 0x383198: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x383198u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38319c:
    // 0x38319c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38319cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3831a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3831a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3831a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3831A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3831A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3831A4u;
        // 0x3831a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3831A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3831ACu;
}
