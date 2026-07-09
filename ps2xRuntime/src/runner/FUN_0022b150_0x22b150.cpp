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

// Function: FUN_0022b150
// Address: 0x22b150 - 0x22b1d0
void FUN_0022b150_0x22b150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022b150_0x22b150");
#endif

    switch (ctx->pc) {
        case 0x22b174u: goto label_22b174;
        case 0x22b194u: goto label_22b194;
        case 0x22b1acu: goto label_22b1ac;
        case 0x22b1c4u: goto label_22b1c4;
        default: break;
    }

    ctx->pc = 0x22b150u;

    // 0x22b150: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22b150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22b154: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x22b154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b158: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b158u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b15c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22b15cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22b160: 0x24a569d0  addiu       $a1, $a1, 0x69D0
    ctx->pc = 0x22b160u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27088));
    // 0x22b164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b168: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22b168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b16c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B16Cu;
    SET_GPR_U32(ctx, 31, 0x22B174u);
    ctx->pc = 0x22B170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B16Cu;
    // 0x22b170: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B16Cu, 0x22B174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B174u;
label_22b174:
    // 0x22b174: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x22b174u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b178: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x22B178u;
    {
        const bool branch_taken_0x22b178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x22B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B178u;
        // 0x22b17c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b178) {
            ctx->pc = 0x22B1C8u;
            goto label_22b1c8;
        }
    }
    ctx->pc = 0x22B180u;
    // 0x22b180: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22b180u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22b184: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22b184u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22b188: 0x24a566e0  addiu       $a1, $a1, 0x66E0
    ctx->pc = 0x22b188u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26336));
    // 0x22b18c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22B18Cu;
    SET_GPR_U32(ctx, 31, 0x22B194u);
    ctx->pc = 0x22B190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B18Cu;
    // 0x22b190: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22B18Cu, 0x22B194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B194u;
label_22b194:
    // 0x22b194: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x22b194u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22b198: 0x2c63007d  sltiu       $v1, $v1, 0x7D
    ctx->pc = 0x22b198u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)125) ? 1 : 0);
    // 0x22b19c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x22B19Cu;
    {
        const bool branch_taken_0x22b19c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22B1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B19Cu;
        // 0x22b1a0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b19c) {
            ctx->pc = 0x22B1B0u;
            goto label_22b1b0;
        }
    }
    ctx->pc = 0x22B1A4u;
    // 0x22b1a4: 0xc069af0  jal         func_1A6BC0
    ctx->pc = 0x22B1A4u;
    SET_GPR_U32(ctx, 31, 0x22B1ACu);
    ctx->pc = 0x22B1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B1A4u;
    // 0x22b1a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A6BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A6BC0u, 0x22B1A4u, 0x22B1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B1ACu;
label_22b1ac:
    // 0x22b1ac: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x22b1acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_22b1b0:
    // 0x22b1b0: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x22b1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x22b1b4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x22B1B4u;
    {
        const bool branch_taken_0x22b1b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22B1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1B4u;
        // 0x22b1b8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22b1b4) {
            ctx->pc = 0x22B1C8u;
            goto label_22b1c8;
        }
    }
    ctx->pc = 0x22B1BCu;
    // 0x22b1bc: 0xc11d6f0  jal         func_475BC0
    ctx->pc = 0x22B1BCu;
    SET_GPR_U32(ctx, 31, 0x22B1C4u);
    ctx->pc = 0x475BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475BC0u, 0x22B1BCu, 0x22B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B1C4u;
label_22b1c4:
    // 0x22b1c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22b1c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_22b1c8:
    // 0x22b1c8: 0x3e00008  jr          $ra
    ctx->pc = 0x22B1C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1C8u;
        // 0x22b1cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B1C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B1D0u;
}
