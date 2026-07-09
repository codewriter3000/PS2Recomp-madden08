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

// Function: FUN_001975c8
// Address: 0x1975c8 - 0x197728
void FUN_001975c8_0x1975c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001975c8_0x1975c8");
#endif

    switch (ctx->pc) {
        case 0x197604u: goto label_197604;
        case 0x197624u: goto label_197624;
        case 0x197660u: goto label_197660;
        case 0x197680u: goto label_197680;
        case 0x197694u: goto label_197694;
        case 0x1976c8u: goto label_1976c8;
        case 0x197700u: goto label_197700;
        default: break;
    }

    ctx->pc = 0x1975c8u;

    // 0x1975c8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1975c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1975cc: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1975ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1975d0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1975d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1975d4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1975d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1975d8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1975d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975dc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1975dcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975e0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1975e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1975e4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1975e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1975e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1975e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1975ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1975f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1975f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1975f4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1975f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1975f8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1975f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1975fc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1975FCu;
    SET_GPR_U32(ctx, 31, 0x197604u);
    ctx->pc = 0x197600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1975FCu;
    // 0x197600: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1975FCu, 0x197604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197604u;
label_197604:
    // 0x197604: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x197604u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x197608: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x197608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19760c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x19760cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x197610: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197614: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x197614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x197618: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x197618u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19761c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x19761Cu;
    SET_GPR_U32(ctx, 31, 0x197624u);
    ctx->pc = 0x197620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19761Cu;
    // 0x197620: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x19761Cu, 0x197624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197624u;
label_197624:
    // 0x197624: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x197624u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x197628: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x197628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x19762c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19762cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x197630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x197630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197634: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x197634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x197638: 0x24a56728  addiu       $a1, $a1, 0x6728
    ctx->pc = 0x197638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26408));
    // 0x19763c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x19763cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x197640: 0x220582d  daddu       $t3, $s1, $zero
    ctx->pc = 0x197640u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197644: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x197644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197648: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x197648u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19764c: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x19764cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x197650: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x197650u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197654: 0x240502d  daddu       $t2, $s2, $zero
    ctx->pc = 0x197654u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x197658: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x197658u;
    SET_GPR_U32(ctx, 31, 0x197660u);
    ctx->pc = 0x19765Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x197658u;
    // 0x19765c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x197658u, 0x197660u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197660u;
label_197660:
    // 0x197660: 0x38430017  xori        $v1, $v0, 0x17
    ctx->pc = 0x197660u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)23);
    // 0x197664: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x197664u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x197668: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x197668u;
    {
        const bool branch_taken_0x197668 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x19766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197668u;
        // 0x19766c: 0x43800b  movn        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197668) {
            ctx->pc = 0x1976ECu;
            goto label_1976ec;
        }
    }
    ctx->pc = 0x197670u;
    // 0x197670: 0x3c150011  lui         $s5, 0x11
    ctx->pc = 0x197670u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)17 << 16));
    // 0x197674: 0x24140022  addiu       $s4, $zero, 0x22
    ctx->pc = 0x197674u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x197678: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x197678u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x19767c: 0x0  nop
    ctx->pc = 0x19767cu;
    // NOP
label_197680:
    // 0x197680: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x197680u;
    {
        const bool branch_taken_0x197680 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x197684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197680u;
        // 0x197684: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197680) {
            ctx->pc = 0x197698u;
            goto label_197698;
        }
    }
    ctx->pc = 0x197688u;
    // 0x197688: 0x26a55d50  addiu       $a1, $s5, 0x5D50
    ctx->pc = 0x197688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 23888));
    // 0x19768c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19768Cu;
    SET_GPR_U32(ctx, 31, 0x197694u);
    ctx->pc = 0x197690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19768Cu;
    // 0x197690: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19768Cu, 0x197694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197694u;
label_197694:
    // 0x197694: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x197694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_197698:
    // 0x197698: 0x12540004  beq         $s2, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x197698u;
    {
        const bool branch_taken_0x197698 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x19769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197698u;
        // 0x19769c: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x197698) {
            ctx->pc = 0x1976ACu;
            goto label_1976ac;
        }
    }
    ctx->pc = 0x1976A0u;
    // 0x1976a0: 0x56510003  bnel        $s2, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1976A0u;
    {
        const bool branch_taken_0x1976a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        if (branch_taken_0x1976a0) {
            ctx->pc = 0x1976A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1976A0u;
            // 0x1976a4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1976B0u;
            goto label_1976b0;
        }
    }
    ctx->pc = 0x1976A8u;
    // 0x1976a8: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1976a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_1976ac:
    // 0x1976ac: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1976acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_1976b0:
    // 0x1976b0: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1976B0u;
    {
        const bool branch_taken_0x1976b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1976b0) {
            ctx->pc = 0x1976B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1976B0u;
            // 0x1976b4: 0x97a20010  lhu         $v0, 0x10($sp) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1976DCu;
            goto label_1976dc;
        }
    }
    ctx->pc = 0x1976B8u;
    // 0x1976b8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1976B8u;
    {
        const bool branch_taken_0x1976b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1976BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1976B8u;
        // 0x1976bc: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1976b8) {
            ctx->pc = 0x1976D8u;
            goto label_1976d8;
        }
    }
    ctx->pc = 0x1976C0u;
    // 0x1976c0: 0xc065b20  jal         func_196C80
    ctx->pc = 0x1976C0u;
    SET_GPR_U32(ctx, 31, 0x1976C8u);
    ctx->pc = 0x1976C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1976C0u;
    // 0x1976c4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x196C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x196C80u, 0x1976C0u, 0x1976C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1976C8u;
label_1976c8:
    // 0x1976c8: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x1976c8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1976cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1976ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1976d0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1976d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1976d4: 0xa7a30004  sh          $v1, 0x4($sp)
    ctx->pc = 0x1976d4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 3));
label_1976d8:
    // 0x1976d8: 0x97a20010  lhu         $v0, 0x10($sp)
    ctx->pc = 0x1976d8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
label_1976dc:
    // 0x1976dc: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x1976dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1976e0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1976e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1976e4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x1976E4u;
    {
        const bool branch_taken_0x1976e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1976e4) {
            ctx->pc = 0x197680u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_197680;
        }
    }
    ctx->pc = 0x1976ECu;
label_1976ec:
    // 0x1976ec: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1976ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1976f0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1976F0u;
    {
        const bool branch_taken_0x1976f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1976F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1976F0u;
        // 0x1976f4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1976f0) {
            ctx->pc = 0x197704u;
            goto label_197704;
        }
    }
    ctx->pc = 0x1976F8u;
    // 0x1976f8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1976F8u;
    SET_GPR_U32(ctx, 31, 0x197700u);
    ctx->pc = 0x1976FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1976F8u;
    // 0x1976fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1976F8u, 0x197700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x197700u;
label_197700:
    // 0x197700: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x197700u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_197704:
    // 0x197704: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x197704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x197708: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x197708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19770c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x19770cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x197710: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x197710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x197714: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x197714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x197718: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x197718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19771c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19771cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x197720: 0x3e00008  jr          $ra
    ctx->pc = 0x197720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x197724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x197720u;
        // 0x197724: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x197720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x197728u;
}
