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

// Function: FUN_00619b80
// Address: 0x619b80 - 0x619c00
void FUN_00619b80_0x619b80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00619b80_0x619b80");
#endif

    switch (ctx->pc) {
        case 0x619ba8u: goto label_619ba8;
        case 0x619bbcu: goto label_619bbc;
        case 0x619bd0u: goto label_619bd0;
        default: break;
    }

    ctx->pc = 0x619b80u;

    // 0x619b80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x619b80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x619b84: 0x8f829c8c  lw          $v0, -0x6374($gp)
    ctx->pc = 0x619b84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x619b88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x619b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x619b8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x619b8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x619b90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x619b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x619b94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x619b94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x619b98: 0x90430018  lbu         $v1, 0x18($v0)
    ctx->pc = 0x619b98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x619b9c: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x619B9Cu;
    {
        const bool branch_taken_0x619b9c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x619BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619B9Cu;
        // 0x619ba0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619b9c) {
            ctx->pc = 0x619BE8u;
            goto label_619be8;
        }
    }
    ctx->pc = 0x619BA4u;
    // 0x619ba4: 0x0  nop
    ctx->pc = 0x619ba4u;
    // NOP
label_619ba8:
    // 0x619ba8: 0x325100ff  andi        $s1, $s2, 0xFF
    ctx->pc = 0x619ba8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x619bac: 0x128080  sll         $s0, $s2, 2
    ctx->pc = 0x619bacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x619bb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x619bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619bb4: 0xc1866a2  jal         func_619A88
    ctx->pc = 0x619BB4u;
    SET_GPR_U32(ctx, 31, 0x619BBCu);
    ctx->pc = 0x619BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619BB4u;
    // 0x619bb8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619A88u, 0x619BB4u, 0x619BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619BBCu;
label_619bbc:
    // 0x619bbc: 0x8f839c8c  lw          $v1, -0x6374($gp)
    ctx->pc = 0x619bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x619bc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x619bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x619bc4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x619bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x619bc8: 0xc1866c0  jal         func_619B00
    ctx->pc = 0x619BC8u;
    SET_GPR_U32(ctx, 31, 0x619BD0u);
    ctx->pc = 0x619BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619BC8u;
    // 0x619bcc: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619B00u, 0x619BC8u, 0x619BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619BD0u;
label_619bd0:
    // 0x619bd0: 0x8f849c8c  lw          $a0, -0x6374($gp)
    ctx->pc = 0x619bd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941836)));
    // 0x619bd4: 0x2e430002  sltiu       $v1, $s2, 0x2
    ctx->pc = 0x619bd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x619bd8: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x619bd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x619bdc: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x619BDCu;
    {
        const bool branch_taken_0x619bdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x619BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619BDCu;
        // 0x619be0: 0xae020010  sw          $v0, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619bdc) {
            ctx->pc = 0x619BA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_619ba8;
        }
    }
    ctx->pc = 0x619BE4u;
    // 0x619be4: 0xa0800018  sb          $zero, 0x18($a0)
    ctx->pc = 0x619be4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 0));
label_619be8:
    // 0x619be8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x619be8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x619bec: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x619becu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x619bf0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x619bf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x619bf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619bf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x619bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x619BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619BF8u;
        // 0x619bfc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x619BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619C00u;
}
