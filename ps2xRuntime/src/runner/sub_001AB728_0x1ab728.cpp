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

// Function: sub_001AB728
// Address: 0x1ab728 - 0x1ab868
void sub_001AB728_0x1ab728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AB728_0x1ab728");
#endif

    switch (ctx->pc) {
        case 0x1ab76cu: goto label_1ab76c;
        case 0x1ab790u: goto label_1ab790;
        case 0x1ab7b8u: goto label_1ab7b8;
        case 0x1ab7ecu: goto label_1ab7ec;
        case 0x1ab840u: goto label_1ab840;
        default: break;
    }

    ctx->pc = 0x1ab728u;

    // 0x1ab728: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ab728u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ab72c: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1ab72cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1ab730: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ab730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ab734: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ab734u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ab738: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1ab738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1ab73c: 0x24a58ff8  addiu       $a1, $a1, -0x7008
    ctx->pc = 0x1ab73cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938616));
    // 0x1ab740: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1ab740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1ab744: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab748: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1ab748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1ab74c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ab74cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ab750: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1ab750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1ab754: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1ab754u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1ab758: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x1ab758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x1ab75c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1ab75cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1ab760: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1ab760u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ab764: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB764u;
    SET_GPR_U32(ctx, 31, 0x1AB76Cu);
    ctx->pc = 0x1AB768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB764u;
    // 0x1ab768: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB764u, 0x1AB76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB76Cu;
label_1ab76c:
    // 0x1ab76c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ab76cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab770: 0x14600021  bnez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x1AB770u;
    {
        const bool branch_taken_0x1ab770 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ab770) {
            ctx->pc = 0x1AB7F8u;
            goto label_1ab7f8;
        }
    }
    ctx->pc = 0x1AB778u;
    // 0x1ab778: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x1ab778u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x1ab77c: 0x27b10034  addiu       $s1, $sp, 0x34
    ctx->pc = 0x1ab77cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1ab780: 0x27b00038  addiu       $s0, $sp, 0x38
    ctx->pc = 0x1ab780u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1ab784: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1ab784u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1ab788: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x1ab788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x1ab78c: 0x0  nop
    ctx->pc = 0x1ab78cu;
    // NOP
label_1ab790:
    // 0x1ab790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab794: 0xafb00008  sw          $s0, 0x8($sp)
    ctx->pc = 0x1ab794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 16));
    // 0x1ab798: 0x2665c478  addiu       $a1, $s3, -0x3B88
    ctx->pc = 0x1ab798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294952056));
    // 0x1ab79c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1ab79cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1ab7a0: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x1ab7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ab7a4: 0x27a80024  addiu       $t0, $sp, 0x24
    ctx->pc = 0x1ab7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x1ab7a8: 0x27a90028  addiu       $t1, $sp, 0x28
    ctx->pc = 0x1ab7a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    // 0x1ab7ac: 0x27aa002c  addiu       $t2, $sp, 0x2C
    ctx->pc = 0x1ab7acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x1ab7b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB7B0u;
    SET_GPR_U32(ctx, 31, 0x1AB7B8u);
    ctx->pc = 0x1AB7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB7B0u;
    // 0x1ab7b4: 0x27ab0030  addiu       $t3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB7B0u, 0x1AB7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7B8u;
label_1ab7b8:
    // 0x1ab7b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ab7b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab7bc: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1AB7BCu;
    {
        const bool branch_taken_0x1ab7bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AB7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7BCu;
        // 0x1ab7c0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7bc) {
            ctx->pc = 0x1AB7F8u;
            goto label_1ab7f8;
        }
    }
    ctx->pc = 0x1AB7C4u;
    // 0x1ab7c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ab7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab7c8: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x1ab7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ab7cc: 0x2645c500  addiu       $a1, $s2, -0x3B00
    ctx->pc = 0x1ab7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294952192));
    // 0x1ab7d0: 0x8fa70028  lw          $a3, 0x28($sp)
    ctx->pc = 0x1ab7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x1ab7d4: 0x8fa8002c  lw          $t0, 0x2C($sp)
    ctx->pc = 0x1ab7d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x1ab7d8: 0x8fa90030  lw          $t1, 0x30($sp)
    ctx->pc = 0x1ab7d8u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ab7dc: 0x8faa0034  lw          $t2, 0x34($sp)
    ctx->pc = 0x1ab7dcu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1ab7e0: 0x8fab0038  lw          $t3, 0x38($sp)
    ctx->pc = 0x1ab7e0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x1ab7e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AB7E4u;
    SET_GPR_U32(ctx, 31, 0x1AB7ECu);
    ctx->pc = 0x1AB7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB7E4u;
    // 0x1ab7e8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AB7E4u, 0x1AB7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB7ECu;
label_1ab7ec:
    // 0x1ab7ec: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ab7ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab7f0: 0x5060ffe7  beql        $v1, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x1AB7F0u;
    {
        const bool branch_taken_0x1ab7f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ab7f0) {
            ctx->pc = 0x1AB7F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AB7F0u;
            // 0x1ab7f4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AB790u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ab790;
        }
    }
    ctx->pc = 0x1AB7F8u;
label_1ab7f8:
    // 0x1ab7f8: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB7F8u;
    {
        const bool branch_taken_0x1ab7f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB7F8u;
        // 0x1ab7fc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab7f8) {
            ctx->pc = 0x1AB81Cu;
            goto label_1ab81c;
        }
    }
    ctx->pc = 0x1AB800u;
    // 0x1ab800: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ab800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ab804: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB804u;
    {
        const bool branch_taken_0x1ab804 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB804u;
        // 0x1ab808: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab804) {
            ctx->pc = 0x1AB81Cu;
            goto label_1ab81c;
        }
    }
    ctx->pc = 0x1AB80Cu;
    // 0x1ab80c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB80Cu;
    {
        const bool branch_taken_0x1ab80c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AB810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB80Cu;
        // 0x1ab810: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab80c) {
            ctx->pc = 0x1AB81Cu;
            goto label_1ab81c;
        }
    }
    ctx->pc = 0x1AB814u;
    // 0x1ab814: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AB814u;
    {
        const bool branch_taken_0x1ab814 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB814u;
        // 0x1ab818: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab814) {
            ctx->pc = 0x1AB824u;
            goto label_1ab824;
        }
    }
    ctx->pc = 0x1AB81Cu;
label_1ab81c:
    // 0x1ab81c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ab81cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ab820: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ab820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ab824:
    // 0x1ab824: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AB824u;
    {
        const bool branch_taken_0x1ab824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AB828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB824u;
        // 0x1ab828: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab824) {
            ctx->pc = 0x1AB848u;
            goto label_1ab848;
        }
    }
    ctx->pc = 0x1AB82Cu;
    // 0x1ab82c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1ab82cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ab830: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AB830u;
    {
        const bool branch_taken_0x1ab830 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AB834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB830u;
        // 0x1ab834: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ab830) {
            ctx->pc = 0x1AB848u;
            goto label_1ab848;
        }
    }
    ctx->pc = 0x1AB838u;
    // 0x1ab838: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1AB838u;
    SET_GPR_U32(ctx, 31, 0x1AB840u);
    ctx->pc = 0x1AB83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AB838u;
    // 0x1ab83c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1AB838u, 0x1AB840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AB840u;
label_1ab840:
    // 0x1ab840: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ab840u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab844: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1ab844u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_1ab848:
    // 0x1ab848: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ab848u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ab84c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1ab84cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ab850: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1ab850u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ab854: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1ab854u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ab858: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1ab858u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ab85c: 0x3e00008  jr          $ra
    ctx->pc = 0x1AB85Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AB860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AB85Cu;
        // 0x1ab860: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AB85Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AB864u;
    // 0x1ab864: 0x0  nop
    ctx->pc = 0x1ab864u;
    // NOP
}
