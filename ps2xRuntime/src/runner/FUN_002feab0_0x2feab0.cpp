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

// Function: FUN_002feab0
// Address: 0x2feab0 - 0x2feb80
void FUN_002feab0_0x2feab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002feab0_0x2feab0");
#endif

    switch (ctx->pc) {
        case 0x2feab0u: goto label_2feab0;
        case 0x2feab4u: goto label_2feab4;
        case 0x2feab8u: goto label_2feab8;
        case 0x2feabcu: goto label_2feabc;
        case 0x2feac0u: goto label_2feac0;
        case 0x2feac4u: goto label_2feac4;
        case 0x2feac8u: goto label_2feac8;
        case 0x2feaccu: goto label_2feacc;
        case 0x2fead0u: goto label_2fead0;
        case 0x2fead4u: goto label_2fead4;
        case 0x2fead8u: goto label_2fead8;
        case 0x2feadcu: goto label_2feadc;
        case 0x2feae0u: goto label_2feae0;
        case 0x2feae4u: goto label_2feae4;
        case 0x2feae8u: goto label_2feae8;
        case 0x2feaecu: goto label_2feaec;
        case 0x2feaf0u: goto label_2feaf0;
        case 0x2feaf4u: goto label_2feaf4;
        case 0x2feaf8u: goto label_2feaf8;
        case 0x2feafcu: goto label_2feafc;
        case 0x2feb00u: goto label_2feb00;
        case 0x2feb04u: goto label_2feb04;
        case 0x2feb08u: goto label_2feb08;
        case 0x2feb0cu: goto label_2feb0c;
        case 0x2feb10u: goto label_2feb10;
        case 0x2feb14u: goto label_2feb14;
        case 0x2feb18u: goto label_2feb18;
        case 0x2feb1cu: goto label_2feb1c;
        case 0x2feb20u: goto label_2feb20;
        case 0x2feb24u: goto label_2feb24;
        case 0x2feb28u: goto label_2feb28;
        case 0x2feb2cu: goto label_2feb2c;
        case 0x2feb30u: goto label_2feb30;
        case 0x2feb34u: goto label_2feb34;
        case 0x2feb38u: goto label_2feb38;
        case 0x2feb3cu: goto label_2feb3c;
        case 0x2feb40u: goto label_2feb40;
        case 0x2feb44u: goto label_2feb44;
        case 0x2feb48u: goto label_2feb48;
        case 0x2feb4cu: goto label_2feb4c;
        case 0x2feb50u: goto label_2feb50;
        case 0x2feb54u: goto label_2feb54;
        case 0x2feb58u: goto label_2feb58;
        case 0x2feb5cu: goto label_2feb5c;
        case 0x2feb60u: goto label_2feb60;
        case 0x2feb64u: goto label_2feb64;
        case 0x2feb68u: goto label_2feb68;
        case 0x2feb6cu: goto label_2feb6c;
        case 0x2feb70u: goto label_2feb70;
        case 0x2feb74u: goto label_2feb74;
        case 0x2feb78u: goto label_2feb78;
        case 0x2feb7cu: goto label_2feb7c;
        default: break;
    }

    ctx->pc = 0x2feab0u;

label_2feab0:
    // 0x2feab0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2feab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2feab4:
    // 0x2feab4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2feab4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2feab8:
    // 0x2feab8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2feab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2feabc:
    // 0x2feabc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2feabcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2feac0:
    // 0x2feac0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2feac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2feac4:
    // 0x2feac4: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2feac4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2feac8:
    // 0x2feac8: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2feacc:
    if (ctx->pc == 0x2FEACCu) {
        ctx->pc = 0x2FEACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEAC8u;
        // 0x2feacc: 0x8c910024  lw          $s1, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEAD0u;
        goto label_2fead0;
    }
    ctx->pc = 0x2FEAC8u;
    {
        const bool branch_taken_0x2feac8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEAC8u;
        // 0x2feacc: 0x8c910024  lw          $s1, 0x24($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feac8) {
            ctx->pc = 0x2FEB38u;
            goto label_2feb38;
        }
    }
    ctx->pc = 0x2FEAD0u;
label_2fead0:
    // 0x2fead0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fead0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fead4:
    // 0x2fead4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fead4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fead8:
    // 0x2fead8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fead8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2feadc:
    // 0x2feadc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2feadcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2feae0:
    // 0x2feae0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2feae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2feae4:
    // 0x2feae4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2feae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2feae8:
    // 0x2feae8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2feae8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2feaec:
    // 0x2feaec: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2feaecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2feaf0:
    // 0x2feaf0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2feaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2feaf4:
    // 0x2feaf4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2feaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2feaf8:
    // 0x2feaf8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2feaf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2feafc:
    // 0x2feafc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2feb00:
    if (ctx->pc == 0x2FEB00u) {
        ctx->pc = 0x2FEB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEAFCu;
        // 0x2feb00: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEB04u;
        goto label_2feb04;
    }
    ctx->pc = 0x2FEAFCu;
    {
        const bool branch_taken_0x2feafc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2feafc) {
            ctx->pc = 0x2FEB00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEAFCu;
            // 0x2feb00: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEB18u;
            goto label_2feb18;
        }
    }
    ctx->pc = 0x2FEB04u;
label_2feb04:
    // 0x2feb04: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2feb04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2feb08:
    // 0x2feb08: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2feb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2feb0c:
    // 0x2feb0c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2feb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2feb10:
    // 0x2feb10: 0x10000006  b           . + 4 + (0x6 << 2)
label_2feb14:
    if (ctx->pc == 0x2FEB14u) {
        ctx->pc = 0x2FEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB10u;
        // 0x2feb14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEB18u;
        goto label_2feb18;
    }
    ctx->pc = 0x2FEB10u;
    {
        const bool branch_taken_0x2feb10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB10u;
        // 0x2feb14: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feb10) {
            ctx->pc = 0x2FEB2Cu;
            goto label_2feb2c;
        }
    }
    ctx->pc = 0x2FEB18u;
label_2feb18:
    // 0x2feb18: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2feb18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2feb1c:
    // 0x2feb1c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2feb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2feb20:
    // 0x2feb20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2feb20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2feb24:
    // 0x2feb24: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2feb24u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2feb28:
    // 0x2feb28: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2feb28u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2feb2c:
    // 0x2feb2c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2feb2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2feb30:
    // 0x2feb30: 0x1000000e  b           . + 4 + (0xE << 2)
label_2feb34:
    if (ctx->pc == 0x2FEB34u) {
        ctx->pc = 0x2FEB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB30u;
        // 0x2feb34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEB38u;
        goto label_2feb38;
    }
    ctx->pc = 0x2FEB30u;
    {
        const bool branch_taken_0x2feb30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEB34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB30u;
        // 0x2feb34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feb30) {
            ctx->pc = 0x2FEB6Cu;
            goto label_2feb6c;
        }
    }
    ctx->pc = 0x2FEB38u;
label_2feb38:
    // 0x2feb38: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2feb38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2feb3c:
    // 0x2feb3c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2feb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2feb40:
    // 0x2feb40: 0x40f809  jalr        $v0
label_2feb44:
    if (ctx->pc == 0x2FEB44u) {
        ctx->pc = 0x2FEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB40u;
        // 0x2feb44: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEB48u;
        goto label_2feb48;
    }
    ctx->pc = 0x2FEB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FEB48u);
        ctx->pc = 0x2FEB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB40u;
        // 0x2feb44: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEB40u, 0x2FEB48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FEB48u;
label_2feb48:
    // 0x2feb48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2feb48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2feb4c:
    // 0x2feb4c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2feb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2feb50:
    // 0x2feb50: 0xc0ca318  jal         func_328C60
label_2feb54:
    if (ctx->pc == 0x2FEB54u) {
        ctx->pc = 0x2FEB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB50u;
        // 0x2feb54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEB58u;
        goto label_2feb58;
    }
    ctx->pc = 0x2FEB50u;
    SET_GPR_U32(ctx, 31, 0x2FEB58u);
    ctx->pc = 0x2FEB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEB50u;
    // 0x2feb54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FEB50u, 0x2FEB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEB58u;
label_2feb58:
    // 0x2feb58: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2feb58u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2feb5c:
    // 0x2feb5c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2feb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2feb60:
    // 0x2feb60: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2feb60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2feb64:
    // 0x2feb64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2feb64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2feb68:
    // 0x2feb68: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2feb68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2feb6c:
    // 0x2feb6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2feb6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2feb70:
    // 0x2feb70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2feb70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2feb74:
    // 0x2feb74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2feb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2feb78:
    // 0x2feb78: 0x3e00008  jr          $ra
label_2feb7c:
    if (ctx->pc == 0x2FEB7Cu) {
        ctx->pc = 0x2FEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB78u;
        // 0x2feb7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEB80u;
        goto label_fallthrough_0x2feb78;
    }
    ctx->pc = 0x2FEB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB78u;
        // 0x2feb7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2feb78:
    ctx->pc = 0x2FEB80u;
}
