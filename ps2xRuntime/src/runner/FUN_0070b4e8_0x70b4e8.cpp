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

// Function: FUN_0070b4e8
// Address: 0x70b4e8 - 0x70b668
void FUN_0070b4e8_0x70b4e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070b4e8_0x70b4e8");
#endif

    ctx->pc = 0x70b4e8u;

    // 0x70b4e8: 0x94c00  sll         $t1, $t1, 16
    ctx->pc = 0x70b4e8u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 16));
    // 0x70b4ec: 0xc0702d  daddu       $t6, $a2, $zero
    ctx->pc = 0x70b4ecu;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b4f0: 0x8f83cad0  lw          $v1, -0x3530($gp)
    ctx->pc = 0x70b4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953680)));
    // 0x70b4f4: 0x94c03  sra         $t1, $t1, 16
    ctx->pc = 0x70b4f4u;
    SET_GPR_S32(ctx, 9, SRA32(GPR_S32(ctx, 9), 16));
    // 0x70b4f8: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x70b4f8u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70b4fc: 0x30a600ff  andi        $a2, $a1, 0xFF
    ctx->pc = 0x70b4fcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x70b500: 0x30ecffff  andi        $t4, $a3, 0xFFFF
    ctx->pc = 0x70b500u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x70b504: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x70b504u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x70b508: 0x14620055  bne         $v1, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x70B508u;
    {
        const bool branch_taken_0x70b508 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x70B50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B508u;
        // 0x70b50c: 0x310dffff  andi        $t5, $t0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 13, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b508) {
            ctx->pc = 0x70B660u;
            goto label_70b660;
        }
    }
    ctx->pc = 0x70B510u;
    // 0x70b510: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70b510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70b514: 0x14c20004  bne         $a2, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x70B514u;
    {
        const bool branch_taken_0x70b514 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x70B518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B514u;
        // 0x70b518: 0x8f82cadc  lw          $v0, -0x3524($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b514) {
            ctx->pc = 0x70B528u;
            goto label_70b528;
        }
    }
    ctx->pc = 0x70B51Cu;
    // 0x70b51c: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x70b51cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x70b520: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x70B520u;
    {
        const bool branch_taken_0x70b520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B520u;
        // 0x70b524: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b520) {
            ctx->pc = 0x70B534u;
            goto label_70b534;
        }
    }
    ctx->pc = 0x70B528u;
label_70b528:
    // 0x70b528: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x70b528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x70b52c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x70b52cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70b530: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x70b530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_70b534:
    // 0x70b534: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x70b534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x70b538: 0x8f85cadc  lw          $a1, -0x3524($gp)
    ctx->pc = 0x70b538u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b53c: 0x625018  mult        $t2, $v1, $v0
    ctx->pc = 0x70b53cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 10, (int32_t)result); }
    // 0x70b540: 0x91644bfc  lbu         $a0, 0x4BFC($t3)
    ctx->pc = 0x70b540u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 19452)));
    // 0x70b544: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x70b544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x70b548: 0x91634c00  lbu         $v1, 0x4C00($t3)
    ctx->pc = 0x70b548u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 19456)));
    // 0x70b54c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b54cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b550: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x70b550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x70b554: 0xa0440015  sb          $a0, 0x15($v0)
    ctx->pc = 0x70b554u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21), (uint8_t)GPR_U32(ctx, 4));
    // 0x70b558: 0x8f85cadc  lw          $a1, -0x3524($gp)
    ctx->pc = 0x70b558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b55c: 0x91630068  lbu         $v1, 0x68($t3)
    ctx->pc = 0x70b55cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 104)));
    // 0x70b560: 0x8ca20034  lw          $v0, 0x34($a1)
    ctx->pc = 0x70b560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x70b564: 0x9164006c  lbu         $a0, 0x6C($t3)
    ctx->pc = 0x70b564u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 11), 108)));
    // 0x70b568: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b568u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b56c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x70b56cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x70b570: 0x10c0002e  beqz        $a2, . + 4 + (0x2E << 2)
    ctx->pc = 0x70B570u;
    {
        const bool branch_taken_0x70b570 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x70B574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B570u;
        // 0x70b574: 0xa0430016  sb          $v1, 0x16($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 22), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70b570) {
            ctx->pc = 0x70B62Cu;
            goto label_70b62c;
        }
    }
    ctx->pc = 0x70B578u;
    // 0x70b578: 0x8f86cadc  lw          $a2, -0x3524($gp)
    ctx->pc = 0x70b578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b57c: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x70b57cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x70b580: 0x1642021  addu        $a0, $t3, $a0
    ctx->pc = 0x70b580u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 4)));
    // 0x70b584: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x70b584u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x70b588: 0x8cc30034  lw          $v1, 0x34($a2)
    ctx->pc = 0x70b588u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x70b58c: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x70b58cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x70b590: 0x94854354  lhu         $a1, 0x4354($a0)
    ctx->pc = 0x70b590u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 17236)));
    // 0x70b594: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x70b594u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x70b598: 0xa4650004  sh          $a1, 0x4($v1)
    ctx->pc = 0x70b598u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 5));
    // 0x70b59c: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x70b59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x70b5a0: 0x90834350  lbu         $v1, 0x4350($a0)
    ctx->pc = 0x70b5a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17232)));
    // 0x70b5a4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b5a8: 0xa0430014  sb          $v1, 0x14($v0)
    ctx->pc = 0x70b5a8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 3));
    // 0x70b5ac: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b5acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b5b0: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x70b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b5b4: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b5b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b5b8: 0xa4490006  sh          $t1, 0x6($v0)
    ctx->pc = 0x70b5b8u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 9));
    // 0x70b5bc: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x70b5bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b5c0: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x70b5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x70b5c4: 0xa46c000a  sh          $t4, 0xA($v1)
    ctx->pc = 0x70b5c4u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 10), (uint16_t)GPR_U32(ctx, 12));
    // 0x70b5c8: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x70b5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b5cc: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b5d0: 0xa44d000e  sh          $t5, 0xE($v0)
    ctx->pc = 0x70b5d0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 14), (uint16_t)GPR_U32(ctx, 13));
    // 0x70b5d4: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x70b5d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b5d8: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x70b5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x70b5dc: 0xa06e0012  sb          $t6, 0x12($v1)
    ctx->pc = 0x70b5dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 14));
    // 0x70b5e0: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b5e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b5e4: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x70b5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b5e8: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b5ec: 0xa4400008  sh          $zero, 0x8($v0)
    ctx->pc = 0x70b5ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 0));
    // 0x70b5f0: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x70b5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b5f4: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x70b5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x70b5f8: 0xa467000c  sh          $a3, 0xC($v1)
    ctx->pc = 0x70b5f8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 7));
    // 0x70b5fc: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x70b5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b600: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b600u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b604: 0xa4470010  sh          $a3, 0x10($v0)
    ctx->pc = 0x70b604u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 7));
    // 0x70b608: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x70b608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b60c: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x70b60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x70b610: 0xa0680013  sb          $t0, 0x13($v1)
    ctx->pc = 0x70b610u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 8));
    // 0x70b614: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b614u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b618: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x70b618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b61c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x70b61cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x70b620: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x70b620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x70b624: 0x3e00008  jr          $ra
    ctx->pc = 0x70B624u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70B628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70B624u;
        // 0x70b628: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B624u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B62Cu;
label_70b62c:
    // 0x70b62c: 0x8f84cadc  lw          $a0, -0x3524($gp)
    ctx->pc = 0x70b62cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953692)));
    // 0x70b630: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x70b630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b634: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b638: 0xa4490008  sh          $t1, 0x8($v0)
    ctx->pc = 0x70b638u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 8), (uint16_t)GPR_U32(ctx, 9));
    // 0x70b63c: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x70b63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b640: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x70b640u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x70b644: 0xa46c000c  sh          $t4, 0xC($v1)
    ctx->pc = 0x70b644u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 12), (uint16_t)GPR_U32(ctx, 12));
    // 0x70b648: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x70b648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b64c: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x70b64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x70b650: 0xa44d0010  sh          $t5, 0x10($v0)
    ctx->pc = 0x70b650u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 13));
    // 0x70b654: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x70b654u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x70b658: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x70b658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x70b65c: 0xa06e0013  sb          $t6, 0x13($v1)
    ctx->pc = 0x70b65cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 14));
label_70b660:
    // 0x70b660: 0x3e00008  jr          $ra
    ctx->pc = 0x70B660u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70B660u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70B668u;
}
