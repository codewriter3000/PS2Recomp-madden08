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

// Function: sub_00198648
// Address: 0x198648 - 0x198758
void sub_00198648_0x198648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198648_0x198648");
#endif

    switch (ctx->pc) {
        case 0x1986a4u: goto label_1986a4;
        case 0x1986ccu: goto label_1986cc;
        case 0x198730u: goto label_198730;
        default: break;
    }

    ctx->pc = 0x198648u;

    // 0x198648: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x198648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19864c: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x19864cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x198650: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x198650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x198654: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x198654u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x198658: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x198658u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19865c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x19865cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x198660: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x198660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x198664: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x198664u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198668: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x198668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19866c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19866cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x198670: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x198670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x198674: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x198674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198678: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x198678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19867c: 0x24a569f0  addiu       $a1, $a1, 0x69F0
    ctx->pc = 0x19867cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27120));
    // 0x198680: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x198680u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x198684: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x198684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198688: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x198688u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x19868c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x19868cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x198690: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x198690u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x198694: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x198694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198698: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x198698u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x19869c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19869Cu;
    SET_GPR_U32(ctx, 31, 0x1986A4u);
    ctx->pc = 0x1986A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19869Cu;
    // 0x1986a0: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19869Cu, 0x1986A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1986A4u;
label_1986a4:
    // 0x1986a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1986a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986a8: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x1986A8u;
    {
        const bool branch_taken_0x1986a8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1986ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1986A8u;
        // 0x1986ac: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1986a8) {
            ctx->pc = 0x1986D4u;
            goto label_1986d4;
        }
    }
    ctx->pc = 0x1986B0u;
    // 0x1986b0: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1986b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1986b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1986b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986b8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1986b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986bc: 0x24a56930  addiu       $a1, $a1, 0x6930
    ctx->pc = 0x1986bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26928));
    // 0x1986c0: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1986c0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1986c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1986C4u;
    SET_GPR_U32(ctx, 31, 0x1986CCu);
    ctx->pc = 0x1986C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1986C4u;
    // 0x1986c8: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1986C4u, 0x1986CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1986CCu;
label_1986cc:
    // 0x1986cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1986ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1986d0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1986d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1986d4:
    // 0x1986d4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1986d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1986d8: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x1986d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1986dc: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x1986DCu;
    {
        const bool branch_taken_0x1986dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1986dc) {
            ctx->pc = 0x1986E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1986DCu;
            // 0x1986e0: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198710u;
            goto label_198710;
        }
    }
    ctx->pc = 0x1986E4u;
    // 0x1986e4: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x1986e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1986e8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1986e8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1986ec: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1986ECu;
    {
        const bool branch_taken_0x1986ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1986ec) {
            ctx->pc = 0x1986F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1986ECu;
            // 0x1986f0: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198710u;
            goto label_198710;
        }
    }
    ctx->pc = 0x1986F4u;
    // 0x1986f4: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1986f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1986f8: 0x16420003  bne         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1986F8u;
    {
        const bool branch_taken_0x1986f8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1986FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1986F8u;
        // 0x1986fc: 0x3a430016  xori        $v1, $s2, 0x16 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)22);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1986f8) {
            ctx->pc = 0x198708u;
            goto label_198708;
        }
    }
    ctx->pc = 0x198700u;
    // 0x198700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x198700u;
    {
        const bool branch_taken_0x198700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x198704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198700u;
        // 0x198704: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x198700) {
            ctx->pc = 0x198710u;
            goto label_198710;
        }
    }
    ctx->pc = 0x198708u;
label_198708:
    // 0x198708: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x198708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19870c: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x19870cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_198710:
    // 0x198710: 0x54800009  bnel        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x198710u;
    {
        const bool branch_taken_0x198710 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x198710) {
            ctx->pc = 0x198714u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x198710u;
            // 0x198714: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x198738u;
            goto label_198738;
        }
    }
    ctx->pc = 0x198718u;
    // 0x198718: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x198718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19871c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19871cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198720: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x198720u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198724: 0x24a56a38  addiu       $a1, $a1, 0x6A38
    ctx->pc = 0x198724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27192));
    // 0x198728: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x198728u;
    SET_GPR_U32(ctx, 31, 0x198730u);
    ctx->pc = 0x19872Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198728u;
    // 0x19872c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x198728u, 0x198730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198730u;
label_198730:
    // 0x198730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x198730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198734: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x198734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_198738:
    // 0x198738: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x198738u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19873c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x19873cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x198740: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x198740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x198744: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x198744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x198748: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x198748u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19874c: 0x3e00008  jr          $ra
    ctx->pc = 0x19874Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19874Cu;
        // 0x198750: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19874Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198754u;
    // 0x198754: 0x0  nop
    ctx->pc = 0x198754u;
    // NOP
}
