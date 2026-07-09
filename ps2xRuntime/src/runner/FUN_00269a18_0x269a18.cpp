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

// Function: FUN_00269a18
// Address: 0x269a18 - 0x269af0
void FUN_00269a18_0x269a18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00269a18_0x269a18");
#endif

    switch (ctx->pc) {
        case 0x269a64u: goto label_269a64;
        case 0x269a80u: goto label_269a80;
        case 0x269a94u: goto label_269a94;
        case 0x269aa8u: goto label_269aa8;
        case 0x269accu: goto label_269acc;
        default: break;
    }

    ctx->pc = 0x269a18u;

    // 0x269a18: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x269a18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x269a1c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x269a1cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x269a20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x269a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x269a24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x269a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x269a28: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x269a28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x269a2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x269a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x269a30: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x269a30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269a34: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x269a34u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x269a38: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x269A38u;
    {
        const bool branch_taken_0x269a38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A38u;
        // 0x269a3c: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a38) {
            ctx->pc = 0x269AD4u;
            goto label_269ad4;
        }
    }
    ctx->pc = 0x269A40u;
    // 0x269a40: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x269a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x269a44: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x269a44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x269a48: 0x2442bb40  addiu       $v0, $v0, -0x44C0
    ctx->pc = 0x269a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949696));
    // 0x269a4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x269a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x269a50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x269a50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x269a54: 0x800008  jr          $a0
    ctx->pc = 0x269A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x269A5Cu: goto label_269a5c;
            case 0x269A6Cu: goto label_269a6c;
            case 0x269A88u: goto label_269a88;
            case 0x269A9Cu: goto label_269a9c;
            case 0x269AB0u: goto label_269ab0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269A54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x269A5Cu;
label_269a5c:
    // 0x269a5c: 0xc09a550  jal         func_269540
    ctx->pc = 0x269A5Cu;
    SET_GPR_U32(ctx, 31, 0x269A64u);
    ctx->pc = 0x269A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A5Cu;
    // 0x269a60: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269540u, 0x269A5Cu, 0x269A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A64u;
label_269a64:
    // 0x269a64: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x269A64u;
    {
        const bool branch_taken_0x269a64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A64u;
        // 0x269a68: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a64) {
            ctx->pc = 0x269ADCu;
            goto label_269adc;
        }
    }
    ctx->pc = 0x269A6Cu;
label_269a6c:
    // 0x269a6c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x269a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x269a70: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x269a70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x269a74: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x269a74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x269a78: 0xc09a56e  jal         func_2695B8
    ctx->pc = 0x269A78u;
    SET_GPR_U32(ctx, 31, 0x269A80u);
    ctx->pc = 0x269A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A78u;
    // 0x269a7c: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2695B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2695B8u, 0x269A78u, 0x269A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A80u;
label_269a80:
    // 0x269a80: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x269A80u;
    {
        const bool branch_taken_0x269a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A80u;
        // 0x269a84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a80) {
            ctx->pc = 0x269AE0u;
            goto label_269ae0;
        }
    }
    ctx->pc = 0x269A88u;
label_269a88:
    // 0x269a88: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x269a88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x269a8c: 0xc09a59e  jal         func_269678
    ctx->pc = 0x269A8Cu;
    SET_GPR_U32(ctx, 31, 0x269A94u);
    ctx->pc = 0x269A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269A8Cu;
    // 0x269a90: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269678u, 0x269A8Cu, 0x269A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269A94u;
label_269a94:
    // 0x269a94: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x269A94u;
    {
        const bool branch_taken_0x269a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269A94u;
        // 0x269a98: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269a94) {
            ctx->pc = 0x269ADCu;
            goto label_269adc;
        }
    }
    ctx->pc = 0x269A9Cu;
label_269a9c:
    // 0x269a9c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x269a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x269aa0: 0xc09a5d8  jal         func_269760
    ctx->pc = 0x269AA0u;
    SET_GPR_U32(ctx, 31, 0x269AA8u);
    ctx->pc = 0x269AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269AA0u;
    // 0x269aa4: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269760u, 0x269AA0u, 0x269AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269AA8u;
label_269aa8:
    // 0x269aa8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x269AA8u;
    {
        const bool branch_taken_0x269aa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AA8u;
        // 0x269aac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269aa8) {
            ctx->pc = 0x269AE0u;
            goto label_269ae0;
        }
    }
    ctx->pc = 0x269AB0u;
label_269ab0:
    // 0x269ab0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x269ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x269ab4: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x269ab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x269ab8: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x269ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x269abc: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x269abcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x269ac0: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x269ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x269ac4: 0xc09a65e  jal         func_269978
    ctx->pc = 0x269AC4u;
    SET_GPR_U32(ctx, 31, 0x269ACCu);
    ctx->pc = 0x269AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269AC4u;
    // 0x269ac8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269978u, 0x269AC4u, 0x269ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269ACCu;
label_269acc:
    // 0x269acc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x269ACCu;
    {
        const bool branch_taken_0x269acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269ACCu;
        // 0x269ad0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269acc) {
            ctx->pc = 0x269AE0u;
            goto label_269ae0;
        }
    }
    ctx->pc = 0x269AD4u;
label_269ad4:
    // 0x269ad4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x269AD4u;
    {
        const bool branch_taken_0x269ad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AD4u;
        // 0x269ad8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269ad4) {
            ctx->pc = 0x269AE0u;
            goto label_269ae0;
        }
    }
    ctx->pc = 0x269ADCu;
label_269adc:
    // 0x269adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x269adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_269ae0:
    // 0x269ae0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x269ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x269ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x269ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x269ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x269AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269AE8u;
        // 0x269aec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269AF0u;
}
