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

// Function: FUN_0043ab70
// Address: 0x43ab70 - 0x43ac38
void FUN_0043ab70_0x43ab70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043ab70_0x43ab70");
#endif

    switch (ctx->pc) {
        case 0x43abc0u: goto label_43abc0;
        case 0x43abd0u: goto label_43abd0;
        case 0x43abe0u: goto label_43abe0;
        case 0x43abf0u: goto label_43abf0;
        case 0x43ac14u: goto label_43ac14;
        default: break;
    }

    ctx->pc = 0x43ab70u;

    // 0x43ab70: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43ab70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43ab74: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43ab74u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43ab78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43ab78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43ab7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43ab7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43ab80: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43ab80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43ab84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43ab84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43ab88: 0x2c830005  sltiu       $v1, $a0, 0x5
    ctx->pc = 0x43ab88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x43ab8c: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x43AB8Cu;
    {
        const bool branch_taken_0x43ab8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AB8Cu;
        // 0x43ab90: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ab8c) {
            ctx->pc = 0x43AC1Cu;
            goto label_43ac1c;
        }
    }
    ctx->pc = 0x43AB94u;
    // 0x43ab94: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43ab94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43ab98: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43ab98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43ab9c: 0x2442c590  addiu       $v0, $v0, -0x3A70
    ctx->pc = 0x43ab9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952336));
    // 0x43aba0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43aba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43aba4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43aba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43aba8: 0x800008  jr          $a0
    ctx->pc = 0x43ABA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43ABB0u: goto label_43abb0;
            case 0x43ABC8u: goto label_43abc8;
            case 0x43ABD8u: goto label_43abd8;
            case 0x43ABE8u: goto label_43abe8;
            case 0x43ABF8u: goto label_43abf8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43ABA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43ABB0u;
label_43abb0:
    // 0x43abb0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x43abb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43abb4: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x43abb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43abb8: 0xc10ea50  jal         func_43A940
    ctx->pc = 0x43ABB8u;
    SET_GPR_U32(ctx, 31, 0x43ABC0u);
    ctx->pc = 0x43ABBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43ABB8u;
    // 0x43abbc: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43A940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A940u, 0x43ABB8u, 0x43ABC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ABC0u;
label_43abc0:
    // 0x43abc0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43ABC0u;
    {
        const bool branch_taken_0x43abc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ABC0u;
        // 0x43abc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43abc0) {
            ctx->pc = 0x43AC28u;
            goto label_43ac28;
        }
    }
    ctx->pc = 0x43ABC8u;
label_43abc8:
    // 0x43abc8: 0xc10ea8a  jal         func_43AA28
    ctx->pc = 0x43ABC8u;
    SET_GPR_U32(ctx, 31, 0x43ABD0u);
    ctx->pc = 0x43AA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AA28u, 0x43ABC8u, 0x43ABD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ABD0u;
label_43abd0:
    // 0x43abd0: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x43ABD0u;
    {
        const bool branch_taken_0x43abd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ABD0u;
        // 0x43abd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43abd0) {
            ctx->pc = 0x43AC28u;
            goto label_43ac28;
        }
    }
    ctx->pc = 0x43ABD8u;
label_43abd8:
    // 0x43abd8: 0xc10ea7c  jal         func_43A9F0
    ctx->pc = 0x43ABD8u;
    SET_GPR_U32(ctx, 31, 0x43ABE0u);
    ctx->pc = 0x43A9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A9F0u, 0x43ABD8u, 0x43ABE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ABE0u;
label_43abe0:
    // 0x43abe0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x43ABE0u;
    {
        const bool branch_taken_0x43abe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ABE0u;
        // 0x43abe4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43abe0) {
            ctx->pc = 0x43AC28u;
            goto label_43ac28;
        }
    }
    ctx->pc = 0x43ABE8u;
label_43abe8:
    // 0x43abe8: 0xc10ea98  jal         func_43AA60
    ctx->pc = 0x43ABE8u;
    SET_GPR_U32(ctx, 31, 0x43ABF0u);
    ctx->pc = 0x43AA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AA60u, 0x43ABE8u, 0x43ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43ABF0u;
label_43abf0:
    // 0x43abf0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x43ABF0u;
    {
        const bool branch_taken_0x43abf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43ABF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43ABF0u;
        // 0x43abf4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43abf0) {
            ctx->pc = 0x43AC24u;
            goto label_43ac24;
        }
    }
    ctx->pc = 0x43ABF8u;
label_43abf8:
    // 0x43abf8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x43abf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x43abfc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x43abfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x43ac00: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x43ac00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x43ac04: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x43ac04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43ac08: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x43ac08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x43ac0c: 0xc10eaa0  jal         func_43AA80
    ctx->pc = 0x43AC0Cu;
    SET_GPR_U32(ctx, 31, 0x43AC14u);
    ctx->pc = 0x43AC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AC0Cu;
    // 0x43ac10: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43AA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43AA80u, 0x43AC0Cu, 0x43AC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AC14u;
label_43ac14:
    // 0x43ac14: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43AC14u;
    {
        const bool branch_taken_0x43ac14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AC14u;
        // 0x43ac18: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ac14) {
            ctx->pc = 0x43AC24u;
            goto label_43ac24;
        }
    }
    ctx->pc = 0x43AC1Cu;
label_43ac1c:
    // 0x43ac1c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43AC1Cu;
    {
        const bool branch_taken_0x43ac1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43AC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AC1Cu;
        // 0x43ac20: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43ac1c) {
            ctx->pc = 0x43AC28u;
            goto label_43ac28;
        }
    }
    ctx->pc = 0x43AC24u;
label_43ac24:
    // 0x43ac24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43ac24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43ac28:
    // 0x43ac28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43ac28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43ac2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43ac2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43ac30: 0x3e00008  jr          $ra
    ctx->pc = 0x43AC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AC30u;
        // 0x43ac34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AC38u;
}
