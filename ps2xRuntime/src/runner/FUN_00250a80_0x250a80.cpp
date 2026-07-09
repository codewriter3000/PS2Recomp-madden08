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

// Function: FUN_00250a80
// Address: 0x250a80 - 0x250af8
void FUN_00250a80_0x250a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00250a80_0x250a80");
#endif

    switch (ctx->pc) {
        case 0x250aa0u: goto label_250aa0;
        case 0x250aa8u: goto label_250aa8;
        case 0x250abcu: goto label_250abc;
        case 0x250ac4u: goto label_250ac4;
        default: break;
    }

    ctx->pc = 0x250a80u;

    // 0x250a80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x250a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x250a84: 0x8f82e5e8  lw          $v0, -0x1A18($gp)
    ctx->pc = 0x250a84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960616)));
    // 0x250a88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x250a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x250a8c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x250a8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x250a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x250a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x250a94: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x250a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x250a98: 0xc0940b2  jal         func_2502C8
    ctx->pc = 0x250A98u;
    SET_GPR_U32(ctx, 31, 0x250AA0u);
    ctx->pc = 0x250A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250A98u;
    // 0x250a9c: 0x838021  addu        $s0, $a0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2502C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2502C8u, 0x250A98u, 0x250AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250AA0u;
label_250aa0:
    // 0x250aa0: 0xc1b7562  jal         func_6DD588
    ctx->pc = 0x250AA0u;
    SET_GPR_U32(ctx, 31, 0x250AA8u);
    ctx->pc = 0x250AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250AA0u;
    // 0x250aa4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DD588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DD588u, 0x250AA0u, 0x250AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250AA8u;
label_250aa8:
    // 0x250aa8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x250aa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x250aac: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x250AACu;
    {
        const bool branch_taken_0x250aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x250aac) {
            ctx->pc = 0x250ABCu;
            goto label_250abc;
        }
    }
    ctx->pc = 0x250AB4u;
    // 0x250ab4: 0xc094052  jal         func_250148
    ctx->pc = 0x250AB4u;
    SET_GPR_U32(ctx, 31, 0x250ABCu);
    ctx->pc = 0x250AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250AB4u;
    // 0x250ab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250148u, 0x250AB4u, 0x250ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250ABCu;
label_250abc:
    // 0x250abc: 0xc094052  jal         func_250148
    ctx->pc = 0x250ABCu;
    SET_GPR_U32(ctx, 31, 0x250AC4u);
    ctx->pc = 0x250AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250ABCu;
    // 0x250ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x250148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x250148u, 0x250ABCu, 0x250AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250AC4u;
label_250ac4:
    // 0x250ac4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x250AC4u;
    {
        const bool branch_taken_0x250ac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x250AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250AC4u;
        // 0x250ac8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250ac4) {
            ctx->pc = 0x250AE0u;
            goto label_250ae0;
        }
    }
    ctx->pc = 0x250ACCu;
    // 0x250acc: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x250accu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x250ad0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x250AD0u;
    {
        const bool branch_taken_0x250ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x250AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250AD0u;
        // 0x250ad4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x250ad0) {
            ctx->pc = 0x250AE0u;
            goto label_250ae0;
        }
    }
    ctx->pc = 0x250AD8u;
    // 0x250ad8: 0x2111026  xor         $v0, $s0, $s1
    ctx->pc = 0x250ad8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 17));
    // 0x250adc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x250adcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_250ae0:
    // 0x250ae0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x250ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x250ae4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x250ae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250ae8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x250ae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250aec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x250aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x250af0: 0x3e00008  jr          $ra
    ctx->pc = 0x250AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250AF0u;
        // 0x250af4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x250AF8u;
}
