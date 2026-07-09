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

// Function: sub_001D4458
// Address: 0x1d4458 - 0x1d4660
void sub_001D4458_0x1d4458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D4458_0x1d4458");
#endif

    switch (ctx->pc) {
        case 0x1d4474u: goto label_1d4474;
        case 0x1d44f8u: goto label_1d44f8;
        case 0x1d4538u: goto label_1d4538;
        case 0x1d4578u: goto label_1d4578;
        case 0x1d45a0u: goto label_1d45a0;
        case 0x1d45c4u: goto label_1d45c4;
        case 0x1d4608u: goto label_1d4608;
        case 0x1d4630u: goto label_1d4630;
        case 0x1d4644u: goto label_1d4644;
        default: break;
    }

    ctx->pc = 0x1d4458u;

    // 0x1d4458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1d4458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1d445c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d445cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4460: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1d4460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1d4464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4468: 0x24a56d18  addiu       $a1, $a1, 0x6D18
    ctx->pc = 0x1d4468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27928));
    // 0x1d446c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D446Cu;
    SET_GPR_U32(ctx, 31, 0x1D4474u);
    ctx->pc = 0x1D4470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D446Cu;
    // 0x1d4470: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D446Cu, 0x1D4474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4474u;
label_1d4474:
    // 0x1d4474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4478: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D447Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4478u;
        // 0x1d447c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D4480u;
    // 0x1d4480: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1d4480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1d4484: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4488: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1d4488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1d448c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1d448cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1d4490: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1d4490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1d4494: 0x10c2004d  beq         $a2, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1D4494u;
    {
        const bool branch_taken_0x1d4494 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D4498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4494u;
        // 0x1d4498: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4494) {
            ctx->pc = 0x1D45CCu;
            goto label_1d45cc;
        }
    }
    ctx->pc = 0x1D449Cu;
    // 0x1d449c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1d449cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1d44a0: 0x14400069  bnez        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x1D44A0u;
    {
        const bool branch_taken_0x1d44a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D44A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44A0u;
        // 0x1d44a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44a0) {
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D44A8u;
    // 0x1d44a8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1d44a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1d44ac: 0x14c20066  bne         $a2, $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x1D44ACu;
    {
        const bool branch_taken_0x1d44ac = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D44B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44ACu;
        // 0x1d44b0: 0x3c025453  lui         $v0, 0x5453 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44ac) {
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D44B4u;
    // 0x1d44b4: 0x34425254  ori         $v0, $v0, 0x5254
    ctx->pc = 0x1d44b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21076);
    // 0x1d44b8: 0x10a20063  beq         $a1, $v0, . + 4 + (0x63 << 2)
    ctx->pc = 0x1D44B8u;
    {
        const bool branch_taken_0x1d44b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D44BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44B8u;
        // 0x1d44bc: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44b8) {
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D44C0u;
    // 0x1d44c0: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1d44c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1d44c4: 0x14a20061  bne         $a1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1D44C4u;
    {
        const bool branch_taken_0x1d44c4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D44C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44C4u;
        // 0x1d44c8: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44c4) {
            ctx->pc = 0x1D464Cu;
            goto label_1d464c;
        }
    }
    ctx->pc = 0x1D44CCu;
    // 0x1d44cc: 0x3c064449  lui         $a2, 0x4449
    ctx->pc = 0x1d44ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17481 << 16));
    // 0x1d44d0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d44d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d44d4: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1d44d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d44d8: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1d44d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d44dc: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x1d44dcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x1d44e0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d44e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d44e4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D44E4u;
    {
        const bool branch_taken_0x1d44e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D44E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44E4u;
        // 0x1d44e8: 0x8ce40008  lw          $a0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44e4) {
            ctx->pc = 0x1D4514u;
            goto label_1d4514;
        }
    }
    ctx->pc = 0x1D44ECu;
    // 0x1d44ec: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d44ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d44f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d44f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d44f4: 0x0  nop
    ctx->pc = 0x1d44f4u;
    // NOP
label_1d44f8:
    // 0x1d44f8: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d44f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d44fc: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D44FCu;
    {
        const bool branch_taken_0x1d44fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D4500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D44FCu;
        // 0x1d4500: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d44fc) {
            ctx->pc = 0x1D4518u;
            goto label_1d4518;
        }
    }
    ctx->pc = 0x1D4504u;
    // 0x1d4504: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x1d4504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x1d4508: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x1d4508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x1d450c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D450Cu;
    {
        const bool branch_taken_0x1d450c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d450c) {
            ctx->pc = 0x1D44F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d44f8;
        }
    }
    ctx->pc = 0x1D4514u;
label_1d4514:
    // 0x1d4514: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1d4514u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4518:
    // 0x1d4518: 0x3c054449  lui         $a1, 0x4449
    ctx->pc = 0x1d4518u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17481 << 16));
    // 0x1d451c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d451cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d4520: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d4520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d4524: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D4524u;
    {
        const bool branch_taken_0x1d4524 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D4528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4524u;
        // 0x1d4528: 0x34a54754  ori         $a1, $a1, 0x4754 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18260);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4524) {
            ctx->pc = 0x1D4554u;
            goto label_1d4554;
        }
    }
    ctx->pc = 0x1D452Cu;
    // 0x1d452c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d452cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d4530: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d4530u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d4534: 0x0  nop
    ctx->pc = 0x1d4534u;
    // NOP
label_1d4538:
    // 0x1d4538: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d4538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d453c: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D453Cu;
    {
        const bool branch_taken_0x1d453c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D4540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D453Cu;
        // 0x1d4540: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d453c) {
            ctx->pc = 0x1D4558u;
            goto label_1d4558;
        }
    }
    ctx->pc = 0x1D4544u;
    // 0x1d4544: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1d4544u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1d4548: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d4548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d454c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D454Cu;
    {
        const bool branch_taken_0x1d454c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d454c) {
            ctx->pc = 0x1D4538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4538;
        }
    }
    ctx->pc = 0x1D4554u;
label_1d4554:
    // 0x1d4554: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1d4554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4558:
    // 0x1d4558: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1d4558u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x1d455c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d455cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d4560: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1d4560u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d4564: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d4564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d4568: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4568u;
    {
        const bool branch_taken_0x1d4568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D456Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4568u;
        // 0x1d456c: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4568) {
            ctx->pc = 0x1D4594u;
            goto label_1d4594;
        }
    }
    ctx->pc = 0x1D4570u;
    // 0x1d4570: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d4570u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d4574: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d4574u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d4578:
    // 0x1d4578: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d4578u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d457c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D457Cu;
    {
        const bool branch_taken_0x1d457c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D4580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D457Cu;
        // 0x1d4580: 0x100802d  daddu       $s0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d457c) {
            ctx->pc = 0x1D4598u;
            goto label_1d4598;
        }
    }
    ctx->pc = 0x1D4584u;
    // 0x1d4584: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1d4584u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x1d4588: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1d4588u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x1d458c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D458Cu;
    {
        const bool branch_taken_0x1d458c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d458c) {
            ctx->pc = 0x1D4578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4578;
        }
    }
    ctx->pc = 0x1D4594u;
label_1d4594:
    // 0x1d4594: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d4594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4598:
    // 0x1d4598: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1D4598u;
    SET_GPR_U32(ctx, 31, 0x1D45A0u);
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1D4598u, 0x1D45A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D45A0u;
label_1d45a0:
    // 0x1d45a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d45a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d45a4: 0x54430028  bnel        $v0, $v1, . + 4 + (0x28 << 2)
    ctx->pc = 0x1D45A4u;
    {
        const bool branch_taken_0x1d45a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d45a4) {
            ctx->pc = 0x1D45A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D45A4u;
            // 0x1d45a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D45ACu;
    // 0x1d45ac: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1d45acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1d45b0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1d45b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1d45b4: 0x50620024  beql        $v1, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1D45B4u;
    {
        const bool branch_taken_0x1d45b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1d45b4) {
            ctx->pc = 0x1D45B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D45B4u;
            // 0x1d45b8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D45BCu;
    // 0x1d45bc: 0xc076964  jal         func_1DA590
    ctx->pc = 0x1D45BCu;
    SET_GPR_U32(ctx, 31, 0x1D45C4u);
    ctx->pc = 0x1D45C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D45BCu;
    // 0x1d45c0: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA590u, 0x1D45BCu, 0x1D45C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D45C4u;
label_1d45c4:
    // 0x1d45c4: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1D45C4u;
    {
        const bool branch_taken_0x1d45c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D45C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45C4u;
        // 0x1d45c8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45c4) {
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D45CCu;
label_1d45cc:
    // 0x1d45cc: 0x3c025453  lui         $v0, 0x5453
    ctx->pc = 0x1d45ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21587 << 16));
    // 0x1d45d0: 0x34425254  ori         $v0, $v0, 0x5254
    ctx->pc = 0x1d45d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21076);
    // 0x1d45d4: 0x10a2001b  beq         $a1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1D45D4u;
    {
        const bool branch_taken_0x1d45d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D45D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45D4u;
        // 0x1d45d8: 0x3c025941  lui         $v0, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45d4) {
            ctx->pc = 0x1D4644u;
            goto label_1d4644;
        }
    }
    ctx->pc = 0x1D45DCu;
    // 0x1d45dc: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1d45dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1d45e0: 0x14a20019  bne         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1D45E0u;
    {
        const bool branch_taken_0x1d45e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D45E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45E0u;
        // 0x1d45e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45e0) {
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D45E8u;
    // 0x1d45e8: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1d45e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
    // 0x1d45ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d45ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d45f0: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1d45f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d45f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d45f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d45f8: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D45F8u;
    {
        const bool branch_taken_0x1d45f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D45FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D45F8u;
        // 0x1d45fc: 0x34844750  ori         $a0, $a0, 0x4750 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d45f8) {
            ctx->pc = 0x1D4624u;
            goto label_1d4624;
        }
    }
    ctx->pc = 0x1D4600u;
    // 0x1d4600: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d4600u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d4604: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d4604u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1d4608:
    // 0x1d4608: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d4608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d460c: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1D460Cu;
    {
        const bool branch_taken_0x1d460c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D4610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D460Cu;
        // 0x1d4610: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d460c) {
            ctx->pc = 0x1D4628u;
            goto label_1d4628;
        }
    }
    ctx->pc = 0x1D4614u;
    // 0x1d4614: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1d4614u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
    // 0x1d4618: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1d4618u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d461c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1D461Cu;
    {
        const bool branch_taken_0x1d461c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d461c) {
            ctx->pc = 0x1D4608u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d4608;
        }
    }
    ctx->pc = 0x1D4624u;
label_1d4624:
    // 0x1d4624: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d4624u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1d4628:
    // 0x1d4628: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1D4628u;
    SET_GPR_U32(ctx, 31, 0x1D4630u);
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1D4628u, 0x1D4630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4630u;
label_1d4630:
    // 0x1d4630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d4630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4634: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4634u;
    {
        const bool branch_taken_0x1d4634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1d4634) {
            ctx->pc = 0x1D4638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4634u;
            // 0x1d4638: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4648u;
            goto label_1d4648;
        }
    }
    ctx->pc = 0x1D463Cu;
    // 0x1d463c: 0xc076964  jal         func_1DA590
    ctx->pc = 0x1D463Cu;
    SET_GPR_U32(ctx, 31, 0x1D4644u);
    ctx->pc = 0x1D4640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D463Cu;
    // 0x1d4640: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA590u, 0x1D463Cu, 0x1D4644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4644u;
label_1d4644:
    // 0x1d4644: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1d4644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1d4648:
    // 0x1d4648: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1d4648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1d464c:
    // 0x1d464c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1d464cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d4650: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d4650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d4654: 0x3e00008  jr          $ra
    ctx->pc = 0x1D4654u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D4658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4654u;
        // 0x1d4658: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D4654u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D465Cu;
    // 0x1d465c: 0x0  nop
    ctx->pc = 0x1d465cu;
    // NOP
}
