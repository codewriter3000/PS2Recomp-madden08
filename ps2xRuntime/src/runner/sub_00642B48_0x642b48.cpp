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

// Function: sub_00642B48
// Address: 0x642b48 - 0x642bd0
void sub_00642B48_0x642b48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00642B48_0x642b48");
#endif

    switch (ctx->pc) {
        case 0x642b64u: goto label_642b64;
        case 0x642b80u: goto label_642b80;
        case 0x642ba0u: goto label_642ba0;
        case 0x642bb8u: goto label_642bb8;
        default: break;
    }

    ctx->pc = 0x642b48u;

    // 0x642b48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x642b48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x642b4c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x642b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x642b50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x642b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x642b54: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x642b54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x642b58: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x642b58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x642b5c: 0xc19e43a  jal         func_6790E8
    ctx->pc = 0x642B5Cu;
    SET_GPR_U32(ctx, 31, 0x642B64u);
    ctx->pc = 0x642B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642B5Cu;
    // 0x642b60: 0xafa00008  sw          $zero, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6790E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6790E8u, 0x642B5Cu, 0x642B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642B64u;
label_642b64:
    // 0x642b64: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x642B64u;
    {
        const bool branch_taken_0x642b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x642B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642B64u;
        // 0x642b68: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x642b64) {
            ctx->pc = 0x642BA0u;
            goto label_642ba0;
        }
    }
    ctx->pc = 0x642B6Cu;
    // 0x642b6c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x642b6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642b70: 0x24a54f98  addiu       $a1, $a1, 0x4F98
    ctx->pc = 0x642b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20376));
    // 0x642b74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642b78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642B78u;
    SET_GPR_U32(ctx, 31, 0x642B80u);
    ctx->pc = 0x642B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642B78u;
    // 0x642b7c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642B78u, 0x642B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642B80u;
label_642b80:
    // 0x642b80: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x642b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642b84: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x642b84u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x642b88: 0x24a54fd0  addiu       $a1, $a1, 0x4FD0
    ctx->pc = 0x642b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20432));
    // 0x642b8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642b90: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x642b90u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x642b94: 0x240803fa  addiu       $t0, $zero, 0x3FA
    ctx->pc = 0x642b94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x642b98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642B98u;
    SET_GPR_U32(ctx, 31, 0x642BA0u);
    ctx->pc = 0x642B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642B98u;
    // 0x642b9c: 0x240903fb  addiu       $t1, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642B98u, 0x642BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642BA0u;
label_642ba0:
    // 0x642ba0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x642ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x642ba4: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x642ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x642ba8: 0x24a55028  addiu       $a1, $a1, 0x5028
    ctx->pc = 0x642ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20520));
    // 0x642bac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x642bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x642bb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x642BB0u;
    SET_GPR_U32(ctx, 31, 0x642BB8u);
    ctx->pc = 0x642BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x642BB0u;
    // 0x642bb4: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x642BB0u, 0x642BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x642BB8u;
label_642bb8:
    // 0x642bb8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x642bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x642bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x642bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x642bc0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x642bc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x642bc4: 0x3e00008  jr          $ra
    ctx->pc = 0x642BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x642BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x642BC4u;
        // 0x642bc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x642BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x642BCCu;
    // 0x642bcc: 0x0  nop
    ctx->pc = 0x642bccu;
    // NOP
}
