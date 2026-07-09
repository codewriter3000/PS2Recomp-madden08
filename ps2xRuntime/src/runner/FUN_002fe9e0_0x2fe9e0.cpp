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

// Function: FUN_002fe9e0
// Address: 0x2fe9e0 - 0x2feab0
void FUN_002fe9e0_0x2fe9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fe9e0_0x2fe9e0");
#endif

    switch (ctx->pc) {
        case 0x2fe9e0u: goto label_2fe9e0;
        case 0x2fe9e4u: goto label_2fe9e4;
        case 0x2fe9e8u: goto label_2fe9e8;
        case 0x2fe9ecu: goto label_2fe9ec;
        case 0x2fe9f0u: goto label_2fe9f0;
        case 0x2fe9f4u: goto label_2fe9f4;
        case 0x2fe9f8u: goto label_2fe9f8;
        case 0x2fe9fcu: goto label_2fe9fc;
        case 0x2fea00u: goto label_2fea00;
        case 0x2fea04u: goto label_2fea04;
        case 0x2fea08u: goto label_2fea08;
        case 0x2fea0cu: goto label_2fea0c;
        case 0x2fea10u: goto label_2fea10;
        case 0x2fea14u: goto label_2fea14;
        case 0x2fea18u: goto label_2fea18;
        case 0x2fea1cu: goto label_2fea1c;
        case 0x2fea20u: goto label_2fea20;
        case 0x2fea24u: goto label_2fea24;
        case 0x2fea28u: goto label_2fea28;
        case 0x2fea2cu: goto label_2fea2c;
        case 0x2fea30u: goto label_2fea30;
        case 0x2fea34u: goto label_2fea34;
        case 0x2fea38u: goto label_2fea38;
        case 0x2fea3cu: goto label_2fea3c;
        case 0x2fea40u: goto label_2fea40;
        case 0x2fea44u: goto label_2fea44;
        case 0x2fea48u: goto label_2fea48;
        case 0x2fea4cu: goto label_2fea4c;
        case 0x2fea50u: goto label_2fea50;
        case 0x2fea54u: goto label_2fea54;
        case 0x2fea58u: goto label_2fea58;
        case 0x2fea5cu: goto label_2fea5c;
        case 0x2fea60u: goto label_2fea60;
        case 0x2fea64u: goto label_2fea64;
        case 0x2fea68u: goto label_2fea68;
        case 0x2fea6cu: goto label_2fea6c;
        case 0x2fea70u: goto label_2fea70;
        case 0x2fea74u: goto label_2fea74;
        case 0x2fea78u: goto label_2fea78;
        case 0x2fea7cu: goto label_2fea7c;
        case 0x2fea80u: goto label_2fea80;
        case 0x2fea84u: goto label_2fea84;
        case 0x2fea88u: goto label_2fea88;
        case 0x2fea8cu: goto label_2fea8c;
        case 0x2fea90u: goto label_2fea90;
        case 0x2fea94u: goto label_2fea94;
        case 0x2fea98u: goto label_2fea98;
        case 0x2fea9cu: goto label_2fea9c;
        case 0x2feaa0u: goto label_2feaa0;
        case 0x2feaa4u: goto label_2feaa4;
        case 0x2feaa8u: goto label_2feaa8;
        case 0x2feaacu: goto label_2feaac;
        default: break;
    }

    ctx->pc = 0x2fe9e0u;

label_2fe9e0:
    // 0x2fe9e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fe9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fe9e4:
    // 0x2fe9e4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fe9e4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fe9e8:
    // 0x2fe9e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fe9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fe9ec:
    // 0x2fe9ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fe9ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fe9f0:
    // 0x2fe9f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe9f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fe9f4:
    // 0x2fe9f4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2fe9f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2fe9f8:
    // 0x2fe9f8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fe9fc:
    if (ctx->pc == 0x2FE9FCu) {
        ctx->pc = 0x2FE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9F8u;
        // 0x2fe9fc: 0x8c910034  lw          $s1, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEA00u;
        goto label_2fea00;
    }
    ctx->pc = 0x2FE9F8u;
    {
        const bool branch_taken_0x2fe9f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE9F8u;
        // 0x2fe9fc: 0x8c910034  lw          $s1, 0x34($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe9f8) {
            ctx->pc = 0x2FEA68u;
            goto label_2fea68;
        }
    }
    ctx->pc = 0x2FEA00u;
label_2fea00:
    // 0x2fea00: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fea00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fea04:
    // 0x2fea04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fea04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fea08:
    // 0x2fea08: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fea08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fea0c:
    // 0x2fea0c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fea0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fea10:
    // 0x2fea10: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fea10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fea14:
    // 0x2fea14: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fea14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fea18:
    // 0x2fea18: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2fea18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2fea1c:
    // 0x2fea1c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fea1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fea20:
    // 0x2fea20: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fea20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fea24:
    // 0x2fea24: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fea24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fea28:
    // 0x2fea28: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fea28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fea2c:
    // 0x2fea2c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fea30:
    if (ctx->pc == 0x2FEA30u) {
        ctx->pc = 0x2FEA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA2Cu;
        // 0x2fea30: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEA34u;
        goto label_2fea34;
    }
    ctx->pc = 0x2FEA2Cu;
    {
        const bool branch_taken_0x2fea2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fea2c) {
            ctx->pc = 0x2FEA30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEA2Cu;
            // 0x2fea30: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEA48u;
            goto label_2fea48;
        }
    }
    ctx->pc = 0x2FEA34u;
label_2fea34:
    // 0x2fea34: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fea34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fea38:
    // 0x2fea38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fea38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fea3c:
    // 0x2fea3c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fea3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fea40:
    // 0x2fea40: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fea44:
    if (ctx->pc == 0x2FEA44u) {
        ctx->pc = 0x2FEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA40u;
        // 0x2fea44: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEA48u;
        goto label_2fea48;
    }
    ctx->pc = 0x2FEA40u;
    {
        const bool branch_taken_0x2fea40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA40u;
        // 0x2fea44: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fea40) {
            ctx->pc = 0x2FEA5Cu;
            goto label_2fea5c;
        }
    }
    ctx->pc = 0x2FEA48u;
label_2fea48:
    // 0x2fea48: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fea48u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fea4c:
    // 0x2fea4c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fea4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fea50:
    // 0x2fea50: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fea54:
    // 0x2fea54: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2fea54u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2fea58:
    // 0x2fea58: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2fea58u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2fea5c:
    // 0x2fea5c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fea60:
    // 0x2fea60: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fea64:
    if (ctx->pc == 0x2FEA64u) {
        ctx->pc = 0x2FEA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA60u;
        // 0x2fea64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEA68u;
        goto label_2fea68;
    }
    ctx->pc = 0x2FEA60u;
    {
        const bool branch_taken_0x2fea60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA60u;
        // 0x2fea64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fea60) {
            ctx->pc = 0x2FEA9Cu;
            goto label_2fea9c;
        }
    }
    ctx->pc = 0x2FEA68u;
label_2fea68:
    // 0x2fea68: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fea68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fea6c:
    // 0x2fea6c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fea6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fea70:
    // 0x2fea70: 0x40f809  jalr        $v0
label_2fea74:
    if (ctx->pc == 0x2FEA74u) {
        ctx->pc = 0x2FEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA70u;
        // 0x2fea74: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEA78u;
        goto label_2fea78;
    }
    ctx->pc = 0x2FEA70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FEA78u);
        ctx->pc = 0x2FEA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA70u;
        // 0x2fea74: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEA70u, 0x2FEA78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FEA78u;
label_2fea78:
    // 0x2fea78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fea78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fea7c:
    // 0x2fea7c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fea7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fea80:
    // 0x2fea80: 0xc0ca318  jal         func_328C60
label_2fea84:
    if (ctx->pc == 0x2FEA84u) {
        ctx->pc = 0x2FEA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEA80u;
        // 0x2fea84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEA88u;
        goto label_2fea88;
    }
    ctx->pc = 0x2FEA80u;
    SET_GPR_U32(ctx, 31, 0x2FEA88u);
    ctx->pc = 0x2FEA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEA80u;
    // 0x2fea84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FEA80u, 0x2FEA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEA88u;
label_2fea88:
    // 0x2fea88: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fea88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fea8c:
    // 0x2fea8c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fea8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fea90:
    // 0x2fea90: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fea90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fea94:
    // 0x2fea94: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fea94u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fea98:
    // 0x2fea98: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fea98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fea9c:
    // 0x2fea9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fea9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2feaa0:
    // 0x2feaa0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2feaa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2feaa4:
    // 0x2feaa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2feaa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2feaa8:
    // 0x2feaa8: 0x3e00008  jr          $ra
label_2feaac:
    if (ctx->pc == 0x2FEAACu) {
        ctx->pc = 0x2FEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEAA8u;
        // 0x2feaac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEAB0u;
        goto label_fallthrough_0x2feaa8;
    }
    ctx->pc = 0x2FEAA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEAA8u;
        // 0x2feaac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEAA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2feaa8:
    ctx->pc = 0x2FEAB0u;
}
