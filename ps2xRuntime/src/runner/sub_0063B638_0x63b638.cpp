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

// Function: sub_0063B638
// Address: 0x63b638 - 0x63b7c0
void sub_0063B638_0x63b638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063B638_0x63b638");
#endif

    switch (ctx->pc) {
        case 0x63b65cu: goto label_63b65c;
        case 0x63b674u: goto label_63b674;
        case 0x63b6a0u: goto label_63b6a0;
        case 0x63b6b0u: goto label_63b6b0;
        case 0x63b6ccu: goto label_63b6cc;
        case 0x63b74cu: goto label_63b74c;
        case 0x63b764u: goto label_63b764;
        case 0x63b778u: goto label_63b778;
        case 0x63b78cu: goto label_63b78c;
        case 0x63b79cu: goto label_63b79c;
        default: break;
    }

    ctx->pc = 0x63b638u;

    // 0x63b638: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x63b638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x63b63c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x63b63cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x63b640: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x63b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x63b644: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x63b644u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x63b648: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x63b648u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x63b64c: 0x24a57630  addiu       $a1, $a1, 0x7630
    ctx->pc = 0x63b64cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30256));
    // 0x63b650: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x63b650u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x63b654: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x63B654u;
    SET_GPR_U32(ctx, 31, 0x63B65Cu);
    ctx->pc = 0x63B658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B654u;
    // 0x63b658: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x63B654u, 0x63B65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B65Cu;
label_63b65c:
    // 0x63b65c: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x63b65cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x63b660: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x63b660u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b664: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63b664u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b668: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x63b668u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x63b66c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63B66Cu;
    SET_GPR_U32(ctx, 31, 0x63B674u);
    ctx->pc = 0x63B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B66Cu;
    // 0x63b670: 0xaf825114  sw          $v0, 0x5114($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20756), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63B66Cu, 0x63B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B674u;
label_63b674:
    // 0x63b674: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x63b674u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x63b678: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63b678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x63b67c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x63b67cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x63b680: 0x24a54330  addiu       $a1, $a1, 0x4330
    ctx->pc = 0x63b680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17200));
    // 0x63b684: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x63b684u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x63b688: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b68c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63b68cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x63b690: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63b690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b694: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x63b694u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x63b698: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B698u;
    SET_GPR_U32(ctx, 31, 0x63B6A0u);
    ctx->pc = 0x63B69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B698u;
    // 0x63b69c: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B698u, 0x63B6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B6A0u;
label_63b6a0:
    // 0x63b6a0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b6a0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b6a4: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x63B6A4u;
    {
        const bool branch_taken_0x63b6a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B6A4u;
        // 0x63b6a8: 0x3c11008c  lui         $s1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b6a4) {
            ctx->pc = 0x63B708u;
            goto label_63b708;
        }
    }
    ctx->pc = 0x63B6ACu;
    // 0x63b6ac: 0x0  nop
    ctx->pc = 0x63b6acu;
    // NOP
label_63b6b0:
    // 0x63b6b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b6b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b6b4: 0x26254360  addiu       $a1, $s1, 0x4360
    ctx->pc = 0x63b6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 17248));
    // 0x63b6b8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x63b6b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b6bc: 0x27a70014  addiu       $a3, $sp, 0x14
    ctx->pc = 0x63b6bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x63b6c0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x63b6c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x63b6c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x63B6C4u;
    SET_GPR_U32(ctx, 31, 0x63B6CCu);
    ctx->pc = 0x63B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B6C4u;
    // 0x63b6c8: 0x27a90012  addiu       $t1, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x63B6C4u, 0x63B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B6CCu;
label_63b6cc:
    // 0x63b6cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x63b6ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b6d0: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x63B6D0u;
    {
        const bool branch_taken_0x63b6d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B6D0u;
        // 0x63b6d4: 0x8fa30014  lw          $v1, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b6d0) {
            ctx->pc = 0x63B708u;
            goto label_63b708;
        }
    }
    ctx->pc = 0x63B6D8u;
    // 0x63b6d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x63b6d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x63b6dc: 0x8cc62884  lw          $a2, 0x2884($a2)
    ctx->pc = 0x63b6dcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912884u));
    // 0x63b6e0: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x63b6e0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63b6e4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x63b6e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x63b6e8: 0x97a50012  lhu         $a1, 0x12($sp)
    ctx->pc = 0x63b6e8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x63b6ec: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x63b6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x63b6f0: 0xa4640000  sh          $a0, 0x0($v1)
    ctx->pc = 0x63b6f0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x63b6f4: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x63b6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x63b6f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x63b6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x63b6fc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x63b6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x63b700: 0x1000ffeb  b           . + 4 + (-0x15 << 2)
    ctx->pc = 0x63B700u;
    {
        const bool branch_taken_0x63b700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B700u;
        // 0x63b704: 0xa4450002  sh          $a1, 0x2($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b700) {
            ctx->pc = 0x63B6B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63b6b0;
        }
    }
    ctx->pc = 0x63B708u;
label_63b708:
    // 0x63b708: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x63B708u;
    {
        const bool branch_taken_0x63b708 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B708u;
        // 0x63b70c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b708) {
            ctx->pc = 0x63B72Cu;
            goto label_63b72c;
        }
    }
    ctx->pc = 0x63B710u;
    // 0x63b710: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x63b710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63b714: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63B714u;
    {
        const bool branch_taken_0x63b714 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B714u;
        // 0x63b718: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b714) {
            ctx->pc = 0x63B72Cu;
            goto label_63b72c;
        }
    }
    ctx->pc = 0x63B71Cu;
    // 0x63b71c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B71Cu;
    {
        const bool branch_taken_0x63b71c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x63B720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B71Cu;
        // 0x63b720: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b71c) {
            ctx->pc = 0x63B72Cu;
            goto label_63b72c;
        }
    }
    ctx->pc = 0x63B724u;
    // 0x63b724: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B724u;
    {
        const bool branch_taken_0x63b724 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B724u;
        // 0x63b728: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b724) {
            ctx->pc = 0x63B734u;
            goto label_63b734;
        }
    }
    ctx->pc = 0x63B72Cu;
label_63b72c:
    // 0x63b72c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x63b72cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x63b730: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x63b730u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63b734:
    // 0x63b734: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63B734u;
    {
        const bool branch_taken_0x63b734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x63B738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B734u;
        // 0x63b738: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b734) {
            ctx->pc = 0x63B754u;
            goto label_63b754;
        }
    }
    ctx->pc = 0x63B73Cu;
    // 0x63b73c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x63B73Cu;
    {
        const bool branch_taken_0x63b73c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B73Cu;
        // 0x63b740: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b73c) {
            ctx->pc = 0x63B764u;
            goto label_63b764;
        }
    }
    ctx->pc = 0x63B744u;
    // 0x63b744: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B744u;
    SET_GPR_U32(ctx, 31, 0x63B74Cu);
    ctx->pc = 0x63B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B744u;
    // 0x63b748: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B744u, 0x63B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B74Cu;
label_63b74c:
    // 0x63b74c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63B74Cu;
    {
        const bool branch_taken_0x63b74c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B74Cu;
        // 0x63b750: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b74c) {
            ctx->pc = 0x63B764u;
            goto label_63b764;
        }
    }
    ctx->pc = 0x63B754u;
label_63b754:
    // 0x63b754: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63B754u;
    {
        const bool branch_taken_0x63b754 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63b754) {
            ctx->pc = 0x63B764u;
            goto label_63b764;
        }
    }
    ctx->pc = 0x63B75Cu;
    // 0x63b75c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63B75Cu;
    SET_GPR_U32(ctx, 31, 0x63B764u);
    ctx->pc = 0x63B760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B75Cu;
    // 0x63b760: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63B75Cu, 0x63B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B764u;
label_63b764:
    // 0x63b764: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63B764u;
    {
        const bool branch_taken_0x63b764 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x63B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B764u;
        // 0x63b768: 0x3c055352  lui         $a1, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b764) {
            ctx->pc = 0x63B780u;
            goto label_63b780;
        }
    }
    ctx->pc = 0x63B76Cu;
    // 0x63b76c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b76cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b770: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x63B770u;
    SET_GPR_U32(ctx, 31, 0x63B778u);
    ctx->pc = 0x63B774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B770u;
    // 0x63b774: 0x34a55054  ori         $a1, $a1, 0x5054 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20564);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x63B770u, 0x63B778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B778u;
label_63b778:
    // 0x63b778: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x63B778u;
    {
        const bool branch_taken_0x63b778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B778u;
        // 0x63b77c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b778) {
            ctx->pc = 0x63B78Cu;
            goto label_63b78c;
        }
    }
    ctx->pc = 0x63B780u;
label_63b780:
    // 0x63b780: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63b780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63b784: 0xc19ba7c  jal         func_66E9F0
    ctx->pc = 0x63B784u;
    SET_GPR_U32(ctx, 31, 0x63B78Cu);
    ctx->pc = 0x63B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B784u;
    // 0x63b788: 0x34a55054  ori         $a1, $a1, 0x5054 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20564);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66E9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66E9F0u, 0x63B784u, 0x63B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B78Cu;
label_63b78c:
    // 0x63b78c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63B78Cu;
    {
        const bool branch_taken_0x63b78c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x63B790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B78Cu;
        // 0x63b790: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63b78c) {
            ctx->pc = 0x63B7A8u;
            goto label_63b7a8;
        }
    }
    ctx->pc = 0x63B794u;
    // 0x63b794: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x63B794u;
    SET_GPR_U32(ctx, 31, 0x63B79Cu);
    ctx->pc = 0x63B798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63B794u;
    // 0x63b798: 0x8f845114  lw          $a0, 0x5114($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20756)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x63B794u, 0x63B79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63B79Cu;
label_63b79c:
    // 0x63b79c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x63b79cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x63b7a0: 0xac202884  sw          $zero, 0x2884($at)
    ctx->pc = 0x63b7a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912884u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912884u, _value); } while (0);
    // 0x63b7a4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x63b7a4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_63b7a8:
    // 0x63b7a8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x63b7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63b7ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x63b7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63b7b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x63b7b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63b7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x63B7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63B7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63B7B4u;
        // 0x63b7b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63B7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63B7BCu;
    // 0x63b7bc: 0x0  nop
    ctx->pc = 0x63b7bcu;
    // NOP
}
