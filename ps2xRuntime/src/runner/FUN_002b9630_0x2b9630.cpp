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

// Function: FUN_002b9630
// Address: 0x2b9630 - 0x2b9870
void FUN_002b9630_0x2b9630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b9630_0x2b9630");
#endif

    switch (ctx->pc) {
        case 0x2b96e0u: goto label_2b96e0;
        case 0x2b9770u: goto label_2b9770;
        case 0x2b9810u: goto label_2b9810;
        case 0x2b9864u: goto label_2b9864;
        default: break;
    }

    ctx->pc = 0x2b9630u;

    // 0x2b9630: 0x978203b0  lhu         $v0, 0x3B0($gp)
    ctx->pc = 0x2b9630u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 944)));
    // 0x2b9634: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b9634u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b9638: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b9638u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b963c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2b963cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9640: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2b9640u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x2b9644: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2b9644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b9648: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b9648u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b964c: 0x978203b2  lhu         $v0, 0x3B2($gp)
    ctx->pc = 0x2b964cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 946)));
    // 0x2b9650: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x2b9650u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x2b9654: 0x978303b4  lhu         $v1, 0x3B4($gp)
    ctx->pc = 0x2b9654u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 948)));
    // 0x2b9658: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x2b9658u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x2b965c: 0x93820398  lbu         $v0, 0x398($gp)
    ctx->pc = 0x2b965cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 920)));
    // 0x2b9660: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x2b9660u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
    // 0x2b9664: 0xace60000  sw          $a2, 0x0($a3)
    ctx->pc = 0x2b9664u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 6));
    // 0x2b9668: 0x978303b0  lhu         $v1, 0x3B0($gp)
    ctx->pc = 0x2b9668u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 944)));
    // 0x2b966c: 0x10640030  beq         $v1, $a0, . + 4 + (0x30 << 2)
    ctx->pc = 0x2B966Cu;
    {
        const bool branch_taken_0x2b966c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2B9670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B966Cu;
        // 0x2b9670: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b966c) {
            ctx->pc = 0x2B9730u;
            goto label_2b9730;
        }
    }
    ctx->pc = 0x2B9674u;
    // 0x2b9674: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2b9674u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b9678: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B9678u;
    {
        const bool branch_taken_0x2b9678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B967Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9678u;
        // 0x2b967c: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9678) {
            ctx->pc = 0x2B9690u;
            goto label_2b9690;
        }
    }
    ctx->pc = 0x2B9680u;
    // 0x2b9680: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B9680u;
    {
        const bool branch_taken_0x2b9680 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9680u;
        // 0x2b9684: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9680) {
            ctx->pc = 0x2B96A0u;
            goto label_2b96a0;
        }
    }
    ctx->pc = 0x2B9688u;
    // 0x2b9688: 0x10000073  b           . + 4 + (0x73 << 2)
    ctx->pc = 0x2B9688u;
    {
        const bool branch_taken_0x2b9688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9688u;
        // 0x2b968c: 0xace00008  sw          $zero, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9688) {
            ctx->pc = 0x2B9858u;
            goto label_2b9858;
        }
    }
    ctx->pc = 0x2B9690u;
label_2b9690:
    // 0x2b9690: 0x10400070  beqz        $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x2B9690u;
    {
        const bool branch_taken_0x2b9690 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9690u;
        // 0x2b9694: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9690) {
            ctx->pc = 0x2B9854u;
            goto label_2b9854;
        }
    }
    ctx->pc = 0x2B9698u;
    // 0x2b9698: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x2B9698u;
    {
        const bool branch_taken_0x2b9698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B969Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9698u;
        // 0x2b969c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9698) {
            ctx->pc = 0x2B97A8u;
            goto label_2b97a8;
        }
    }
    ctx->pc = 0x2B96A0u;
label_2b96a0:
    // 0x2b96a0: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x2b96a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x2b96a4: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x2b96a4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x2b96a8: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x2b96a8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x2b96ac: 0x978203ae  lhu         $v0, 0x3AE($gp)
    ctx->pc = 0x2b96acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 942)));
    // 0x2b96b0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b96b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2b96b4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2b96b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b96b8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2B96B8u;
    {
        const bool branch_taken_0x2b96b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B96BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B96B8u;
        // 0x2b96bc: 0x24030008  addiu       $v1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b96b8) {
            ctx->pc = 0x2B9710u;
            goto label_2b9710;
        }
    }
    ctx->pc = 0x2B96C0u;
    // 0x2b96c0: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x2b96c0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x2b96c4: 0x978203b2  lhu         $v0, 0x3B2($gp)
    ctx->pc = 0x2b96c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 946)));
    // 0x2b96c8: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x2b96c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2b96cc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2b96ccu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b96d0: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x2B96D0u;
    {
        const bool branch_taken_0x2b96d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B96D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B96D0u;
        // 0x2b96d4: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b96d0) {
            ctx->pc = 0x2B9704u;
            goto label_2b9704;
        }
    }
    ctx->pc = 0x2B96D8u;
    // 0x2b96d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b96d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b96dc: 0x0  nop
    ctx->pc = 0x2b96dcu;
    // NOP
label_2b96e0:
    // 0x2b96e0: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b96e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b96e4: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x2b96e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x2b96e8: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2b96e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2b96ec: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x2b96ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x2b96f0: 0x978303b2  lhu         $v1, 0x3B2($gp)
    ctx->pc = 0x2b96f0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 946)));
    // 0x2b96f4: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x2b96f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x2b96f8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2b96f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2b96fc: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2B96FCu;
    {
        const bool branch_taken_0x2b96fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B96FCu;
        // 0x2b9700: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b96fc) {
            ctx->pc = 0x2B96E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b96e0;
        }
    }
    ctx->pc = 0x2B9704u;
label_2b9704:
    // 0x2b9704: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B9704u;
    {
        const bool branch_taken_0x2b9704 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2B9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9704u;
        // 0x2b9708: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9704) {
            ctx->pc = 0x2B9710u;
            goto label_2b9710;
        }
    }
    ctx->pc = 0x2B970Cu;
    // 0x2b970c: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x2b970cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
label_2b9710:
    // 0x2b9710: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b9710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b9714: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2b9714u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9718: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x2b9718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2b971c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2b971cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2b9720: 0x444004  sllv        $t0, $a0, $v0
    ctx->pc = 0x2b9720u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x2b9724: 0x2d030011  sltiu       $v1, $t0, 0x11
    ctx->pc = 0x2b9724u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x2b9728: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x2B9728u;
    {
        const bool branch_taken_0x2b9728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9728u;
        // 0x2b972c: 0xa3400a  movz        $t0, $a1, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9728) {
            ctx->pc = 0x2B985Cu;
            goto label_2b985c;
        }
    }
    ctx->pc = 0x2B9730u;
label_2b9730:
    // 0x2b9730: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x2b9730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2b9734: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x2b9734u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x2b9738: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x2b9738u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x2b973c: 0xaca00008  sw          $zero, 0x8($a1)
    ctx->pc = 0x2b973cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 0));
    // 0x2b9740: 0x978203ae  lhu         $v0, 0x3AE($gp)
    ctx->pc = 0x2b9740u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 942)));
    // 0x2b9744: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b9744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2b9748: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2b9748u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x2b974c: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x2B974Cu;
    {
        const bool branch_taken_0x2b974c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b974c) {
            ctx->pc = 0x2B9750u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B974Cu;
            // 0x2b9750: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9798u;
            goto label_2b9798;
        }
    }
    ctx->pc = 0x2B9754u;
    // 0x2b9754: 0xaca00004  sw          $zero, 0x4($a1)
    ctx->pc = 0x2b9754u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 0));
    // 0x2b9758: 0x978203b2  lhu         $v0, 0x3B2($gp)
    ctx->pc = 0x2b9758u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 946)));
    // 0x2b975c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x2b975cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x2b9760: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x2b9760u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b9764: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B9764u;
    {
        const bool branch_taken_0x2b9764 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B9768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9764u;
        // 0x2b9768: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9764) {
            ctx->pc = 0x2B9794u;
            goto label_2b9794;
        }
    }
    ctx->pc = 0x2B976Cu;
    // 0x2b976c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b976cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2b9770:
    // 0x2b9770: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x2b9770u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2b9774: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x2b9774u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x2b9778: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x2b9778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x2b977c: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x2b977cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x2b9780: 0x978303b2  lhu         $v1, 0x3B2($gp)
    ctx->pc = 0x2b9780u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 946)));
    // 0x2b9784: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x2b9784u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x2b9788: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2b9788u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2b978c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2B978Cu;
    {
        const bool branch_taken_0x2b978c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b978c) {
            ctx->pc = 0x2B9790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B978Cu;
            // 0x2b9790: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B9770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9770;
        }
    }
    ctx->pc = 0x2B9794u;
label_2b9794:
    // 0x2b9794: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b9794u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2b9798:
    // 0x2b9798: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b9798u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b979c: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2b979cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2b97a0: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x2B97A0u;
    {
        const bool branch_taken_0x2b97a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B97A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B97A0u;
        // 0x2b97a4: 0x434004  sllv        $t0, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b97a0) {
            ctx->pc = 0x2B985Cu;
            goto label_2b985c;
        }
    }
    ctx->pc = 0x2B97A8u;
label_2b97a8:
    // 0x2b97a8: 0xace20004  sw          $v0, 0x4($a3)
    ctx->pc = 0x2b97a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 2));
    // 0x2b97ac: 0xace30008  sw          $v1, 0x8($a3)
    ctx->pc = 0x2b97acu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
    // 0x2b97b0: 0x978303ae  lhu         $v1, 0x3AE($gp)
    ctx->pc = 0x2b97b0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 942)));
    // 0x2b97b4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B97B4u;
    {
        const bool branch_taken_0x2b97b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B97B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B97B4u;
        // 0x2b97b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b97b4) {
            ctx->pc = 0x2B97D0u;
            goto label_2b97d0;
        }
    }
    ctx->pc = 0x2B97BCu;
    // 0x2b97bc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2b97bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2b97c0: 0x24630003  addiu       $v1, $v1, 0x3
    ctx->pc = 0x2b97c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 3));
    // 0x2b97c4: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x2b97c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x2b97c8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2B97C8u;
    {
        const bool branch_taken_0x2b97c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B97CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B97C8u;
        // 0x2b97cc: 0x2442fff8  addiu       $v0, $v0, -0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b97c8) {
            ctx->pc = 0x2B97E4u;
            goto label_2b97e4;
        }
    }
    ctx->pc = 0x2B97D0u;
label_2b97d0:
    // 0x2b97d0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B97D0u;
    {
        const bool branch_taken_0x2b97d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B97D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B97D0u;
        // 0x2b97d4: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b97d0) {
            ctx->pc = 0x2B97ECu;
            goto label_2b97ec;
        }
    }
    ctx->pc = 0x2B97D8u;
    // 0x2b97d8: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x2b97d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x2b97dc: 0x431004  sllv        $v0, $v1, $v0
    ctx->pc = 0x2b97dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x2b97e0: 0x2442fffc  addiu       $v0, $v0, -0x4
    ctx->pc = 0x2b97e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
label_2b97e4:
    // 0x2b97e4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x2b97e4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x2b97e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2b97e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2b97ec:
    // 0x2b97ec: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x2b97ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2b97f0: 0x18c00010  blez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B97F0u;
    {
        const bool branch_taken_0x2b97f0 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x2B97F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B97F0u;
        // 0x2b97f4: 0x24480004  addiu       $t0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b97f0) {
            ctx->pc = 0x2B9834u;
            goto label_2b9834;
        }
    }
    ctx->pc = 0x2B97F8u;
    // 0x2b97f8: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x2b97f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x2b97fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b97fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9800: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x2b9800u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x2b9804: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x2b9804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b9808: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B9808u;
    {
        const bool branch_taken_0x2b9808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B980Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9808u;
        // 0x2b980c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9808) {
            ctx->pc = 0x2B9834u;
            goto label_2b9834;
        }
    }
    ctx->pc = 0x2B9810u;
label_2b9810:
    // 0x2b9810: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2b9810u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9814: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2b9814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b9818: 0x18600006  blez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B9818u;
    {
        const bool branch_taken_0x2b9818 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2B981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9818u;
        // 0x2b981c: 0xace30008  sw          $v1, 0x8($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b9818) {
            ctx->pc = 0x2B9834u;
            goto label_2b9834;
        }
    }
    ctx->pc = 0x2B9820u;
    // 0x2b9820: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2b9820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x2b9824: 0x441004  sllv        $v0, $a0, $v0
    ctx->pc = 0x2b9824u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), GPR_U32(ctx, 2) & 0x1F));
    // 0x2b9828: 0x102102a  slt         $v0, $t0, $v0
    ctx->pc = 0x2b9828u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b982c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2B982Cu;
    {
        const bool branch_taken_0x2b982c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B9830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B982Cu;
        // 0x2b9830: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b982c) {
            ctx->pc = 0x2B9810u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b9810;
        }
    }
    ctx->pc = 0x2B9834u;
label_2b9834:
    // 0x2b9834: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x2b9834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2b9838: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x2b9838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x2b983c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2b983cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x2b9840: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2b9840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2b9844: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B9844u;
    {
        const bool branch_taken_0x2b9844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b9844) {
            ctx->pc = 0x2B9848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B9844u;
            // 0x2b9848: 0xaca30008  sw          $v1, 0x8($a1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B985Cu;
            goto label_2b985c;
        }
    }
    ctx->pc = 0x2B984Cu;
    // 0x2b984c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2B984Cu;
    {
        const bool branch_taken_0x2b984c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b984c) {
            ctx->pc = 0x2B985Cu;
            goto label_2b985c;
        }
    }
    ctx->pc = 0x2B9854u;
label_2b9854:
    // 0x2b9854: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x2b9854u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
label_2b9858:
    // 0x2b9858: 0xace00004  sw          $zero, 0x4($a3)
    ctx->pc = 0x2b9858u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 0));
label_2b985c:
    // 0x2b985c: 0xc0ae718  jal         func_2B9C60
    ctx->pc = 0x2B985Cu;
    SET_GPR_U32(ctx, 31, 0x2B9864u);
    ctx->pc = 0x2B9860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B985Cu;
    // 0x2b9860: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B9C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B9C60u, 0x2B985Cu, 0x2B9864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9864u;
label_2b9864:
    // 0x2b9864: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b9864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9868: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9868u;
        // 0x2b986c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9870u;
}
