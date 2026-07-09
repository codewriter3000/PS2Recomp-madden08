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

// Function: sub_0021A980
// Address: 0x21a980 - 0x21ac08
void sub_0021A980_0x21a980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0021A980_0x21a980");
#endif

    switch (ctx->pc) {
        case 0x21a9a0u: goto label_21a9a0;
        case 0x21a9b8u: goto label_21a9b8;
        case 0x21a9f0u: goto label_21a9f0;
        case 0x21aa14u: goto label_21aa14;
        case 0x21aa5cu: goto label_21aa5c;
        case 0x21aa80u: goto label_21aa80;
        case 0x21aaa8u: goto label_21aaa8;
        case 0x21aaccu: goto label_21aacc;
        case 0x21aaf0u: goto label_21aaf0;
        case 0x21ab14u: goto label_21ab14;
        case 0x21ab8cu: goto label_21ab8c;
        case 0x21abacu: goto label_21abac;
        case 0x21abccu: goto label_21abcc;
        case 0x21abecu: goto label_21abec;
        default: break;
    }

    ctx->pc = 0x21a980u;

label_21a980:
    // 0x21a980: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a980u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a984: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x21a984u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x21a988: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a98c: 0x24a5f3e8  addiu       $a1, $a1, -0xC18
    ctx->pc = 0x21a98cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964200));
    // 0x21a990: 0x240603f2  addiu       $a2, $zero, 0x3F2
    ctx->pc = 0x21a990u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1010));
    // 0x21a994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x21a994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x21a998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A998u;
    SET_GPR_U32(ctx, 31, 0x21A9A0u);
    ctx->pc = 0x21A99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A998u;
    // 0x21a99c: 0x240703f3  addiu       $a3, $zero, 0x3F3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1011));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A998u, 0x21A9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A9A0u;
label_21a9a0:
    // 0x21a9a0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21A9A0u;
    {
        const bool branch_taken_0x21a9a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9A0u;
        // 0x21a9a4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a9a0) {
            ctx->pc = 0x21A9BCu;
            goto label_21a9bc;
        }
    }
    ctx->pc = 0x21A9A8u;
    // 0x21a9a8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a9a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a9ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a9b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A9B0u;
    SET_GPR_U32(ctx, 31, 0x21A9B8u);
    ctx->pc = 0x21A9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A9B0u;
    // 0x21a9b4: 0x24a5f420  addiu       $a1, $a1, -0xBE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A9B0u, 0x21A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A9B8u;
label_21a9b8:
    // 0x21a9b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x21a9b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_21a9bc:
    // 0x21a9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x21A9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9BCu;
        // 0x21a9c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A9C4u;
    // 0x21a9c4: 0x0  nop
    ctx->pc = 0x21a9c4u;
    // NOP
    // 0x21a9c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x21a9c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x21a9cc: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x21a9ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x21a9d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21a9d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21a9d4: 0x14c00010  bnez        $a2, . + 4 + (0x10 << 2)
    ctx->pc = 0x21A9D4u;
    {
        const bool branch_taken_0x21a9d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9D4u;
        // 0x21a9d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a9d4) {
            ctx->pc = 0x21AA18u;
            goto label_21aa18;
        }
    }
    ctx->pc = 0x21A9DCu;
    // 0x21a9dc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21a9dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21a9e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21a9e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a9e4: 0x24a5f438  addiu       $a1, $a1, -0xBC8
    ctx->pc = 0x21a9e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964280));
    // 0x21a9e8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21A9E8u;
    SET_GPR_U32(ctx, 31, 0x21A9F0u);
    ctx->pc = 0x21A9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A9E8u;
    // 0x21a9ec: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21A9E8u, 0x21A9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A9F0u;
label_21a9f0:
    // 0x21a9f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21a9f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a9f4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21A9F4u;
    {
        const bool branch_taken_0x21a9f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21A9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A9F4u;
        // 0x21a9f8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21a9f4) {
            ctx->pc = 0x21AA1Cu;
            goto label_21aa1c;
        }
    }
    ctx->pc = 0x21A9FCu;
    // 0x21a9fc: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x21a9fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aa00: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x21aa00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x21aa04: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x21AA04u;
    {
        const bool branch_taken_0x21aa04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA04u;
        // 0x21aa08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa04) {
            ctx->pc = 0x21AA20u;
            goto label_21aa20;
        }
    }
    ctx->pc = 0x21AA0Cu;
    // 0x21aa0c: 0xc086920  jal         func_21A480
    ctx->pc = 0x21AA0Cu;
    SET_GPR_U32(ctx, 31, 0x21AA14u);
    ctx->pc = 0x21A480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A480u, 0x21AA0Cu, 0x21AA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA14u;
label_21aa14:
    // 0x21aa14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aa14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21aa18:
    // 0x21aa18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21aa18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_21aa1c:
    // 0x21aa1c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21aa1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21aa20:
    // 0x21aa20: 0x3e00008  jr          $ra
    ctx->pc = 0x21AA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA20u;
        // 0x21aa24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AA28u;
    // 0x21aa28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x21aa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x21aa2c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x21aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x21aa30: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x21aa30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x21aa34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21aa34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x21aa38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x21aa3c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21aa3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa40: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x21aa40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x21aa44: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x21aa44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa48: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x21aa48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x21aa4c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x21aa4cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa50: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21aa50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21aa54: 0xc18d578  jal         func_6355E0
    ctx->pc = 0x21AA54u;
    SET_GPR_U32(ctx, 31, 0x21AA5Cu);
    ctx->pc = 0x21AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA54u;
    // 0x21aa58: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6355E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6355E0u, 0x21AA54u, 0x21AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA5Cu;
label_21aa5c:
    // 0x21aa5c: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x21AA5Cu;
    {
        const bool branch_taken_0x21aa5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x21AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA5Cu;
        // 0x21aa60: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa5c) {
            ctx->pc = 0x21AA6Cu;
            goto label_21aa6c;
        }
    }
    ctx->pc = 0x21AA64u;
    // 0x21aa64: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x21AA64u;
    {
        const bool branch_taken_0x21aa64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x21AA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA64u;
        // 0x21aa68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa64) {
            ctx->pc = 0x21AB1Cu;
            goto label_21ab1c;
        }
    }
    ctx->pc = 0x21AA6Cu;
label_21aa6c:
    // 0x21aa6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21aa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa70: 0x24a5f460  addiu       $a1, $a1, -0xBA0
    ctx->pc = 0x21aa70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964320));
    // 0x21aa74: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x21aa74u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AA78u;
    SET_GPR_U32(ctx, 31, 0x21AA80u);
    ctx->pc = 0x21AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AA78u;
    // 0x21aa7c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AA78u, 0x21AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AA80u;
label_21aa80:
    // 0x21aa80: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aa80u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aa84: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x21AA84u;
    {
        const bool branch_taken_0x21aa84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA84u;
        // 0x21aa88: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa84) {
            ctx->pc = 0x21AAB0u;
            goto label_21aab0;
        }
    }
    ctx->pc = 0x21AA8Cu;
    // 0x21aa8c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x21aa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21aa90: 0x38420096  xori        $v0, $v0, 0x96
    ctx->pc = 0x21aa90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)150);
    // 0x21aa94: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x21aa94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x21aa98: 0x14520005  bne         $v0, $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x21AA98u;
    {
        const bool branch_taken_0x21aa98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x21AA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AA98u;
        // 0x21aa9c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aa98) {
            ctx->pc = 0x21AAB0u;
            goto label_21aab0;
        }
    }
    ctx->pc = 0x21AAA0u;
    // 0x21aaa0: 0xc086a60  jal         func_21A980
    ctx->pc = 0x21AAA0u;
    SET_GPR_U32(ctx, 31, 0x21AAA8u);
    ctx->pc = 0x21A980u;
    goto label_21a980;
    ctx->pc = 0x21AAA8u;
label_21aaa8:
    // 0x21aaa8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aaa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aaac: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x21aaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_21aab0:
    // 0x21aab0: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x21AAB0u;
    {
        const bool branch_taken_0x21aab0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAB0u;
        // 0x21aab4: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aab0) {
            ctx->pc = 0x21AB18u;
            goto label_21ab18;
        }
    }
    ctx->pc = 0x21AAB8u;
    // 0x21aab8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21aab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21aabc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21aabcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aac0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21aac0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aac4: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x21AAC4u;
    SET_GPR_U32(ctx, 31, 0x21AACCu);
    ctx->pc = 0x21AAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AAC4u;
    // 0x21aac8: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x21AAC4u, 0x21AACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AACCu;
label_21aacc:
    // 0x21aacc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aaccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aad0: 0x14600012  bnez        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x21AAD0u;
    {
        const bool branch_taken_0x21aad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAD0u;
        // 0x21aad4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aad0) {
            ctx->pc = 0x21AB1Cu;
            goto label_21ab1c;
        }
    }
    ctx->pc = 0x21AAD8u;
    // 0x21aad8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21aad8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21aadc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21aadcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aae0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21aae0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aae4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x21aae4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aae8: 0xc0673f6  jal         func_19CFD8
    ctx->pc = 0x21AAE8u;
    SET_GPR_U32(ctx, 31, 0x21AAF0u);
    ctx->pc = 0x21AAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AAE8u;
    // 0x21aaec: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CFD8u, 0x21AAE8u, 0x21AAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AAF0u;
label_21aaf0:
    // 0x21aaf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21aaf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aaf4: 0x14600009  bnez        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x21AAF4u;
    {
        const bool branch_taken_0x21aaf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AAF4u;
        // 0x21aaf8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21aaf4) {
            ctx->pc = 0x21AB1Cu;
            goto label_21ab1c;
        }
    }
    ctx->pc = 0x21AAFCu;
    // 0x21aafc: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x21aafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x21ab00: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21ab00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab04: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21ab04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab08: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x21ab08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab0c: 0xc0677aa  jal         func_19DEA8
    ctx->pc = 0x21AB0Cu;
    SET_GPR_U32(ctx, 31, 0x21AB14u);
    ctx->pc = 0x21AB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB0Cu;
    // 0x21ab10: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19DEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19DEA8u, 0x21AB0Cu, 0x21AB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB14u;
label_21ab14:
    // 0x21ab14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x21ab14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_21ab18:
    // 0x21ab18: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x21ab18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_21ab1c:
    // 0x21ab1c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21ab1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x21ab20: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21ab20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21ab24: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x21ab24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21ab28: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x21ab28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21ab2c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x21ab2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21ab30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21ab30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ab34: 0x3e00008  jr          $ra
    ctx->pc = 0x21AB34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB34u;
        // 0x21ab38: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AB34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AB3Cu;
    // 0x21ab3c: 0x0  nop
    ctx->pc = 0x21ab3cu;
    // NOP
    // 0x21ab40: 0x3e00008  jr          $ra
    ctx->pc = 0x21AB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB40u;
        // 0x21ab44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AB48u;
    // 0x21ab48: 0x3e00008  jr          $ra
    ctx->pc = 0x21AB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB48u;
        // 0x21ab4c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AB50u;
    // 0x21ab50: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x21ab50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x21ab54: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x21ab54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x21ab58: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x21ab58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x21ab5c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x21ab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab60: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x21ab60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x21ab64: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x21ab64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab68: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x21ab68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x21ab6c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x21ab6cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab70: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x21ab70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x21ab74: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x21ab74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x21ab78: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x21ab78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab7c: 0x24a5f498  addiu       $a1, $a1, -0xB68
    ctx->pc = 0x21ab7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964376));
    // 0x21ab80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x21ab80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21ab84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x21AB84u;
    SET_GPR_U32(ctx, 31, 0x21AB8Cu);
    ctx->pc = 0x21AB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21AB84u;
    // 0x21ab88: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x21AB84u, 0x21AB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21AB8Cu;
label_21ab8c:
    // 0x21ab8c: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x21ab8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x21ab90: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x21AB90u;
    {
        const bool branch_taken_0x21ab90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x21AB94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AB90u;
        // 0x21ab94: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21ab90) {
            ctx->pc = 0x21ABECu;
            goto label_21abec;
        }
    }
    ctx->pc = 0x21AB98u;
    // 0x21ab98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x21ab98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x21ab9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21ab9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aba0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21aba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21aba4: 0xc0741b2  jal         func_1D06C8
    ctx->pc = 0x21ABA4u;
    SET_GPR_U32(ctx, 31, 0x21ABACu);
    ctx->pc = 0x21ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABA4u;
    // 0x21aba8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D06C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D06C8u, 0x21ABA4u, 0x21ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABACu;
label_21abac:
    // 0x21abac: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x21ABACu;
    {
        const bool branch_taken_0x21abac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21abac) {
            ctx->pc = 0x21ABB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ABACu;
            // 0x21abb0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ABF0u;
            goto label_21abf0;
        }
    }
    ctx->pc = 0x21ABB4u;
    // 0x21abb4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21abb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21abb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21abb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abbc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21abbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abc0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21abc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abc4: 0xc06a3ae  jal         func_1A8EB8
    ctx->pc = 0x21ABC4u;
    SET_GPR_U32(ctx, 31, 0x21ABCCu);
    ctx->pc = 0x21ABC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABC4u;
    // 0x21abc8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8EB8u, 0x21ABC4u, 0x21ABCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABCCu;
label_21abcc:
    // 0x21abcc: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x21ABCCu;
    {
        const bool branch_taken_0x21abcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x21abcc) {
            ctx->pc = 0x21ABD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x21ABCCu;
            // 0x21abd0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21ABF0u;
            goto label_21abf0;
        }
    }
    ctx->pc = 0x21ABD4u;
    // 0x21abd4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x21abd4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x21abd8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x21abd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abdc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x21abdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abe0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x21abe0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21abe4: 0xc083e6e  jal         func_20F9B8
    ctx->pc = 0x21ABE4u;
    SET_GPR_U32(ctx, 31, 0x21ABECu);
    ctx->pc = 0x21ABE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21ABE4u;
    // 0x21abe8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x20F9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20F9B8u, 0x21ABE4u, 0x21ABECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21ABECu;
label_21abec:
    // 0x21abec: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x21abecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_21abf0:
    // 0x21abf0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x21abf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21abf4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x21abf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x21abf8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x21abf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x21abfc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x21abfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x21ac00: 0x3e00008  jr          $ra
    ctx->pc = 0x21AC00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21AC00u;
        // 0x21ac04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21AC00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21AC08u;
}
