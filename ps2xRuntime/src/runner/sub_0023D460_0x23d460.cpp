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

// Function: sub_0023D460
// Address: 0x23d460 - 0x23d610
void sub_0023D460_0x23d460(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023D460_0x23d460");
#endif

    switch (ctx->pc) {
        case 0x23d4acu: goto label_23d4ac;
        default: break;
    }

    ctx->pc = 0x23d460u;

    // 0x23d460: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x23d460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23d464: 0x8f83df0c  lw          $v1, -0x20F4($gp)
    ctx->pc = 0x23d464u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958860)));
    // 0x23d468: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x23d468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23d46c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x23d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23d470: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x23d470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x23d474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23d474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d478: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23d478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x23d47c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x23d47cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d480: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23d480u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23d484: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x23d484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d488: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23d488u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23d48c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23d48cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d490: 0x8c68002c  lw          $t0, 0x2C($v1)
    ctx->pc = 0x23d490u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x23d494: 0x24a5c668  addiu       $a1, $a1, -0x3998
    ctx->pc = 0x23d494u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952552));
    // 0x23d498: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x23d498u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x23d49c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23d49cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23d4a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x23d4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x23d4a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23D4A4u;
    SET_GPR_U32(ctx, 31, 0x23D4ACu);
    ctx->pc = 0x23D4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23D4A4u;
    // 0x23d4a8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23D4A4u, 0x23D4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23D4ACu;
label_23d4ac:
    // 0x23d4ac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23d4acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23d4b0: 0x1226002f  beq         $s1, $a2, . + 4 + (0x2F << 2)
    ctx->pc = 0x23D4B0u;
    {
        const bool branch_taken_0x23d4b0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 6));
        ctx->pc = 0x23D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4B0u;
        // 0x23d4b4: 0x2a220002  slti        $v0, $s1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4b0) {
            ctx->pc = 0x23D570u;
            goto label_23d570;
        }
    }
    ctx->pc = 0x23D4B8u;
    // 0x23d4b8: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23D4B8u;
    {
        const bool branch_taken_0x23d4b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23d4b8) {
            ctx->pc = 0x23D4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23D4B8u;
            // 0x23d4bc: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23D4D0u;
            goto label_23d4d0;
        }
    }
    ctx->pc = 0x23D4C0u;
    // 0x23d4c0: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x23D4C0u;
    {
        const bool branch_taken_0x23d4c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4C0u;
        // 0x23d4c4: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4c0) {
            ctx->pc = 0x23D4E0u;
            goto label_23d4e0;
        }
    }
    ctx->pc = 0x23D4C8u;
    // 0x23d4c8: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x23D4C8u;
    {
        const bool branch_taken_0x23d4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4C8u;
        // 0x23d4cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4c8) {
            ctx->pc = 0x23D5F8u;
            goto label_23d5f8;
        }
    }
    ctx->pc = 0x23D4D0u;
label_23d4d0:
    // 0x23d4d0: 0x12220038  beq         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x23D4D0u;
    {
        const bool branch_taken_0x23d4d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x23D4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4D0u;
        // 0x23d4d4: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4d0) {
            ctx->pc = 0x23D5B4u;
            goto label_23d5b4;
        }
    }
    ctx->pc = 0x23D4D8u;
    // 0x23d4d8: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x23D4D8u;
    {
        const bool branch_taken_0x23d4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D4D8u;
        // 0x23d4dc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d4d8) {
            ctx->pc = 0x23D5F8u;
            goto label_23d5f8;
        }
    }
    ctx->pc = 0x23D4E0u;
label_23d4e0:
    // 0x23d4e0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x23d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x23d4e4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x23d4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23d4e8: 0x3407b282  ori         $a3, $zero, 0xB282
    ctx->pc = 0x23d4e8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x23d4ec: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x23d4ecu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x23d4f0: 0x34e798a0  ori         $a3, $a3, 0x98A0
    ctx->pc = 0x23d4f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39072);
    // 0x23d4f4: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x23d4f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x23d4f8: 0x34e79882  ori         $a3, $a3, 0x9882
    ctx->pc = 0x23d4f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)39042);
    // 0x23d4fc: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x23d4fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x23d500: 0x34e75650  ori         $a3, $a3, 0x5650
    ctx->pc = 0x23d500u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22096);
    // 0x23d504: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x23d504u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d508: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x23d508u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x23d50c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x23d50cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x23d510: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23d510u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23d514: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x23d514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x23d518: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x23d518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x23d51c: 0xae040028  sw          $a0, 0x28($s0)
    ctx->pc = 0x23d51cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 4));
    // 0x23d520: 0x26050028  addiu       $a1, $s0, 0x28
    ctx->pc = 0x23d520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x23d524: 0xae040000  sw          $a0, 0x0($s0)
    ctx->pc = 0x23d524u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
    // 0x23d528: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x23d528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x23d52c: 0xfe070008  sd          $a3, 0x8($s0)
    ctx->pc = 0x23d52cu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 7));
    // 0x23d530: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x23d530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x23d534: 0xae080010  sw          $t0, 0x10($s0)
    ctx->pc = 0x23d534u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 8));
    // 0x23d538: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x23d538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x23d53c: 0xae030048  sw          $v1, 0x48($s0)
    ctx->pc = 0x23d53cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 3));
    // 0x23d540: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x23d540u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x23d544: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x23d544u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23d548: 0xfca70008  sd          $a3, 0x8($a1)
    ctx->pc = 0x23d548u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 7));
    // 0x23d54c: 0xae050068  sw          $a1, 0x68($s0)
    ctx->pc = 0x23d54cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 5));
    // 0x23d550: 0xae080038  sw          $t0, 0x38($s0)
    ctx->pc = 0x23d550u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 8));
    // 0x23d554: 0xae030040  sw          $v1, 0x40($s0)
    ctx->pc = 0x23d554u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 3));
    // 0x23d558: 0xae020070  sw          $v0, 0x70($s0)
    ctx->pc = 0x23d558u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 2));
    // 0x23d55c: 0xae060060  sw          $a2, 0x60($s0)
    ctx->pc = 0x23d55cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 6));
    // 0x23d560: 0xae060050  sw          $a2, 0x50($s0)
    ctx->pc = 0x23d560u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 6));
    // 0x23d564: 0xae100058  sw          $s0, 0x58($s0)
    ctx->pc = 0x23d564u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 16));
    // 0x23d568: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x23D568u;
    {
        const bool branch_taken_0x23d568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D568u;
        // 0x23d56c: 0xae490000  sw          $t1, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d568) {
            ctx->pc = 0x23D5F4u;
            goto label_23d5f4;
        }
    }
    ctx->pc = 0x23D570u;
label_23d570:
    // 0x23d570: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x23d570u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x23d574: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x23d574u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23d578: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x23d578u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x23d57c: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x23d57cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x23d580: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x23d580u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x23d584: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x23d584u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x23d588: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x23d588u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x23d58c: 0x3463a6a8  ori         $v1, $v1, 0xA6A8
    ctx->pc = 0x23d58cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42664);
    // 0x23d590: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x23d590u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x23d594: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x23d594u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x23d598: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23d598u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d59c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23d59cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23d5a0: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x23d5a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x23d5a4: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x23d5a4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x23d5a8: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x23d5a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
    // 0x23d5ac: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23D5ACu;
    {
        const bool branch_taken_0x23d5ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23D5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D5ACu;
        // 0x23d5b0: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23d5ac) {
            ctx->pc = 0x23D5F0u;
            goto label_23d5f0;
        }
    }
    ctx->pc = 0x23D5B4u;
label_23d5b4:
    // 0x23d5b4: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x23d5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x23d5b8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x23d5b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x23d5bc: 0x3403b282  ori         $v1, $zero, 0xB282
    ctx->pc = 0x23d5bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x23d5c0: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x23d5c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x23d5c4: 0x346398a0  ori         $v1, $v1, 0x98A0
    ctx->pc = 0x23d5c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)39072);
    // 0x23d5c8: 0x31c38  dsll        $v1, $v1, 16
    ctx->pc = 0x23d5c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 16);
    // 0x23d5cc: 0x3463a6a8  ori         $v1, $v1, 0xA6A8
    ctx->pc = 0x23d5ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)42664);
    // 0x23d5d0: 0x31bf8  dsll        $v1, $v1, 15
    ctx->pc = 0x23d5d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 15);
    // 0x23d5d4: 0x34634350  ori         $v1, $v1, 0x4350
    ctx->pc = 0x23d5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17232);
    // 0x23d5d8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x23d5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x23d5dc: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x23d5dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x23d5e0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x23d5e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x23d5e4: 0xae050000  sw          $a1, 0x0($s0)
    ctx->pc = 0x23d5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 5));
    // 0x23d5e8: 0xfe030008  sd          $v1, 0x8($s0)
    ctx->pc = 0x23d5e8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 3));
    // 0x23d5ec: 0xae040010  sw          $a0, 0x10($s0)
    ctx->pc = 0x23d5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 4));
label_23d5f0:
    // 0x23d5f0: 0xae400000  sw          $zero, 0x0($s2)
    ctx->pc = 0x23d5f0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
label_23d5f4:
    // 0x23d5f4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23d5f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_23d5f8:
    // 0x23d5f8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x23d5f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23d5fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x23d5fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23d600: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23d600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23d604: 0x3e00008  jr          $ra
    ctx->pc = 0x23D604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23D608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23D604u;
        // 0x23d608: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23D604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23D60Cu;
    // 0x23d60c: 0x0  nop
    ctx->pc = 0x23d60cu;
    // NOP
}
