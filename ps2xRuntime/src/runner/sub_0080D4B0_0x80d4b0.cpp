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

// Function: sub_0080D4B0
// Address: 0x80d4b0 - 0x80d5d8
void sub_0080D4B0_0x80d4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080D4B0_0x80d4b0");
#endif

    switch (ctx->pc) {
        case 0x80d530u: goto label_80d530;
        case 0x80d548u: goto label_80d548;
        default: break;
    }

    ctx->pc = 0x80d4b0u;

    // 0x80d4b0: 0x2ca200ff  sltiu       $v0, $a1, 0xFF
    ctx->pc = 0x80d4b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x80d4b4: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x80D4B4u;
    {
        const bool branch_taken_0x80d4b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D4B4u;
        // 0x80d4b8: 0x80502d  daddu       $t2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d4b4) {
            ctx->pc = 0x80D5A4u;
            goto label_80d5a4;
        }
    }
    ctx->pc = 0x80D4BCu;
    // 0x80d4bc: 0x8d420054  lw          $v0, 0x54($t2)
    ctx->pc = 0x80d4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 84)));
    // 0x80d4c0: 0x9143004a  lbu         $v1, 0x4A($t2)
    ctx->pc = 0x80d4c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 74)));
    // 0x80d4c4: 0x3842ffff  xori        $v0, $v0, 0xFFFF
    ctx->pc = 0x80d4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)65535);
    // 0x80d4c8: 0x2467ffff  addiu       $a3, $v1, -0x1
    ctx->pc = 0x80d4c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x80d4cc: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x80d4ccu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x80d4d0: 0xe4182a  slt         $v1, $a3, $a0
    ctx->pc = 0x80d4d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x80d4d4: 0x14600038  bnez        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x80D4D4u;
    {
        const bool branch_taken_0x80d4d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D4D4u;
        // 0x80d4d8: 0x240900ff  addiu       $t1, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d4d4) {
            ctx->pc = 0x80D5B8u;
            goto label_80d5b8;
        }
    }
    ctx->pc = 0x80D4DCu;
    // 0x80d4dc: 0xe41023  subu        $v0, $a3, $a0
    ctx->pc = 0x80d4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x80d4e0: 0x25480054  addiu       $t0, $t2, 0x54
    ctx->pc = 0x80d4e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 84));
    // 0x80d4e4: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x80d4e4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x80d4e8: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x80d4e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x80d4ec: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x80d4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x80d4f0: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x80d4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x80d4f4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80d4f8: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x80d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x80d4fc: 0x5040002e  beql        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x80D4FCu;
    {
        const bool branch_taken_0x80d4fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80d4fc) {
            ctx->pc = 0x80D500u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D4FCu;
            // 0x80d500: 0x30c900ff  andi        $t1, $a2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D5B8u;
            goto label_80d5b8;
        }
    }
    ctx->pc = 0x80D504u;
    // 0x80d504: 0x441000a  bgez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x80D504u;
    {
        const bool branch_taken_0x80d504 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x80d504) {
            ctx->pc = 0x80D530u;
            goto label_80d530;
        }
    }
    ctx->pc = 0x80D50Cu;
    // 0x80d50c: 0x14c7000e  bne         $a2, $a3, . + 4 + (0xE << 2)
    ctx->pc = 0x80D50Cu;
    {
        const bool branch_taken_0x80d50c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x80D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D50Cu;
        // 0x80d510: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d50c) {
            ctx->pc = 0x80D548u;
            goto label_80d548;
        }
    }
    ctx->pc = 0x80D514u;
    // 0x80d514: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x80d514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x80d518: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x80d518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x80d51c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80d51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80d520: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x80d520u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x80d524: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x80D524u;
    {
        const bool branch_taken_0x80d524 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D524u;
        // 0x80d528: 0x83480a  movz        $t1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d524) {
            ctx->pc = 0x80D5B8u;
            goto label_80d5b8;
        }
    }
    ctx->pc = 0x80D52Cu;
    // 0x80d52c: 0x0  nop
    ctx->pc = 0x80d52cu;
    // NOP
label_80d530:
    // 0x80d530: 0x14c40005  bne         $a2, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x80D530u;
    {
        const bool branch_taken_0x80d530 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        ctx->pc = 0x80D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D530u;
        // 0x80d534: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d530) {
            ctx->pc = 0x80D548u;
            goto label_80d548;
        }
    }
    ctx->pc = 0x80D538u;
    // 0x80d538: 0x71100  sll         $v0, $a3, 4
    ctx->pc = 0x80d538u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x80d53c: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x80d53cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x80d540: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x80D540u;
    {
        const bool branch_taken_0x80d540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D540u;
        // 0x80d544: 0x1021021  addu        $v0, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d540) {
            ctx->pc = 0x80D594u;
            goto label_80d594;
        }
    }
    ctx->pc = 0x80D548u;
label_80d548:
    // 0x80d548: 0xe4102a  slt         $v0, $a3, $a0
    ctx->pc = 0x80d548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x80d54c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x80D54Cu;
    {
        const bool branch_taken_0x80d54c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80D550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D54Cu;
        // 0x80d550: 0xe41023  subu        $v0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d54c) {
            ctx->pc = 0x80D5B8u;
            goto label_80d5b8;
        }
    }
    ctx->pc = 0x80D554u;
    // 0x80d554: 0x25480054  addiu       $t0, $t2, 0x54
    ctx->pc = 0x80d554u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), 84));
    // 0x80d558: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x80d558u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x80d55c: 0x443021  addu        $a2, $v0, $a0
    ctx->pc = 0x80d55cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x80d560: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x80d560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x80d564: 0x1031821  addu        $v1, $t0, $v1
    ctx->pc = 0x80d564u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x80d568: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x80d568u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x80d56c: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x80d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x80d570: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x80D570u;
    {
        const bool branch_taken_0x80d570 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x80d570) {
            ctx->pc = 0x80D574u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80D570u;
            // 0x80d574: 0x30c900ff  andi        $t1, $a2, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x80D5B8u;
            goto label_80d5b8;
        }
    }
    ctx->pc = 0x80D578u;
    // 0x80d578: 0x441ffed  bgez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x80D578u;
    {
        const bool branch_taken_0x80d578 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x80d578) {
            ctx->pc = 0x80D530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d530;
        }
    }
    ctx->pc = 0x80D580u;
    // 0x80d580: 0x14c7fff1  bne         $a2, $a3, . + 4 + (-0xF << 2)
    ctx->pc = 0x80D580u;
    {
        const bool branch_taken_0x80d580 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 7));
        ctx->pc = 0x80D584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D580u;
        // 0x80d584: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d580) {
            ctx->pc = 0x80D548u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_80d548;
        }
    }
    ctx->pc = 0x80D588u;
    // 0x80d588: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x80d588u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x80d58c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x80d58cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x80d590: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x80d590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
label_80d594:
    // 0x80d594: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x80d594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x80d598: 0xa31826  xor         $v1, $a1, $v1
    ctx->pc = 0x80d598u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 3));
    // 0x80d59c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x80D59Cu;
    {
        const bool branch_taken_0x80d59c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x80D5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D59Cu;
        // 0x80d5a0: 0x83480a  movz        $t1, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80d59c) {
            ctx->pc = 0x80D5B8u;
            goto label_80d5b8;
        }
    }
    ctx->pc = 0x80D5A4u;
label_80d5a4:
    // 0x80d5a4: 0x9142004a  lbu         $v0, 0x4A($t2)
    ctx->pc = 0x80d5a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 10), 74)));
    // 0x80d5a8: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x80d5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x80d5ac: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x80d5acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x80d5b0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x80d5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x80d5b4: 0x62480b  movn        $t1, $v1, $v0
    ctx->pc = 0x80d5b4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 3));
label_80d5b8:
    // 0x80d5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x80D5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80D5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80D5B8u;
        // 0x80d5bc: 0x120102d  daddu       $v0, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80D5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80D5C0u;
    // 0x80d5c0: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x80d5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x80d5c4: 0x0  nop
    ctx->pc = 0x80d5c4u;
    // NOP
    // 0x80d5c8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x80d5c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x80d5cc: 0x0  nop
    ctx->pc = 0x80d5ccu;
    // NOP
    // 0x80d5d0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x80d5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x80d5d4: 0x0  nop
    ctx->pc = 0x80d5d4u;
    // NOP
}
