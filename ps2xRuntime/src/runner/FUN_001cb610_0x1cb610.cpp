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

// Function: FUN_001cb610
// Address: 0x1cb610 - 0x1cbb40
void FUN_001cb610_0x1cb610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001cb610_0x1cb610");
#endif

    switch (ctx->pc) {
        case 0x1cb64cu: goto label_1cb64c;
        case 0x1cb66cu: goto label_1cb66c;
        case 0x1cb690u: goto label_1cb690;
        case 0x1cb6b0u: goto label_1cb6b0;
        case 0x1cb6f0u: goto label_1cb6f0;
        case 0x1cb730u: goto label_1cb730;
        case 0x1cb778u: goto label_1cb778;
        case 0x1cb790u: goto label_1cb790;
        case 0x1cb7dcu: goto label_1cb7dc;
        case 0x1cb7f8u: goto label_1cb7f8;
        case 0x1cb814u: goto label_1cb814;
        case 0x1cb868u: goto label_1cb868;
        case 0x1cb8b8u: goto label_1cb8b8;
        case 0x1cb8e4u: goto label_1cb8e4;
        case 0x1cb984u: goto label_1cb984;
        case 0x1cb994u: goto label_1cb994;
        case 0x1cb9a4u: goto label_1cb9a4;
        case 0x1cb9b4u: goto label_1cb9b4;
        case 0x1cb9c8u: goto label_1cb9c8;
        case 0x1cb9dcu: goto label_1cb9dc;
        case 0x1cb9f4u: goto label_1cb9f4;
        case 0x1cba30u: goto label_1cba30;
        case 0x1cba98u: goto label_1cba98;
        case 0x1cbab0u: goto label_1cbab0;
        case 0x1cbafcu: goto label_1cbafc;
        case 0x1cbb0cu: goto label_1cbb0c;
        default: break;
    }

    ctx->pc = 0x1cb610u;

    // 0x1cb610: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x1cb610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x1cb614: 0x7fb70100  sq          $s7, 0x100($sp)
    ctx->pc = 0x1cb614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 23));
    // 0x1cb618: 0xafa400a4  sw          $a0, 0xA4($sp)
    ctx->pc = 0x1cb618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 164), GPR_U32(ctx, 4));
    // 0x1cb61c: 0x30b700ff  andi        $s7, $a1, 0xFF
    ctx->pc = 0x1cb61cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x1cb620: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x1cb620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x1cb624: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x1cb624u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x1cb628: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x1cb628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x1cb62c: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x1cb62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x1cb630: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x1cb630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x1cb634: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x1cb634u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x1cb638: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x1cb638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x1cb63c: 0x7fbe00f0  sq          $fp, 0xF0($sp)
    ctx->pc = 0x1cb63cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 30));
    // 0x1cb640: 0xffbf00e0  sd          $ra, 0xE0($sp)
    ctx->pc = 0x1cb640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 31));
    // 0x1cb644: 0xc073b2e  jal         func_1CECB8
    ctx->pc = 0x1CB644u;
    SET_GPR_U32(ctx, 31, 0x1CB64Cu);
    ctx->pc = 0x1CB648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB644u;
    // 0x1cb648: 0x27a40090  addiu       $a0, $sp, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CECB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CECB8u, 0x1CB644u, 0x1CB64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB64Cu;
label_1cb64c:
    // 0x1cb64c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb64cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb650: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB650u;
    {
        const bool branch_taken_0x1cb650 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB650u;
        // 0x1cb654: 0xafa00094  sw          $zero, 0x94($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb650) {
            ctx->pc = 0x1CB670u;
            goto label_1cb670;
        }
    }
    ctx->pc = 0x1CB658u;
    // 0x1cb658: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cb658u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cb65c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb65cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb660: 0x24a52fa8  addiu       $a1, $a1, 0x2FA8
    ctx->pc = 0x1cb660u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12200));
    // 0x1cb664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB664u;
    SET_GPR_U32(ctx, 31, 0x1CB66Cu);
    ctx->pc = 0x1CB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB664u;
    // 0x1cb668: 0x27a60094  addiu       $a2, $sp, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB664u, 0x1CB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB66Cu;
label_1cb66c:
    // 0x1cb66c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb66cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cb670:
    // 0x1cb670: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB670u;
    {
        const bool branch_taken_0x1cb670 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB670u;
        // 0x1cb674: 0xafa00098  sw          $zero, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb670) {
            ctx->pc = 0x1CB694u;
            goto label_1cb694;
        }
    }
    ctx->pc = 0x1CB678u;
    // 0x1cb678: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cb678u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cb67c: 0x8fa700a4  lw          $a3, 0xA4($sp)
    ctx->pc = 0x1cb67cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cb680: 0x24a5c128  addiu       $a1, $a1, -0x3ED8
    ctx->pc = 0x1cb680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951208));
    // 0x1cb684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb688: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB688u;
    SET_GPR_U32(ctx, 31, 0x1CB690u);
    ctx->pc = 0x1CB68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB688u;
    // 0x1cb68c: 0x27a60098  addiu       $a2, $sp, 0x98 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB688u, 0x1CB690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB690u;
label_1cb690:
    // 0x1cb690: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb690u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cb694:
    // 0x1cb694: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1cb694u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1cb698: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1cb698u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1cb69c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB69Cu;
    {
        const bool branch_taken_0x1cb69c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB69Cu;
        // 0x1cb6a0: 0xafb0009c  sw          $s0, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb69c) {
            ctx->pc = 0x1CB6B4u;
            goto label_1cb6b4;
        }
    }
    ctx->pc = 0x1CB6A4u;
    // 0x1cb6a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb6a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6a8: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1CB6A8u;
    SET_GPR_U32(ctx, 31, 0x1CB6B0u);
    ctx->pc = 0x1CB6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6A8u;
    // 0x1cb6ac: 0x27a5009c  addiu       $a1, $sp, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1CB6A8u, 0x1CB6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6B0u;
label_1cb6b0:
    // 0x1cb6b0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb6b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cb6b4:
    // 0x1cb6b4: 0xafb00088  sw          $s0, 0x88($sp)
    ctx->pc = 0x1cb6b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 16));
    // 0x1cb6b8: 0xafa000dc  sw          $zero, 0xDC($sp)
    ctx->pc = 0x1cb6b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 0));
    // 0x1cb6bc: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1cb6bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1cb6c0: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x1cb6c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cb6c4: 0x1620001b  bnez        $s1, . + 4 + (0x1B << 2)
    ctx->pc = 0x1CB6C4u;
    {
        const bool branch_taken_0x1cb6c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB6C4u;
        // 0x1cb6c8: 0xafa0008c  sw          $zero, 0x8C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb6c4) {
            ctx->pc = 0x1CB734u;
            goto label_1cb734;
        }
    }
    ctx->pc = 0x1CB6CCu;
    // 0x1cb6cc: 0x27a20080  addiu       $v0, $sp, 0x80
    ctx->pc = 0x1cb6ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cb6d0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cb6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cb6d4: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x1cb6d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1cb6d8: 0x24a53928  addiu       $a1, $a1, 0x3928
    ctx->pc = 0x1cb6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14632));
    // 0x1cb6dc: 0x8fa800a4  lw          $t0, 0xA4($sp)
    ctx->pc = 0x1cb6dcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cb6e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb6e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x1cb6e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB6E8u;
    SET_GPR_U32(ctx, 31, 0x1CB6F0u);
    ctx->pc = 0x1CB6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB6E8u;
    // 0x1cb6ec: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB6E8u, 0x1CB6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB6F0u;
label_1cb6f0:
    // 0x1cb6f0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb6f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb6f4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB6F4u;
    {
        const bool branch_taken_0x1cb6f4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB6F4u;
        // 0x1cb6f8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb6f4) {
            ctx->pc = 0x1CB718u;
            goto label_1cb718;
        }
    }
    ctx->pc = 0x1CB6FCu;
    // 0x1cb6fc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cb6fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cb700: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB700u;
    {
        const bool branch_taken_0x1cb700 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB700u;
        // 0x1cb704: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb700) {
            ctx->pc = 0x1CB718u;
            goto label_1cb718;
        }
    }
    ctx->pc = 0x1CB708u;
    // 0x1cb708: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB708u;
    {
        const bool branch_taken_0x1cb708 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB708u;
        // 0x1cb70c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb708) {
            ctx->pc = 0x1CB718u;
            goto label_1cb718;
        }
    }
    ctx->pc = 0x1CB710u;
    // 0x1cb710: 0x16220002  bne         $s1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1CB710u;
    {
        const bool branch_taken_0x1cb710 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x1cb710) {
            ctx->pc = 0x1CB71Cu;
            goto label_1cb71c;
        }
    }
    ctx->pc = 0x1CB718u;
label_1cb718:
    // 0x1cb718: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cb718u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cb71c:
    // 0x1cb71c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB71Cu;
    {
        const bool branch_taken_0x1cb71c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB71Cu;
        // 0x1cb720: 0xafa300dc  sw          $v1, 0xDC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb71c) {
            ctx->pc = 0x1CB734u;
            goto label_1cb734;
        }
    }
    ctx->pc = 0x1CB724u;
    // 0x1cb724: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1cb724u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1cb728: 0xc18e34a  jal         func_638D28
    ctx->pc = 0x1CB728u;
    SET_GPR_U32(ctx, 31, 0x1CB730u);
    ctx->pc = 0x1CB72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB728u;
    // 0x1cb72c: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x638D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x638D28u, 0x1CB728u, 0x1CB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB730u;
label_1cb730:
    // 0x1cb730: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb730u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cb734:
    // 0x1cb734: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CB734u;
    {
        const bool branch_taken_0x1cb734 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB734u;
        // 0x1cb738: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb734) {
            ctx->pc = 0x1CB758u;
            goto label_1cb758;
        }
    }
    ctx->pc = 0x1CB73Cu;
    // 0x1cb73c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cb73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cb740: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB740u;
    {
        const bool branch_taken_0x1cb740 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB740u;
        // 0x1cb744: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb740) {
            ctx->pc = 0x1CB758u;
            goto label_1cb758;
        }
    }
    ctx->pc = 0x1CB748u;
    // 0x1cb748: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB748u;
    {
        const bool branch_taken_0x1cb748 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB748u;
        // 0x1cb74c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb748) {
            ctx->pc = 0x1CB758u;
            goto label_1cb758;
        }
    }
    ctx->pc = 0x1CB750u;
    // 0x1cb750: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB750u;
    {
        const bool branch_taken_0x1cb750 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CB754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB750u;
        // 0x1cb754: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb750) {
            ctx->pc = 0x1CB760u;
            goto label_1cb760;
        }
    }
    ctx->pc = 0x1CB758u;
label_1cb758:
    // 0x1cb758: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cb758u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb75c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cb75cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cb760:
    // 0x1cb760: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CB760u;
    {
        const bool branch_taken_0x1cb760 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CB764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB760u;
        // 0x1cb764: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb760) {
            ctx->pc = 0x1CB780u;
            goto label_1cb780;
        }
    }
    ctx->pc = 0x1CB768u;
    // 0x1cb768: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CB768u;
    {
        const bool branch_taken_0x1cb768 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB76Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB768u;
        // 0x1cb76c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb768) {
            ctx->pc = 0x1CB790u;
            goto label_1cb790;
        }
    }
    ctx->pc = 0x1CB770u;
    // 0x1cb770: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CB770u;
    SET_GPR_U32(ctx, 31, 0x1CB778u);
    ctx->pc = 0x1CB774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB770u;
    // 0x1cb774: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CB770u, 0x1CB778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB778u;
label_1cb778:
    // 0x1cb778: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB778u;
    {
        const bool branch_taken_0x1cb778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB778u;
        // 0x1cb77c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb778) {
            ctx->pc = 0x1CB790u;
            goto label_1cb790;
        }
    }
    ctx->pc = 0x1CB780u;
label_1cb780:
    // 0x1cb780: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB780u;
    {
        const bool branch_taken_0x1cb780 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb780) {
            ctx->pc = 0x1CB790u;
            goto label_1cb790;
        }
    }
    ctx->pc = 0x1CB788u;
    // 0x1cb788: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CB788u;
    SET_GPR_U32(ctx, 31, 0x1CB790u);
    ctx->pc = 0x1CB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB788u;
    // 0x1cb78c: 0x27a40080  addiu       $a0, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CB788u, 0x1CB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB790u;
label_1cb790:
    // 0x1cb790: 0x162000c8  bnez        $s1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x1CB790u;
    {
        const bool branch_taken_0x1cb790 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB790u;
        // 0x1cb794: 0x8fa300dc  lw          $v1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb790) {
            ctx->pc = 0x1CBAB4u;
            goto label_1cbab4;
        }
    }
    ctx->pc = 0x1CB798u;
    // 0x1cb798: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1cb798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1cb79c: 0x27a30080  addiu       $v1, $sp, 0x80
    ctx->pc = 0x1cb79cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1cb7a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1cb7a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1cb7a4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cb7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cb7a8: 0x8fa7009c  lw          $a3, 0x9C($sp)
    ctx->pc = 0x1cb7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1cb7ac: 0x24a53970  addiu       $a1, $a1, 0x3970
    ctx->pc = 0x1cb7acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14704));
    // 0x1cb7b0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x1cb7b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    // 0x1cb7b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb7b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7b8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x1cb7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x1cb7bc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1cb7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7c0: 0xa7a00084  sh          $zero, 0x84($sp)
    ctx->pc = 0x1cb7c0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 0));
    // 0x1cb7c4: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x1cb7c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cb7c8: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x1cb7c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x1cb7cc: 0x24090003  addiu       $t1, $zero, 0x3
    ctx->pc = 0x1cb7ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1cb7d0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1cb7d0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB7D4u;
    SET_GPR_U32(ctx, 31, 0x1CB7DCu);
    ctx->pc = 0x1CB7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB7D4u;
    // 0x1cb7d8: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB7D4u, 0x1CB7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB7DCu;
label_1cb7dc:
    // 0x1cb7dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7e0: 0x1620009c  bnez        $s1, . + 4 + (0x9C << 2)
    ctx->pc = 0x1CB7E0u;
    {
        const bool branch_taken_0x1cb7e0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB7E0u;
        // 0x1cb7e4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb7e0) {
            ctx->pc = 0x1CBA54u;
            goto label_1cba54;
        }
    }
    ctx->pc = 0x1CB7E8u;
    // 0x1cb7e8: 0x3c1e0012  lui         $fp, 0x12
    ctx->pc = 0x1cb7e8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)18 << 16));
    // 0x1cb7ec: 0x3c150094  lui         $s5, 0x94
    ctx->pc = 0x1cb7ecu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)148 << 16));
    // 0x1cb7f0: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x1cb7f0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cb7f4: 0x0  nop
    ctx->pc = 0x1cb7f4u;
    // NOP
label_1cb7f8:
    // 0x1cb7f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb7fc: 0x24453dd8  addiu       $a1, $v0, 0x3DD8
    ctx->pc = 0x1cb7fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 15832));
    // 0x1cb800: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x1cb800u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb804: 0x27a700a0  addiu       $a3, $sp, 0xA0
    ctx->pc = 0x1cb804u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x1cb808: 0x27a800a4  addiu       $t0, $sp, 0xA4
    ctx->pc = 0x1cb808u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 164));
    // 0x1cb80c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB80Cu;
    SET_GPR_U32(ctx, 31, 0x1CB814u);
    ctx->pc = 0x1CB810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB80Cu;
    // 0x1cb810: 0x27a900a8  addiu       $t1, $sp, 0xA8 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB80Cu, 0x1CB814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB814u;
label_1cb814:
    // 0x1cb814: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb814u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb818: 0x1620008e  bnez        $s1, . + 4 + (0x8E << 2)
    ctx->pc = 0x1CB818u;
    {
        const bool branch_taken_0x1cb818 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB818u;
        // 0x1cb81c: 0x8fa700a0  lw          $a3, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb818) {
            ctx->pc = 0x1CBA54u;
            goto label_1cba54;
        }
    }
    ctx->pc = 0x1CB820u;
    // 0x1cb820: 0x27a500cc  addiu       $a1, $sp, 0xCC
    ctx->pc = 0x1cb820u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 204));
    // 0x1cb824: 0x27a600d0  addiu       $a2, $sp, 0xD0
    ctx->pc = 0x1cb824u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1cb828: 0x27a200c4  addiu       $v0, $sp, 0xC4
    ctx->pc = 0x1cb828u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x1cb82c: 0x27a300c8  addiu       $v1, $sp, 0xC8
    ctx->pc = 0x1cb82cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x1cb830: 0xafa50010  sw          $a1, 0x10($sp)
    ctx->pc = 0x1cb830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 5));
    // 0x1cb834: 0xafa60018  sw          $a2, 0x18($sp)
    ctx->pc = 0x1cb834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 6));
    // 0x1cb838: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cb838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb83c: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x1cb83cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x1cb840: 0x27c53e18  addiu       $a1, $fp, 0x3E18
    ctx->pc = 0x1cb840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 15896));
    // 0x1cb844: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1cb844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1cb848: 0x27a600ac  addiu       $a2, $sp, 0xAC
    ctx->pc = 0x1cb848u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 172));
    // 0x1cb84c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1cb84cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1cb850: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x1cb850u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x1cb854: 0x27a800b4  addiu       $t0, $sp, 0xB4
    ctx->pc = 0x1cb854u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x1cb858: 0x27a900b8  addiu       $t1, $sp, 0xB8
    ctx->pc = 0x1cb858u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x1cb85c: 0x27aa00bc  addiu       $t2, $sp, 0xBC
    ctx->pc = 0x1cb85cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x1cb860: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CB860u;
    SET_GPR_U32(ctx, 31, 0x1CB868u);
    ctx->pc = 0x1CB864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB860u;
    // 0x1cb864: 0x27ab00c0  addiu       $t3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CB860u, 0x1CB868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB868u;
label_1cb868:
    // 0x1cb868: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb868u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb86c: 0x16200079  bnez        $s1, . + 4 + (0x79 << 2)
    ctx->pc = 0x1CB86Cu;
    {
        const bool branch_taken_0x1cb86c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB86Cu;
        // 0x1cb870: 0x8fa300b4  lw          $v1, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb86c) {
            ctx->pc = 0x1CBA54u;
            goto label_1cba54;
        }
    }
    ctx->pc = 0x1CB874u;
    // 0x1cb874: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x1cb874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1cb878: 0x10620074  beq         $v1, $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x1CB878u;
    {
        const bool branch_taken_0x1cb878 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB878u;
        // 0x1cb87c: 0x8fa200a4  lw          $v0, 0xA4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb878) {
            ctx->pc = 0x1CBA4Cu;
            goto label_1cba4c;
        }
    }
    ctx->pc = 0x1CB880u;
    // 0x1cb880: 0x10620072  beq         $v1, $v0, . + 4 + (0x72 << 2)
    ctx->pc = 0x1CB880u;
    {
        const bool branch_taken_0x1cb880 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x1cb880) {
            ctx->pc = 0x1CBA4Cu;
            goto label_1cba4c;
        }
    }
    ctx->pc = 0x1CB888u;
    // 0x1cb888: 0x16e0001e  bnez        $s7, . + 4 + (0x1E << 2)
    ctx->pc = 0x1CB888u;
    {
        const bool branch_taken_0x1cb888 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CB88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB888u;
        // 0x1cb88c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb888) {
            ctx->pc = 0x1CB904u;
            goto label_1cb904;
        }
    }
    ctx->pc = 0x1CB890u;
    // 0x1cb890: 0x8fa200a8  lw          $v0, 0xA8($sp)
    ctx->pc = 0x1cb890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 168)));
    // 0x1cb894: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x1cb894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x1cb898: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1CB898u;
    {
        const bool branch_taken_0x1cb898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB898u;
        // 0x1cb89c: 0x8fa300c8  lw          $v1, 0xC8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 200)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb898) {
            ctx->pc = 0x1CB904u;
            goto label_1cb904;
        }
    }
    ctx->pc = 0x1CB8A0u;
    // 0x1cb8a0: 0x8ea2f2e0  lw          $v0, -0xD20($s5)
    ctx->pc = 0x1cb8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4294963936)));
    // 0x1cb8a4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1CB8A4u;
    {
        const bool branch_taken_0x1cb8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CB8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB8A4u;
        // 0x1cb8a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb8a4) {
            ctx->pc = 0x1CB8D8u;
            goto label_1cb8d8;
        }
    }
    ctx->pc = 0x1CB8ACu;
    // 0x1cb8ac: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1cb8acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb8b0: 0x26a5f2e0  addiu       $a1, $s5, -0xD20
    ctx->pc = 0x1cb8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294963936));
    // 0x1cb8b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1cb8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1cb8b8:
    // 0x1cb8b8: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x1cb8b8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1cb8bc: 0x2e030004  sltiu       $v1, $s0, 0x4
    ctx->pc = 0x1cb8bcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1cb8c0: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CB8C0u;
    {
        const bool branch_taken_0x1cb8c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CB8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB8C0u;
        // 0x1cb8c4: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb8c0) {
            ctx->pc = 0x1CB8D8u;
            goto label_1cb8d8;
        }
    }
    ctx->pc = 0x1CB8C8u;
    // 0x1cb8c8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1cb8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1cb8cc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1cb8ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1cb8d0: 0x1483fff9  bne         $a0, $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1CB8D0u;
    {
        const bool branch_taken_0x1cb8d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1CB8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB8D0u;
        // 0x1cb8d4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb8d0) {
            ctx->pc = 0x1CB8B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cb8b8;
        }
    }
    ctx->pc = 0x1CB8D8u;
label_1cb8d8:
    // 0x1cb8d8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cb8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb8dc: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1CB8DCu;
    SET_GPR_U32(ctx, 31, 0x1CB8E4u);
    ctx->pc = 0x1CB8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB8DCu;
    // 0x1cb8e0: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1CB8DCu, 0x1CB8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB8E4u;
label_1cb8e4:
    // 0x1cb8e4: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1cb8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1cb8e8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x1cb8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1cb8ec: 0x24843aa0  addiu       $a0, $a0, 0x3AA0
    ctx->pc = 0x1cb8ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15008));
    // 0x1cb8f0: 0x800013  mtlo        $a0
    ctx->pc = 0x1cb8f0u;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x1cb8f4: 0x72031800  madd        $v1, $s0, $v1
    ctx->pc = 0x1cb8f4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x1cb8f8: 0x80640004  lb          $a0, 0x4($v1)
    ctx->pc = 0x1cb8f8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x1cb8fc: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x1cb8fcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1cb900: 0x4900a  movz        $s2, $zero, $a0
    ctx->pc = 0x1cb900u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1cb904:
    // 0x1cb904: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x1cb904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb908: 0x16470013  bne         $s2, $a3, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CB908u;
    {
        const bool branch_taken_0x1cb908 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 7));
        ctx->pc = 0x1CB90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB908u;
        // 0x1cb90c: 0x8fa30098  lw          $v1, 0x98($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb908) {
            ctx->pc = 0x1CB958u;
            goto label_1cb958;
        }
    }
    ctx->pc = 0x1CB910u;
    // 0x1cb910: 0x8fa400c0  lw          $a0, 0xC0($sp)
    ctx->pc = 0x1cb910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1cb914: 0x24060085  addiu       $a2, $zero, 0x85
    ctx->pc = 0x1cb914u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 133));
    // 0x1cb918: 0x8fa500b8  lw          $a1, 0xB8($sp)
    ctx->pc = 0x1cb918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1cb91c: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1CB91Cu;
    {
        const bool branch_taken_0x1cb91c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1cb91c) {
            ctx->pc = 0x1CB920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CB91Cu;
            // 0x1cb920: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CB924u;
            goto label_1cb924;
        }
    }
    ctx->pc = 0x1CB924u;
label_1cb924:
    // 0x1cb924: 0xa4001b  divu        $zero, $a1, $a0
    ctx->pc = 0x1cb924u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x1cb928: 0x8fa300b0  lw          $v1, 0xB0($sp)
    ctx->pc = 0x1cb928u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1cb92c: 0x8fa200ac  lw          $v0, 0xAC($sp)
    ctx->pc = 0x1cb92cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 172)));
    // 0x1cb930: 0x2812  mflo        $a1
    ctx->pc = 0x1cb930u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x1cb934: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x1cb934u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cb938: 0x1012  mflo        $v0
    ctx->pc = 0x1cb938u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cb93c: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1cb93cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cb940: 0x24420032  addiu       $v0, $v0, 0x32
    ctx->pc = 0x1cb940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 50));
    // 0x1cb944: 0x54001b  divu        $zero, $v0, $s4
    ctx->pc = 0x1cb944u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1cb948: 0x1012  mflo        $v0
    ctx->pc = 0x1cb948u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1cb94c: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x1cb94cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x1cb950: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x1cb950u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x1cb954: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x1cb954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
label_1cb958:
    // 0x1cb958: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1cb958u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cb95c: 0x8fa200c4  lw          $v0, 0xC4($sp)
    ctx->pc = 0x1cb95cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x1cb960: 0x16470028  bne         $s2, $a3, . + 4 + (0x28 << 2)
    ctx->pc = 0x1CB960u;
    {
        const bool branch_taken_0x1cb960 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 7));
        ctx->pc = 0x1CB964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB960u;
        // 0x1cb964: 0x629821  addu        $s3, $v1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb960) {
            ctx->pc = 0x1CBA04u;
            goto label_1cba04;
        }
    }
    ctx->pc = 0x1CB968u;
    // 0x1cb968: 0x8fa20090  lw          $v0, 0x90($sp)
    ctx->pc = 0x1cb968u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1cb96c: 0x53102b  sltu        $v0, $v0, $s3
    ctx->pc = 0x1cb96cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1cb970: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x1cb970u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x1cb974: 0x16440023  bne         $s2, $a0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1CB974u;
    {
        const bool branch_taken_0x1cb974 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 4));
        ctx->pc = 0x1CB978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB974u;
        // 0x1cb978: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb974) {
            ctx->pc = 0x1CBA04u;
            goto label_1cba04;
        }
    }
    ctx->pc = 0x1CB97Cu;
    // 0x1cb97c: 0xc07531c  jal         func_1D4C70
    ctx->pc = 0x1CB97Cu;
    SET_GPR_U32(ctx, 31, 0x1CB984u);
    ctx->pc = 0x1CB980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB97Cu;
    // 0x1cb980: 0x241001ff  addiu       $s0, $zero, 0x1FF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4C70u, 0x1CB97Cu, 0x1CB984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB984u;
label_1cb984:
    // 0x1cb984: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x1cb984u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cb988: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1cb988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb98c: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x1CB98Cu;
    SET_GPR_U32(ctx, 31, 0x1CB994u);
    ctx->pc = 0x1CB990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB98Cu;
    // 0x1cb990: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x1CB98Cu, 0x1CB994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB994u;
label_1cb994:
    // 0x1cb994: 0x8fa500a0  lw          $a1, 0xA0($sp)
    ctx->pc = 0x1cb994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1cb998: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1cb998u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb99c: 0xc075378  jal         func_1D4DE0
    ctx->pc = 0x1CB99Cu;
    SET_GPR_U32(ctx, 31, 0x1CB9A4u);
    ctx->pc = 0x1CB9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB99Cu;
    // 0x1cb9a0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4DE0u, 0x1CB99Cu, 0x1CB9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9A4u;
label_1cb9a4:
    // 0x1cb9a4: 0x8fa500b4  lw          $a1, 0xB4($sp)
    ctx->pc = 0x1cb9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
    // 0x1cb9a8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1cb9a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb9ac: 0xc075344  jal         func_1D4D10
    ctx->pc = 0x1CB9ACu;
    SET_GPR_U32(ctx, 31, 0x1CB9B4u);
    ctx->pc = 0x1CB9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9ACu;
    // 0x1cb9b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4D10u, 0x1CB9ACu, 0x1CB9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9B4u;
label_1cb9b4:
    // 0x1cb9b4: 0x8fa500cc  lw          $a1, 0xCC($sp)
    ctx->pc = 0x1cb9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 204)));
    // 0x1cb9b8: 0x10b00003  beq         $a1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB9B8u;
    {
        const bool branch_taken_0x1cb9b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x1CB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB9B8u;
        // 0x1cb9bc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb9b8) {
            ctx->pc = 0x1CB9C8u;
            goto label_1cb9c8;
        }
    }
    ctx->pc = 0x1CB9C0u;
    // 0x1cb9c0: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x1CB9C0u;
    SET_GPR_U32(ctx, 31, 0x1CB9C8u);
    ctx->pc = 0x1CB9C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9C0u;
    // 0x1cb9c4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x1CB9C0u, 0x1CB9C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9C8u;
label_1cb9c8:
    // 0x1cb9c8: 0x8fa500d0  lw          $a1, 0xD0($sp)
    ctx->pc = 0x1cb9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1cb9cc: 0x10b00003  beq         $a1, $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CB9CCu;
    {
        const bool branch_taken_0x1cb9cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 16));
        ctx->pc = 0x1CB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CB9CCu;
        // 0x1cb9d0: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cb9cc) {
            ctx->pc = 0x1CB9DCu;
            goto label_1cb9dc;
        }
    }
    ctx->pc = 0x1CB9D4u;
    // 0x1cb9d4: 0xc07538c  jal         func_1D4E30
    ctx->pc = 0x1CB9D4u;
    SET_GPR_U32(ctx, 31, 0x1CB9DCu);
    ctx->pc = 0x1CB9D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9D4u;
    // 0x1cb9d8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4E30u, 0x1CB9D4u, 0x1CB9DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9DCu;
label_1cb9dc:
    // 0x1cb9dc: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1cb9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1cb9e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1cb9e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb9e4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1cb9e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb9e8: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x1cb9e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1cb9ec: 0xc075ff8  jal         func_1D7FE0
    ctx->pc = 0x1CB9ECu;
    SET_GPR_U32(ctx, 31, 0x1CB9F4u);
    ctx->pc = 0x1CB9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CB9ECu;
    // 0x1cb9f0: 0x27a800d4  addiu       $t0, $sp, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D7FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D7FE0u, 0x1CB9ECu, 0x1CB9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CB9F4u;
label_1cb9f4:
    // 0x1cb9f4: 0x8fa300d4  lw          $v1, 0xD4($sp)
    ctx->pc = 0x1cb9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 212)));
    // 0x1cb9f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cb9f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cb9fc: 0x2863005a  slti        $v1, $v1, 0x5A
    ctx->pc = 0x1cb9fcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1cba00: 0x3900a  movz        $s2, $zero, $v1
    ctx->pc = 0x1cba00u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
label_1cba04:
    // 0x1cba04: 0x16200013  bnez        $s1, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CBA04u;
    {
        const bool branch_taken_0x1cba04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA04u;
        // 0x1cba08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba04) {
            ctx->pc = 0x1CBA54u;
            goto label_1cba54;
        }
    }
    ctx->pc = 0x1CBA0Cu;
    // 0x1cba0c: 0x1642000f  bne         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1CBA0Cu;
    {
        const bool branch_taken_0x1cba0c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA0Cu;
        // 0x1cba10: 0x8fa400a0  lw          $a0, 0xA0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba0c) {
            ctx->pc = 0x1CBA4Cu;
            goto label_1cba4c;
        }
    }
    ctx->pc = 0x1CBA14u;
    // 0x1cba14: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x1cba14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1cba18: 0x8fa500a4  lw          $a1, 0xA4($sp)
    ctx->pc = 0x1cba18u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 164)));
    // 0x1cba1c: 0x27aa00d8  addiu       $t2, $sp, 0xD8
    ctx->pc = 0x1cba1cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 216));
    // 0x1cba20: 0x8fa600b8  lw          $a2, 0xB8($sp)
    ctx->pc = 0x1cba20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x1cba24: 0x8fa700bc  lw          $a3, 0xBC($sp)
    ctx->pc = 0x1cba24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x1cba28: 0xc07344c  jal         func_1CD130
    ctx->pc = 0x1CBA28u;
    SET_GPR_U32(ctx, 31, 0x1CBA30u);
    ctx->pc = 0x1CBA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBA28u;
    // 0x1cba2c: 0x8fa800c0  lw          $t0, 0xC0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CD130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CD130u, 0x1CBA28u, 0x1CBA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBA30u;
label_1cba30:
    // 0x1cba30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1cba30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cba34: 0x56200005  bnel        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBA34u;
    {
        const bool branch_taken_0x1cba34 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cba34) {
            ctx->pc = 0x1CBA38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CBA34u;
            // 0x1cba38: 0xafb30098  sw          $s3, 0x98($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CBA4Cu;
            goto label_1cba4c;
        }
    }
    ctx->pc = 0x1CBA3Cu;
    // 0x1cba3c: 0x97a20084  lhu         $v0, 0x84($sp)
    ctx->pc = 0x1cba3cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1cba40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1cba40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1cba44: 0xa7a20084  sh          $v0, 0x84($sp)
    ctx->pc = 0x1cba44u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 132), (uint16_t)GPR_U32(ctx, 2));
    // 0x1cba48: 0xafb30098  sw          $s3, 0x98($sp)
    ctx->pc = 0x1cba48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 19));
label_1cba4c:
    // 0x1cba4c: 0x1220ff6a  beqz        $s1, . + 4 + (-0x96 << 2)
    ctx->pc = 0x1CBA4Cu;
    {
        const bool branch_taken_0x1cba4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA4Cu;
        // 0x1cba50: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba4c) {
            ctx->pc = 0x1CB7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1cb7f8;
        }
    }
    ctx->pc = 0x1CBA54u;
label_1cba54:
    // 0x1cba54: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBA54u;
    {
        const bool branch_taken_0x1cba54 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA54u;
        // 0x1cba58: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba54) {
            ctx->pc = 0x1CBA78u;
            goto label_1cba78;
        }
    }
    ctx->pc = 0x1CBA5Cu;
    // 0x1cba5c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cba5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cba60: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBA60u;
    {
        const bool branch_taken_0x1cba60 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA60u;
        // 0x1cba64: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba60) {
            ctx->pc = 0x1CBA78u;
            goto label_1cba78;
        }
    }
    ctx->pc = 0x1CBA68u;
    // 0x1cba68: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBA68u;
    {
        const bool branch_taken_0x1cba68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CBA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA68u;
        // 0x1cba6c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba68) {
            ctx->pc = 0x1CBA78u;
            goto label_1cba78;
        }
    }
    ctx->pc = 0x1CBA70u;
    // 0x1cba70: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBA70u;
    {
        const bool branch_taken_0x1cba70 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA70u;
        // 0x1cba74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba70) {
            ctx->pc = 0x1CBA80u;
            goto label_1cba80;
        }
    }
    ctx->pc = 0x1CBA78u;
label_1cba78:
    // 0x1cba78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cba78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cba7c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cba80:
    // 0x1cba80: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CBA80u;
    {
        const bool branch_taken_0x1cba80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA80u;
        // 0x1cba84: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba80) {
            ctx->pc = 0x1CBAA0u;
            goto label_1cbaa0;
        }
    }
    ctx->pc = 0x1CBA88u;
    // 0x1cba88: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CBA88u;
    {
        const bool branch_taken_0x1cba88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA88u;
        // 0x1cba8c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba88) {
            ctx->pc = 0x1CBAB0u;
            goto label_1cbab0;
        }
    }
    ctx->pc = 0x1CBA90u;
    // 0x1cba90: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CBA90u;
    SET_GPR_U32(ctx, 31, 0x1CBA98u);
    ctx->pc = 0x1CBA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBA90u;
    // 0x1cba94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CBA90u, 0x1CBA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBA98u;
label_1cba98:
    // 0x1cba98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBA98u;
    {
        const bool branch_taken_0x1cba98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBA98u;
        // 0x1cba9c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cba98) {
            ctx->pc = 0x1CBAB0u;
            goto label_1cbab0;
        }
    }
    ctx->pc = 0x1CBAA0u;
label_1cbaa0:
    // 0x1cbaa0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CBAA0u;
    {
        const bool branch_taken_0x1cbaa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAA0u;
        // 0x1cbaa4: 0x8fa300dc  lw          $v1, 0xDC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbaa0) {
            ctx->pc = 0x1CBAB4u;
            goto label_1cbab4;
        }
    }
    ctx->pc = 0x1CBAA8u;
    // 0x1cbaa8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1CBAA8u;
    SET_GPR_U32(ctx, 31, 0x1CBAB0u);
    ctx->pc = 0x1CBAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBAA8u;
    // 0x1cbaac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1CBAA8u, 0x1CBAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAB0u;
label_1cbab0:
    // 0x1cbab0: 0x8fa300dc  lw          $v1, 0xDC($sp)
    ctx->pc = 0x1cbab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 220)));
label_1cbab4:
    // 0x1cbab4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cbab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbab8: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1CBAB8u;
    {
        const bool branch_taken_0x1cbab8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAB8u;
        // 0x1cbabc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbab8) {
            ctx->pc = 0x1CBB10u;
            goto label_1cbb10;
        }
    }
    ctx->pc = 0x1CBAC0u;
    // 0x1cbac0: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1CBAC0u;
    {
        const bool branch_taken_0x1cbac0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAC0u;
        // 0x1cbac4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbac0) {
            ctx->pc = 0x1CBAE4u;
            goto label_1cbae4;
        }
    }
    ctx->pc = 0x1CBAC8u;
    // 0x1cbac8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1cbac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1cbacc: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBACCu;
    {
        const bool branch_taken_0x1cbacc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CBAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBACCu;
        // 0x1cbad0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbacc) {
            ctx->pc = 0x1CBAE4u;
            goto label_1cbae4;
        }
    }
    ctx->pc = 0x1CBAD4u;
    // 0x1cbad4: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBAD4u;
    {
        const bool branch_taken_0x1cbad4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1CBAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAD4u;
        // 0x1cbad8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbad4) {
            ctx->pc = 0x1CBAE4u;
            goto label_1cbae4;
        }
    }
    ctx->pc = 0x1CBADCu;
    // 0x1cbadc: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBADCu;
    {
        const bool branch_taken_0x1cbadc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBADCu;
        // 0x1cbae0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbadc) {
            ctx->pc = 0x1CBAECu;
            goto label_1cbaec;
        }
    }
    ctx->pc = 0x1CBAE4u;
label_1cbae4:
    // 0x1cbae4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1cbae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1cbae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1cbae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1cbaec:
    // 0x1cbaec: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CBAECu;
    {
        const bool branch_taken_0x1cbaec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1CBAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAECu;
        // 0x1cbaf0: 0x8fa5009c  lw          $a1, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbaec) {
            ctx->pc = 0x1CBB04u;
            goto label_1cbb04;
        }
    }
    ctx->pc = 0x1CBAF4u;
    // 0x1cbaf4: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1CBAF4u;
    SET_GPR_U32(ctx, 31, 0x1CBAFCu);
    ctx->pc = 0x1CBAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBAF4u;
    // 0x1cbaf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1CBAF4u, 0x1CBAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBAFCu;
label_1cbafc:
    // 0x1cbafc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CBAFCu;
    {
        const bool branch_taken_0x1cbafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CBB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBAFCu;
        // 0x1cbb00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cbafc) {
            ctx->pc = 0x1CBB0Cu;
            goto label_1cbb0c;
        }
    }
    ctx->pc = 0x1CBB04u;
label_1cbb04:
    // 0x1cbb04: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1CBB04u;
    SET_GPR_U32(ctx, 31, 0x1CBB0Cu);
    ctx->pc = 0x1CBB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CBB04u;
    // 0x1cbb08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1CBB04u, 0x1CBB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CBB0Cu;
label_1cbb0c:
    // 0x1cbb0c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1cbb0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1cbb10:
    // 0x1cbb10: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x1cbb10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1cbb14: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x1cbb14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1cbb18: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x1cbb18u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1cbb1c: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x1cbb1cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1cbb20: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x1cbb20u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1cbb24: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x1cbb24u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1cbb28: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x1cbb28u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1cbb2c: 0x7bb70100  lq          $s7, 0x100($sp)
    ctx->pc = 0x1cbb2cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1cbb30: 0x7bbe00f0  lq          $fp, 0xF0($sp)
    ctx->pc = 0x1cbb30u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1cbb34: 0xdfbf00e0  ld          $ra, 0xE0($sp)
    ctx->pc = 0x1cbb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1cbb38: 0x3e00008  jr          $ra
    ctx->pc = 0x1CBB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CBB38u;
        // 0x1cbb3c: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CBB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CBB40u;
}
