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

// Function: sub_005C0A50
// Address: 0x5c0a50 - 0x5c0ab8
void sub_005C0A50_0x5c0a50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C0A50_0x5c0a50");
#endif

    switch (ctx->pc) {
        case 0x5c0a74u: goto label_5c0a74;
        case 0x5c0a84u: goto label_5c0a84;
        default: break;
    }

    ctx->pc = 0x5c0a50u;

    // 0x5c0a50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c0a50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c0a54: 0x8f8498d8  lw          $a0, -0x6728($gp)
    ctx->pc = 0x5c0a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0a58: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c0a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c0a5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0a5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0a60: 0x90820028  lbu         $v0, 0x28($a0)
    ctx->pc = 0x5c0a60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 40)));
    // 0x5c0a64: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5C0A64u;
    {
        const bool branch_taken_0x5c0a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0A64u;
        // 0x5c0a68: 0x24900004  addiu       $s0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0a64) {
            ctx->pc = 0x5C0A94u;
            goto label_5c0a94;
        }
    }
    ctx->pc = 0x5C0A6Cu;
    // 0x5c0a6c: 0xc1702f6  jal         func_5C0BD8
    ctx->pc = 0x5C0A6Cu;
    SET_GPR_U32(ctx, 31, 0x5C0A74u);
    ctx->pc = 0x5C0A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0A6Cu;
    // 0x5c0a70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0BD8u, 0x5C0A6Cu, 0x5C0A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0A74u;
label_5c0a74:
    // 0x5c0a74: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5C0A74u;
    {
        const bool branch_taken_0x5c0a74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0A74u;
        // 0x5c0a78: 0x8f8398d8  lw          $v1, -0x6728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0a74) {
            ctx->pc = 0x5C0A98u;
            goto label_5c0a98;
        }
    }
    ctx->pc = 0x5C0A7Cu;
    // 0x5c0a7c: 0xc170320  jal         func_5C0C80
    ctx->pc = 0x5C0A7Cu;
    SET_GPR_U32(ctx, 31, 0x5C0A84u);
    ctx->pc = 0x5C0A80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0A7Cu;
    // 0x5c0a80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C0C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0C80u, 0x5C0A7Cu, 0x5C0A84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0A84u;
label_5c0a84:
    // 0x5c0a84: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
    // 0x5c0a88: 0x90620028  lbu         $v0, 0x28($v1)
    ctx->pc = 0x5c0a88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x5c0a8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5c0a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5c0a90: 0xa0620028  sb          $v0, 0x28($v1)
    ctx->pc = 0x5c0a90u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 40), (uint8_t)GPR_U32(ctx, 2));
label_5c0a94:
    // 0x5c0a94: 0x8f8398d8  lw          $v1, -0x6728($gp)
    ctx->pc = 0x5c0a94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940888)));
label_5c0a98:
    // 0x5c0a98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c0a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0a9c: 0x90620028  lbu         $v0, 0x28($v1)
    ctx->pc = 0x5c0a9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x5c0aa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0aa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0aa4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x5c0aa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5c0aa8: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0AA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0AA8u;
        // 0x5c0aac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0AA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0AB0u;
    // 0x5c0ab0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x5c0ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5c0ab4: 0x0  nop
    ctx->pc = 0x5c0ab4u;
    // NOP
}
