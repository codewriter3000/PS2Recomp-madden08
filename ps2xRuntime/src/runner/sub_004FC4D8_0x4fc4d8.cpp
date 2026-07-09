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

// Function: sub_004FC4D8
// Address: 0x4fc4d8 - 0x4fc6b0
void sub_004FC4D8_0x4fc4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FC4D8_0x4fc4d8");
#endif

    switch (ctx->pc) {
        case 0x4fc518u: goto label_4fc518;
        case 0x4fc528u: goto label_4fc528;
        case 0x4fc558u: goto label_4fc558;
        case 0x4fc57cu: goto label_4fc57c;
        case 0x4fc60cu: goto label_4fc60c;
        case 0x4fc670u: goto label_4fc670;
        default: break;
    }

    ctx->pc = 0x4fc4d8u;

    // 0x4fc4d8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4fc4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4fc4dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4fc4dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4fc4e0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4fc4e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4fc4e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4fc4e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc4e8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4fc4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4fc4ec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4fc4ecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc4f0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4fc4f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4fc4f4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4fc4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4fc4f8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4fc4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4fc4fc: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4fc4fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4fc500: 0x12400060  beqz        $s2, . + 4 + (0x60 << 2)
    ctx->pc = 0x4FC500u;
    {
        const bool branch_taken_0x4fc500 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC500u;
        // 0x4fc504: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc500) {
            ctx->pc = 0x4FC684u;
            goto label_4fc684;
        }
    }
    ctx->pc = 0x4FC508u;
    // 0x4fc508: 0x1280005e  beqz        $s4, . + 4 + (0x5E << 2)
    ctx->pc = 0x4FC508u;
    {
        const bool branch_taken_0x4fc508 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC508u;
        // 0x4fc50c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc508) {
            ctx->pc = 0x4FC684u;
            goto label_4fc684;
        }
    }
    ctx->pc = 0x4FC510u;
    // 0x4fc510: 0x26930044  addiu       $s3, $s4, 0x44
    ctx->pc = 0x4fc510u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 68));
    // 0x4fc514: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4fc514u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
label_4fc518:
    // 0x4fc518: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4fc518u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc51c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fc51cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc520: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4FC520u;
    SET_GPR_U32(ctx, 31, 0x4FC528u);
    ctx->pc = 0x4FC524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC520u;
    // 0x4fc524: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4FC520u, 0x4FC528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC528u;
label_4fc528:
    // 0x4fc528: 0x3b02021  addu        $a0, $sp, $s0
    ctx->pc = 0x4fc528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
    // 0x4fc52c: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x4fc52cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4fc530: 0x307000ff  andi        $s0, $v1, 0xFF
    ctx->pc = 0x4fc530u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4fc534: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x4fc534u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fc538: 0x2e020005  sltiu       $v0, $s0, 0x5
    ctx->pc = 0x4fc538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fc53c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x4FC53Cu;
    {
        const bool branch_taken_0x4fc53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fc53c) {
            ctx->pc = 0x4FC540u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC53Cu;
            // 0x4fc540: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC518u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc518;
        }
    }
    ctx->pc = 0x4FC544u;
    // 0x4fc544: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4fc544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc548: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x4fc548u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4fc54c: 0x2415001f  addiu       $s5, $zero, 0x1F
    ctx->pc = 0x4fc54cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x4fc550: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x4fc550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x4fc554: 0x0  nop
    ctx->pc = 0x4fc554u;
    // NOP
label_4fc558:
    // 0x4fc558: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4fc558u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fc55c: 0x10600044  beqz        $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x4FC55Cu;
    {
        const bool branch_taken_0x4fc55c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC55Cu;
        // 0x4fc560: 0x3b01821  addu        $v1, $sp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc55c) {
            ctx->pc = 0x4FC670u;
            goto label_4fc670;
        }
    }
    ctx->pc = 0x4FC564u;
    // 0x4fc564: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fc564u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fc568: 0x10560041  beq         $v0, $s6, . + 4 + (0x41 << 2)
    ctx->pc = 0x4FC568u;
    {
        const bool branch_taken_0x4fc568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        ctx->pc = 0x4FC56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC568u;
        // 0x4fc56c: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc568) {
            ctx->pc = 0x4FC670u;
            goto label_4fc670;
        }
    }
    ctx->pc = 0x4FC570u;
    // 0x4fc570: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x4fc570u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4fc574: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FC574u;
    SET_GPR_U32(ctx, 31, 0x4FC57Cu);
    ctx->pc = 0x4FC578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC574u;
    // 0x4fc578: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FC574u, 0x4FC57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC57Cu;
label_4fc57c:
    // 0x4fc57c: 0x2683003f  addiu       $v1, $s4, 0x3F
    ctx->pc = 0x4fc57cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 63));
    // 0x4fc580: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x4fc580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc584: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x4fc584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc588: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4fc588u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4fc58c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fc58cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fc590: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fc590u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fc594: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4FC594u;
    {
        const bool branch_taken_0x4fc594 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC594u;
        // 0x4fc598: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc594) {
            ctx->pc = 0x4FC614u;
            goto label_4fc614;
        }
    }
    ctx->pc = 0x4FC59Cu;
    // 0x4fc59c: 0x8cc4031c  lw          $a0, 0x31C($a2)
    ctx->pc = 0x4fc59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x4fc5a0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x4fc5a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4fc5a4: 0x2462ffe1  addiu       $v0, $v1, -0x1F
    ctx->pc = 0x4fc5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967265));
    // 0x4fc5a8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fc5a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fc5ac: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4FC5ACu;
    {
        const bool branch_taken_0x4fc5ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC5ACu;
        // 0x4fc5b0: 0xb01021  addu        $v0, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc5ac) {
            ctx->pc = 0x4FC5F8u;
            goto label_4fc5f8;
        }
    }
    ctx->pc = 0x4FC5B4u;
    // 0x4fc5b4: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x4fc5b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4fc5b8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x4fc5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4fc5bc: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4FC5BCu;
    {
        const bool branch_taken_0x4fc5bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FC5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC5BCu;
        // 0x4fc5c0: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc5bc) {
            ctx->pc = 0x4FC5F4u;
            goto label_4fc5f4;
        }
    }
    ctx->pc = 0x4FC5C4u;
    // 0x4fc5c4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FC5C4u;
    {
        const bool branch_taken_0x4fc5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FC5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC5C4u;
        // 0x4fc5c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc5c4) {
            ctx->pc = 0x4FC5F4u;
            goto label_4fc5f4;
        }
    }
    ctx->pc = 0x4FC5CCu;
    // 0x4fc5cc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC5CCu;
    {
        const bool branch_taken_0x4fc5cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FC5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC5CCu;
        // 0x4fc5d0: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc5cc) {
            ctx->pc = 0x4FC5E0u;
            goto label_4fc5e0;
        }
    }
    ctx->pc = 0x4FC5D4u;
    // 0x4fc5d4: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4fc5d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4fc5d8: 0x10550006  beq         $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FC5D8u;
    {
        const bool branch_taken_0x4fc5d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x4FC5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC5D8u;
        // 0x4fc5dc: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc5d8) {
            ctx->pc = 0x4FC5F4u;
            goto label_4fc5f4;
        }
    }
    ctx->pc = 0x4FC5E0u;
label_4fc5e0:
    // 0x4fc5e0: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4FC5E0u;
    {
        const bool branch_taken_0x4fc5e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FC5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC5E0u;
        // 0x4fc5e4: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc5e0) {
            ctx->pc = 0x4FC614u;
            goto label_4fc614;
        }
    }
    ctx->pc = 0x4FC5E8u;
    // 0x4fc5e8: 0x90820004  lbu         $v0, 0x4($a0)
    ctx->pc = 0x4fc5e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4fc5ec: 0x14550009  bne         $v0, $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FC5ECu;
    {
        const bool branch_taken_0x4fc5ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x4FC5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC5ECu;
        // 0x4fc5f0: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc5ec) {
            ctx->pc = 0x4FC614u;
            goto label_4fc614;
        }
    }
    ctx->pc = 0x4FC5F4u;
label_4fc5f4:
    // 0x4fc5f4: 0xb01021  addu        $v0, $a1, $s0
    ctx->pc = 0x4fc5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
label_4fc5f8:
    // 0x4fc5f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fc5f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc5fc: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x4fc5fcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4fc600: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x4fc600u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x4fc604: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FC604u;
    SET_GPR_U32(ctx, 31, 0x4FC60Cu);
    ctx->pc = 0x4FC608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC604u;
    // 0x4fc608: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FC604u, 0x4FC60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC60Cu;
label_4fc60c:
    // 0x4fc60c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4FC60Cu;
    {
        const bool branch_taken_0x4fc60c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC60Cu;
        // 0x4fc610: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc60c) {
            ctx->pc = 0x4FC674u;
            goto label_4fc674;
        }
    }
    ctx->pc = 0x4FC614u;
label_4fc614:
    // 0x4fc614: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4fc614u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fc618: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4FC618u;
    {
        const bool branch_taken_0x4fc618 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC618u;
        // 0x4fc61c: 0xb01821  addu        $v1, $a1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc618) {
            ctx->pc = 0x4FC670u;
            goto label_4fc670;
        }
    }
    ctx->pc = 0x4FC620u;
    // 0x4fc620: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x4fc620u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fc624: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fc624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fc628: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FC628u;
    {
        const bool branch_taken_0x4fc628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC628u;
        // 0x4fc62c: 0x24030013  addiu       $v1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc628) {
            ctx->pc = 0x4FC670u;
            goto label_4fc670;
        }
    }
    ctx->pc = 0x4FC630u;
    // 0x4fc630: 0x8cc2031c  lw          $v0, 0x31C($a2)
    ctx->pc = 0x4fc630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 796)));
    // 0x4fc634: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4fc634u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4fc638: 0x10830005  beq         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4FC638u;
    {
        const bool branch_taken_0x4fc638 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FC63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC638u;
        // 0x4fc63c: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc638) {
            ctx->pc = 0x4FC650u;
            goto label_4fc650;
        }
    }
    ctx->pc = 0x4FC640u;
    // 0x4fc640: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FC640u;
    {
        const bool branch_taken_0x4fc640 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FC644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC640u;
        // 0x4fc644: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc640) {
            ctx->pc = 0x4FC650u;
            goto label_4fc650;
        }
    }
    ctx->pc = 0x4FC648u;
    // 0x4fc648: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4FC648u;
    {
        const bool branch_taken_0x4fc648 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC648u;
        // 0x4fc64c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc648) {
            ctx->pc = 0x4FC674u;
            goto label_4fc674;
        }
    }
    ctx->pc = 0x4FC650u;
label_4fc650:
    // 0x4fc650: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x4fc650u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x4fc654: 0xb01821  addu        $v1, $a1, $s0
    ctx->pc = 0x4fc654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 16)));
    // 0x4fc658: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x4fc658u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4fc65c: 0x92250000  lbu         $a1, 0x0($s1)
    ctx->pc = 0x4fc65cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x4fc660: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x4fc660u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x4fc664: 0x90860000  lbu         $a2, 0x0($a0)
    ctx->pc = 0x4fc664u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4fc668: 0xc16b028  jal         func_5AC0A0
    ctx->pc = 0x4FC668u;
    SET_GPR_U32(ctx, 31, 0x4FC670u);
    ctx->pc = 0x4FC66Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC668u;
    // 0x4fc66c: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC0A0u, 0x4FC668u, 0x4FC670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC670u;
label_4fc670:
    // 0x4fc670: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x4fc670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_4fc674:
    // 0x4fc674: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x4fc674u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4fc678: 0x2e030005  sltiu       $v1, $s0, 0x5
    ctx->pc = 0x4fc678u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4fc67c: 0x1460ffb6  bnez        $v1, . + 4 + (-0x4A << 2)
    ctx->pc = 0x4FC67Cu;
    {
        const bool branch_taken_0x4fc67c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC67Cu;
        // 0x4fc680: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc67c) {
            ctx->pc = 0x4FC558u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc558;
        }
    }
    ctx->pc = 0x4FC684u;
label_4fc684:
    // 0x4fc684: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4fc684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fc688: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4fc688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fc68c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4fc68cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fc690: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4fc690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fc694: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4fc694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fc698: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4fc698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fc69c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4fc69cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fc6a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4fc6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fc6a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4FC6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FC6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC6A4u;
        // 0x4fc6a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FC6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FC6ACu;
    // 0x4fc6ac: 0x0  nop
    ctx->pc = 0x4fc6acu;
    // NOP
}
