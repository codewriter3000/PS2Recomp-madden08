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

// Function: FUN_002eaa80
// Address: 0x2eaa80 - 0x2eab8c
void FUN_002eaa80_0x2eaa80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eaa80_0x2eaa80");
#endif

    switch (ctx->pc) {
        case 0x2eaa80u: goto label_2eaa80;
        case 0x2eaa84u: goto label_2eaa84;
        case 0x2eaa88u: goto label_2eaa88;
        case 0x2eaa8cu: goto label_2eaa8c;
        case 0x2eaa90u: goto label_2eaa90;
        case 0x2eaa94u: goto label_2eaa94;
        case 0x2eaa98u: goto label_2eaa98;
        case 0x2eaa9cu: goto label_2eaa9c;
        case 0x2eaaa0u: goto label_2eaaa0;
        case 0x2eaaa4u: goto label_2eaaa4;
        case 0x2eaaa8u: goto label_2eaaa8;
        case 0x2eaaacu: goto label_2eaaac;
        case 0x2eaab0u: goto label_2eaab0;
        case 0x2eaab4u: goto label_2eaab4;
        case 0x2eaab8u: goto label_2eaab8;
        case 0x2eaabcu: goto label_2eaabc;
        case 0x2eaac0u: goto label_2eaac0;
        case 0x2eaac4u: goto label_2eaac4;
        case 0x2eaac8u: goto label_2eaac8;
        case 0x2eaaccu: goto label_2eaacc;
        case 0x2eaad0u: goto label_2eaad0;
        case 0x2eaad4u: goto label_2eaad4;
        case 0x2eaad8u: goto label_2eaad8;
        case 0x2eaadcu: goto label_2eaadc;
        case 0x2eaae0u: goto label_2eaae0;
        case 0x2eaae4u: goto label_2eaae4;
        case 0x2eaae8u: goto label_2eaae8;
        case 0x2eaaecu: goto label_2eaaec;
        case 0x2eaaf0u: goto label_2eaaf0;
        case 0x2eaaf4u: goto label_2eaaf4;
        case 0x2eaaf8u: goto label_2eaaf8;
        case 0x2eaafcu: goto label_2eaafc;
        case 0x2eab00u: goto label_2eab00;
        case 0x2eab04u: goto label_2eab04;
        case 0x2eab08u: goto label_2eab08;
        case 0x2eab0cu: goto label_2eab0c;
        case 0x2eab10u: goto label_2eab10;
        case 0x2eab14u: goto label_2eab14;
        case 0x2eab18u: goto label_2eab18;
        case 0x2eab1cu: goto label_2eab1c;
        case 0x2eab20u: goto label_2eab20;
        case 0x2eab24u: goto label_2eab24;
        case 0x2eab28u: goto label_2eab28;
        case 0x2eab2cu: goto label_2eab2c;
        case 0x2eab30u: goto label_2eab30;
        case 0x2eab34u: goto label_2eab34;
        case 0x2eab38u: goto label_2eab38;
        case 0x2eab3cu: goto label_2eab3c;
        case 0x2eab40u: goto label_2eab40;
        case 0x2eab44u: goto label_2eab44;
        case 0x2eab48u: goto label_2eab48;
        case 0x2eab4cu: goto label_2eab4c;
        case 0x2eab50u: goto label_2eab50;
        case 0x2eab54u: goto label_2eab54;
        case 0x2eab58u: goto label_2eab58;
        case 0x2eab5cu: goto label_2eab5c;
        case 0x2eab60u: goto label_2eab60;
        case 0x2eab64u: goto label_2eab64;
        case 0x2eab68u: goto label_2eab68;
        case 0x2eab6cu: goto label_2eab6c;
        case 0x2eab70u: goto label_2eab70;
        case 0x2eab74u: goto label_2eab74;
        case 0x2eab78u: goto label_2eab78;
        case 0x2eab7cu: goto label_2eab7c;
        case 0x2eab80u: goto label_2eab80;
        case 0x2eab84u: goto label_2eab84;
        case 0x2eab88u: goto label_2eab88;
        default: break;
    }

    ctx->pc = 0x2eaa80u;

label_2eaa80:
    // 0x2eaa80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2eaa80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_2eaa84:
    // 0x2eaa84: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2eaa84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2eaa88:
    // 0x2eaa88: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2eaa88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_2eaa8c:
    // 0x2eaa8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2eaa8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_2eaa90:
    // 0x2eaa90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2eaa90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_2eaa94:
    // 0x2eaa94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eaa94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eaa98:
    // 0x2eaa98: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2eaa98u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2eaa9c:
    // 0x2eaa9c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2eaa9cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eaaa0:
    // 0x2eaaa0: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2eaaa4:
    if (ctx->pc == 0x2EAAA4u) {
        ctx->pc = 0x2EAAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAAA0u;
        // 0x2eaaa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAAA8u;
        goto label_2eaaa8;
    }
    ctx->pc = 0x2EAAA0u;
    {
        const bool branch_taken_0x2eaaa0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAAA0u;
        // 0x2eaaa4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaaa0) {
            ctx->pc = 0x2EAB10u;
            goto label_2eab10;
        }
    }
    ctx->pc = 0x2EAAA8u;
label_2eaaa8:
    // 0x2eaaa8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2eaaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eaaac:
    // 0x2eaaac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eaaacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eaab0:
    // 0x2eaab0: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2eaab0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eaab4:
    // 0x2eaab4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eaab4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eaab8:
    // 0x2eaab8: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2eaab8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eaabc:
    // 0x2eaabc: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eaabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eaac0:
    // 0x2eaac0: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2eaac0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2eaac4:
    // 0x2eaac4: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2eaac4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2eaac8:
    // 0x2eaac8: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2eaac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eaacc:
    // 0x2eaacc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2eaaccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eaad0:
    // 0x2eaad0: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eaad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eaad4:
    // 0x2eaad4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eaad8:
    if (ctx->pc == 0x2EAAD8u) {
        ctx->pc = 0x2EAAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAAD4u;
        // 0x2eaad8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAADCu;
        goto label_2eaadc;
    }
    ctx->pc = 0x2EAAD4u;
    {
        const bool branch_taken_0x2eaad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eaad4) {
            ctx->pc = 0x2EAAD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAAD4u;
            // 0x2eaad8: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAAF0u;
            goto label_2eaaf0;
        }
    }
    ctx->pc = 0x2EAADCu;
label_2eaadc:
    // 0x2eaadc: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eaadcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eaae0:
    // 0x2eaae0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eaae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eaae4:
    // 0x2eaae4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eaae4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2eaae8:
    // 0x2eaae8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2eaaec:
    if (ctx->pc == 0x2EAAECu) {
        ctx->pc = 0x2EAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAAE8u;
        // 0x2eaaec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAAF0u;
        goto label_2eaaf0;
    }
    ctx->pc = 0x2EAAE8u;
    {
        const bool branch_taken_0x2eaae8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAAE8u;
        // 0x2eaaec: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaae8) {
            ctx->pc = 0x2EAB04u;
            goto label_2eab04;
        }
    }
    ctx->pc = 0x2EAAF0u;
label_2eaaf0:
    // 0x2eaaf0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2eaaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2eaaf4:
    // 0x2eaaf4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2eaaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2eaaf8:
    // 0x2eaaf8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eaaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eaafc:
    // 0x2eaafc: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2eaafcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2eab00:
    // 0x2eab00: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2eab00u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2eab04:
    // 0x2eab04: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2eab04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2eab08:
    // 0x2eab08: 0x1000000e  b           . + 4 + (0xE << 2)
label_2eab0c:
    if (ctx->pc == 0x2EAB0Cu) {
        ctx->pc = 0x2EAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB08u;
        // 0x2eab0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAB10u;
        goto label_2eab10;
    }
    ctx->pc = 0x2EAB08u;
    {
        const bool branch_taken_0x2eab08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB08u;
        // 0x2eab0c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eab08) {
            ctx->pc = 0x2EAB44u;
            goto label_2eab44;
        }
    }
    ctx->pc = 0x2EAB10u;
label_2eab10:
    // 0x2eab10: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2eab10u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2eab14:
    // 0x2eab14: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2eab14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2eab18:
    // 0x2eab18: 0x40f809  jalr        $v0
label_2eab1c:
    if (ctx->pc == 0x2EAB1Cu) {
        ctx->pc = 0x2EAB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB18u;
        // 0x2eab1c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAB20u;
        goto label_2eab20;
    }
    ctx->pc = 0x2EAB18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EAB20u);
        ctx->pc = 0x2EAB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB18u;
        // 0x2eab1c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAB18u, 0x2EAB20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAB20u;
label_2eab20:
    // 0x2eab20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2eab20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2eab24:
    // 0x2eab24: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2eab24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2eab28:
    // 0x2eab28: 0xc0ca318  jal         func_328C60
label_2eab2c:
    if (ctx->pc == 0x2EAB2Cu) {
        ctx->pc = 0x2EAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB28u;
        // 0x2eab2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAB30u;
        goto label_2eab30;
    }
    ctx->pc = 0x2EAB28u;
    SET_GPR_U32(ctx, 31, 0x2EAB30u);
    ctx->pc = 0x2EAB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAB28u;
    // 0x2eab2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EAB28u, 0x2EAB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAB30u;
label_2eab30:
    // 0x2eab30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2eab30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2eab34:
    // 0x2eab34: 0xae120008  sw          $s2, 0x8($s0)
    ctx->pc = 0x2eab34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 18));
label_2eab38:
    // 0x2eab38: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2eab38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2eab3c:
    // 0x2eab3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2eab3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2eab40:
    // 0x2eab40: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2eab40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2eab44:
    // 0x2eab44: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2eab44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eab48:
    // 0x2eab48: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2eab48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eab4c:
    // 0x2eab4c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eab4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eab50:
    // 0x2eab50: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2eab50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2eab54:
    // 0x2eab54: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eab54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eab58:
    // 0x2eab58: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2eab58u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2eab5c:
    // 0x2eab5c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2eab5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2eab60:
    // 0x2eab60: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eab60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eab64:
    // 0x2eab64: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eab64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eab68:
    // 0x2eab68: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eab68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eab6c:
    // 0x2eab6c: 0x60f809  jalr        $v1
label_2eab70:
    if (ctx->pc == 0x2EAB70u) {
        ctx->pc = 0x2EAB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB6Cu;
        // 0x2eab70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAB74u;
        goto label_2eab74;
    }
    ctx->pc = 0x2EAB6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EAB74u);
        ctx->pc = 0x2EAB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB6Cu;
        // 0x2eab70: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAB6Cu, 0x2EAB74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAB74u;
label_2eab74:
    // 0x2eab74: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2eab74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2eab78:
    // 0x2eab78: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2eab78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2eab7c:
    // 0x2eab7c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2eab7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eab80:
    // 0x2eab80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eab80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eab84:
    // 0x2eab84: 0x3e00008  jr          $ra
label_2eab88:
    if (ctx->pc == 0x2EAB88u) {
        ctx->pc = 0x2EAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB84u;
        // 0x2eab88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAB8Cu;
        goto label_fallthrough_0x2eab84;
    }
    ctx->pc = 0x2EAB84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAB88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAB84u;
        // 0x2eab88: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAB84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eab84:
    ctx->pc = 0x2EAB8Cu;
}
