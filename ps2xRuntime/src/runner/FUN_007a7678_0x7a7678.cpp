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

// Function: FUN_007a7678
// Address: 0x7a7678 - 0x7a76f8
void FUN_007a7678_0x7a7678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a7678_0x7a7678");
#endif

    switch (ctx->pc) {
        case 0x7a7698u: goto label_7a7698;
        case 0x7a76d0u: goto label_7a76d0;
        default: break;
    }

    ctx->pc = 0x7a7678u;

    // 0x7a7678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7a7678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7a767c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x7a767cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7680: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7a7680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7a7684: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7a7684u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a7688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a768c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7a768cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a7690: 0x8f865898  lw          $a2, 0x5898($gp)
    ctx->pc = 0x7a7690u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a7694: 0x0  nop
    ctx->pc = 0x7a7694u;
    // NOP
label_7a7698:
    // 0x7a7698: 0x206102a  slt         $v0, $s0, $a2
    ctx->pc = 0x7a7698u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x7a769c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7A769Cu;
    {
        const bool branch_taken_0x7a769c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A76A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A769Cu;
        // 0x7a76a0: 0x101940  sll         $v1, $s0, 5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a769c) {
            ctx->pc = 0x7A76D4u;
            goto label_7a76d4;
        }
    }
    ctx->pc = 0x7A76A4u;
    // 0x7a76a4: 0x8f8458b0  lw          $a0, 0x58B0($gp)
    ctx->pc = 0x7a76a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a76a8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7a76a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a76ac: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a76acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a76b0: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x7a76b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x7a76b4: 0x5445fff8  bnel        $v0, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7A76B4u;
    {
        const bool branch_taken_0x7a76b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a76b4) {
            ctx->pc = 0x7A76B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A76B4u;
            // 0x7a76b8: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7698;
        }
    }
    ctx->pc = 0x7A76BCu;
    // 0x7a76bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7a76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a76c0: 0x5448fff5  bnel        $v0, $t0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7A76C0u;
    {
        const bool branch_taken_0x7a76c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x7a76c0) {
            ctx->pc = 0x7A76C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A76C0u;
            // 0x7a76c4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A7698u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a7698;
        }
    }
    ctx->pc = 0x7A76C8u;
    // 0x7a76c8: 0xc1e9dbe  jal         func_7A76F8
    ctx->pc = 0x7A76C8u;
    SET_GPR_U32(ctx, 31, 0x7A76D0u);
    ctx->pc = 0x7A76CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A76C8u;
    // 0x7a76cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A76F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A76F8u, 0x7A76C8u, 0x7A76D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A76D0u;
label_7a76d0:
    // 0x7a76d0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7a76d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a76d4:
    // 0x7a76d4: 0x8f835898  lw          $v1, 0x5898($gp)
    ctx->pc = 0x7a76d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22680)));
    // 0x7a76d8: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x7a76d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x7a76dc: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x7a76dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x7a76e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a76e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a76e4: 0x2031826  xor         $v1, $s0, $v1
    ctx->pc = 0x7a76e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 3));
    // 0x7a76e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7a76e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a76ec: 0xe3100b  movn        $v0, $a3, $v1
    ctx->pc = 0x7a76ecu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 7));
    // 0x7a76f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7A76F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A76F0u;
        // 0x7a76f4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A76F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A76F8u;
}
