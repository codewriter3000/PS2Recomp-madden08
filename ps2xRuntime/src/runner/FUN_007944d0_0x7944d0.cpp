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

// Function: FUN_007944d0
// Address: 0x7944d0 - 0x794700
void FUN_007944d0_0x7944d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007944d0_0x7944d0");
#endif

    switch (ctx->pc) {
        case 0x794508u: goto label_794508;
        case 0x794648u: goto label_794648;
        default: break;
    }

    ctx->pc = 0x7944d0u;

    // 0x7944d0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7944d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7944d4: 0x80682d  daddu       $t5, $a0, $zero
    ctx->pc = 0x7944d4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7944d8: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x7944d8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7944dc: 0xd1880  sll         $v1, $t5, 2
    ctx->pc = 0x7944dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 13), 2));
    // 0x7944e0: 0x24420440  addiu       $v0, $v0, 0x440
    ctx->pc = 0x7944e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1088));
    // 0x7944e4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7944e4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7944e8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7944e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7944ec: 0x8c480304  lw          $t0, 0x304($v0)
    ctx->pc = 0x7944ecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 772)));
    // 0x7944f0: 0x91020062  lbu         $v0, 0x62($t0)
    ctx->pc = 0x7944f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 98)));
    // 0x7944f4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7944F4u;
    {
        const bool branch_taken_0x7944f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7944F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7944F4u;
        // 0x7944f8: 0x240c0001  addiu       $t4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7944f4) {
            ctx->pc = 0x794524u;
            goto label_794524;
        }
    }
    ctx->pc = 0x7944FCu;
    // 0x7944fc: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7944fcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x794500: 0x25040010  addiu       $a0, $t0, 0x10
    ctx->pc = 0x794500u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x794504: 0x0  nop
    ctx->pc = 0x794504u;
    // NOP
label_794508:
    // 0x794508: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x794508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79450c: 0x2529ffff  addiu       $t1, $t1, -0x1
    ctx->pc = 0x79450cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967295));
    // 0x794510: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x794510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x794514: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x794514u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x794518: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x794518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x79451c: 0x1520fffa  bnez        $t1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x79451Cu;
    {
        const bool branch_taken_0x79451c = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x794520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79451Cu;
        // 0x794520: 0x2500a  movz        $t2, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 10, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79451c) {
            ctx->pc = 0x794508u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_794508;
        }
    }
    ctx->pc = 0x794524u;
label_794524:
    // 0x794524: 0x11400023  beqz        $t2, . + 4 + (0x23 << 2)
    ctx->pc = 0x794524u;
    {
        const bool branch_taken_0x794524 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x794528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794524u;
        // 0x794528: 0x25030034  addiu       $v1, $t0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794524) {
            ctx->pc = 0x7945B4u;
            goto label_7945b4;
        }
    }
    ctx->pc = 0x79452Cu;
    // 0x79452c: 0x95020044  lhu         $v0, 0x44($t0)
    ctx->pc = 0x79452cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 68)));
    // 0x794530: 0x8d030054  lw          $v1, 0x54($t0)
    ctx->pc = 0x794530u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 84)));
    // 0x794534: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x794534u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x794538: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x794538u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x79453c: 0x2442007c  addiu       $v0, $v0, 0x7C
    ctx->pc = 0x79453cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 124));
    // 0x794540: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x794540u;
    {
        const bool branch_taken_0x794540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x794544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794540u;
        // 0x794544: 0x1024821  addu        $t1, $t0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794540) {
            ctx->pc = 0x79457Cu;
            goto label_79457c;
        }
    }
    ctx->pc = 0x794548u;
    // 0x794548: 0x8d630440  lw          $v1, 0x440($t3)
    ctx->pc = 0x794548u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 1088)));
    // 0x79454c: 0x25620440  addiu       $v0, $t3, 0x440
    ctx->pc = 0x79454cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), 1088));
    // 0x794550: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x794550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x794554: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x794554u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794558: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x794558u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x79455c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x79455cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x794560: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x794560u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x794564: 0xa46d0002  sh          $t5, 0x2($v1)
    ctx->pc = 0x794564u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2), (uint16_t)GPR_U32(ctx, 13));
    // 0x794568: 0x8d240008  lw          $a0, 0x8($t1)
    ctx->pc = 0x794568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x79456c: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x79456cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x794570: 0x8d620440  lw          $v0, 0x440($t3)
    ctx->pc = 0x794570u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 1088)));
    // 0x794574: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794578: 0xad620440  sw          $v0, 0x440($t3)
    ctx->pc = 0x794578u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 1088), GPR_U32(ctx, 2));
label_79457c:
    // 0x79457c: 0x95020044  lhu         $v0, 0x44($t0)
    ctx->pc = 0x79457cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 68)));
    // 0x794580: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794584: 0xa5020044  sh          $v0, 0x44($t0)
    ctx->pc = 0x794584u;
    WRITE16(ADD32(GPR_U32(ctx, 8), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x794588: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x794588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x79458c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x79458cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x794590: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x794590u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x794594: 0x95040044  lhu         $a0, 0x44($t0)
    ctx->pc = 0x794594u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 68)));
    // 0x794598: 0x95020040  lhu         $v0, 0x40($t0)
    ctx->pc = 0x794598u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x79459c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x79459cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7945a0: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7945a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7945a4: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x7945a4u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7945a8: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7945A8u;
    {
        const bool branch_taken_0x7945a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7945a8) {
            ctx->pc = 0x7945ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7945A8u;
            // 0x7945ac: 0xa5000044  sh          $zero, 0x44($t0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 8), 68), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7945B0u;
            goto label_7945b0;
        }
    }
    ctx->pc = 0x7945B0u;
label_7945b0:
    // 0x7945b0: 0x25030034  addiu       $v1, $t0, 0x34
    ctx->pc = 0x7945b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 52));
label_7945b4:
    // 0x7945b4: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x7945b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x7945b8: 0x60c82d  daddu       $t9, $v1, $zero
    ctx->pc = 0x7945b8u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7945bc: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x7945bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7945c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7945c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7945c4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x7945c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7945c8: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7945C8u;
    {
        const bool branch_taken_0x7945c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7945CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7945C8u;
        // 0x7945cc: 0x25040028  addiu       $a0, $t0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7945c8) {
            ctx->pc = 0x7945D8u;
            goto label_7945d8;
        }
    }
    ctx->pc = 0x7945D0u;
    // 0x7945d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7945D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7945D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7945D0u;
        // 0x7945d4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7945D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7945D8u;
label_7945d8:
    // 0x7945d8: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7945d8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7945dc: 0x80782d  daddu       $t7, $a0, $zero
    ctx->pc = 0x7945dcu;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7945e0: 0x25020010  addiu       $v0, $t0, 0x10
    ctx->pc = 0x7945e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x7945e4: 0x8d2021  addu        $a0, $a0, $t5
    ctx->pc = 0x7945e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 13)));
    // 0x7945e8: 0xa0c02d  daddu       $t8, $a1, $zero
    ctx->pc = 0x7945e8u;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7945ec: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7945ecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7945f0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x7945f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7945f4: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x7945f4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7945f8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x7945f8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7945fc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x7945fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x794600: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x794600u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x794604: 0x31ac3  sra         $v1, $v1, 11
    ctx->pc = 0x794604u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 11));
    // 0x794608: 0x2463007c  addiu       $v1, $v1, 0x7C
    ctx->pc = 0x794608u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 124));
    // 0x79460c: 0x1035821  addu        $t3, $t0, $v1
    ctx->pc = 0x79460cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x794610: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x794610u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x794614: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x794614u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x794618: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x794618u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x79461c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x79461cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x794620: 0x8d630004  lw          $v1, 0x4($t3)
    ctx->pc = 0x794620u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x794624: 0x31fc3  sra         $v1, $v1, 31
    ctx->pc = 0x794624u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 31));
    // 0x794628: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x794628u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x79462c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x79462cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x794630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794634: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x794634u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x794638: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x794638u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x79463c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x79463cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x794640: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x794640u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x794644: 0x0  nop
    ctx->pc = 0x794644u;
    // NOP
label_794648:
    // 0x794648: 0x8d430000  lw          $v1, 0x0($t2)
    ctx->pc = 0x794648u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x79464c: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x79464cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x794650: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x794650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x794654: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x794654u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x794658: 0x2600a  movz        $t4, $zero, $v0
    ctx->pc = 0x794658u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 12, GPR_VEC(ctx, 0));
    // 0x79465c: 0x158e0005  bne         $t4, $t6, . + 4 + (0x5 << 2)
    ctx->pc = 0x79465Cu;
    {
        const bool branch_taken_0x79465c = (GPR_U64(ctx, 12) != GPR_U64(ctx, 14));
        ctx->pc = 0x794660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79465Cu;
        // 0x794660: 0x254a0004  addiu       $t2, $t2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79465c) {
            ctx->pc = 0x794674u;
            goto label_794674;
        }
    }
    ctx->pc = 0x794664u;
    // 0x794664: 0x91020062  lbu         $v0, 0x62($t0)
    ctx->pc = 0x794664u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 98)));
    // 0x794668: 0x122102a  slt         $v0, $t1, $v0
    ctx->pc = 0x794668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x79466c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x79466Cu;
    {
        const bool branch_taken_0x79466c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79466c) {
            ctx->pc = 0x794648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_794648;
        }
    }
    ctx->pc = 0x794674u;
label_794674:
    // 0x794674: 0x11800011  beqz        $t4, . + 4 + (0x11 << 2)
    ctx->pc = 0x794674u;
    {
        const bool branch_taken_0x794674 = (GPR_U64(ctx, 12) == GPR_U64(ctx, 0));
        ctx->pc = 0x794678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x794674u;
        // 0x794678: 0x1ed2021  addu        $a0, $t7, $t5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x794674) {
            ctx->pc = 0x7946BCu;
            goto label_7946bc;
        }
    }
    ctx->pc = 0x79467Cu;
    // 0x79467c: 0x8d02000c  lw          $v0, 0xC($t0)
    ctx->pc = 0x79467cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x794680: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x794680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x794684: 0xad02000c  sw          $v0, 0xC($t0)
    ctx->pc = 0x794684u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 2));
    // 0x794688: 0x8d630004  lw          $v1, 0x4($t3)
    ctx->pc = 0x794688u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x79468c: 0x8d040048  lw          $a0, 0x48($t0)
    ctx->pc = 0x79468cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 72)));
    // 0x794690: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x794690u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x794694: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x794694u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x794698: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x794698u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x79469c: 0xad040048  sw          $a0, 0x48($t0)
    ctx->pc = 0x79469cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 72), GPR_U32(ctx, 4));
    // 0x7946a0: 0x8d620004  lw          $v0, 0x4($t3)
    ctx->pc = 0x7946a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 4)));
    // 0x7946a4: 0x8d03004c  lw          $v1, 0x4C($t0)
    ctx->pc = 0x7946a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 76)));
    // 0x7946a8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7946a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7946ac: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x7946acu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x7946b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7946b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7946b4: 0xad03004c  sw          $v1, 0x4C($t0)
    ctx->pc = 0x7946b4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 76), GPR_U32(ctx, 3));
    // 0x7946b8: 0x1ed2021  addu        $a0, $t7, $t5
    ctx->pc = 0x7946b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 13)));
label_7946bc:
    // 0x7946bc: 0x94830000  lhu         $v1, 0x0($a0)
    ctx->pc = 0x7946bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7946c0: 0x95020040  lhu         $v0, 0x40($t0)
    ctx->pc = 0x7946c0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 64)));
    // 0x7946c4: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x7946c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x7946c8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7946c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7946cc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x7946ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7946d0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7946D0u;
    {
        const bool branch_taken_0x7946d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7946d0) {
            ctx->pc = 0x7946D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7946D0u;
            // 0x7946d4: 0xa4800000  sh          $zero, 0x0($a0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7946D8u;
            goto label_7946d8;
        }
    }
    ctx->pc = 0x7946D8u;
label_7946d8:
    // 0x7946d8: 0x32d2021  addu        $a0, $t9, $t5
    ctx->pc = 0x7946d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 13)));
    // 0x7946dc: 0x1782821  addu        $a1, $t3, $t8
    ctx->pc = 0x7946dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 24)));
    // 0x7946e0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7946e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7946e4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7946e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7946e8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7946e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7946ec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x7946ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7946f0: 0xa4820000  sh          $v0, 0x0($a0)
    ctx->pc = 0x7946f0u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x7946f4: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x7946f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x7946f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7946F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7946FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7946F8u;
        // 0x7946fc: 0x62100a  movz        $v0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7946F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x794700u;
}
