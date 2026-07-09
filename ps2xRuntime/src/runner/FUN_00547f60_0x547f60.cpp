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

// Function: FUN_00547f60
// Address: 0x547f60 - 0x547ff0
void FUN_00547f60_0x547f60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00547f60_0x547f60");
#endif

    switch (ctx->pc) {
        case 0x547f7cu: goto label_547f7c;
        case 0x547fc0u: goto label_547fc0;
        case 0x547fd0u: goto label_547fd0;
        default: break;
    }

    ctx->pc = 0x547f60u;

    // 0x547f60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x547f60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x547f64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x547f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547f68: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x547f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x547f6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x547f6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x547f70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x547f70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x547f74: 0xc1ec878  jal         func_7B21E0
    ctx->pc = 0x547F74u;
    SET_GPR_U32(ctx, 31, 0x547F7Cu);
    ctx->pc = 0x547F78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547F74u;
    // 0x547f78: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B21E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B21E0u, 0x547F74u, 0x547F7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547F7Cu;
label_547f7c:
    // 0x547f7c: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x547f7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547f80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x547f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547f84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x547f84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x547f88: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x547f88u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x547f8c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x547F8Cu;
    {
        const bool branch_taken_0x547f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547F8Cu;
        // 0x547f90: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547f8c) {
            ctx->pc = 0x547FA8u;
            goto label_547fa8;
        }
    }
    ctx->pc = 0x547F94u;
    // 0x547f94: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x547f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x547f98: 0x200182d  daddu       $v1, $s0, $zero
    ctx->pc = 0x547f98u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547f9c: 0x2442fffd  addiu       $v0, $v0, -0x3
    ctx->pc = 0x547f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967293));
    // 0x547fa0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x547fa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x547fa4: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x547fa4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_547fa8:
    // 0x547fa8: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x547FA8u;
    {
        const bool branch_taken_0x547fa8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x547fa8) {
            ctx->pc = 0x547FC8u;
            goto label_547fc8;
        }
    }
    ctx->pc = 0x547FB0u;
    // 0x547fb0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x547fb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x547fb4: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x547fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x547fb8: 0xc1d10ea  jal         func_7443A8
    ctx->pc = 0x547FB8u;
    SET_GPR_U32(ctx, 31, 0x547FC0u);
    ctx->pc = 0x547FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547FB8u;
    // 0x547fbc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7443A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7443A8u, 0x547FB8u, 0x547FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547FC0u;
label_547fc0:
    // 0x547fc0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x547FC0u;
    {
        const bool branch_taken_0x547fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547FC0u;
        // 0x547fc4: 0x2800a  movz        $s0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547fc0) {
            ctx->pc = 0x547FD8u;
            goto label_547fd8;
        }
    }
    ctx->pc = 0x547FC8u;
label_547fc8:
    // 0x547fc8: 0xc1f46c4  jal         func_7D1B10
    ctx->pc = 0x547FC8u;
    SET_GPR_U32(ctx, 31, 0x547FD0u);
    ctx->pc = 0x7D1B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B10u, 0x547FC8u, 0x547FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547FD0u;
label_547fd0:
    // 0x547fd0: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x547fd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x547fd4: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x547fd4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_547fd8:
    // 0x547fd8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x547fd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547fdc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x547fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x547fe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x547fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x547fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x547fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x547fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x547FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547FE8u;
        // 0x547fec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547FF0u;
}
