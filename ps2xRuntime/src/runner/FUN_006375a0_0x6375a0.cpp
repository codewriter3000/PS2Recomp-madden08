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

// Function: FUN_006375a0
// Address: 0x6375a0 - 0x6376d0
void FUN_006375a0_0x6375a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006375a0_0x6375a0");
#endif

    switch (ctx->pc) {
        case 0x6375e8u: goto label_6375e8;
        case 0x637600u: goto label_637600;
        case 0x63761cu: goto label_63761c;
        case 0x637644u: goto label_637644;
        case 0x637698u: goto label_637698;
        case 0x6376b0u: goto label_6376b0;
        default: break;
    }

    ctx->pc = 0x6375a0u;

    // 0x6375a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6375a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6375a4: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6375a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6375a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6375a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6375ac: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x6375acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x6375b0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6375b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6375b4: 0x24a52e18  addiu       $a1, $a1, 0x2E18
    ctx->pc = 0x6375b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11800));
    // 0x6375b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6375b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6375bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6375bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6375c0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6375c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6375c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6375c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6375c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6375c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6375cc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6375ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6375d0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6375d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6375d4: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x6375d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x6375d8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6375d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6375dc: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x6375dcu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x6375e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6375E0u;
    SET_GPR_U32(ctx, 31, 0x6375E8u);
    ctx->pc = 0x6375E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6375E0u;
    // 0x6375e4: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6375E0u, 0x6375E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6375E8u;
label_6375e8:
    // 0x6375e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6375e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6375ec: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6375ECu;
    {
        const bool branch_taken_0x6375ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6375ec) {
            ctx->pc = 0x637654u;
            goto label_637654;
        }
    }
    ctx->pc = 0x6375F4u;
    // 0x6375f4: 0x3c13008c  lui         $s3, 0x8C
    ctx->pc = 0x6375f4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)140 << 16));
    // 0x6375f8: 0x3c12008c  lui         $s2, 0x8C
    ctx->pc = 0x6375f8u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)140 << 16));
    // 0x6375fc: 0x0  nop
    ctx->pc = 0x6375fcu;
    // NOP
label_637600:
    // 0x637600: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637604: 0x26652e58  addiu       $a1, $s3, 0x2E58
    ctx->pc = 0x637604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 11864));
    // 0x637608: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x637608u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63760c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x63760cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x637610: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x637610u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x637614: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x637614u;
    SET_GPR_U32(ctx, 31, 0x63761Cu);
    ctx->pc = 0x637618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637614u;
    // 0x637618: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x637614u, 0x63761Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63761Cu;
label_63761c:
    // 0x63761c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63761cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637620: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x637620u;
    {
        const bool branch_taken_0x637620 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x637624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637620u;
        // 0x637624: 0x8fa20018  lw          $v0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637620) {
            ctx->pc = 0x637654u;
            goto label_637654;
        }
    }
    ctx->pc = 0x637628u;
    // 0x637628: 0x10510007  beq         $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x637628u;
    {
        const bool branch_taken_0x637628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x63762Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637628u;
        // 0x63762c: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637628) {
            ctx->pc = 0x637648u;
            goto label_637648;
        }
    }
    ctx->pc = 0x637630u;
    // 0x637630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x637630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x637634: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x637634u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x637638: 0x26452e98  addiu       $a1, $s2, 0x2E98
    ctx->pc = 0x637638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 11928));
    // 0x63763c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63763Cu;
    SET_GPR_U32(ctx, 31, 0x637644u);
    ctx->pc = 0x637640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63763Cu;
    // 0x637640: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63763Cu, 0x637644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637644u;
label_637644:
    // 0x637644: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x637644u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_637648:
    // 0x637648: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x637648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x63764c: 0x1200ffec  beqz        $s0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x63764Cu;
    {
        const bool branch_taken_0x63764c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x637650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63764Cu;
        // 0x637650: 0x305100ff  andi        $s1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63764c) {
            ctx->pc = 0x637600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_637600;
        }
    }
    ctx->pc = 0x637654u;
label_637654:
    // 0x637654: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x637654u;
    {
        const bool branch_taken_0x637654 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x637658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637654u;
        // 0x637658: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637654) {
            ctx->pc = 0x637678u;
            goto label_637678;
        }
    }
    ctx->pc = 0x63765Cu;
    // 0x63765c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63765cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x637660: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x637660u;
    {
        const bool branch_taken_0x637660 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x637664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637660u;
        // 0x637664: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637660) {
            ctx->pc = 0x637678u;
            goto label_637678;
        }
    }
    ctx->pc = 0x637668u;
    // 0x637668: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637668u;
    {
        const bool branch_taken_0x637668 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637668u;
        // 0x63766c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637668) {
            ctx->pc = 0x637678u;
            goto label_637678;
        }
    }
    ctx->pc = 0x637670u;
    // 0x637670: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x637670u;
    {
        const bool branch_taken_0x637670 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x637674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637670u;
        // 0x637674: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637670) {
            ctx->pc = 0x637680u;
            goto label_637680;
        }
    }
    ctx->pc = 0x637678u;
label_637678:
    // 0x637678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x637678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63767c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63767cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_637680:
    // 0x637680: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x637680u;
    {
        const bool branch_taken_0x637680 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x637684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637680u;
        // 0x637684: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637680) {
            ctx->pc = 0x6376A0u;
            goto label_6376a0;
        }
    }
    ctx->pc = 0x637688u;
    // 0x637688: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x637688u;
    {
        const bool branch_taken_0x637688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63768Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637688u;
        // 0x63768c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637688) {
            ctx->pc = 0x6376B0u;
            goto label_6376b0;
        }
    }
    ctx->pc = 0x637690u;
    // 0x637690: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x637690u;
    SET_GPR_U32(ctx, 31, 0x637698u);
    ctx->pc = 0x637694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x637690u;
    // 0x637694: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x637690u, 0x637698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x637698u;
label_637698:
    // 0x637698: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x637698u;
    {
        const bool branch_taken_0x637698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63769Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x637698u;
        // 0x63769c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x637698) {
            ctx->pc = 0x6376B0u;
            goto label_6376b0;
        }
    }
    ctx->pc = 0x6376A0u;
label_6376a0:
    // 0x6376a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6376A0u;
    {
        const bool branch_taken_0x6376a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6376A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6376A0u;
        // 0x6376a4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6376a0) {
            ctx->pc = 0x6376B4u;
            goto label_6376b4;
        }
    }
    ctx->pc = 0x6376A8u;
    // 0x6376a8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6376A8u;
    SET_GPR_U32(ctx, 31, 0x6376B0u);
    ctx->pc = 0x6376ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6376A8u;
    // 0x6376ac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6376A8u, 0x6376B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6376B0u;
label_6376b0:
    // 0x6376b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6376b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6376b4:
    // 0x6376b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6376b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6376b8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6376b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6376bc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6376bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6376c0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6376c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6376c4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6376c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6376c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6376C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6376CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6376C8u;
        // 0x6376cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6376C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6376D0u;
}
