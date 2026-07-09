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

// Function: FUN_003a1a60
// Address: 0x3a1a60 - 0x3a1af8
void FUN_003a1a60_0x3a1a60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1a60_0x3a1a60");
#endif

    switch (ctx->pc) {
        case 0x3a1a88u: goto label_3a1a88;
        case 0x3a1a94u: goto label_3a1a94;
        case 0x3a1aa8u: goto label_3a1aa8;
        case 0x3a1ac0u: goto label_3a1ac0;
        case 0x3a1ac8u: goto label_3a1ac8;
        case 0x3a1ae0u: goto label_3a1ae0;
        default: break;
    }

    ctx->pc = 0x3a1a60u;

    // 0x3a1a60: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x3a1a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x3a1a64: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a1a64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1a68: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x3a1a68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x3a1a6c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x3a1a6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x3a1a70: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x3a1a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x3a1a74: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3A1A74u;
    {
        const bool branch_taken_0x3a1a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1A74u;
        // 0x3a1a78: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1a74) {
            ctx->pc = 0x3A1AD8u;
            goto label_3a1ad8;
        }
    }
    ctx->pc = 0x3A1A7Cu;
    // 0x3a1a7c: 0x8f923e10  lw          $s2, 0x3E10($gp)
    ctx->pc = 0x3a1a7cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15888)));
    // 0x3a1a80: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1A80u;
    SET_GPR_U32(ctx, 31, 0x3A1A88u);
    ctx->pc = 0x3A1A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A80u;
    // 0x3a1a84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1A80u, 0x3A1A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A88u;
label_3a1a88:
    // 0x3a1a88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a1a88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1a8c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1A8Cu;
    SET_GPR_U32(ctx, 31, 0x3A1A94u);
    ctx->pc = 0x3A1A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1A8Cu;
    // 0x3a1a90: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1A8Cu, 0x3A1A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1A94u;
label_3a1a94:
    // 0x3a1a94: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a1a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a1a98: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a1a98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1a9c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3a1a9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1aa0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3A1AA0u;
    SET_GPR_U32(ctx, 31, 0x3A1AA8u);
    ctx->pc = 0x3A1AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1AA0u;
    // 0x3a1aa4: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A1AA0u, 0x3A1AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AA8u;
label_3a1aa8:
    // 0x3a1aa8: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x3a1aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x3a1aac: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x3a1aacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a1ab0: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x3a1ab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3a1ab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a1ab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1ab8: 0xc0e3e20  jal         func_38F880
    ctx->pc = 0x3A1AB8u;
    SET_GPR_U32(ctx, 31, 0x3A1AC0u);
    ctx->pc = 0x3A1ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1AB8u;
    // 0x3a1abc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F880u, 0x3A1AB8u, 0x3A1AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AC0u;
label_3a1ac0:
    // 0x3a1ac0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A1AC0u;
    SET_GPR_U32(ctx, 31, 0x3A1AC8u);
    ctx->pc = 0x3A1AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1AC0u;
    // 0x3a1ac4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1AC0u, 0x3A1AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AC8u;
label_3a1ac8:
    // 0x3a1ac8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3a1ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1acc: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x3a1accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x3a1ad0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3A1AD0u;
    {
        const bool branch_taken_0x3a1ad0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AD0u;
        // 0x3a1ad4: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1ad0) {
            ctx->pc = 0x3A1AE0u;
            goto label_3a1ae0;
        }
    }
    ctx->pc = 0x3A1AD8u;
label_3a1ad8:
    // 0x3a1ad8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1AD8u;
    SET_GPR_U32(ctx, 31, 0x3A1AE0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1AD8u, 0x3A1AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1AE0u;
label_3a1ae0:
    // 0x3a1ae0: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3a1ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3a1ae4: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3a1ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3a1ae8: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3a1ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3a1aec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a1aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3a1af0: 0x3e00008  jr          $ra
    ctx->pc = 0x3A1AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A1AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1AF0u;
        // 0x3a1af4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A1AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A1AF8u;
}
