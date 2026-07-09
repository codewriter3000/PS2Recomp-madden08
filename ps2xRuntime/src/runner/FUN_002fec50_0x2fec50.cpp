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

// Function: FUN_002fec50
// Address: 0x2fec50 - 0x2fed20
void FUN_002fec50_0x2fec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fec50_0x2fec50");
#endif

    switch (ctx->pc) {
        case 0x2fec50u: goto label_2fec50;
        case 0x2fec54u: goto label_2fec54;
        case 0x2fec58u: goto label_2fec58;
        case 0x2fec5cu: goto label_2fec5c;
        case 0x2fec60u: goto label_2fec60;
        case 0x2fec64u: goto label_2fec64;
        case 0x2fec68u: goto label_2fec68;
        case 0x2fec6cu: goto label_2fec6c;
        case 0x2fec70u: goto label_2fec70;
        case 0x2fec74u: goto label_2fec74;
        case 0x2fec78u: goto label_2fec78;
        case 0x2fec7cu: goto label_2fec7c;
        case 0x2fec80u: goto label_2fec80;
        case 0x2fec84u: goto label_2fec84;
        case 0x2fec88u: goto label_2fec88;
        case 0x2fec8cu: goto label_2fec8c;
        case 0x2fec90u: goto label_2fec90;
        case 0x2fec94u: goto label_2fec94;
        case 0x2fec98u: goto label_2fec98;
        case 0x2fec9cu: goto label_2fec9c;
        case 0x2feca0u: goto label_2feca0;
        case 0x2feca4u: goto label_2feca4;
        case 0x2feca8u: goto label_2feca8;
        case 0x2fecacu: goto label_2fecac;
        case 0x2fecb0u: goto label_2fecb0;
        case 0x2fecb4u: goto label_2fecb4;
        case 0x2fecb8u: goto label_2fecb8;
        case 0x2fecbcu: goto label_2fecbc;
        case 0x2fecc0u: goto label_2fecc0;
        case 0x2fecc4u: goto label_2fecc4;
        case 0x2fecc8u: goto label_2fecc8;
        case 0x2fecccu: goto label_2feccc;
        case 0x2fecd0u: goto label_2fecd0;
        case 0x2fecd4u: goto label_2fecd4;
        case 0x2fecd8u: goto label_2fecd8;
        case 0x2fecdcu: goto label_2fecdc;
        case 0x2fece0u: goto label_2fece0;
        case 0x2fece4u: goto label_2fece4;
        case 0x2fece8u: goto label_2fece8;
        case 0x2fececu: goto label_2fecec;
        case 0x2fecf0u: goto label_2fecf0;
        case 0x2fecf4u: goto label_2fecf4;
        case 0x2fecf8u: goto label_2fecf8;
        case 0x2fecfcu: goto label_2fecfc;
        case 0x2fed00u: goto label_2fed00;
        case 0x2fed04u: goto label_2fed04;
        case 0x2fed08u: goto label_2fed08;
        case 0x2fed0cu: goto label_2fed0c;
        case 0x2fed10u: goto label_2fed10;
        case 0x2fed14u: goto label_2fed14;
        case 0x2fed18u: goto label_2fed18;
        case 0x2fed1cu: goto label_2fed1c;
        default: break;
    }

    ctx->pc = 0x2fec50u;

label_2fec50:
    // 0x2fec50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fec50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fec54:
    // 0x2fec54: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fec54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fec58:
    // 0x2fec58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fec58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fec5c:
    // 0x2fec5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fec5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fec60:
    // 0x2fec60: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fec60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fec64:
    // 0x2fec64: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2fec64u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2fec68:
    // 0x2fec68: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fec6c:
    if (ctx->pc == 0x2FEC6Cu) {
        ctx->pc = 0x2FEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC68u;
        // 0x2fec6c: 0x8c910020  lw          $s1, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEC70u;
        goto label_2fec70;
    }
    ctx->pc = 0x2FEC68u;
    {
        const bool branch_taken_0x2fec68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC68u;
        // 0x2fec6c: 0x8c910020  lw          $s1, 0x20($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fec68) {
            ctx->pc = 0x2FECD8u;
            goto label_2fecd8;
        }
    }
    ctx->pc = 0x2FEC70u;
label_2fec70:
    // 0x2fec70: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fec70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fec74:
    // 0x2fec74: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fec74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fec78:
    // 0x2fec78: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fec78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fec7c:
    // 0x2fec7c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fec7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fec80:
    // 0x2fec80: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fec80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fec84:
    // 0x2fec84: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fec84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fec88:
    // 0x2fec88: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2fec88u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2fec8c:
    // 0x2fec8c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fec90:
    // 0x2fec90: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fec90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fec94:
    // 0x2fec94: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fec94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fec98:
    // 0x2fec98: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fec98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fec9c:
    // 0x2fec9c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2feca0:
    if (ctx->pc == 0x2FECA0u) {
        ctx->pc = 0x2FECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC9Cu;
        // 0x2feca0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FECA4u;
        goto label_2feca4;
    }
    ctx->pc = 0x2FEC9Cu;
    {
        const bool branch_taken_0x2fec9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fec9c) {
            ctx->pc = 0x2FECA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEC9Cu;
            // 0x2feca0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FECB8u;
            goto label_2fecb8;
        }
    }
    ctx->pc = 0x2FECA4u;
label_2feca4:
    // 0x2feca4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2feca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2feca8:
    // 0x2feca8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2feca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fecac:
    // 0x2fecac: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fecacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fecb0:
    // 0x2fecb0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fecb4:
    if (ctx->pc == 0x2FECB4u) {
        ctx->pc = 0x2FECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FECB0u;
        // 0x2fecb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FECB8u;
        goto label_2fecb8;
    }
    ctx->pc = 0x2FECB0u;
    {
        const bool branch_taken_0x2fecb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FECB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FECB0u;
        // 0x2fecb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fecb0) {
            ctx->pc = 0x2FECCCu;
            goto label_2feccc;
        }
    }
    ctx->pc = 0x2FECB8u;
label_2fecb8:
    // 0x2fecb8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fecb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fecbc:
    // 0x2fecbc: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fecbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fecc0:
    // 0x2fecc0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fecc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fecc4:
    // 0x2fecc4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2fecc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2fecc8:
    // 0x2fecc8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2fecc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2feccc:
    // 0x2feccc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fecccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fecd0:
    // 0x2fecd0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fecd4:
    if (ctx->pc == 0x2FECD4u) {
        ctx->pc = 0x2FECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FECD0u;
        // 0x2fecd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FECD8u;
        goto label_2fecd8;
    }
    ctx->pc = 0x2FECD0u;
    {
        const bool branch_taken_0x2fecd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FECD0u;
        // 0x2fecd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fecd0) {
            ctx->pc = 0x2FED0Cu;
            goto label_2fed0c;
        }
    }
    ctx->pc = 0x2FECD8u;
label_2fecd8:
    // 0x2fecd8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fecd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fecdc:
    // 0x2fecdc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fecdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fece0:
    // 0x2fece0: 0x40f809  jalr        $v0
label_2fece4:
    if (ctx->pc == 0x2FECE4u) {
        ctx->pc = 0x2FECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FECE0u;
        // 0x2fece4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FECE8u;
        goto label_2fece8;
    }
    ctx->pc = 0x2FECE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FECE8u);
        ctx->pc = 0x2FECE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FECE0u;
        // 0x2fece4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FECE0u, 0x2FECE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FECE8u;
label_2fece8:
    // 0x2fece8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fece8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fecec:
    // 0x2fecec: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fececu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fecf0:
    // 0x2fecf0: 0xc0ca318  jal         func_328C60
label_2fecf4:
    if (ctx->pc == 0x2FECF4u) {
        ctx->pc = 0x2FECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FECF0u;
        // 0x2fecf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FECF8u;
        goto label_2fecf8;
    }
    ctx->pc = 0x2FECF0u;
    SET_GPR_U32(ctx, 31, 0x2FECF8u);
    ctx->pc = 0x2FECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FECF0u;
    // 0x2fecf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FECF0u, 0x2FECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FECF8u;
label_2fecf8:
    // 0x2fecf8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fecfc:
    // 0x2fecfc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fecfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fed00:
    // 0x2fed00: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fed00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fed04:
    // 0x2fed04: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fed04u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fed08:
    // 0x2fed08: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fed08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fed0c:
    // 0x2fed0c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fed0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fed10:
    // 0x2fed10: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fed10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fed14:
    // 0x2fed14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fed14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fed18:
    // 0x2fed18: 0x3e00008  jr          $ra
label_2fed1c:
    if (ctx->pc == 0x2FED1Cu) {
        ctx->pc = 0x2FED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED18u;
        // 0x2fed1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FED20u;
        goto label_fallthrough_0x2fed18;
    }
    ctx->pc = 0x2FED18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED18u;
        // 0x2fed1c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FED18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fed18:
    ctx->pc = 0x2FED20u;
}
