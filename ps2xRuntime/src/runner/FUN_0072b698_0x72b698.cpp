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

// Function: FUN_0072b698
// Address: 0x72b698 - 0x72b7e0
void FUN_0072b698_0x72b698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072b698_0x72b698");
#endif

    switch (ctx->pc) {
        case 0x72b6b8u: goto label_72b6b8;
        case 0x72b79cu: goto label_72b79c;
        case 0x72b7a4u: goto label_72b7a4;
        case 0x72b7acu: goto label_72b7ac;
        default: break;
    }

    ctx->pc = 0x72b698u;

    // 0x72b698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x72b698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x72b69c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x72b69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x72b6a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x72b6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x72b6a4: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x72b6a4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x72b6a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x72b6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x72b6ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72b6acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72b6b0: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x72B6B0u;
    SET_GPR_U32(ctx, 31, 0x72B6B8u);
    ctx->pc = 0x72B6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B6B0u;
    // 0x72b6b4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x72B6B0u, 0x72B6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B6B8u;
label_72b6b8:
    // 0x72b6b8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x72b6b8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b6bc: 0x90e300a1  lbu         $v1, 0xA1($a3)
    ctx->pc = 0x72b6bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 161)));
    // 0x72b6c0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72b6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72b6c4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x72B6C4u;
    {
        const bool branch_taken_0x72b6c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72B6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B6C4u;
        // 0x72b6c8: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b6c4) {
            ctx->pc = 0x72B704u;
            goto label_72b704;
        }
    }
    ctx->pc = 0x72B6CCu;
    // 0x72b6cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B6CCu;
    {
        const bool branch_taken_0x72b6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B6D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B6CCu;
        // 0x72b6d0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b6cc) {
            ctx->pc = 0x72B6E4u;
            goto label_72b6e4;
        }
    }
    ctx->pc = 0x72B6D4u;
    // 0x72b6d4: 0x10710007  beq         $v1, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x72B6D4u;
    {
        const bool branch_taken_0x72b6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x72B6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B6D4u;
        // 0x72b6d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b6d4) {
            ctx->pc = 0x72B6F4u;
            goto label_72b6f4;
        }
    }
    ctx->pc = 0x72B6DCu;
    // 0x72b6dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72B6DCu;
    {
        const bool branch_taken_0x72b6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B6DCu;
        // 0x72b6e0: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b6dc) {
            ctx->pc = 0x72B720u;
            goto label_72b720;
        }
    }
    ctx->pc = 0x72B6E4u;
label_72b6e4:
    // 0x72b6e4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x72B6E4u;
    {
        const bool branch_taken_0x72b6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72B6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B6E4u;
        // 0x72b6e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b6e4) {
            ctx->pc = 0x72B714u;
            goto label_72b714;
        }
    }
    ctx->pc = 0x72B6ECu;
    // 0x72b6ec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72B6ECu;
    {
        const bool branch_taken_0x72b6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B6ECu;
        // 0x72b6f0: 0x2406001f  addiu       $a2, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b6ec) {
            ctx->pc = 0x72B720u;
            goto label_72b720;
        }
    }
    ctx->pc = 0x72B6F4u;
label_72b6f4:
    // 0x72b6f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x72b6f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72b6f8: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x72b6f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x72b6fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72B6FCu;
    {
        const bool branch_taken_0x72b6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B6FCu;
        // 0x72b700: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b6fc) {
            ctx->pc = 0x72B724u;
            goto label_72b724;
        }
    }
    ctx->pc = 0x72B704u;
label_72b704:
    // 0x72b704: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72b704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b708: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x72b708u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x72b70c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x72B70Cu;
    {
        const bool branch_taken_0x72b70c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B70Cu;
        // 0x72b710: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b70c) {
            ctx->pc = 0x72B724u;
            goto label_72b724;
        }
    }
    ctx->pc = 0x72B714u;
label_72b714:
    // 0x72b714: 0x2406001a  addiu       $a2, $zero, 0x1A
    ctx->pc = 0x72b714u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x72b718: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72B718u;
    {
        const bool branch_taken_0x72b718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B718u;
        // 0x72b71c: 0x24050036  addiu       $a1, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b718) {
            ctx->pc = 0x72B724u;
            goto label_72b724;
        }
    }
    ctx->pc = 0x72B720u;
label_72b720:
    // 0x72b720: 0x2405003a  addiu       $a1, $zero, 0x3A
    ctx->pc = 0x72b720u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 58));
label_72b724:
    // 0x72b724: 0x94e20034  lhu         $v0, 0x34($a3)
    ctx->pc = 0x72b724u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 52)));
    // 0x72b728: 0x94e30036  lhu         $v1, 0x36($a3)
    ctx->pc = 0x72b728u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 54)));
    // 0x72b72c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x72b72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x72b730: 0x64202b  sltu        $a0, $v1, $a0
    ctx->pc = 0x72b730u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x72b734: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72B734u;
    {
        const bool branch_taken_0x72b734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B734u;
        // 0x72b738: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b734) {
            ctx->pc = 0x72B744u;
            goto label_72b744;
        }
    }
    ctx->pc = 0x72B73Cu;
    // 0x72b73c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72B73Cu;
    {
        const bool branch_taken_0x72b73c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B73Cu;
        // 0x72b740: 0x24110003  addiu       $s1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b73c) {
            ctx->pc = 0x72B778u;
            goto label_72b778;
        }
    }
    ctx->pc = 0x72B744u;
label_72b744:
    // 0x72b744: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x72b744u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x72b748: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72B748u;
    {
        const bool branch_taken_0x72b748 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B748u;
        // 0x72b74c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b748) {
            ctx->pc = 0x72B758u;
            goto label_72b758;
        }
    }
    ctx->pc = 0x72B750u;
    // 0x72b750: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72B750u;
    {
        const bool branch_taken_0x72b750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B750u;
        // 0x72b754: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b750) {
            ctx->pc = 0x72B774u;
            goto label_72b774;
        }
    }
    ctx->pc = 0x72B758u;
label_72b758:
    // 0x72b758: 0x65102b  sltu        $v0, $v1, $a1
    ctx->pc = 0x72b758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x72b75c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72B75Cu;
    {
        const bool branch_taken_0x72b75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B75Cu;
        // 0x72b760: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b75c) {
            ctx->pc = 0x72B76Cu;
            goto label_72b76c;
        }
    }
    ctx->pc = 0x72B764u;
    // 0x72b764: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x72B764u;
    {
        const bool branch_taken_0x72b764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B764u;
        // 0x72b768: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b764) {
            ctx->pc = 0x72B774u;
            goto label_72b774;
        }
    }
    ctx->pc = 0x72B76Cu;
label_72b76c:
    // 0x72b76c: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x72b76cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x72b770: 0x24110011  addiu       $s1, $zero, 0x11
    ctx->pc = 0x72b770u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
label_72b774:
    // 0x72b774: 0x94e20034  lhu         $v0, 0x34($a3)
    ctx->pc = 0x72b774u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 52)));
label_72b778:
    // 0x72b778: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x72B778u;
    {
        const bool branch_taken_0x72b778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72b778) {
            ctx->pc = 0x72B77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B778u;
            // 0x72b77c: 0x36100020  ori         $s0, $s0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B790u;
            goto label_72b790;
        }
    }
    ctx->pc = 0x72B780u;
    // 0x72b780: 0x94e20036  lhu         $v0, 0x36($a3)
    ctx->pc = 0x72b780u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 54)));
    // 0x72b784: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72B784u;
    {
        const bool branch_taken_0x72b784 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72b784) {
            ctx->pc = 0x72B794u;
            goto label_72b794;
        }
    }
    ctx->pc = 0x72B78Cu;
    // 0x72b78c: 0x36100020  ori         $s0, $s0, 0x20
    ctx->pc = 0x72b78cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)32);
label_72b790:
    // 0x72b790: 0x36310020  ori         $s1, $s1, 0x20
    ctx->pc = 0x72b790u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)32);
label_72b794:
    // 0x72b794: 0xc1268b8  jal         func_49A2E0
    ctx->pc = 0x72B794u;
    SET_GPR_U32(ctx, 31, 0x72B79Cu);
    ctx->pc = 0x49A2E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A2E0u, 0x72B794u, 0x72B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B79Cu;
label_72b79c:
    // 0x72b79c: 0xc1268d6  jal         func_49A358
    ctx->pc = 0x72B79Cu;
    SET_GPR_U32(ctx, 31, 0x72B7A4u);
    ctx->pc = 0x72B7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B79Cu;
    // 0x72b7a0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A358u, 0x72B79Cu, 0x72B7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B7A4u;
label_72b7a4:
    // 0x72b7a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x72B7A4u;
    SET_GPR_U32(ctx, 31, 0x72B7ACu);
    ctx->pc = 0x72B7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B7A4u;
    // 0x72b7a8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x72B7A4u, 0x72B7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B7ACu;
label_72b7ac:
    // 0x72b7ac: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x72b7acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x72b7b0: 0x36040040  ori         $a0, $s0, 0x40
    ctx->pc = 0x72b7b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)64);
    // 0x72b7b4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x72b7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x72b7b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72b7b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72b7bc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x72b7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72b7c0: 0x82800a  movz        $s0, $a0, $v0
    ctx->pc = 0x72b7c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 4));
    // 0x72b7c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72b7c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b7c8: 0x232100b  movn        $v0, $s1, $s2
    ctx->pc = 0x72b7c8u;
    if (GPR_U64(ctx, 18) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x72b7cc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x72b7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x72b7d0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x72b7d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72b7d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x72b7d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72b7d8: 0x3e00008  jr          $ra
    ctx->pc = 0x72B7D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B7D8u;
        // 0x72b7dc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B7D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B7E0u;
}
