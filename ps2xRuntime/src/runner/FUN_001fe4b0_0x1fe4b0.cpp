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

// Function: FUN_001fe4b0
// Address: 0x1fe4b0 - 0x1fe588
void FUN_001fe4b0_0x1fe4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fe4b0_0x1fe4b0");
#endif

    ctx->pc = 0x1fe4b0u;

    // 0x1fe4b0: 0x24a3ffec  addiu       $v1, $a1, -0x14
    ctx->pc = 0x1fe4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967276));
    // 0x1fe4b4: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x1fe4b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x1fe4b8: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x1FE4B8u;
    {
        const bool branch_taken_0x1fe4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4B8u;
        // 0x1fe4bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4b8) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE4C0u;
    // 0x1fe4c0: 0x3c020013  lui         $v0, 0x13
    ctx->pc = 0x1fe4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
    // 0x1fe4c4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1fe4c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1fe4c8: 0x24423e20  addiu       $v0, $v0, 0x3E20
    ctx->pc = 0x1fe4c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15904));
    // 0x1fe4cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1fe4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1fe4d0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1fe4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1fe4d4: 0x800008  jr          $a0
    ctx->pc = 0x1FE4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1FE4DCu: goto label_1fe4dc;
            case 0x1FE4F4u: goto label_1fe4f4;
            case 0x1FE518u: goto label_1fe518;
            case 0x1FE53Cu: goto label_1fe53c;
            case 0x1FE560u: goto label_1fe560;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE4D4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1FE4DCu;
label_1fe4dc:
    // 0x1fe4dc: 0x90e20064  lbu         $v0, 0x64($a3)
    ctx->pc = 0x1fe4dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x1fe4e0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1FE4E0u;
    {
        const bool branch_taken_0x1fe4e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe4e0) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE4E8u;
    // 0x1fe4e8: 0x8ce20054  lw          $v0, 0x54($a3)
    ctx->pc = 0x1fe4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x1fe4ec: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x1FE4ECu;
    {
        const bool branch_taken_0x1fe4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE4ECu;
        // 0x1fe4f0: 0x2845fff6  slti        $a1, $v0, -0xA (Delay Slot)
        SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4294967286) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe4ec) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE4F4u;
label_1fe4f4:
    // 0x1fe4f4: 0x90e20064  lbu         $v0, 0x64($a3)
    ctx->pc = 0x1fe4f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x1fe4f8: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1FE4F8u;
    {
        const bool branch_taken_0x1fe4f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe4f8) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE500u;
    // 0x1fe500: 0x8ce70054  lw          $a3, 0x54($a3)
    ctx->pc = 0x1fe500u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x1fe504: 0x28e2fff6  slti        $v0, $a3, -0xA
    ctx->pc = 0x1fe504u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967286) ? 1 : 0);
    // 0x1fe508: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1FE508u;
    {
        const bool branch_taken_0x1fe508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe508) {
            ctx->pc = 0x1FE50Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE508u;
            // 0x1fe50c: 0x28e5fffb  slti        $a1, $a3, -0x5 (Delay Slot)
            SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967291) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE510u;
    // 0x1fe510: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1FE510u;
    {
        const bool branch_taken_0x1fe510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe510) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE518u;
label_1fe518:
    // 0x1fe518: 0x90e20064  lbu         $v0, 0x64($a3)
    ctx->pc = 0x1fe518u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x1fe51c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1FE51Cu;
    {
        const bool branch_taken_0x1fe51c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe51c) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE524u;
    // 0x1fe524: 0x8ce70054  lw          $a3, 0x54($a3)
    ctx->pc = 0x1fe524u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x1fe528: 0x28e2fffb  slti        $v0, $a3, -0x5
    ctx->pc = 0x1fe528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)4294967291) ? 1 : 0);
    // 0x1fe52c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x1FE52Cu;
    {
        const bool branch_taken_0x1fe52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe52c) {
            ctx->pc = 0x1FE530u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE52Cu;
            // 0x1fe530: 0x28e50006  slti        $a1, $a3, 0x6 (Delay Slot)
            SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)6) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE534u;
    // 0x1fe534: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE534u;
    {
        const bool branch_taken_0x1fe534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe534) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE53Cu;
label_1fe53c:
    // 0x1fe53c: 0x90e20064  lbu         $v0, 0x64($a3)
    ctx->pc = 0x1fe53cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x1fe540: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1FE540u;
    {
        const bool branch_taken_0x1fe540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe540) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE548u;
    // 0x1fe548: 0x8ce70054  lw          $a3, 0x54($a3)
    ctx->pc = 0x1fe548u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x1fe54c: 0x28e20006  slti        $v0, $a3, 0x6
    ctx->pc = 0x1fe54cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x1fe550: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x1FE550u;
    {
        const bool branch_taken_0x1fe550 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe550) {
            ctx->pc = 0x1FE554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE550u;
            // 0x1fe554: 0x28e5000b  slti        $a1, $a3, 0xB (Delay Slot)
            SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)11) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE558u;
    // 0x1fe558: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1FE558u;
    {
        const bool branch_taken_0x1fe558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe558) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE560u;
label_1fe560:
    // 0x1fe560: 0x90e20064  lbu         $v0, 0x64($a3)
    ctx->pc = 0x1fe560u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 100)));
    // 0x1fe564: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FE564u;
    {
        const bool branch_taken_0x1fe564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe564) {
            ctx->pc = 0x1FE578u;
            goto label_1fe578;
        }
    }
    ctx->pc = 0x1FE56Cu;
    // 0x1fe56c: 0x8ce20054  lw          $v0, 0x54($a3)
    ctx->pc = 0x1fe56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 84)));
    // 0x1fe570: 0x2842000b  slti        $v0, $v0, 0xB
    ctx->pc = 0x1fe570u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x1fe574: 0x38450001  xori        $a1, $v0, 0x1
    ctx->pc = 0x1fe574u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_1fe578:
    // 0x1fe578: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE578u;
    {
        const bool branch_taken_0x1fe578 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe578) {
            ctx->pc = 0x1FE57Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE578u;
            // 0x1fe57c: 0xa1050000  sb          $a1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE580u;
            goto label_1fe580;
        }
    }
    ctx->pc = 0x1FE580u;
label_1fe580:
    // 0x1fe580: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE580u;
        // 0x1fe584: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE588u;
}
