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

// Function: sub_001AC590
// Address: 0x1ac590 - 0x1ad398
void sub_001AC590_0x1ac590(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AC590_0x1ac590");
#endif

    switch (ctx->pc) {
        case 0x1ac5d4u: goto label_1ac5d4;
        case 0x1ac600u: goto label_1ac600;
        case 0x1ac63cu: goto label_1ac63c;
        case 0x1ac650u: goto label_1ac650;
        case 0x1ac674u: goto label_1ac674;
        case 0x1ac69cu: goto label_1ac69c;
        case 0x1ac72cu: goto label_1ac72c;
        case 0x1ac7a4u: goto label_1ac7a4;
        case 0x1ac800u: goto label_1ac800;
        case 0x1ac804u: goto label_1ac804;
        case 0x1ac81cu: goto label_1ac81c;
        case 0x1ac840u: goto label_1ac840;
        case 0x1ac880u: goto label_1ac880;
        case 0x1ac88cu: goto label_1ac88c;
        case 0x1ac898u: goto label_1ac898;
        case 0x1ac8c4u: goto label_1ac8c4;
        case 0x1ac8f4u: goto label_1ac8f4;
        case 0x1ac938u: goto label_1ac938;
        case 0x1ac990u: goto label_1ac990;
        case 0x1acadcu: goto label_1acadc;
        case 0x1acc88u: goto label_1acc88;
        case 0x1acca8u: goto label_1acca8;
        case 0x1acd6cu: goto label_1acd6c;
        case 0x1acdf0u: goto label_1acdf0;
        case 0x1ad100u: goto label_1ad100;
        case 0x1ad120u: goto label_1ad120;
        default: break;
    }

    ctx->pc = 0x1ac590u;

    // 0x1ac590: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1ac590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1ac594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1ac594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac598: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1ac598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x1ac59c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1ac59cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1ac5a0: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1ac5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x1ac5a4: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1ac5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ac5a8: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1ac5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x1ac5ac: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ac5acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac5b0: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1ac5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x1ac5b4: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1ac5b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x1ac5b8: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1ac5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x1ac5bc: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1ac5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x1ac5c0: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1ac5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1ac5c4: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1ac5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1ac5c8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1ac5c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1ac5cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1AC5CCu;
    SET_GPR_U32(ctx, 31, 0x1AC5D4u);
    ctx->pc = 0x1AC5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC5CCu;
    // 0x1ac5d0: 0xafa00078  sw          $zero, 0x78($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1AC5CCu, 0x1AC5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC5D4u;
label_1ac5d4:
    // 0x1ac5d4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1ac5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1ac5d8: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1ac5d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1ac5dc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1ac5dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1ac5e0: 0x27a60064  addiu       $a2, $sp, 0x64
    ctx->pc = 0x1ac5e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1ac5e4: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1ac5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1ac5e8: 0x27b30040  addiu       $s3, $sp, 0x40
    ctx->pc = 0x1ac5e8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1ac5ec: 0x27b00044  addiu       $s0, $sp, 0x44
    ctx->pc = 0x1ac5ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1ac5f0: 0x3c080001  lui         $t0, 0x1
    ctx->pc = 0x1ac5f0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)1 << 16));
    // 0x1ac5f4: 0x24672c60  addiu       $a3, $v1, 0x2C60
    ctx->pc = 0x1ac5f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 11360));
    // 0x1ac5f8: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x1ac5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x1ac5fc: 0x0  nop
    ctx->pc = 0x1ac5fcu;
    // NOP
label_1ac600:
    // 0x1ac600: 0x2471821  addu        $v1, $s2, $a3
    ctx->pc = 0x1ac600u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x1ac604: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x1ac604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac608: 0x49403  sra         $s2, $a0, 16
    ctx->pc = 0x1ac608u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 4), 16));
    // 0x1ac60c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1ac60cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ac610: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x1ac610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ac614: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1ac614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1ac618: 0x2a430011  slti        $v1, $s2, 0x11
    ctx->pc = 0x1ac618u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1ac61c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1ac61cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1ac620: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1ac620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1ac624: 0x1460fff6  bnez        $v1, . + 4 + (-0xA << 2)
    ctx->pc = 0x1AC624u;
    {
        const bool branch_taken_0x1ac624 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC624u;
        // 0x1ac628: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac624) {
            ctx->pc = 0x1AC600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac600;
        }
    }
    ctx->pc = 0x1AC62Cu;
    // 0x1ac62c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1ac62cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1ac630: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac634: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC634u;
    SET_GPR_U32(ctx, 31, 0x1AC63Cu);
    ctx->pc = 0x1AC638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC634u;
    // 0x1ac638: 0x24a561b0  addiu       $a1, $a1, 0x61B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC634u, 0x1AC63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC63Cu;
label_1ac63c:
    // 0x1ac63c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x1ac63cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1ac640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac644: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1ac644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac648: 0xc199b18  jal         func_666C60
    ctx->pc = 0x1AC648u;
    SET_GPR_U32(ctx, 31, 0x1AC650u);
    ctx->pc = 0x1AC64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC648u;
    // 0x1ac64c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C60u, 0x1AC648u, 0x1AC650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC650u;
label_1ac650:
    // 0x1ac650: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC650u;
    {
        const bool branch_taken_0x1ac650 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC650u;
        // 0x1ac654: 0xa7a00050  sh          $zero, 0x50($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 80), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac650) {
            ctx->pc = 0x1AC678u;
            goto label_1ac678;
        }
    }
    ctx->pc = 0x1AC658u;
    // 0x1ac658: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ac658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ac65c: 0x8fa70040  lw          $a3, 0x40($sp)
    ctx->pc = 0x1ac65cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ac660: 0x24a5ca00  addiu       $a1, $a1, -0x3600
    ctx->pc = 0x1ac660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953472));
    // 0x1ac664: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac668: 0x27a60050  addiu       $a2, $sp, 0x50
    ctx->pc = 0x1ac668u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ac66c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC66Cu;
    SET_GPR_U32(ctx, 31, 0x1AC674u);
    ctx->pc = 0x1AC670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC66Cu;
    // 0x1ac670: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC66Cu, 0x1AC674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC674u;
label_1ac674:
    // 0x1ac674: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac674u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ac678:
    // 0x1ac678: 0x16200118  bnez        $s1, . + 4 + (0x118 << 2)
    ctx->pc = 0x1AC678u;
    {
        const bool branch_taken_0x1ac678 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC678u;
        // 0x1ac67c: 0xa7a00052  sh          $zero, 0x52($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 82), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac678) {
            ctx->pc = 0x1ACADCu;
            goto label_1acadc;
        }
    }
    ctx->pc = 0x1AC680u;
    // 0x1ac680: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ac680u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ac684: 0x8fa70044  lw          $a3, 0x44($sp)
    ctx->pc = 0x1ac684u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x1ac688: 0x24a5ca00  addiu       $a1, $a1, -0x3600
    ctx->pc = 0x1ac688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953472));
    // 0x1ac68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac690: 0x27a60052  addiu       $a2, $sp, 0x52
    ctx->pc = 0x1ac690u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x1ac694: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC694u;
    SET_GPR_U32(ctx, 31, 0x1AC69Cu);
    ctx->pc = 0x1AC698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC694u;
    // 0x1ac698: 0x24080011  addiu       $t0, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC694u, 0x1AC69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC69Cu;
label_1ac69c:
    // 0x1ac69c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac69cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac6a0: 0x1620010f  bnez        $s1, . + 4 + (0x10F << 2)
    ctx->pc = 0x1AC6A0u;
    {
        const bool branch_taken_0x1ac6a0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC6A0u;
        // 0x1ac6a4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac6a0) {
            ctx->pc = 0x1ACAE0u;
            goto label_1acae0;
        }
    }
    ctx->pc = 0x1AC6A8u;
    // 0x1ac6a8: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x1ac6a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ac6ac: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1ac6acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ac6b0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1ac6b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ac6b4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC6B4u;
    {
        const bool branch_taken_0x1ac6b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC6B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC6B4u;
        // 0x1ac6b8: 0x3c025342  lui         $v0, 0x5342 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21314 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac6b4) {
            ctx->pc = 0x1AC6CCu;
            goto label_1ac6cc;
        }
    }
    ctx->pc = 0x1AC6BCu;
    // 0x1ac6bc: 0x97a20052  lhu         $v0, 0x52($sp)
    ctx->pc = 0x1ac6bcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x1ac6c0: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1ac6c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ac6c4: 0x10400105  beqz        $v0, . + 4 + (0x105 << 2)
    ctx->pc = 0x1AC6C4u;
    {
        const bool branch_taken_0x1ac6c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC6C4u;
        // 0x1ac6c8: 0x3c025342  lui         $v0, 0x5342 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21314 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac6c4) {
            ctx->pc = 0x1ACADCu;
            goto label_1acadc;
        }
    }
    ctx->pc = 0x1AC6CCu;
label_1ac6cc:
    // 0x1ac6cc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1ac6ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1ac6d0: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x1ac6d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x1ac6d4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1ac6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ac6d8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1ac6d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1ac6dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1ac6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1ac6e0: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x1ac6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x1ac6e4: 0x27a2000c  addiu       $v0, $sp, 0xC
    ctx->pc = 0x1ac6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x1ac6e8: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x1ac6e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x1ac6ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac6ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac6f0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1ac6f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1ac6f4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1ac6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac6f8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1ac6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1ac6fc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ac6fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac700: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x1ac700u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x1ac704: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x1ac704u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1ac708: 0x3407a684  ori         $a3, $zero, 0xA684
    ctx->pc = 0x1ac708u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42628);
    // 0x1ac70c: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ac70cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ac710: 0x34e7a0a0  ori         $a3, $a3, 0xA0A0
    ctx->pc = 0x1ac710u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)41120);
    // 0x1ac714: 0x73c38  dsll        $a3, $a3, 16
    ctx->pc = 0x1ac714u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 16);
    // 0x1ac718: 0x34e78892  ori         $a3, $a3, 0x8892
    ctx->pc = 0x1ac718u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)34962);
    // 0x1ac71c: 0x73bf8  dsll        $a3, $a3, 15
    ctx->pc = 0x1ac71cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << 15);
    // 0x1ac720: 0x34e74750  ori         $a3, $a3, 0x4750
    ctx->pc = 0x1ac720u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)18256);
    // 0x1ac724: 0xc1febac  jal         func_7FAEB0
    ctx->pc = 0x1AC724u;
    SET_GPR_U32(ctx, 31, 0x1AC72Cu);
    ctx->pc = 0x1AC728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC724u;
    // 0x1ac728: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAEB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAEB0u, 0x1AC724u, 0x1AC72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC72Cu;
label_1ac72c:
    // 0x1ac72c: 0x24047f4c  addiu       $a0, $zero, 0x7F4C
    ctx->pc = 0x1ac72cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32588));
    // 0x1ac730: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac734: 0xafa40074  sw          $a0, 0x74($sp)
    ctx->pc = 0x1ac734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 4));
    // 0x1ac738: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC738u;
    {
        const bool branch_taken_0x1ac738 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC738u;
        // 0x1ac73c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac738) {
            ctx->pc = 0x1AC75Cu;
            goto label_1ac75c;
        }
    }
    ctx->pc = 0x1AC740u;
    // 0x1ac740: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ac740u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ac744: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC744u;
    {
        const bool branch_taken_0x1ac744 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC744u;
        // 0x1ac748: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac744) {
            ctx->pc = 0x1AC75Cu;
            goto label_1ac75c;
        }
    }
    ctx->pc = 0x1AC74Cu;
    // 0x1ac74c: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC74Cu;
    {
        const bool branch_taken_0x1ac74c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC74Cu;
        // 0x1ac750: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac74c) {
            ctx->pc = 0x1AC75Cu;
            goto label_1ac75c;
        }
    }
    ctx->pc = 0x1AC754u;
    // 0x1ac754: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC754u;
    {
        const bool branch_taken_0x1ac754 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC754u;
        // 0x1ac758: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac754) {
            ctx->pc = 0x1AC764u;
            goto label_1ac764;
        }
    }
    ctx->pc = 0x1AC75Cu;
label_1ac75c:
    // 0x1ac75c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ac75cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ac760: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ac760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ac764:
    // 0x1ac764: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1AC764u;
    {
        const bool branch_taken_0x1ac764 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac764) {
            ctx->pc = 0x1AC780u;
            goto label_1ac780;
        }
    }
    ctx->pc = 0x1AC76Cu;
    // 0x1ac76c: 0x56200004  bnel        $s1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC76Cu;
    {
        const bool branch_taken_0x1ac76c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac76c) {
            ctx->pc = 0x1AC770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC76Cu;
            // 0x1ac770: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC780u;
            goto label_1ac780;
        }
    }
    ctx->pc = 0x1AC774u;
    // 0x1ac774: 0x8fa20024  lw          $v0, 0x24($sp)
    ctx->pc = 0x1ac774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x1ac778: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ac77c: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x1ac77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
label_1ac780:
    // 0x1ac780: 0x562000d1  bnel        $s1, $zero, . + 4 + (0xD1 << 2)
    ctx->pc = 0x1AC780u;
    {
        const bool branch_taken_0x1ac780 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ac780) {
            ctx->pc = 0x1AC784u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC780u;
            // 0x1ac784: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACAC8u;
            goto label_1acac8;
        }
    }
    ctx->pc = 0x1AC788u;
    // 0x1ac788: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1ac788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1ac78c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac790: 0x24a5ca48  addiu       $a1, $a1, -0x35B8
    ctx->pc = 0x1ac790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953544));
    // 0x1ac794: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1ac794u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ac798: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1ac798u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac79c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC79Cu;
    SET_GPR_U32(ctx, 31, 0x1AC7A4u);
    ctx->pc = 0x1AC7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC79Cu;
    // 0x1ac7a0: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC79Cu, 0x1AC7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC7A4u;
label_1ac7a4:
    // 0x1ac7a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ac7a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac7a8: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AC7A8u;
    {
        const bool branch_taken_0x1ac7a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7A8u;
        // 0x1ac7ac: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac7a8) {
            ctx->pc = 0x1AC7C8u;
            goto label_1ac7c8;
        }
    }
    ctx->pc = 0x1AC7B0u;
    // 0x1ac7b0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC7B0u;
    {
        const bool branch_taken_0x1ac7b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7B0u;
        // 0x1ac7b4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac7b0) {
            ctx->pc = 0x1AC7C8u;
            goto label_1ac7c8;
        }
    }
    ctx->pc = 0x1AC7B8u;
    // 0x1ac7b8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC7B8u;
    {
        const bool branch_taken_0x1ac7b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1AC7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7B8u;
        // 0x1ac7bc: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac7b8) {
            ctx->pc = 0x1AC7C8u;
            goto label_1ac7c8;
        }
    }
    ctx->pc = 0x1AC7C0u;
    // 0x1ac7c0: 0x14820002  bne         $a0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1AC7C0u;
    {
        const bool branch_taken_0x1ac7c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7C0u;
        // 0x1ac7c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac7c0) {
            ctx->pc = 0x1AC7CCu;
            goto label_1ac7cc;
        }
    }
    ctx->pc = 0x1AC7C8u;
label_1ac7c8:
    // 0x1ac7c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ac7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ac7cc:
    // 0x1ac7cc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AC7CCu;
    {
        const bool branch_taken_0x1ac7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac7cc) {
            ctx->pc = 0x1AC7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AC7CCu;
            // 0x1ac7d0: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AC7D4u;
            goto label_1ac7d4;
        }
    }
    ctx->pc = 0x1AC7D4u;
label_1ac7d4:
    // 0x1ac7d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ac7d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac7d8: 0x162000bb  bnez        $s1, . + 4 + (0xBB << 2)
    ctx->pc = 0x1AC7D8u;
    {
        const bool branch_taken_0x1ac7d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC7D8u;
        // 0x1ac7dc: 0xafa0007c  sw          $zero, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac7d8) {
            ctx->pc = 0x1ACAC8u;
            goto label_1acac8;
        }
    }
    ctx->pc = 0x1AC7E0u;
    // 0x1ac7e0: 0x27a20060  addiu       $v0, $sp, 0x60
    ctx->pc = 0x1ac7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1ac7e4: 0x260a02d  daddu       $s4, $s3, $zero
    ctx->pc = 0x1ac7e4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac7e8: 0xafa20080  sw          $v0, 0x80($sp)
    ctx->pc = 0x1ac7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    // 0x1ac7ec: 0x27be0068  addiu       $fp, $sp, 0x68
    ctx->pc = 0x1ac7ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1ac7f0: 0x27b7006c  addiu       $s7, $sp, 0x6C
    ctx->pc = 0x1ac7f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1ac7f4: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x1ac7f4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1ac7f8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1ac7f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac7fc: 0x0  nop
    ctx->pc = 0x1ac7fcu;
    // NOP
label_1ac800:
    // 0x1ac800: 0x3c030012  lui         $v1, 0x12
    ctx->pc = 0x1ac800u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
label_1ac804:
    // 0x1ac804: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x1ac804u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ac808: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x1ac808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ac80c: 0x2465cab0  addiu       $a1, $v1, -0x3550
    ctx->pc = 0x1ac80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953648));
    // 0x1ac810: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac810u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac814: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC814u;
    SET_GPR_U32(ctx, 31, 0x1AC81Cu);
    ctx->pc = 0x1AC818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC814u;
    // 0x1ac818: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC814u, 0x1AC81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC81Cu;
label_1ac81c:
    // 0x1ac81c: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x1ac81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x1ac820: 0xa7a00034  sh          $zero, 0x34($sp)
    ctx->pc = 0x1ac820u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 52), (uint16_t)GPR_U32(ctx, 0));
    // 0x1ac824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac828: 0x2445caf8  addiu       $a1, $v0, -0x3508
    ctx->pc = 0x1ac828u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953720));
    // 0x1ac82c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1ac82cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ac830: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1ac830u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac834: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1ac834u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC838u;
    SET_GPR_U32(ctx, 31, 0x1AC840u);
    ctx->pc = 0x1AC83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC838u;
    // 0x1ac83c: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC838u, 0x1AC840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC840u;
label_1ac840:
    // 0x1ac840: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac840u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac844: 0x1620005c  bnez        $s1, . + 4 + (0x5C << 2)
    ctx->pc = 0x1AC844u;
    {
        const bool branch_taken_0x1ac844 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC844u;
        // 0x1ac848: 0x24030017  addiu       $v1, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac844) {
            ctx->pc = 0x1AC9B8u;
            goto label_1ac9b8;
        }
    }
    ctx->pc = 0x1AC84Cu;
    // 0x1ac84c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1ac84cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1ac850: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1ac850u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac854: 0x24632c60  addiu       $v1, $v1, 0x2C60
    ctx->pc = 0x1ac854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 11360));
    // 0x1ac858: 0x2432021  addu        $a0, $s2, $v1
    ctx->pc = 0x1ac858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
    // 0x1ac85c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x1ac85cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1ac860: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1ac860u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ac864: 0x10400051  beqz        $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1AC864u;
    {
        const bool branch_taken_0x1ac864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC864u;
        // 0x1ac868: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac864) {
            ctx->pc = 0x1AC9ACu;
            goto label_1ac9ac;
        }
    }
    ctx->pc = 0x1AC86Cu;
    // 0x1ac86c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x1ac86cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac870: 0x21840  sll         $v1, $v0, 1
    ctx->pc = 0x1ac870u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1ac874: 0x27a20050  addiu       $v0, $sp, 0x50
    ctx->pc = 0x1ac874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1ac878: 0x439821  addu        $s3, $v0, $v1
    ctx->pc = 0x1ac878u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ac87c: 0x8fa50070  lw          $a1, 0x70($sp)
    ctx->pc = 0x1ac87cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
label_1ac880:
    // 0x1ac880: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac884: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x1AC884u;
    SET_GPR_U32(ctx, 31, 0x1AC88Cu);
    ctx->pc = 0x1AC888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC884u;
    // 0x1ac888: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x1AC884u, 0x1AC88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC88Cu;
label_1ac88c:
    // 0x1ac88c: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1ac88cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ac890: 0xc194732  jal         func_651CC8
    ctx->pc = 0x1AC890u;
    SET_GPR_U32(ctx, 31, 0x1AC898u);
    ctx->pc = 0x1AC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC890u;
    // 0x1ac894: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x1AC890u, 0x1AC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC898u;
label_1ac898:
    // 0x1ac898: 0x16120034  bne         $s0, $s2, . + 4 + (0x34 << 2)
    ctx->pc = 0x1AC898u;
    {
        const bool branch_taken_0x1ac898 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 18));
        ctx->pc = 0x1AC89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC898u;
        // 0x1ac89c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac898) {
            ctx->pc = 0x1AC96Cu;
            goto label_1ac96c;
        }
    }
    ctx->pc = 0x1AC8A0u;
    // 0x1ac8a0: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x1ac8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ac8a4: 0x14620031  bne         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1AC8A4u;
    {
        const bool branch_taken_0x1ac8a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8A4u;
        // 0x1ac8a8: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8a4) {
            ctx->pc = 0x1AC96Cu;
            goto label_1ac96c;
        }
    }
    ctx->pc = 0x1AC8ACu;
    // 0x1ac8ac: 0x27b10062  addiu       $s1, $sp, 0x62
    ctx->pc = 0x1ac8acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 98));
    // 0x1ac8b0: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1ac8b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ac8b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac8b8: 0x2465c9c8  addiu       $a1, $v1, -0x3638
    ctx->pc = 0x1ac8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953416));
    // 0x1ac8bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC8BCu;
    SET_GPR_U32(ctx, 31, 0x1AC8C4u);
    ctx->pc = 0x1AC8C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC8BCu;
    // 0x1ac8c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC8BCu, 0x1AC8C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC8C4u;
label_1ac8c4:
    // 0x1ac8c4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ac8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac8c8: 0x14800027  bnez        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1AC8C8u;
    {
        const bool branch_taken_0x1ac8c8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8C8u;
        // 0x1ac8cc: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8c8) {
            ctx->pc = 0x1AC968u;
            goto label_1ac968;
        }
    }
    ctx->pc = 0x1AC8D0u;
    // 0x1ac8d0: 0x97a20062  lhu         $v0, 0x62($sp)
    ctx->pc = 0x1ac8d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x1ac8d4: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1ac8d4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x1ac8d8: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AC8D8u;
    {
        const bool branch_taken_0x1ac8d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8D8u;
        // 0x1ac8dc: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8d8) {
            ctx->pc = 0x1AC908u;
            goto label_1ac908;
        }
    }
    ctx->pc = 0x1AC8E0u;
    // 0x1ac8e0: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1ac8e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ac8e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac8e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac8e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1ac8e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac8ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC8ECu;
    SET_GPR_U32(ctx, 31, 0x1AC8F4u);
    ctx->pc = 0x1AC8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC8ECu;
    // 0x1ac8f0: 0x2445cb38  addiu       $a1, $v0, -0x34C8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC8ECu, 0x1AC8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC8F4u;
label_1ac8f4:
    // 0x1ac8f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ac8f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac8f8: 0x1480001c  bnez        $a0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1AC8F8u;
    {
        const bool branch_taken_0x1ac8f8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC8F8u;
        // 0x1ac8fc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac8f8) {
            ctx->pc = 0x1AC96Cu;
            goto label_1ac96c;
        }
    }
    ctx->pc = 0x1AC900u;
    // 0x1ac900: 0x97a20062  lhu         $v0, 0x62($sp)
    ctx->pc = 0x1ac900u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x1ac904: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x1ac904u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1ac908:
    // 0x1ac908: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1AC908u;
    {
        const bool branch_taken_0x1ac908 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC908u;
        // 0x1ac90c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac908) {
            ctx->pc = 0x1AC96Cu;
            goto label_1ac96c;
        }
    }
    ctx->pc = 0x1AC910u;
    // 0x1ac910: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1AC910u;
    {
        const bool branch_taken_0x1ac910 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC910u;
        // 0x1ac914: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac910) {
            ctx->pc = 0x1AC96Cu;
            goto label_1ac96c;
        }
    }
    ctx->pc = 0x1AC918u;
    // 0x1ac918: 0x8fa70068  lw          $a3, 0x68($sp)
    ctx->pc = 0x1ac918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1ac91c: 0x8e880000  lw          $t0, 0x0($s4)
    ctx->pc = 0x1ac91cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x1ac920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac924: 0x8fa9006c  lw          $t1, 0x6C($sp)
    ctx->pc = 0x1ac924u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1ac928: 0x2465cb70  addiu       $a1, $v1, -0x3490
    ctx->pc = 0x1ac928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953840));
    // 0x1ac92c: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x1ac92cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1ac930: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC930u;
    SET_GPR_U32(ctx, 31, 0x1AC938u);
    ctx->pc = 0x1AC934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC930u;
    // 0x1ac934: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC930u, 0x1AC938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC938u;
label_1ac938:
    // 0x1ac938: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1ac938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac93c: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1AC93Cu;
    {
        const bool branch_taken_0x1ac93c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC93Cu;
        // 0x1ac940: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac93c) {
            ctx->pc = 0x1AC96Cu;
            goto label_1ac96c;
        }
    }
    ctx->pc = 0x1AC944u;
    // 0x1ac944: 0x8fa30074  lw          $v1, 0x74($sp)
    ctx->pc = 0x1ac944u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1ac948: 0x97a20060  lhu         $v0, 0x60($sp)
    ctx->pc = 0x1ac948u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ac94c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ac94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ac950: 0xafa30074  sw          $v1, 0x74($sp)
    ctx->pc = 0x1ac950u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 3));
    // 0x1ac954: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1ac954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1ac958: 0x96630000  lhu         $v1, 0x0($s3)
    ctx->pc = 0x1ac958u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ac95c: 0xa7a20060  sh          $v0, 0x60($sp)
    ctx->pc = 0x1ac95cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 96), (uint16_t)GPR_U32(ctx, 2));
    // 0x1ac960: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1ac960u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1ac964: 0xa6630000  sh          $v1, 0x0($s3)
    ctx->pc = 0x1ac964u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 3));
label_1ac968:
    // 0x1ac968: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ac968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1ac96c:
    // 0x1ac96c: 0x16200011  bnez        $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1AC96Cu;
    {
        const bool branch_taken_0x1ac96c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC96Cu;
        // 0x1ac970: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac96c) {
            ctx->pc = 0x1AC9B4u;
            goto label_1ac9b4;
        }
    }
    ctx->pc = 0x1AC974u;
    // 0x1ac974: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ac974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac978: 0x2445caf8  addiu       $a1, $v0, -0x3508
    ctx->pc = 0x1ac978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953720));
    // 0x1ac97c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1ac97cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1ac980: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x1ac980u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac984: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x1ac984u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac988: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1AC988u;
    SET_GPR_U32(ctx, 31, 0x1AC990u);
    ctx->pc = 0x1AC98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AC988u;
    // 0x1ac98c: 0x2c0482d  daddu       $t1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1AC988u, 0x1AC990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC990u;
label_1ac990:
    // 0x1ac990: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1ac990u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac994: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AC994u;
    {
        const bool branch_taken_0x1ac994 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC994u;
        // 0x1ac998: 0x97a30060  lhu         $v1, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac994) {
            ctx->pc = 0x1AC9B4u;
            goto label_1ac9b4;
        }
    }
    ctx->pc = 0x1AC99Cu;
    // 0x1ac99c: 0x92a20000  lbu         $v0, 0x0($s5)
    ctx->pc = 0x1ac99cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1ac9a0: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1ac9a0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1ac9a4: 0x1460ffb6  bnez        $v1, . + 4 + (-0x4A << 2)
    ctx->pc = 0x1AC9A4u;
    {
        const bool branch_taken_0x1ac9a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9A4u;
        // 0x1ac9a8: 0x8fa50070  lw          $a1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9a4) {
            ctx->pc = 0x1AC880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac880;
        }
    }
    ctx->pc = 0x1AC9ACu;
label_1ac9ac:
    // 0x1ac9ac: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1AC9ACu;
    {
        const bool branch_taken_0x1ac9ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9ACu;
        // 0x1ac9b0: 0x97a20050  lhu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9ac) {
            ctx->pc = 0x1AC9D4u;
            goto label_1ac9d4;
        }
    }
    ctx->pc = 0x1AC9B4u;
label_1ac9b4:
    // 0x1ac9b4: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x1ac9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1ac9b8:
    // 0x1ac9b8: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC9B8u;
    {
        const bool branch_taken_0x1ac9b8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1AC9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9B8u;
        // 0x1ac9bc: 0x24040015  addiu       $a0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9b8) {
            ctx->pc = 0x1AC9D0u;
            goto label_1ac9d0;
        }
    }
    ctx->pc = 0x1AC9C0u;
    // 0x1ac9c0: 0x12240003  beq         $s1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1AC9C0u;
    {
        const bool branch_taken_0x1ac9c0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x1AC9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9C0u;
        // 0x1ac9c4: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9c0) {
            ctx->pc = 0x1AC9D0u;
            goto label_1ac9d0;
        }
    }
    ctx->pc = 0x1AC9C8u;
    // 0x1ac9c8: 0x1622001a  bne         $s1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1AC9C8u;
    {
        const bool branch_taken_0x1ac9c8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ac9c8) {
            ctx->pc = 0x1ACA34u;
            goto label_1aca34;
        }
    }
    ctx->pc = 0x1AC9D0u;
label_1ac9d0:
    // 0x1ac9d0: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x1ac9d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
label_1ac9d4:
    // 0x1ac9d4: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1ac9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1ac9d8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1ac9d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ac9dc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC9DCu;
    {
        const bool branch_taken_0x1ac9dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9DCu;
        // 0x1ac9e0: 0x97a20052  lhu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9dc) {
            ctx->pc = 0x1AC9F0u;
            goto label_1ac9f0;
        }
    }
    ctx->pc = 0x1AC9E4u;
    // 0x1ac9e4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1ac9e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1ac9e8: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1AC9E8u;
    {
        const bool branch_taken_0x1ac9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ac9e8) {
            ctx->pc = 0x1ACA34u;
            goto label_1aca34;
        }
    }
    ctx->pc = 0x1AC9F0u;
label_1ac9f0:
    // 0x1ac9f0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AC9F0u;
    {
        const bool branch_taken_0x1ac9f0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9F0u;
        // 0x1ac9f4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9f0) {
            ctx->pc = 0x1ACA14u;
            goto label_1aca14;
        }
    }
    ctx->pc = 0x1AC9F8u;
    // 0x1ac9f8: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1ac9f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ac9fc: 0x12240005  beq         $s1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC9FCu;
    {
        const bool branch_taken_0x1ac9fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x1ACA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC9FCu;
        // 0x1aca00: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac9fc) {
            ctx->pc = 0x1ACA14u;
            goto label_1aca14;
        }
    }
    ctx->pc = 0x1ACA04u;
    // 0x1aca04: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA04u;
    {
        const bool branch_taken_0x1aca04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ACA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA04u;
        // 0x1aca08: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca04) {
            ctx->pc = 0x1ACA14u;
            goto label_1aca14;
        }
    }
    ctx->pc = 0x1ACA0Cu;
    // 0x1aca0c: 0x16240003  bne         $s1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA0Cu;
    {
        const bool branch_taken_0x1aca0c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x1ACA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA0Cu;
        // 0x1aca10: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca0c) {
            ctx->pc = 0x1ACA1Cu;
            goto label_1aca1c;
        }
    }
    ctx->pc = 0x1ACA14u;
label_1aca14:
    // 0x1aca14: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1aca14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aca18: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x1aca18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_1aca1c:
    // 0x1aca1c: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x1aca1cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x1aca20: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1aca20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1aca24: 0x29403  sra         $s2, $v0, 16
    ctx->pc = 0x1aca24u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1aca28: 0x2a430011  slti        $v1, $s2, 0x11
    ctx->pc = 0x1aca28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x1aca2c: 0x1460ff75  bnez        $v1, . + 4 + (-0x8B << 2)
    ctx->pc = 0x1ACA2Cu;
    {
        const bool branch_taken_0x1aca2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA2Cu;
        // 0x1aca30: 0x3c030012  lui         $v1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca2c) {
            ctx->pc = 0x1AC804u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac804;
        }
    }
    ctx->pc = 0x1ACA34u;
label_1aca34:
    // 0x1aca34: 0x12200007  beqz        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ACA34u;
    {
        const bool branch_taken_0x1aca34 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA34u;
        // 0x1aca38: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca34) {
            ctx->pc = 0x1ACA54u;
            goto label_1aca54;
        }
    }
    ctx->pc = 0x1ACA3Cu;
    // 0x1aca3c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ACA3Cu;
    {
        const bool branch_taken_0x1aca3c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ACA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA3Cu;
        // 0x1aca40: 0x24030015  addiu       $v1, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca3c) {
            ctx->pc = 0x1ACA54u;
            goto label_1aca54;
        }
    }
    ctx->pc = 0x1ACA44u;
    // 0x1aca44: 0x12230003  beq         $s1, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA44u;
    {
        const bool branch_taken_0x1aca44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x1ACA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA44u;
        // 0x1aca48: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca44) {
            ctx->pc = 0x1ACA54u;
            goto label_1aca54;
        }
    }
    ctx->pc = 0x1ACA4Cu;
    // 0x1aca4c: 0x1624001f  bne         $s1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1ACA4Cu;
    {
        const bool branch_taken_0x1aca4c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x1ACA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA4Cu;
        // 0x1aca50: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca4c) {
            ctx->pc = 0x1ACACCu;
            goto label_1acacc;
        }
    }
    ctx->pc = 0x1ACA54u;
label_1aca54:
    // 0x1aca54: 0x97a20050  lhu         $v0, 0x50($sp)
    ctx->pc = 0x1aca54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1aca58: 0x8fa30078  lw          $v1, 0x78($sp)
    ctx->pc = 0x1aca58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1aca5c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1aca5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1aca60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACA60u;
    {
        const bool branch_taken_0x1aca60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA60u;
        // 0x1aca64: 0x97a20052  lhu         $v0, 0x52($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 82)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca60) {
            ctx->pc = 0x1ACA74u;
            goto label_1aca74;
        }
    }
    ctx->pc = 0x1ACA68u;
    // 0x1aca68: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1aca68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1aca6c: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1ACA6Cu;
    {
        const bool branch_taken_0x1aca6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA6Cu;
        // 0x1aca70: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca6c) {
            ctx->pc = 0x1ACACCu;
            goto label_1acacc;
        }
    }
    ctx->pc = 0x1ACA74u;
label_1aca74:
    // 0x1aca74: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACA74u;
    {
        const bool branch_taken_0x1aca74 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA74u;
        // 0x1aca78: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca74) {
            ctx->pc = 0x1ACA98u;
            goto label_1aca98;
        }
    }
    ctx->pc = 0x1ACA7Cu;
    // 0x1aca7c: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x1aca7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1aca80: 0x12240005  beq         $s1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ACA80u;
    {
        const bool branch_taken_0x1aca80 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 4));
        ctx->pc = 0x1ACA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA80u;
        // 0x1aca84: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca80) {
            ctx->pc = 0x1ACA98u;
            goto label_1aca98;
        }
    }
    ctx->pc = 0x1ACA88u;
    // 0x1aca88: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA88u;
    {
        const bool branch_taken_0x1aca88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1ACA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA88u;
        // 0x1aca8c: 0x24040014  addiu       $a0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca88) {
            ctx->pc = 0x1ACA98u;
            goto label_1aca98;
        }
    }
    ctx->pc = 0x1ACA90u;
    // 0x1aca90: 0x16240003  bne         $s1, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1ACA90u;
    {
        const bool branch_taken_0x1aca90 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 4));
        ctx->pc = 0x1ACA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACA90u;
        // 0x1aca94: 0x8fa4007c  lw          $a0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aca90) {
            ctx->pc = 0x1ACAA0u;
            goto label_1acaa0;
        }
    }
    ctx->pc = 0x1ACA98u;
label_1aca98:
    // 0x1aca98: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1aca98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aca9c: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x1aca9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
label_1acaa0:
    // 0x1acaa0: 0x3880b  movn        $s1, $zero, $v1
    ctx->pc = 0x1acaa0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
    // 0x1acaa4: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x1acaa4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x1acaa8: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1acaa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1acaac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1acaacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1acab0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x1acab0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x1acab4: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACAB4u;
    {
        const bool branch_taken_0x1acab4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAB4u;
        // 0x1acab8: 0xafa2007c  sw          $v0, 0x7C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acab4) {
            ctx->pc = 0x1ACAC8u;
            goto label_1acac8;
        }
    }
    ctx->pc = 0x1ACABCu;
    // 0x1acabc: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x1acabcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x1acac0: 0x1440ff4f  bnez        $v0, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x1ACAC0u;
    {
        const bool branch_taken_0x1acac0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACAC0u;
        // 0x1acac4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acac0) {
            ctx->pc = 0x1AC800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1ac800;
        }
    }
    ctx->pc = 0x1ACAC8u;
label_1acac8:
    // 0x1acac8: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x1acac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_1acacc:
    // 0x1acacc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1ACACCu;
    {
        const bool branch_taken_0x1acacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACACCu;
        // 0x1acad0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acacc) {
            ctx->pc = 0x1ACAE0u;
            goto label_1acae0;
        }
    }
    ctx->pc = 0x1ACAD4u;
    // 0x1acad4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1ACAD4u;
    SET_GPR_U32(ctx, 31, 0x1ACADCu);
    ctx->pc = 0x1ACAD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACAD4u;
    // 0x1acad8: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1ACAD4u, 0x1ACADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACADCu;
label_1acadc:
    // 0x1acadc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1acadcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1acae0:
    // 0x1acae0: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1acae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1acae4: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1acae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1acae8: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1acae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1acaec: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1acaecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1acaf0: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1acaf0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1acaf4: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1acaf4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1acaf8: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1acaf8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1acafc: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1acafcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1acb00: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1acb00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1acb04: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1acb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1acb08: 0x3e00008  jr          $ra
    ctx->pc = 0x1ACB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1ACB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB08u;
        // 0x1acb0c: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1ACB10u;
    // 0x1acb10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x1acb10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x1acb14: 0x30abffff  andi        $t3, $a1, 0xFFFF
    ctx->pc = 0x1acb14u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1acb18: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x1acb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x1acb1c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x1acb1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x1acb20: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1acb20u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb24: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x1acb24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x1acb28: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1acb28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acb2c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x1acb2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x1acb30: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x1acb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x1acb34: 0x16600005  bnez        $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x1ACB34u;
    {
        const bool branch_taken_0x1acb34 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB34u;
        // 0x1acb38: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb34) {
            ctx->pc = 0x1ACB4Cu;
            goto label_1acb4c;
        }
    }
    ctx->pc = 0x1ACB3Cu;
    // 0x1acb3c: 0x5680014b  bnel        $s4, $zero, . + 4 + (0x14B << 2)
    ctx->pc = 0x1ACB3Cu;
    {
        const bool branch_taken_0x1acb3c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acb3c) {
            ctx->pc = 0x1ACB40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACB3Cu;
            // 0x1acb40: 0xa2800000  sb          $zero, 0x0($s4) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACB44u;
    // 0x1acb44: 0x1000014a  b           . + 4 + (0x14A << 2)
    ctx->pc = 0x1ACB44u;
    {
        const bool branch_taken_0x1acb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB44u;
        // 0x1acb48: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb44) {
            ctx->pc = 0x1AD070u;
            goto label_1ad070;
        }
    }
    ctx->pc = 0x1ACB4Cu;
label_1acb4c:
    // 0x1acb4c: 0x2d62000e  sltiu       $v0, $t3, 0xE
    ctx->pc = 0x1acb4cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 11) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x1acb50: 0x10400146  beqz        $v0, . + 4 + (0x146 << 2)
    ctx->pc = 0x1ACB50u;
    {
        const bool branch_taken_0x1acb50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACB50u;
        // 0x1acb54: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acb50) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACB58u;
    // 0x1acb58: 0xb1880  sll         $v1, $t3, 2
    ctx->pc = 0x1acb58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 11), 2));
    // 0x1acb5c: 0x2442cbe0  addiu       $v0, $v0, -0x3420
    ctx->pc = 0x1acb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953952));
    // 0x1acb60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acb64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1acb64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1acb68: 0x800008  jr          $a0
    ctx->pc = 0x1ACB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1ACB70u: goto label_1acb70;
            case 0x1ACC70u: goto label_1acc70;
            case 0x1ACCC8u: goto label_1accc8;
            case 0x1ACD7Cu: goto label_1acd7c;
            case 0x1ACE04u: goto label_1ace04;
            case 0x1ACE34u: goto label_1ace34;
            case 0x1ACEA8u: goto label_1acea8;
            case 0x1ACF18u: goto label_1acf18;
            case 0x1ACF48u: goto label_1acf48;
            case 0x1ACFB0u: goto label_1acfb0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1ACB68u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1ACB70u;
label_1acb70:
    // 0x1acb70: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x1acb70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1acb74: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1acb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1acb78: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACB78u;
    {
        const bool branch_taken_0x1acb78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acb78) {
            ctx->pc = 0x1ACB7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACB78u;
            // 0x1acb7c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACB80u;
            goto label_1acb80;
        }
    }
    ctx->pc = 0x1ACB80u;
label_1acb80:
    // 0x1acb80: 0x24110014  addiu       $s1, $zero, 0x14
    ctx->pc = 0x1acb80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1acb84: 0x24100064  addiu       $s0, $zero, 0x64
    ctx->pc = 0x1acb84u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1acb88: 0x8e6e0030  lw          $t6, 0x30($s3)
    ctx->pc = 0x1acb88u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acb8c: 0x8e6b00d0  lw          $t3, 0xD0($s3)
    ctx->pc = 0x1acb8cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 208)));
    // 0x1acb90: 0x1c2001a  div         $zero, $t6, $v0
    ctx->pc = 0x1acb90u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 14);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acb94: 0x8e6f0040  lw          $t7, 0x40($s3)
    ctx->pc = 0x1acb94u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acb98: 0x240200fa  addiu       $v0, $zero, 0xFA
    ctx->pc = 0x1acb98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 250));
    // 0x1acb9c: 0x8e6d0050  lw          $t5, 0x50($s3)
    ctx->pc = 0x1acb9cu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1acba0: 0x8e650080  lw          $a1, 0x80($s3)
    ctx->pc = 0x1acba0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x1acba4: 0x24120006  addiu       $s2, $zero, 0x6
    ctx->pc = 0x1acba4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1acba8: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x1acba8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acbac: 0x8e660090  lw          $a2, 0x90($s3)
    ctx->pc = 0x1acbacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x1acbb0: 0x8e6700a0  lw          $a3, 0xA0($s3)
    ctx->pc = 0x1acbb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 160)));
    // 0x1acbb4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1acbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1acbb8: 0x8e6c00b0  lw          $t4, 0xB0($s3)
    ctx->pc = 0x1acbb8u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 176)));
    // 0x1acbbc: 0x65080  sll         $t2, $a2, 2
    ctx->pc = 0x1acbbcu;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1acbc0: 0x74880  sll         $t1, $a3, 2
    ctx->pc = 0x1acbc0u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1acbc4: 0x1465021  addu        $t2, $t2, $a2
    ctx->pc = 0x1acbc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x1acbc8: 0x1274821  addu        $t1, $t1, $a3
    ctx->pc = 0x1acbc8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 7)));
    // 0x1acbcc: 0x8e6800c0  lw          $t0, 0xC0($s3)
    ctx->pc = 0x1acbccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 192)));
    // 0x1acbd0: 0xc3840  sll         $a3, $t4, 1
    ctx->pc = 0x1acbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1acbd4: 0xec3821  addu        $a3, $a3, $t4
    ctx->pc = 0x1acbd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 12)));
    // 0x1acbd8: 0x84042  srl         $t0, $t0, 1
    ctx->pc = 0x1acbd8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 1));
    // 0x1acbdc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x1acbdcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acbe0: 0x7012  mflo        $t6
    ctx->pc = 0x1acbe0u;
    SET_GPR_U64(ctx, 14, ctx->lo);
    // 0x1acbe4: 0x1625818  mult        $t3, $t3, $v0
    ctx->pc = 0x1acbe4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x1acbe8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1acbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acbec: 0x1e3001a  div         $zero, $t7, $v1
    ctx->pc = 0x1acbecu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 15);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acbf0: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1acbf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acbf4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1acbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1acbf8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1acbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1acbfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acbfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acc00: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acc00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acc04: 0x8e630070  lw          $v1, 0x70($s3)
    ctx->pc = 0x1acc04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x1acc08: 0x8e640060  lw          $a0, 0x60($s3)
    ctx->pc = 0x1acc08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x1acc0c: 0x4e1021  addu        $v0, $v0, $t6
    ctx->pc = 0x1acc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 14)));
    // 0x1acc10: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1acc10u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1acc14: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1acc14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1acc18: 0x8e6300e0  lw          $v1, 0xE0($s3)
    ctx->pc = 0x1acc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 224)));
    // 0x1acc1c: 0x33040  sll         $a2, $v1, 1
    ctx->pc = 0x1acc1cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acc20: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x1acc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1acc24: 0x7812  mflo        $t7
    ctx->pc = 0x1acc24u;
    SET_GPR_U64(ctx, 15, ctx->lo);
    // 0x1acc28: 0x1b1001a  div         $zero, $t5, $s1
    ctx->pc = 0x1acc28u;
    { int32_t divisor = GPR_S32(ctx, 17);    int32_t dividend = GPR_S32(ctx, 13);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acc2c: 0x4f1021  addu        $v0, $v0, $t7
    ctx->pc = 0x1acc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 15)));
    // 0x1acc30: 0x6812  mflo        $t5
    ctx->pc = 0x1acc30u;
    SET_GPR_U64(ctx, 13, ctx->lo);
    // 0x1acc34: 0x170001b  divu        $zero, $t3, $s0
    ctx->pc = 0x1acc34u;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 11) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,11); } }
    // 0x1acc38: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1acc38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1acc3c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1acc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acc40: 0x5812  mflo        $t3
    ctx->pc = 0x1acc40u;
    SET_GPR_U64(ctx, 11, ctx->lo);
    // 0x1acc44: 0xb22818  mult        $a1, $a1, $s2
    ctx->pc = 0x1acc44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1acc48: 0xaa2821  addu        $a1, $a1, $t2
    ctx->pc = 0x1acc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 10)));
    // 0x1acc4c: 0xa92821  addu        $a1, $a1, $t1
    ctx->pc = 0x1acc4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 9)));
    // 0x1acc50: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1acc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1acc54: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x1acc54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x1acc58: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1acc58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acc5c: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x1acc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x1acc60: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1acc60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1acc64: 0xae6200f0  sw          $v0, 0xF0($s3)
    ctx->pc = 0x1acc64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 240), GPR_U32(ctx, 2));
    // 0x1acc68: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x1ACC68u;
    {
        const bool branch_taken_0x1acc68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACC68u;
        // 0x1acc6c: 0xa28c0000  sb          $t4, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acc68) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACC70u;
label_1acc70:
    // 0x1acc70: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1acc70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acc74: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acc74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acc78: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1acc78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acc7c: 0x8e670030  lw          $a3, 0x30($s3)
    ctx->pc = 0x1acc7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acc80: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x1ACC80u;
    SET_GPR_U32(ctx, 31, 0x1ACC88u);
    ctx->pc = 0x1ACC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACC80u;
    // 0x1acc84: 0x8e680040  lw          $t0, 0x40($s3) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x1ACC80u, 0x1ACC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACC88u;
label_1acc88:
    // 0x1acc88: 0x8e700010  lw          $s0, 0x10($s3)
    ctx->pc = 0x1acc88u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acc8c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1acc8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1acc90: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACC90u;
    {
        const bool branch_taken_0x1acc90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acc90) {
            ctx->pc = 0x1ACC94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACC90u;
            // 0x1acc94: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACC98u;
            goto label_1acc98;
        }
    }
    ctx->pc = 0x1ACC98u;
label_1acc98:
    // 0x1acc98: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1acc98u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acc9c: 0x8012  mflo        $s0
    ctx->pc = 0x1acc9cu;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1acca0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1ACCA0u;
    SET_GPR_U32(ctx, 31, 0x1ACCA8u);
    ctx->pc = 0x1ACCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACCA0u;
    // 0x1acca4: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1ACCA0u, 0x1ACCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACCA8u;
label_1acca8:
    // 0x1acca8: 0x8e630050  lw          $v1, 0x50($s3)
    ctx->pc = 0x1acca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1accac: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1accacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1accb0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1accb0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1accb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1accb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1accb8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1accb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1accbc: 0xae700060  sw          $s0, 0x60($s3)
    ctx->pc = 0x1accbcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 16));
    // 0x1accc0: 0x100000ea  b           . + 4 + (0xEA << 2)
    ctx->pc = 0x1ACCC0u;
    {
        const bool branch_taken_0x1accc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACCC0u;
        // 0x1accc4: 0xa2840000  sb          $a0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1accc0) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACCC8u;
label_1accc8:
    // 0x1accc8: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1accc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1acccc: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x1accccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1accd0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACCD0u;
    {
        const bool branch_taken_0x1accd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1accd0) {
            ctx->pc = 0x1ACCD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACCD0u;
            // 0x1accd4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACCD8u;
            goto label_1accd8;
        }
    }
    ctx->pc = 0x1ACCD8u;
label_1accd8:
    // 0x1accd8: 0x24070014  addiu       $a3, $zero, 0x14
    ctx->pc = 0x1accd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1accdc: 0x8e690030  lw          $t1, 0x30($s3)
    ctx->pc = 0x1accdcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acce0: 0x8e680040  lw          $t0, 0x40($s3)
    ctx->pc = 0x1acce0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acce4: 0x122001a  div         $zero, $t1, $v0
    ctx->pc = 0x1acce4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acce8: 0x8e660050  lw          $a2, 0x50($s3)
    ctx->pc = 0x1acce8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1accec: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1accecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1accf0: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x1accf0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1accf4: 0x8e640020  lw          $a0, 0x20($s3)
    ctx->pc = 0x1accf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1accf8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1accf8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1accfc: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x1accfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x1acd00: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1acd00u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1acd04: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x1acd04u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x1acd08: 0x4812  mflo        $t1
    ctx->pc = 0x1acd08u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x1acd0c: 0x103001a  div         $zero, $t0, $v1
    ctx->pc = 0x1acd0cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 8);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acd10: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1acd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acd14: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1acd14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1acd18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acd18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acd1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acd1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acd20: 0x8e630070  lw          $v1, 0x70($s3)
    ctx->pc = 0x1acd20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 112)));
    // 0x1acd24: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1acd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1acd28: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x1acd28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x1acd2c: 0x4012  mflo        $t0
    ctx->pc = 0x1acd2cu;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x1acd30: 0xc7001a  div         $zero, $a2, $a3
    ctx->pc = 0x1acd30u;
    { int32_t divisor = GPR_S32(ctx, 7);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acd34: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1acd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1acd38: 0x3012  mflo        $a2
    ctx->pc = 0x1acd38u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1acd3c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1acd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1acd40: 0x452023  subu        $a0, $v0, $a1
    ctx->pc = 0x1acd40u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acd44: 0x116a0006  beq         $t3, $t2, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACD44u;
    {
        const bool branch_taken_0x1acd44 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 10));
        ctx->pc = 0x1ACD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACD44u;
        // 0x1acd48: 0xae6400a0  sw          $a0, 0xA0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acd44) {
            ctx->pc = 0x1ACD60u;
            goto label_1acd60;
        }
    }
    ctx->pc = 0x1ACD4Cu;
    // 0x1acd4c: 0x8e630080  lw          $v1, 0x80($s3)
    ctx->pc = 0x1acd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 128)));
    // 0x1acd50: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1acd50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acd54: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acd54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acd58: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1acd58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1acd5c: 0xae6200a0  sw          $v0, 0xA0($s3)
    ctx->pc = 0x1acd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 2));
label_1acd60:
    // 0x1acd60: 0x8e650090  lw          $a1, 0x90($s3)
    ctx->pc = 0x1acd60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 144)));
    // 0x1acd64: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x1ACD64u;
    SET_GPR_U32(ctx, 31, 0x1ACD6Cu);
    ctx->pc = 0x1ACD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACD64u;
    // 0x1acd68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x1ACD64u, 0x1ACD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACD6Cu;
label_1acd6c:
    // 0x1acd6c: 0x5440002e  bnel        $v0, $zero, . + 4 + (0x2E << 2)
    ctx->pc = 0x1ACD6Cu;
    {
        const bool branch_taken_0x1acd6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1acd6c) {
            ctx->pc = 0x1ACD70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACD6Cu;
            // 0x1acd70: 0xae6000a0  sw          $zero, 0xA0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 160), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE28u;
            goto label_1ace28;
        }
    }
    ctx->pc = 0x1ACD74u;
    // 0x1acd74: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x1ACD74u;
    {
        const bool branch_taken_0x1acd74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACD74u;
        // 0x1acd78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acd74) {
            ctx->pc = 0x1ACE2Cu;
            goto label_1ace2c;
        }
    }
    ctx->pc = 0x1ACD7Cu;
label_1acd7c:
    // 0x1acd7c: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1acd7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acd80: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x1acd80u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1acd84: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acd84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acd88: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1acd88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acd8c: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x1acd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1acd90: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1acd90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1acd94: 0x8e670030  lw          $a3, 0x30($s3)
    ctx->pc = 0x1acd94u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acd98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1acd98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1acd9c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1acd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acda0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acda0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acda4: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1acda4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1acda8: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1acda8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1acdac: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x1acdacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1acdb0: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1acdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acdb4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acdb8: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1acdb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1acdbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acdc0: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1acdc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1acdc4: 0x452021  addu        $a0, $v0, $a1
    ctx->pc = 0x1acdc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acdc8: 0x15680006  bne         $t3, $t0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1ACDC8u;
    {
        const bool branch_taken_0x1acdc8 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 8));
        ctx->pc = 0x1ACDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACDC8u;
        // 0x1acdcc: 0xae640070  sw          $a0, 0x70($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acdc8) {
            ctx->pc = 0x1ACDE4u;
            goto label_1acde4;
        }
    }
    ctx->pc = 0x1ACDD0u;
    // 0x1acdd0: 0x8e630050  lw          $v1, 0x50($s3)
    ctx->pc = 0x1acdd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1acdd4: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x1acdd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acdd8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acdd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acddc: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1acddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1acde0: 0xae620070  sw          $v0, 0x70($s3)
    ctx->pc = 0x1acde0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 2));
label_1acde4:
    // 0x1acde4: 0x8e650060  lw          $a1, 0x60($s3)
    ctx->pc = 0x1acde4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 96)));
    // 0x1acde8: 0xc18e81e  jal         func_63A078
    ctx->pc = 0x1ACDE8u;
    SET_GPR_U32(ctx, 31, 0x1ACDF0u);
    ctx->pc = 0x1ACDECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1ACDE8u;
    // 0x1acdec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A078u, 0x1ACDE8u, 0x1ACDF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1ACDF0u;
label_1acdf0:
    // 0x1acdf0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1acdf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acdf4: 0x5443002a  bnel        $v0, $v1, . + 4 + (0x2A << 2)
    ctx->pc = 0x1ACDF4u;
    {
        const bool branch_taken_0x1acdf4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1acdf4) {
            ctx->pc = 0x1ACDF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACDF4u;
            // 0x1acdf8: 0xae600070  sw          $zero, 0x70($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 112), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACEA0u;
            goto label_1acea0;
        }
    }
    ctx->pc = 0x1ACDFCu;
    // 0x1acdfc: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x1ACDFCu;
    {
        const bool branch_taken_0x1acdfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACDFCu;
        // 0x1ace00: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acdfc) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACE04u;
label_1ace04:
    // 0x1ace04: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1ace04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ace08: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1ACE08u;
    {
        const bool branch_taken_0x1ace08 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ace08) {
            ctx->pc = 0x1ACE0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACE08u;
            // 0x1ace0c: 0xae600020  sw          $zero, 0x20($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE28u;
            goto label_1ace28;
        }
    }
    ctx->pc = 0x1ACE10u;
    // 0x1ace10: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1ace10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ace14: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACE14u;
    {
        const bool branch_taken_0x1ace14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ace14) {
            ctx->pc = 0x1ACE18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACE14u;
            // 0x1ace18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE1Cu;
            goto label_1ace1c;
        }
    }
    ctx->pc = 0x1ACE1Cu;
label_1ace1c:
    // 0x1ace1c: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ace1cu;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ace20: 0x1012  mflo        $v0
    ctx->pc = 0x1ace20u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ace24: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x1ace24u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
label_1ace28:
    // 0x1ace28: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ace28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ace2c:
    // 0x1ace2c: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x1ACE2Cu;
    {
        const bool branch_taken_0x1ace2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACE30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACE2Cu;
        // 0x1ace30: 0xa2820000  sb          $v0, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ace2c) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACE34u;
label_1ace34:
    // 0x1ace34: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1ace34u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1ace38: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1ace38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ace3c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACE3Cu;
    {
        const bool branch_taken_0x1ace3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ace3c) {
            ctx->pc = 0x1ACE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACE3Cu;
            // 0x1ace40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACE44u;
            goto label_1ace44;
        }
    }
    ctx->pc = 0x1ACE44u;
label_1ace44:
    // 0x1ace44: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1ace44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ace48: 0xc2001a  div         $zero, $a2, $v0
    ctx->pc = 0x1ace48u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ace4c: 0x8e650030  lw          $a1, 0x30($s3)
    ctx->pc = 0x1ace4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1ace50: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x1ace50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1ace54: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x1ace54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1ace58: 0x71080  sll         $v0, $a3, 2
    ctx->pc = 0x1ace58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x1ace5c: 0x8e680050  lw          $t0, 0x50($s3)
    ctx->pc = 0x1ace5cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1ace60: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ace60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ace64: 0x8e670040  lw          $a3, 0x40($s3)
    ctx->pc = 0x1ace64u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1ace68: 0x3012  mflo        $a2
    ctx->pc = 0x1ace68u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1ace6c: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1ace6cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ace70: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1ace70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ace74: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ace74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ace78: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ace78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ace7c: 0x82040  sll         $a0, $t0, 1
    ctx->pc = 0x1ace7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1ace80: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ace80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ace84: 0x882021  addu        $a0, $a0, $t0
    ctx->pc = 0x1ace84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x1ace88: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ace88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ace8c: 0x2812  mflo        $a1
    ctx->pc = 0x1ace8cu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ace90: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ace90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ace94: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x1ace94u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ace98: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ace98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ace9c: 0xae620060  sw          $v0, 0x60($s3)
    ctx->pc = 0x1ace9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 2));
label_1acea0:
    // 0x1acea0: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x1ACEA0u;
    {
        const bool branch_taken_0x1acea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACEA0u;
        // 0x1acea4: 0xa2830000  sb          $v1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acea0) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACEA8u;
label_1acea8:
    // 0x1acea8: 0x8e670020  lw          $a3, 0x20($s3)
    ctx->pc = 0x1acea8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1aceac: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1aceacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1aceb0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACEB0u;
    {
        const bool branch_taken_0x1aceb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aceb0) {
            ctx->pc = 0x1ACEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACEB0u;
            // 0x1aceb4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACEB8u;
            goto label_1aceb8;
        }
    }
    ctx->pc = 0x1ACEB8u;
label_1aceb8:
    // 0x1aceb8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x1aceb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1acebc: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x1acebcu;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acec0: 0x8e660030  lw          $a2, 0x30($s3)
    ctx->pc = 0x1acec0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acec4: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acec4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acec8: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1acec8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1acecc: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1aceccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1aced0: 0x8e640050  lw          $a0, 0x50($s3)
    ctx->pc = 0x1aced0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1aced4: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x1aced4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aced8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1aced8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1acedc: 0x8e680040  lw          $t0, 0x40($s3)
    ctx->pc = 0x1acedcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acee0: 0x3812  mflo        $a3
    ctx->pc = 0x1acee0u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x1acee4: 0xc3001a  div         $zero, $a2, $v1
    ctx->pc = 0x1acee4u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1acee8: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1acee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1aceec: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1aceecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1acef0: 0x3012  mflo        $a2
    ctx->pc = 0x1acef0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x1acef4: 0xa92818  mult        $a1, $a1, $t1
    ctx->pc = 0x1acef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1acef8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1acef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acefc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1acefcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1acf00: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1acf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1acf04: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x1acf04u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1acf08: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acf0c: 0xae620060  sw          $v0, 0x60($s3)
    ctx->pc = 0x1acf0cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 2));
    // 0x1acf10: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1ACF10u;
    {
        const bool branch_taken_0x1acf10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF10u;
        // 0x1acf14: 0xa28a0000  sb          $t2, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acf10) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACF18u;
label_1acf18:
    // 0x1acf18: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1acf18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acf1c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1acf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acf20: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acf20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acf24: 0x8e630020  lw          $v1, 0x20($s3)
    ctx->pc = 0x1acf24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acf28: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x1acf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acf2c: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x1acf2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acf30: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1acf30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1acf34: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1acf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1acf38: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x1acf38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1acf3c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1acf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1acf40: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x1ACF40u;
    {
        const bool branch_taken_0x1acf40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACF40u;
        // 0x1acf44: 0xae620040  sw          $v0, 0x40($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acf40) {
            ctx->pc = 0x1AD068u;
            goto label_1ad068;
        }
    }
    ctx->pc = 0x1ACF48u;
label_1acf48:
    // 0x1acf48: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x1acf48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1acf4c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1acf4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1acf50: 0x8e650010  lw          $a1, 0x10($s3)
    ctx->pc = 0x1acf50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acf54: 0x8e660020  lw          $a2, 0x20($s3)
    ctx->pc = 0x1acf54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acf58: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x1acf58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x1acf5c: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1acf5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1acf60: 0x8e680030  lw          $t0, 0x30($s3)
    ctx->pc = 0x1acf60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acf64: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1acf64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1acf68: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x1acf68u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1acf6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acf6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acf70: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1acf70u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1acf74: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1acf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1acf78: 0x81040  sll         $v0, $t0, 1
    ctx->pc = 0x1acf78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
    // 0x1acf7c: 0x8e670050  lw          $a3, 0x50($s3)
    ctx->pc = 0x1acf7cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1acf80: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1acf80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1acf84: 0x8e650040  lw          $a1, 0x40($s3)
    ctx->pc = 0x1acf84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1acf88: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1acf88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1acf8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acf90: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x1acf90u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1acf94: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1acf94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1acf98: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1acf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1acf9c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1acf9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1acfa0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1acfa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1acfa4: 0xae630060  sw          $v1, 0x60($s3)
    ctx->pc = 0x1acfa4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 3));
    // 0x1acfa8: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1ACFA8u;
    {
        const bool branch_taken_0x1acfa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACFA8u;
        // 0x1acfac: 0xa2890000  sb          $t1, 0x0($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acfa8) {
            ctx->pc = 0x1AD06Cu;
            goto label_1ad06c;
        }
    }
    ctx->pc = 0x1ACFB0u;
label_1acfb0:
    // 0x1acfb0: 0x8e630010  lw          $v1, 0x10($s3)
    ctx->pc = 0x1acfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x1acfb4: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x1acfb4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acfb8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1acfb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acfbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1acfbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1acfc0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACFC0u;
    {
        const bool branch_taken_0x1acfc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACFC0u;
        // 0x1acfc4: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acfc0) {
            ctx->pc = 0x1ACFE4u;
            goto label_1acfe4;
        }
    }
    ctx->pc = 0x1ACFC8u;
    // 0x1acfc8: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1acfc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1acfcc: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACFCCu;
    {
        const bool branch_taken_0x1acfcc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acfcc) {
            ctx->pc = 0x1ACFD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACFCCu;
            // 0x1acfd0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACFD4u;
            goto label_1acfd4;
        }
    }
    ctx->pc = 0x1ACFD4u;
label_1acfd4:
    // 0x1acfd4: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x1acfd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1acfd8: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1acfd8u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1acfdc: 0x1012  mflo        $v0
    ctx->pc = 0x1acfdcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1acfe0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1acfe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1acfe4:
    // 0x1acfe4: 0x8e640030  lw          $a0, 0x30($s3)
    ctx->pc = 0x1acfe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 48)));
    // 0x1acfe8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1ACFE8u;
    {
        const bool branch_taken_0x1acfe8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1ACFECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1ACFE8u;
        // 0x1acfec: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1acfe8) {
            ctx->pc = 0x1AD00Cu;
            goto label_1ad00c;
        }
    }
    ctx->pc = 0x1ACFF0u;
    // 0x1acff0: 0x8e620020  lw          $v0, 0x20($s3)
    ctx->pc = 0x1acff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 32)));
    // 0x1acff4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1ACFF4u;
    {
        const bool branch_taken_0x1acff4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1acff4) {
            ctx->pc = 0x1ACFF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1ACFF4u;
            // 0x1acff8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1ACFFCu;
            goto label_1acffc;
        }
    }
    ctx->pc = 0x1ACFFCu;
label_1acffc:
    // 0x1acffc: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1acffcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ad000: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1ad000u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad004: 0x1012  mflo        $v0
    ctx->pc = 0x1ad004u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad008: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1ad008u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad00c:
    // 0x1ad00c: 0x8e640050  lw          $a0, 0x50($s3)
    ctx->pc = 0x1ad00cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 80)));
    // 0x1ad010: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD010u;
    {
        const bool branch_taken_0x1ad010 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD010u;
        // 0x1ad014: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad010) {
            ctx->pc = 0x1AD034u;
            goto label_1ad034;
        }
    }
    ctx->pc = 0x1AD018u;
    // 0x1ad018: 0x8e620040  lw          $v0, 0x40($s3)
    ctx->pc = 0x1ad018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 64)));
    // 0x1ad01c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD01Cu;
    {
        const bool branch_taken_0x1ad01c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad01c) {
            ctx->pc = 0x1AD020u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD01Cu;
            // 0x1ad020: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD024u;
            goto label_1ad024;
        }
    }
    ctx->pc = 0x1AD024u;
label_1ad024:
    // 0x1ad024: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1ad024u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ad028: 0x44001b  divu        $zero, $v0, $a0
    ctx->pc = 0x1ad028u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad02c: 0x1012  mflo        $v0
    ctx->pc = 0x1ad02cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad030: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x1ad030u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad034:
    // 0x1ad034: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x1ad034u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1ad038: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x1ad038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1ad03c: 0xc42018  mult        $a0, $a2, $a0
    ctx->pc = 0x1ad03cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x1ad040: 0x1252818  mult        $a1, $t1, $a1
    ctx->pc = 0x1ad040u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1ad044: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1ad044u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad048: 0x71040  sll         $v0, $a3, 1
    ctx->pc = 0x1ad048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1ad04c: 0x1631818  mult        $v1, $t3, $v1
    ctx->pc = 0x1ad04cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 11) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1ad050: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1ad050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1ad054: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad054u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad058: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad058u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad05c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad060: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad064: 0xae620060  sw          $v0, 0x60($s3)
    ctx->pc = 0x1ad064u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 96), GPR_U32(ctx, 2));
label_1ad068:
    // 0x1ad068: 0xa2860000  sb          $a2, 0x0($s4)
    ctx->pc = 0x1ad068u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 6));
label_1ad06c:
    // 0x1ad06c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1ad06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1ad070:
    // 0x1ad070: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1ad070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ad074: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1ad074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ad078: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1ad078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad07c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1ad07cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad080: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad080u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad084: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD084u;
        // 0x1ad088: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD08Cu;
    // 0x1ad08c: 0x0  nop
    ctx->pc = 0x1ad08cu;
    // NOP
    // 0x1ad090: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1ad090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1ad094: 0x30a3ffff  andi        $v1, $a1, 0xFFFF
    ctx->pc = 0x1ad094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1ad098: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1ad098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1ad09c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1ad09cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1ad0a0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1ad0a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1ad0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1ad0a8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1ad0a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad0ac: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AD0ACu;
    {
        const bool branch_taken_0x1ad0ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0ACu;
        // 0x1ad0b0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0ac) {
            ctx->pc = 0x1AD0C4u;
            goto label_1ad0c4;
        }
    }
    ctx->pc = 0x1AD0B4u;
    // 0x1ad0b4: 0x564000b2  bnel        $s2, $zero, . + 4 + (0xB2 << 2)
    ctx->pc = 0x1AD0B4u;
    {
        const bool branch_taken_0x1ad0b4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x1ad0b4) {
            ctx->pc = 0x1AD0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD0B4u;
            // 0x1ad0b8: 0xa2400000  sb          $zero, 0x0($s2) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD0BCu;
    // 0x1ad0bc: 0x100000b1  b           . + 4 + (0xB1 << 2)
    ctx->pc = 0x1AD0BCu;
    {
        const bool branch_taken_0x1ad0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0BCu;
        // 0x1ad0c0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0bc) {
            ctx->pc = 0x1AD384u;
            goto label_1ad384;
        }
    }
    ctx->pc = 0x1AD0C4u;
label_1ad0c4:
    // 0x1ad0c4: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x1ad0c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x1ad0c8: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x1AD0C8u;
    {
        const bool branch_taken_0x1ad0c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD0C8u;
        // 0x1ad0cc: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad0c8) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD0D0u;
    // 0x1ad0d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1ad0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1ad0d4: 0x2442cc20  addiu       $v0, $v0, -0x33E0
    ctx->pc = 0x1ad0d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954016));
    // 0x1ad0d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad0d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ad0dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1ad0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1ad0e0: 0x800008  jr          $a0
    ctx->pc = 0x1AD0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1AD0E8u: goto label_1ad0e8;
            case 0x1AD140u: goto label_1ad140;
            case 0x1AD1A0u: goto label_1ad1a0;
            case 0x1AD1F8u: goto label_1ad1f8;
            case 0x1AD228u: goto label_1ad228;
            case 0x1AD280u: goto label_1ad280;
            case 0x1AD2C4u: goto label_1ad2c4;
            case 0x1AD320u: goto label_1ad320;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD0E0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1AD0E8u;
label_1ad0e8:
    // 0x1ad0e8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x1ad0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad0ec: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1ad0ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad0f0: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x1ad0f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad0f4: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x1ad0f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad0f8: 0xc19b48c  jal         func_66D230
    ctx->pc = 0x1AD0F8u;
    SET_GPR_U32(ctx, 31, 0x1AD100u);
    ctx->pc = 0x1AD0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD0F8u;
    // 0x1ad0fc: 0x8e280040  lw          $t0, 0x40($s1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D230u, 0x1AD0F8u, 0x1AD100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD100u;
label_1ad100:
    // 0x1ad100: 0x8e300010  lw          $s0, 0x10($s1)
    ctx->pc = 0x1ad100u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad104: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ad104u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ad108: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD108u;
    {
        const bool branch_taken_0x1ad108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad108) {
            ctx->pc = 0x1AD10Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD108u;
            // 0x1ad10c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD110u;
            goto label_1ad110;
        }
    }
    ctx->pc = 0x1AD110u;
label_1ad110:
    // 0x1ad110: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x1ad110u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad114: 0x8012  mflo        $s0
    ctx->pc = 0x1ad114u;
    SET_GPR_U64(ctx, 16, ctx->lo);
    // 0x1ad118: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1AD118u;
    SET_GPR_U32(ctx, 31, 0x1AD120u);
    ctx->pc = 0x1AD11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AD118u;
    // 0x1ad11c: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1AD118u, 0x1AD120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AD120u;
label_1ad120:
    // 0x1ad120: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x1ad120u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ad124: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1ad124u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ad128: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x1ad128u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x1ad12c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ad12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad130: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x1ad130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1ad134: 0xae300060  sw          $s0, 0x60($s1)
    ctx->pc = 0x1ad134u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 16));
    // 0x1ad138: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x1AD138u;
    {
        const bool branch_taken_0x1ad138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD138u;
        // 0x1ad13c: 0xa2440000  sb          $a0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad138) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD140u;
label_1ad140:
    // 0x1ad140: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad144: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1ad144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad148: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD148u;
    {
        const bool branch_taken_0x1ad148 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad148) {
            ctx->pc = 0x1AD14Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD148u;
            // 0x1ad14c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD150u;
            goto label_1ad150;
        }
    }
    ctx->pc = 0x1AD150u;
label_1ad150:
    // 0x1ad150: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ad150u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad154: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ad154u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad158: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1ad158u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad15c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1ad15cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad160: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x1ad160u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad164: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x1ad164u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad168: 0x8e280040  lw          $t0, 0x40($s1)
    ctx->pc = 0x1ad168u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad16c: 0x72040  sll         $a0, $a3, 1
    ctx->pc = 0x1ad16cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1ad170: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x1ad170u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x1ad174: 0x1012  mflo        $v0
    ctx->pc = 0x1ad174u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad178: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1ad178u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad17c: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x1ad17cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1ad180: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x1ad180u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x1ad184: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x1ad184u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x1ad188: 0x2812  mflo        $a1
    ctx->pc = 0x1ad188u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad18c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad18cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad190: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad194: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1ad194u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad198: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x1AD198u;
    {
        const bool branch_taken_0x1ad198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD198u;
        // 0x1ad19c: 0x481021  addu        $v0, $v0, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad198) {
            ctx->pc = 0x1AD378u;
            goto label_1ad378;
        }
    }
    ctx->pc = 0x1AD1A0u;
label_1ad1a0:
    // 0x1ad1a0: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad1a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad1a4: 0x24020023  addiu       $v0, $zero, 0x23
    ctx->pc = 0x1ad1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    // 0x1ad1a8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD1A8u;
    {
        const bool branch_taken_0x1ad1a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad1a8) {
            ctx->pc = 0x1AD1ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD1A8u;
            // 0x1ad1ac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD1B0u;
            goto label_1ad1b0;
        }
    }
    ctx->pc = 0x1AD1B0u;
label_1ad1b0:
    // 0x1ad1b0: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x1ad1b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad1b4: 0x62001a  div         $zero, $v1, $v0
    ctx->pc = 0x1ad1b4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad1b8: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1ad1b8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad1bc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1ad1bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad1c0: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x1ad1c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad1c4: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1ad1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ad1c8: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ad1c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ad1cc: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x1ad1ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ad1d0: 0x1812  mflo        $v1
    ctx->pc = 0x1ad1d0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ad1d4: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x1ad1d4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad1d8: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x1ad1d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad1dc: 0x2812  mflo        $a1
    ctx->pc = 0x1ad1dcu;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad1e0: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x1ad1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x1ad1e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ad1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ad1e8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ad1e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ad1ec: 0xae230050  sw          $v1, 0x50($s1)
    ctx->pc = 0x1ad1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 3));
    // 0x1ad1f0: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1AD1F0u;
    {
        const bool branch_taken_0x1ad1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD1F0u;
        // 0x1ad1f4: 0xa2470000  sb          $a3, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad1f0) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD1F8u;
label_1ad1f8:
    // 0x1ad1f8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad1f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad1fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1ad1fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad200: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1ad200u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad204: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x1ad204u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad208: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x1ad208u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad20c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x1ad20cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad210: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad210u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad214: 0x31882  srl         $v1, $v1, 2
    ctx->pc = 0x1ad214u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 2));
    // 0x1ad218: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad218u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad21c: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1ad21cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x1ad220: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1AD220u;
    {
        const bool branch_taken_0x1ad220 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD220u;
        // 0x1ad224: 0xa2460000  sb          $a2, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad220) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD228u;
label_1ad228:
    // 0x1ad228: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x1ad228u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad22c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x1ad22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1ad230: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD230u;
    {
        const bool branch_taken_0x1ad230 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad230) {
            ctx->pc = 0x1AD234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD230u;
            // 0x1ad234: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD238u;
            goto label_1ad238;
        }
    }
    ctx->pc = 0x1AD238u;
label_1ad238:
    // 0x1ad238: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x1ad238u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad23c: 0xa2001b  divu        $zero, $a1, $v0
    ctx->pc = 0x1ad23cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1ad240: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad244: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x1ad244u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad248: 0x61040  sll         $v0, $a2, 1
    ctx->pc = 0x1ad248u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ad24c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1ad24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1ad250: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1ad250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1ad254: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad258: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1ad258u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1ad25c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad25cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad260: 0x8e230050  lw          $v1, 0x50($s1)
    ctx->pc = 0x1ad260u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
    // 0x1ad264: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ad264u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad268: 0x2812  mflo        $a1
    ctx->pc = 0x1ad268u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad26c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad270: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad274: 0xae220060  sw          $v0, 0x60($s1)
    ctx->pc = 0x1ad274u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 2));
    // 0x1ad278: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1AD278u;
    {
        const bool branch_taken_0x1ad278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD278u;
        // 0x1ad27c: 0xa2440000  sb          $a0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad278) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD280u;
label_1ad280:
    // 0x1ad280: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad284: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1AD284u;
    {
        const bool branch_taken_0x1ad284 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD284u;
        // 0x1ad288: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad284) {
            ctx->pc = 0x1AD2A4u;
            goto label_1ad2a4;
        }
    }
    ctx->pc = 0x1AD28Cu;
    // 0x1ad28c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad28cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad290: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD290u;
    {
        const bool branch_taken_0x1ad290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad290) {
            ctx->pc = 0x1AD294u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD290u;
            // 0x1ad294: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD298u;
            goto label_1ad298;
        }
    }
    ctx->pc = 0x1AD298u;
label_1ad298:
    // 0x1ad298: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ad298u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad29c: 0x1012  mflo        $v0
    ctx->pc = 0x1ad29cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad2a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ad2a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad2a4:
    // 0x1ad2a4: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x1ad2a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad2a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ad2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad2ac: 0x8e230030  lw          $v1, 0x30($s1)
    ctx->pc = 0x1ad2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad2b0: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1ad2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1ad2b4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1ad2b8: 0xae220040  sw          $v0, 0x40($s1)
    ctx->pc = 0x1ad2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 2));
    // 0x1ad2bc: 0x10000030  b           . + 4 + (0x30 << 2)
    ctx->pc = 0x1AD2BCu;
    {
        const bool branch_taken_0x1ad2bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2BCu;
        // 0x1ad2c0: 0xa2440000  sb          $a0, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2bc) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD2C4u;
label_1ad2c4:
    // 0x1ad2c4: 0x8e230010  lw          $v1, 0x10($s1)
    ctx->pc = 0x1ad2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad2c8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1ad2c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ad2cc: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1AD2CCu;
    {
        const bool branch_taken_0x1ad2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD2CCu;
        // 0x1ad2d0: 0x8e270000  lw          $a3, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad2cc) {
            ctx->pc = 0x1AD2F0u;
            goto label_1ad2f0;
        }
    }
    ctx->pc = 0x1AD2D4u;
    // 0x1ad2d4: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1ad2d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1ad2d8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD2D8u;
    {
        const bool branch_taken_0x1ad2d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad2d8) {
            ctx->pc = 0x1AD2DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD2D8u;
            // 0x1ad2dc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD2E0u;
            goto label_1ad2e0;
        }
    }
    ctx->pc = 0x1AD2E0u;
label_1ad2e0:
    // 0x1ad2e0: 0xe21018  mult        $v0, $a3, $v0
    ctx->pc = 0x1ad2e0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1ad2e4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1ad2e4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1ad2e8: 0x1012  mflo        $v0
    ctx->pc = 0x1ad2e8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad2ec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1ad2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1ad2f0:
    // 0x1ad2f0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ad2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ad2f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1ad2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad2f8: 0xc2001b  divu        $zero, $a2, $v0
    ctx->pc = 0x1ad2f8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x1ad2fc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD2FCu;
    {
        const bool branch_taken_0x1ad2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad2fc) {
            ctx->pc = 0x1AD300u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD2FCu;
            // 0x1ad300: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD304u;
            goto label_1ad304;
        }
    }
    ctx->pc = 0x1AD304u;
label_1ad304:
    // 0x1ad304: 0x8e240060  lw          $a0, 0x60($s1)
    ctx->pc = 0x1ad304u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x1ad308: 0x1812  mflo        $v1
    ctx->pc = 0x1ad308u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x1ad30c: 0xe31821  addu        $v1, $a3, $v1
    ctx->pc = 0x1ad30cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x1ad310: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1ad310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1ad314: 0xae230070  sw          $v1, 0x70($s1)
    ctx->pc = 0x1ad314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 112), GPR_U32(ctx, 3));
    // 0x1ad318: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x1AD318u;
    {
        const bool branch_taken_0x1ad318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AD31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD318u;
        // 0x1ad31c: 0xa2450000  sb          $a1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ad318) {
            ctx->pc = 0x1AD380u;
            goto label_1ad380;
        }
    }
    ctx->pc = 0x1AD320u;
label_1ad320:
    // 0x1ad320: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1ad320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1ad324: 0x2403001e  addiu       $v1, $zero, 0x1E
    ctx->pc = 0x1ad324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad328: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1AD328u;
    {
        const bool branch_taken_0x1ad328 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ad328) {
            ctx->pc = 0x1AD32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AD328u;
            // 0x1ad32c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AD330u;
            goto label_1ad330;
        }
    }
    ctx->pc = 0x1AD330u;
label_1ad330:
    // 0x1ad330: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x1ad330u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1ad334: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x1ad334u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad338: 0x8e250010  lw          $a1, 0x10($s1)
    ctx->pc = 0x1ad338u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1ad33c: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x1ad33cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ad340: 0x8e260020  lw          $a2, 0x20($s1)
    ctx->pc = 0x1ad340u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x1ad344: 0x8e270030  lw          $a3, 0x30($s1)
    ctx->pc = 0x1ad344u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x1ad348: 0x8e280040  lw          $t0, 0x40($s1)
    ctx->pc = 0x1ad348u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x1ad34c: 0x62040  sll         $a0, $a2, 1
    ctx->pc = 0x1ad34cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x1ad350: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x1ad350u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x1ad354: 0x1012  mflo        $v0
    ctx->pc = 0x1ad354u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1ad358: 0xa3001a  div         $zero, $a1, $v1
    ctx->pc = 0x1ad358u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1ad35c: 0x71840  sll         $v1, $a3, 1
    ctx->pc = 0x1ad35cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 1));
    // 0x1ad360: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x1ad360u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x1ad364: 0x2812  mflo        $a1
    ctx->pc = 0x1ad364u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1ad368: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1ad368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1ad36c: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x1ad36cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x1ad370: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1ad370u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1ad374: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1ad374u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1ad378:
    // 0x1ad378: 0xae220050  sw          $v0, 0x50($s1)
    ctx->pc = 0x1ad378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 2));
    // 0x1ad37c: 0xa2490000  sb          $t1, 0x0($s2)
    ctx->pc = 0x1ad37cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 9));
label_1ad380:
    // 0x1ad380: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1ad380u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1ad384:
    // 0x1ad384: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1ad384u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ad388: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1ad388u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1ad38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ad38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1ad390: 0x3e00008  jr          $ra
    ctx->pc = 0x1AD390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AD394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AD390u;
        // 0x1ad394: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AD390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AD398u;
}
