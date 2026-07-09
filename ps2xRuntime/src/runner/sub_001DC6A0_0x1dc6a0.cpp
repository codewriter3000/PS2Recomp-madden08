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

// Function: sub_001DC6A0
// Address: 0x1dc6a0 - 0x1dc7d0
void sub_001DC6A0_0x1dc6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001DC6A0_0x1dc6a0");
#endif

    switch (ctx->pc) {
        case 0x1dc6d0u: goto label_1dc6d0;
        case 0x1dc6e0u: goto label_1dc6e0;
        case 0x1dc6f8u: goto label_1dc6f8;
        case 0x1dc708u: goto label_1dc708;
        case 0x1dc730u: goto label_1dc730;
        case 0x1dc744u: goto label_1dc744;
        case 0x1dc778u: goto label_1dc778;
        case 0x1dc790u: goto label_1dc790;
        case 0x1dc7a8u: goto label_1dc7a8;
        default: break;
    }

    ctx->pc = 0x1dc6a0u;

    // 0x1dc6a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1dc6a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1dc6a4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1dc6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1dc6a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1dc6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1dc6ac: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1dc6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1dc6b0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1dc6b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc6b4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x1dc6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x1dc6b8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1dc6b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc6bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1dc6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1dc6c0: 0x24533ca0  addiu       $s3, $v0, 0x3CA0
    ctx->pc = 0x1dc6c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 15520));
    // 0x1dc6c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1dc6c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1dc6c8: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1dc6c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1dc6cc: 0x0  nop
    ctx->pc = 0x1dc6ccu;
    // NOP
label_1dc6d0:
    // 0x1dc6d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1dc6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc6d4: 0x538021  addu        $s0, $v0, $s3
    ctx->pc = 0x1dc6d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1dc6d8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1DC6D8u;
    SET_GPR_U32(ctx, 31, 0x1DC6E0u);
    ctx->pc = 0x1DC6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6D8u;
    // 0x1dc6dc: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1DC6D8u, 0x1DC6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6E0u;
label_1dc6e0:
    // 0x1dc6e0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DC6E0u;
    {
        const bool branch_taken_0x1dc6e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6E0u;
        // 0x1dc6e4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6e0) {
            ctx->pc = 0x1DC70Cu;
            goto label_1dc70c;
        }
    }
    ctx->pc = 0x1DC6E8u;
    // 0x1dc6e8: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DC6E8u;
    {
        const bool branch_taken_0x1dc6e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6E8u;
        // 0x1dc6ec: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6e8) {
            ctx->pc = 0x1DC700u;
            goto label_1dc700;
        }
    }
    ctx->pc = 0x1DC6F0u;
    // 0x1dc6f0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1DC6F0u;
    SET_GPR_U32(ctx, 31, 0x1DC6F8u);
    ctx->pc = 0x1DC6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC6F0u;
    // 0x1dc6f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1DC6F0u, 0x1DC6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC6F8u;
label_1dc6f8:
    // 0x1dc6f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1DC6F8u;
    {
        const bool branch_taken_0x1dc6f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DC6FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC6F8u;
        // 0x1dc6fc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc6f8) {
            ctx->pc = 0x1DC708u;
            goto label_1dc708;
        }
    }
    ctx->pc = 0x1DC700u;
label_1dc700:
    // 0x1dc700: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1DC700u;
    SET_GPR_U32(ctx, 31, 0x1DC708u);
    ctx->pc = 0x1DC704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC700u;
    // 0x1dc704: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1DC700u, 0x1DC708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC708u;
label_1dc708:
    // 0x1dc708: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1dc708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1dc70c:
    // 0x1dc70c: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1dc70cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1dc710: 0x2e230006  sltiu       $v1, $s1, 0x6
    ctx->pc = 0x1dc710u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x1dc714: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1DC714u;
    {
        const bool branch_taken_0x1dc714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DC718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC714u;
        // 0x1dc718: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dc714) {
            ctx->pc = 0x1DC6D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1dc6d0;
        }
    }
    ctx->pc = 0x1DC71Cu;
    // 0x1dc71c: 0x8f84d814  lw          $a0, -0x27EC($gp)
    ctx->pc = 0x1dc71cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957076)));
    // 0x1dc720: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC720u;
    {
        const bool branch_taken_0x1dc720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc720) {
            ctx->pc = 0x1DC724u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC720u;
            // 0x1dc724: 0x8f84d818  lw          $a0, -0x27E8($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC734u;
            goto label_1dc734;
        }
    }
    ctx->pc = 0x1DC728u;
    // 0x1dc728: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DC728u;
    SET_GPR_U32(ctx, 31, 0x1DC730u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DC728u, 0x1DC730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC730u;
label_1dc730:
    // 0x1dc730: 0x8f84d818  lw          $a0, -0x27E8($gp)
    ctx->pc = 0x1dc730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957080)));
label_1dc734:
    // 0x1dc734: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DC734u;
    {
        const bool branch_taken_0x1dc734 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1dc734) {
            ctx->pc = 0x1DC738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DC734u;
            // 0x1dc738: 0x3c040094  lui         $a0, 0x94 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DC748u;
            goto label_1dc748;
        }
    }
    ctx->pc = 0x1DC73Cu;
    // 0x1dc73c: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1DC73Cu;
    SET_GPR_U32(ctx, 31, 0x1DC744u);
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1DC73Cu, 0x1DC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC744u;
label_1dc744:
    // 0x1dc744: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1dc744u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_1dc748:
    // 0x1dc748: 0x24050240  addiu       $a1, $zero, 0x240
    ctx->pc = 0x1dc748u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 576));
    // 0x1dc74c: 0x2484f320  addiu       $a0, $a0, -0xCE0
    ctx->pc = 0x1dc74cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964000));
    // 0x1dc750: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1dc750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc754: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1dc754u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1dc758: 0xa780d80a  sh          $zero, -0x27F6($gp)
    ctx->pc = 0x1dc758u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957066), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc75c: 0xa780d80c  sh          $zero, -0x27F4($gp)
    ctx->pc = 0x1dc75cu;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957068), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc760: 0xa780d80e  sh          $zero, -0x27F2($gp)
    ctx->pc = 0x1dc760u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957070), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc764: 0xa780d810  sh          $zero, -0x27F0($gp)
    ctx->pc = 0x1dc764u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957072), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc768: 0xa780d812  sh          $zero, -0x27EE($gp)
    ctx->pc = 0x1dc768u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957074), (uint16_t)GPR_U32(ctx, 0));
    // 0x1dc76c: 0xaf80d814  sw          $zero, -0x27EC($gp)
    ctx->pc = 0x1dc76cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957076), GPR_U32(ctx, 0));
    // 0x1dc770: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DC770u;
    SET_GPR_U32(ctx, 31, 0x1DC778u);
    ctx->pc = 0x1DC774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC770u;
    // 0x1dc774: 0xaf80d818  sw          $zero, -0x27E8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957080), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DC770u, 0x1DC778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC778u;
label_1dc778:
    // 0x1dc778: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1dc778u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1dc77c: 0x24050990  addiu       $a1, $zero, 0x990
    ctx->pc = 0x1dc77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2448));
    // 0x1dc780: 0x2484f560  addiu       $a0, $a0, -0xAA0
    ctx->pc = 0x1dc780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294964576));
    // 0x1dc784: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1dc784u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc788: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DC788u;
    SET_GPR_U32(ctx, 31, 0x1DC790u);
    ctx->pc = 0x1DC78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC788u;
    // 0x1dc78c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DC788u, 0x1DC790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC790u;
label_1dc790:
    // 0x1dc790: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1dc790u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1dc794: 0x240501b0  addiu       $a1, $zero, 0x1B0
    ctx->pc = 0x1dc794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 432));
    // 0x1dc798: 0x2484fef0  addiu       $a0, $a0, -0x110
    ctx->pc = 0x1dc798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967024));
    // 0x1dc79c: 0x3406ffff  ori         $a2, $zero, 0xFFFF
    ctx->pc = 0x1dc79cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x1dc7a0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1DC7A0u;
    SET_GPR_U32(ctx, 31, 0x1DC7A8u);
    ctx->pc = 0x1DC7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DC7A0u;
    // 0x1dc7a4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1DC7A0u, 0x1DC7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DC7A8u;
label_1dc7a8:
    // 0x1dc7a8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x1dc7a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dc7ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x1dc7acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1dc7b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1dc7b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1dc7b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1dc7b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1dc7b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x1dc7b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1dc7bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1dc7bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1dc7c0: 0xa380d809  sb          $zero, -0x27F7($gp)
    ctx->pc = 0x1dc7c0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957065), (uint8_t)GPR_U32(ctx, 0));
    // 0x1dc7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x1DC7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DC7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DC7C4u;
        // 0x1dc7c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DC7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DC7CCu;
    // 0x1dc7cc: 0x0  nop
    ctx->pc = 0x1dc7ccu;
    // NOP
}
