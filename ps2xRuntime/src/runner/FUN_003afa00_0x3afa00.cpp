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

// Function: FUN_003afa00
// Address: 0x3afa00 - 0x3afb08
void FUN_003afa00_0x3afa00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003afa00_0x3afa00");
#endif

    switch (ctx->pc) {
        case 0x3afa00u: goto label_3afa00;
        case 0x3afa04u: goto label_3afa04;
        case 0x3afa08u: goto label_3afa08;
        case 0x3afa0cu: goto label_3afa0c;
        case 0x3afa10u: goto label_3afa10;
        case 0x3afa14u: goto label_3afa14;
        case 0x3afa18u: goto label_3afa18;
        case 0x3afa1cu: goto label_3afa1c;
        case 0x3afa20u: goto label_3afa20;
        case 0x3afa24u: goto label_3afa24;
        case 0x3afa28u: goto label_3afa28;
        case 0x3afa2cu: goto label_3afa2c;
        case 0x3afa30u: goto label_3afa30;
        case 0x3afa34u: goto label_3afa34;
        case 0x3afa38u: goto label_3afa38;
        case 0x3afa3cu: goto label_3afa3c;
        case 0x3afa40u: goto label_3afa40;
        case 0x3afa44u: goto label_3afa44;
        case 0x3afa48u: goto label_3afa48;
        case 0x3afa4cu: goto label_3afa4c;
        case 0x3afa50u: goto label_3afa50;
        case 0x3afa54u: goto label_3afa54;
        case 0x3afa58u: goto label_3afa58;
        case 0x3afa5cu: goto label_3afa5c;
        case 0x3afa60u: goto label_3afa60;
        case 0x3afa64u: goto label_3afa64;
        case 0x3afa68u: goto label_3afa68;
        case 0x3afa6cu: goto label_3afa6c;
        case 0x3afa70u: goto label_3afa70;
        case 0x3afa74u: goto label_3afa74;
        case 0x3afa78u: goto label_3afa78;
        case 0x3afa7cu: goto label_3afa7c;
        case 0x3afa80u: goto label_3afa80;
        case 0x3afa84u: goto label_3afa84;
        case 0x3afa88u: goto label_3afa88;
        case 0x3afa8cu: goto label_3afa8c;
        case 0x3afa90u: goto label_3afa90;
        case 0x3afa94u: goto label_3afa94;
        case 0x3afa98u: goto label_3afa98;
        case 0x3afa9cu: goto label_3afa9c;
        case 0x3afaa0u: goto label_3afaa0;
        case 0x3afaa4u: goto label_3afaa4;
        case 0x3afaa8u: goto label_3afaa8;
        case 0x3afaacu: goto label_3afaac;
        case 0x3afab0u: goto label_3afab0;
        case 0x3afab4u: goto label_3afab4;
        case 0x3afab8u: goto label_3afab8;
        case 0x3afabcu: goto label_3afabc;
        case 0x3afac0u: goto label_3afac0;
        case 0x3afac4u: goto label_3afac4;
        case 0x3afac8u: goto label_3afac8;
        case 0x3afaccu: goto label_3afacc;
        case 0x3afad0u: goto label_3afad0;
        case 0x3afad4u: goto label_3afad4;
        case 0x3afad8u: goto label_3afad8;
        case 0x3afadcu: goto label_3afadc;
        case 0x3afae0u: goto label_3afae0;
        case 0x3afae4u: goto label_3afae4;
        case 0x3afae8u: goto label_3afae8;
        case 0x3afaecu: goto label_3afaec;
        case 0x3afaf0u: goto label_3afaf0;
        case 0x3afaf4u: goto label_3afaf4;
        case 0x3afaf8u: goto label_3afaf8;
        case 0x3afafcu: goto label_3afafc;
        case 0x3afb00u: goto label_3afb00;
        case 0x3afb04u: goto label_3afb04;
        default: break;
    }

    ctx->pc = 0x3afa00u;

label_3afa00:
    // 0x3afa00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3afa00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3afa04:
    // 0x3afa04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3afa04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3afa08:
    // 0x3afa08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3afa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3afa0c:
    // 0x3afa0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3afa0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3afa10:
    // 0x3afa10: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3afa10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3afa14:
    // 0x3afa14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3afa14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3afa18:
    // 0x3afa18: 0xc0ec162  jal         func_3B0588
label_3afa1c:
    if (ctx->pc == 0x3AFA1Cu) {
        ctx->pc = 0x3AFA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA18u;
        // 0x3afa1c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA20u;
        goto label_3afa20;
    }
    ctx->pc = 0x3AFA18u;
    SET_GPR_U32(ctx, 31, 0x3AFA20u);
    ctx->pc = 0x3AFA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AFA18u;
    // 0x3afa1c: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0588u, 0x3AFA18u, 0x3AFA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AFA20u;
label_3afa20:
    // 0x3afa20: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3afa20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afa24:
    // 0x3afa24: 0x50600033  beql        $v1, $zero, . + 4 + (0x33 << 2)
label_3afa28:
    if (ctx->pc == 0x3AFA28u) {
        ctx->pc = 0x3AFA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA24u;
        // 0x3afa28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA2Cu;
        goto label_3afa2c;
    }
    ctx->pc = 0x3AFA24u;
    {
        const bool branch_taken_0x3afa24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afa24) {
            ctx->pc = 0x3AFA28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFA24u;
            // 0x3afa28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA2Cu;
label_3afa2c:
    // 0x3afa2c: 0x8c620260  lw          $v0, 0x260($v1)
    ctx->pc = 0x3afa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 608)));
label_3afa30:
    // 0x3afa30: 0x54400030  bnel        $v0, $zero, . + 4 + (0x30 << 2)
label_3afa34:
    if (ctx->pc == 0x3AFA34u) {
        ctx->pc = 0x3AFA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA30u;
        // 0x3afa34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA38u;
        goto label_3afa38;
    }
    ctx->pc = 0x3AFA30u;
    {
        const bool branch_taken_0x3afa30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3afa30) {
            ctx->pc = 0x3AFA34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFA30u;
            // 0x3afa34: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA38u;
label_3afa38:
    // 0x3afa38: 0x8c620258  lw          $v0, 0x258($v1)
    ctx->pc = 0x3afa38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 600)));
label_3afa3c:
    // 0x3afa3c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x3afa3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
label_3afa40:
    // 0x3afa40: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
label_3afa44:
    if (ctx->pc == 0x3AFA44u) {
        ctx->pc = 0x3AFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA40u;
        // 0x3afa44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA48u;
        goto label_3afa48;
    }
    ctx->pc = 0x3AFA40u;
    {
        const bool branch_taken_0x3afa40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA40u;
        // 0x3afa44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3afa40) {
            ctx->pc = 0x3AFAF0u;
            goto label_3afaf0;
        }
    }
    ctx->pc = 0x3AFA48u;
label_3afa48:
    // 0x3afa48: 0x8e03005c  lw          $v1, 0x5C($s0)
    ctx->pc = 0x3afa48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 92)));
label_3afa4c:
    // 0x3afa4c: 0x14620029  bne         $v1, $v0, . + 4 + (0x29 << 2)
label_3afa50:
    if (ctx->pc == 0x3AFA50u) {
        ctx->pc = 0x3AFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA4Cu;
        // 0x3afa50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA54u;
        goto label_3afa54;
    }
    ctx->pc = 0x3AFA4Cu;
    {
        const bool branch_taken_0x3afa4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3AFA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA4Cu;
        // 0x3afa50: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3afa4c) {
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA54u;
label_3afa54:
    // 0x3afa54: 0x8f8543a4  lw          $a1, 0x43A4($gp)
    ctx->pc = 0x3afa54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3afa58:
    // 0x3afa58: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3afa58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3afa5c:
    // 0x3afa5c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3afa5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3afa60:
    // 0x3afa60: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3afa60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3afa64:
    // 0x3afa64: 0x40f809  jalr        $v0
label_3afa68:
    if (ctx->pc == 0x3AFA68u) {
        ctx->pc = 0x3AFA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA64u;
        // 0x3afa68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA6Cu;
        goto label_3afa6c;
    }
    ctx->pc = 0x3AFA64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFA6Cu);
        ctx->pc = 0x3AFA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA64u;
        // 0x3afa68: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFA64u, 0x3AFA6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFA6Cu;
label_3afa6c:
    // 0x3afa6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afa6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afa70:
    // 0x3afa70: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3afa70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3afa74:
    // 0x3afa74: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3afa74u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3afa78:
    // 0x3afa78: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3afa78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3afa7c:
    // 0x3afa7c: 0x40f809  jalr        $v0
label_3afa80:
    if (ctx->pc == 0x3AFA80u) {
        ctx->pc = 0x3AFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA7Cu;
        // 0x3afa80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA84u;
        goto label_3afa84;
    }
    ctx->pc = 0x3AFA7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFA84u);
        ctx->pc = 0x3AFA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA7Cu;
        // 0x3afa80: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFA7Cu, 0x3AFA84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFA84u;
label_3afa84:
    // 0x3afa84: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3afa84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afa88:
    // 0x3afa88: 0x5220001a  beql        $s1, $zero, . + 4 + (0x1A << 2)
label_3afa8c:
    if (ctx->pc == 0x3AFA8Cu) {
        ctx->pc = 0x3AFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA88u;
        // 0x3afa8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFA90u;
        goto label_3afa90;
    }
    ctx->pc = 0x3AFA88u;
    {
        const bool branch_taken_0x3afa88 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3afa88) {
            ctx->pc = 0x3AFA8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3AFA88u;
            // 0x3afa8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3AFAF4u;
            goto label_3afaf4;
        }
    }
    ctx->pc = 0x3AFA90u;
label_3afa90:
    // 0x3afa90: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x3afa90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3afa94:
    // 0x3afa94: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3afa94u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3afa98:
    // 0x3afa98: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3afa98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3afa9c:
    // 0x3afa9c: 0x40f809  jalr        $v0
label_3afaa0:
    if (ctx->pc == 0x3AFAA0u) {
        ctx->pc = 0x3AFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA9Cu;
        // 0x3afaa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFAA4u;
        goto label_3afaa4;
    }
    ctx->pc = 0x3AFA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFAA4u);
        ctx->pc = 0x3AFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFA9Cu;
        // 0x3afaa0: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFA9Cu, 0x3AFAA4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFAA4u;
label_3afaa4:
    // 0x3afaa4: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3afaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3afaa8:
    // 0x3afaa8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3afaa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3afaac:
    // 0x3afaac: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3afaacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3afab0:
    // 0x3afab0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3afab0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3afab4:
    // 0x3afab4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3afab4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3afab8:
    // 0x3afab8: 0x24a51b98  addiu       $a1, $a1, 0x1B98
    ctx->pc = 0x3afab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7064));
label_3afabc:
    // 0x3afabc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3afabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3afac0:
    // 0x3afac0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3afac0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3afac4:
    // 0x3afac4: 0x40f809  jalr        $v0
label_3afac8:
    if (ctx->pc == 0x3AFAC8u) {
        ctx->pc = 0x3AFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAC4u;
        // 0x3afac8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFACCu;
        goto label_3afacc;
    }
    ctx->pc = 0x3AFAC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFACCu);
        ctx->pc = 0x3AFAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAC4u;
        // 0x3afac8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFAC4u, 0x3AFACCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFACCu;
label_3afacc:
    // 0x3afacc: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x3afaccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3afad0:
    // 0x3afad0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3afad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_3afad4:
    // 0x3afad4: 0x24a51ba0  addiu       $a1, $a1, 0x1BA0
    ctx->pc = 0x3afad4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7072));
label_3afad8:
    // 0x3afad8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3afad8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3afadc:
    // 0x3afadc: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3afadcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3afae0:
    // 0x3afae0: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x3afae0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_3afae4:
    // 0x3afae4: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3afae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3afae8:
    // 0x3afae8: 0x40f809  jalr        $v0
label_3afaec:
    if (ctx->pc == 0x3AFAECu) {
        ctx->pc = 0x3AFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAE8u;
        // 0x3afaec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFAF0u;
        goto label_3afaf0;
    }
    ctx->pc = 0x3AFAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AFAF0u);
        ctx->pc = 0x3AFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFAE8u;
        // 0x3afaec: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFAE8u, 0x3AFAF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AFAF0u;
label_3afaf0:
    // 0x3afaf0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3afaf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3afaf4:
    // 0x3afaf4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3afaf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3afaf8:
    // 0x3afaf8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3afaf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3afafc:
    // 0x3afafc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3afafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3afb00:
    // 0x3afb00: 0x3e00008  jr          $ra
label_3afb04:
    if (ctx->pc == 0x3AFB04u) {
        ctx->pc = 0x3AFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFB00u;
        // 0x3afb04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AFB08u;
        goto label_fallthrough_0x3afb00;
    }
    ctx->pc = 0x3AFB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AFB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AFB00u;
        // 0x3afb04: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AFB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3afb00:
    ctx->pc = 0x3AFB08u;
}
