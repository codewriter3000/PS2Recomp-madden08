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

// Function: sub_003FE720
// Address: 0x3fe720 - 0x3fe8c8
void sub_003FE720_0x3fe720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE720_0x3fe720");
#endif

    switch (ctx->pc) {
        case 0x3fe74cu: goto label_3fe74c;
        case 0x3fe768u: goto label_3fe768;
        case 0x3fe7b8u: goto label_3fe7b8;
        case 0x3fe7f8u: goto label_3fe7f8;
        case 0x3fe840u: goto label_3fe840;
        case 0x3fe888u: goto label_3fe888;
        default: break;
    }

    ctx->pc = 0x3fe720u;

    // 0x3fe720: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3fe720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3fe724: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3fe724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3fe728: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3fe728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x3fe72c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3fe72cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe730: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3fe730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3fe734: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3fe734u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe738: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3fe738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x3fe73c: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x3fe73cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x3fe740: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fe740u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fe744: 0xc0f48aa  jal         func_3D22A8
    ctx->pc = 0x3FE744u;
    SET_GPR_U32(ctx, 31, 0x3FE74Cu);
    ctx->pc = 0x3FE748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE744u;
    // 0x3fe748: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D22A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22A8u, 0x3FE744u, 0x3FE74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE74Cu;
label_3fe74c:
    // 0x3fe74c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3fe74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3fe750: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3fe750u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe754: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3FE754u;
    {
        const bool branch_taken_0x3fe754 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE754u;
        // 0x3fe758: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe754) {
            ctx->pc = 0x3FE79Cu;
            goto label_3fe79c;
        }
    }
    ctx->pc = 0x3FE75Cu;
    // 0x3fe75c: 0x9665001c  lhu         $a1, 0x1C($s3)
    ctx->pc = 0x3fe75cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 28)));
    // 0x3fe760: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x3fe760u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x3fe764: 0x0  nop
    ctx->pc = 0x3fe764u;
    // NOP
label_3fe768:
    // 0x3fe768: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FE768u;
    {
        const bool branch_taken_0x3fe768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe768) {
            ctx->pc = 0x3FE76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE768u;
            // 0x3fe76c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE77Cu;
            goto label_3fe77c;
        }
    }
    ctx->pc = 0x3FE770u;
    // 0x3fe770: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x3fe770u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3fe774: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3fe774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fe778: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3fe778u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3fe77c:
    // 0x3fe77c: 0x5480fffa  bnel        $a0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3FE77Cu;
    {
        const bool branch_taken_0x3fe77c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe77c) {
            ctx->pc = 0x3FE780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE77Cu;
            // 0x3fe780: 0x8482001c  lh          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE768u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe768;
        }
    }
    ctx->pc = 0x3FE784u;
    // 0x3fe784: 0x54a00007  bnel        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3FE784u;
    {
        const bool branch_taken_0x3fe784 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe784) {
            ctx->pc = 0x3FE788u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE784u;
            // 0x3fe788: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE7A4u;
            goto label_3fe7a4;
        }
    }
    ctx->pc = 0x3FE78Cu;
    // 0x3fe78c: 0x8e620014  lw          $v0, 0x14($s3)
    ctx->pc = 0x3fe78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x3fe790: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x3fe790u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3fe794: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FE794u;
    {
        const bool branch_taken_0x3fe794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe794) {
            ctx->pc = 0x3FE798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE794u;
            // 0x3fe798: 0x8e240024  lw          $a0, 0x24($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE7A4u;
            goto label_3fe7a4;
        }
    }
    ctx->pc = 0x3FE79Cu;
label_3fe79c:
    // 0x3fe79c: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x3FE79Cu;
    {
        const bool branch_taken_0x3fe79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE79Cu;
        // 0x3fe7a0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe79c) {
            ctx->pc = 0x3FE8A8u;
            goto label_3fe8a8;
        }
    }
    ctx->pc = 0x3FE7A4u;
label_3fe7a4:
    // 0x3fe7a4: 0x28650001  slti        $a1, $v1, 0x1
    ctx->pc = 0x3fe7a4u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1) ? 1 : 0);
    // 0x3fe7a8: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x3FE7A8u;
    {
        const bool branch_taken_0x3fe7a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE7A8u;
        // 0x3fe7ac: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe7a8) {
            ctx->pc = 0x3FE7E0u;
            goto label_3fe7e0;
        }
    }
    ctx->pc = 0x3FE7B0u;
    // 0x3fe7b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3fe7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fe7b4: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x3fe7b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
label_3fe7b8:
    // 0x3fe7b8: 0x54460004  bnel        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FE7B8u;
    {
        const bool branch_taken_0x3fe7b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x3fe7b8) {
            ctx->pc = 0x3FE7BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE7B8u;
            // 0x3fe7bc: 0x8c830010  lw          $v1, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE7CCu;
            goto label_3fe7cc;
        }
    }
    ctx->pc = 0x3FE7C0u;
    // 0x3fe7c0: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FE7C0u;
    {
        const bool branch_taken_0x3fe7c0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe7c0) {
            ctx->pc = 0x3FE7C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE7C0u;
            // 0x3fe7c4: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE7D8u;
            goto label_3fe7d8;
        }
    }
    ctx->pc = 0x3FE7C8u;
    // 0x3fe7c8: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x3fe7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3fe7cc:
    // 0x3fe7cc: 0x70102b  sltu        $v0, $v1, $s0
    ctx->pc = 0x3fe7ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x3fe7d0: 0x62800b  movn        $s0, $v1, $v0
    ctx->pc = 0x3fe7d0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x3fe7d4: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3fe7d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3fe7d8:
    // 0x3fe7d8: 0x5480fff7  bnel        $a0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x3FE7D8u;
    {
        const bool branch_taken_0x3fe7d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe7d8) {
            ctx->pc = 0x3FE7DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE7D8u;
            // 0x3fe7dc: 0x8482001c  lh          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE7B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe7b8;
        }
    }
    ctx->pc = 0x3FE7E0u;
label_3fe7e0:
    // 0x3fe7e0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3fe7e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe7e4: 0x1080002f  beqz        $a0, . + 4 + (0x2F << 2)
    ctx->pc = 0x3FE7E4u;
    {
        const bool branch_taken_0x3fe7e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE7E4u;
        // 0x3fe7e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe7e4) {
            ctx->pc = 0x3FE8A4u;
            goto label_3fe8a4;
        }
    }
    ctx->pc = 0x3FE7ECu;
    // 0x3fe7ec: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x3fe7ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3fe7f0: 0x8482001c  lh          $v0, 0x1C($a0)
    ctx->pc = 0x3fe7f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x3fe7f4: 0x0  nop
    ctx->pc = 0x3fe7f4u;
    // NOP
label_3fe7f8:
    // 0x3fe7f8: 0x54460004  bnel        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3FE7F8u;
    {
        const bool branch_taken_0x3fe7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x3fe7f8) {
            ctx->pc = 0x3FE7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE7F8u;
            // 0x3fe7fc: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE80Cu;
            goto label_3fe80c;
        }
    }
    ctx->pc = 0x3FE800u;
    // 0x3fe800: 0x50a00008  beql        $a1, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FE800u;
    {
        const bool branch_taken_0x3fe800 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe800) {
            ctx->pc = 0x3FE804u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE800u;
            // 0x3fe804: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE824u;
            goto label_3fe824;
        }
    }
    ctx->pc = 0x3FE808u;
    // 0x3fe808: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3fe808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3fe80c:
    // 0x3fe80c: 0x54500005  bnel        $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FE80Cu;
    {
        const bool branch_taken_0x3fe80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x3fe80c) {
            ctx->pc = 0x3FE810u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE80Cu;
            // 0x3fe810: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE824u;
            goto label_3fe824;
        }
    }
    ctx->pc = 0x3FE814u;
    // 0x3fe814: 0x8c83000c  lw          $v1, 0xC($a0)
    ctx->pc = 0x3fe814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3fe818: 0x72102b  sltu        $v0, $v1, $s2
    ctx->pc = 0x3fe818u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x3fe81c: 0x62900b  movn        $s2, $v1, $v0
    ctx->pc = 0x3fe81cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
    // 0x3fe820: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3fe820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_3fe824:
    // 0x3fe824: 0x5480fff4  bnel        $a0, $zero, . + 4 + (-0xC << 2)
    ctx->pc = 0x3FE824u;
    {
        const bool branch_taken_0x3fe824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe824) {
            ctx->pc = 0x3FE828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE824u;
            // 0x3fe828: 0x8482001c  lh          $v0, 0x1C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe7f8;
        }
    }
    ctx->pc = 0x3FE82Cu;
    // 0x3fe82c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x3fe82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe830: 0x1080001c  beqz        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x3FE830u;
    {
        const bool branch_taken_0x3fe830 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE830u;
        // 0x3fe834: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe830) {
            ctx->pc = 0x3FE8A4u;
            goto label_3fe8a4;
        }
    }
    ctx->pc = 0x3FE838u;
    // 0x3fe838: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x3fe838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x3fe83c: 0x0  nop
    ctx->pc = 0x3fe83cu;
    // NOP
label_3fe840:
    // 0x3fe840: 0x14500012  bne         $v0, $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3FE840u;
    {
        const bool branch_taken_0x3fe840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x3fe840) {
            ctx->pc = 0x3FE88Cu;
            goto label_3fe88c;
        }
    }
    ctx->pc = 0x3FE848u;
    // 0x3fe848: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x3fe848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3fe84c: 0x1452000f  bne         $v0, $s2, . + 4 + (0xF << 2)
    ctx->pc = 0x3FE84Cu;
    {
        const bool branch_taken_0x3fe84c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x3fe84c) {
            ctx->pc = 0x3FE88Cu;
            goto label_3fe88c;
        }
    }
    ctx->pc = 0x3FE854u;
    // 0x3fe854: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FE854u;
    {
        const bool branch_taken_0x3fe854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3FE858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE854u;
        // 0x3fe858: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe854) {
            ctx->pc = 0x3FE864u;
            goto label_3fe864;
        }
    }
    ctx->pc = 0x3FE85Cu;
    // 0x3fe85c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3FE85Cu;
    {
        const bool branch_taken_0x3fe85c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE85Cu;
        // 0x3fe860: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe85c) {
            ctx->pc = 0x3FE868u;
            goto label_3fe868;
        }
    }
    ctx->pc = 0x3FE864u;
label_3fe864:
    // 0x3fe864: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3fe864u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_3fe868:
    // 0x3fe868: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x3fe868u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3fe86c: 0x3c056e72  lui         $a1, 0x6E72
    ctx->pc = 0x3fe86cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28274 << 16));
    // 0x3fe870: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3fe870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3fe874: 0x34a57363  ori         $a1, $a1, 0x7363
    ctx->pc = 0x3fe874u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29539);
    // 0x3fe878: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x3fe878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3fe87c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3fe87cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3fe880: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3FE880u;
    SET_GPR_U32(ctx, 31, 0x3FE888u);
    ctx->pc = 0x3FE884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FE880u;
    // 0x3fe884: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3FE880u, 0x3FE888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FE888u;
label_3fe888:
    // 0x3fe888: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3fe888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3fe88c:
    // 0x3fe88c: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3FE88Cu;
    {
        const bool branch_taken_0x3fe88c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE88Cu;
        // 0x3fe890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe88c) {
            ctx->pc = 0x3FE8A8u;
            goto label_3fe8a8;
        }
    }
    ctx->pc = 0x3FE894u;
    // 0x3fe894: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x3fe894u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe898: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x3fe898u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3fe89c: 0x5480ffe8  bnel        $a0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x3FE89Cu;
    {
        const bool branch_taken_0x3fe89c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe89c) {
            ctx->pc = 0x3FE8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE89Cu;
            // 0x3fe8a0: 0x8c820010  lw          $v0, 0x10($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE840u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe840;
        }
    }
    ctx->pc = 0x3FE8A4u;
label_3fe8a4:
    // 0x3fe8a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3fe8a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3fe8a8:
    // 0x3fe8a8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3fe8a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3fe8ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3fe8acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3fe8b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3fe8b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3fe8b4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3fe8b4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3fe8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fe8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3fe8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FE8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE8BCu;
        // 0x3fe8c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE8C4u;
    // 0x3fe8c4: 0x0  nop
    ctx->pc = 0x3fe8c4u;
    // NOP
}
