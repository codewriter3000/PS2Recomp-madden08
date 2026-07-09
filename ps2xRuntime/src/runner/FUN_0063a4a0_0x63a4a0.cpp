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

// Function: FUN_0063a4a0
// Address: 0x63a4a0 - 0x63a598
void FUN_0063a4a0_0x63a4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0063a4a0_0x63a4a0");
#endif

    switch (ctx->pc) {
        case 0x63a4e8u: goto label_63a4e8;
        case 0x63a528u: goto label_63a528;
        case 0x63a568u: goto label_63a568;
        default: break;
    }

    ctx->pc = 0x63a4a0u;

    // 0x63a4a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63a4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63a4a4: 0x1082001c  beq         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x63A4A4u;
    {
        const bool branch_taken_0x63a4a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A4A4u;
        // 0x63a4a8: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a4a4) {
            ctx->pc = 0x63A518u;
            goto label_63a518;
        }
    }
    ctx->pc = 0x63A4ACu;
    // 0x63a4ac: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x63a4acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x63a4b0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x63A4B0u;
    {
        const bool branch_taken_0x63a4b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63a4b0) {
            ctx->pc = 0x63A4B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63A4B0u;
            // 0x63a4b4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63A4C8u;
            goto label_63a4c8;
        }
    }
    ctx->pc = 0x63A4B8u;
    // 0x63a4b8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63A4B8u;
    {
        const bool branch_taken_0x63a4b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x63A4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A4B8u;
        // 0x63a4bc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a4b8) {
            ctx->pc = 0x63A4D8u;
            goto label_63a4d8;
        }
    }
    ctx->pc = 0x63A4C0u;
    // 0x63a4c0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A4C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A4C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A4C8u;
label_63a4c8:
    // 0x63a4c8: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x63A4C8u;
    {
        const bool branch_taken_0x63a4c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x63A4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A4C8u;
        // 0x63a4cc: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a4c8) {
            ctx->pc = 0x63A558u;
            goto label_63a558;
        }
    }
    ctx->pc = 0x63A4D0u;
    // 0x63a4d0: 0x3e00008  jr          $ra
    ctx->pc = 0x63A4D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A4D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A4D8u;
label_63a4d8:
    // 0x63a4d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a4d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a4dc: 0x24499308  addiu       $t1, $v0, -0x6CF8
    ctx->pc = 0x63a4dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939400));
    // 0x63a4e0: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a4e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a4e4: 0x0  nop
    ctx->pc = 0x63a4e4u;
    // NOP
label_63a4e8:
    // 0x63a4e8: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a4e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a4ec: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a4f0: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a4f4: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a4f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a4f8: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a4fc: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a4fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a500: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x63a500u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x63a504: 0x2cc40015  sltiu       $a0, $a2, 0x15
    ctx->pc = 0x63a504u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x63a508: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A508u;
    {
        const bool branch_taken_0x63a508 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A508u;
        // 0x63a50c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a508) {
            ctx->pc = 0x63A4E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a4e8;
        }
    }
    ctx->pc = 0x63A510u;
    // 0x63a510: 0x3e00008  jr          $ra
    ctx->pc = 0x63A510u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A510u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A518u;
label_63a518:
    // 0x63a518: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63a518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63a51c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a520: 0x24499650  addiu       $t1, $v0, -0x69B0
    ctx->pc = 0x63a520u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940240));
    // 0x63a524: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a524u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
label_63a528:
    // 0x63a528: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a528u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a52c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a52cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a530: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a534: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a538: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a538u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a53c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a53cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a540: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x63a540u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x63a544: 0x2cc40011  sltiu       $a0, $a2, 0x11
    ctx->pc = 0x63a544u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x63a548: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A548u;
    {
        const bool branch_taken_0x63a548 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A548u;
        // 0x63a54c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a548) {
            ctx->pc = 0x63A528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a528;
        }
    }
    ctx->pc = 0x63A550u;
    // 0x63a550: 0x3e00008  jr          $ra
    ctx->pc = 0x63A550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A550u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A558u;
label_63a558:
    // 0x63a558: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63a558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63a55c: 0x244998f8  addiu       $t1, $v0, -0x6708
    ctx->pc = 0x63a55cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940920));
    // 0x63a560: 0x24080028  addiu       $t0, $zero, 0x28
    ctx->pc = 0x63a560u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x63a564: 0x0  nop
    ctx->pc = 0x63a564u;
    // NOP
label_63a568:
    // 0x63a568: 0xc81018  mult        $v0, $a2, $t0
    ctx->pc = 0x63a568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x63a56c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x63a56cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x63a570: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x63a570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x63a574: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x63a574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63a578: 0x24c20001  addiu       $v0, $a2, 0x1
    ctx->pc = 0x63a578u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x63a57c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x63a57cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x63a580: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x63a580u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x63a584: 0x2cc4000a  sltiu       $a0, $a2, 0xA
    ctx->pc = 0x63a584u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x63a588: 0x1480fff7  bnez        $a0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x63A588u;
    {
        const bool branch_taken_0x63a588 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63A58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63A588u;
        // 0x63a58c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63a588) {
            ctx->pc = 0x63A568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63a568;
        }
    }
    ctx->pc = 0x63A590u;
    // 0x63a590: 0x3e00008  jr          $ra
    ctx->pc = 0x63A590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63A590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63A598u;
}
