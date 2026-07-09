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

// Function: FUN_002fed20
// Address: 0x2fed20 - 0x2fedf0
void FUN_002fed20_0x2fed20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fed20_0x2fed20");
#endif

    switch (ctx->pc) {
        case 0x2fed20u: goto label_2fed20;
        case 0x2fed24u: goto label_2fed24;
        case 0x2fed28u: goto label_2fed28;
        case 0x2fed2cu: goto label_2fed2c;
        case 0x2fed30u: goto label_2fed30;
        case 0x2fed34u: goto label_2fed34;
        case 0x2fed38u: goto label_2fed38;
        case 0x2fed3cu: goto label_2fed3c;
        case 0x2fed40u: goto label_2fed40;
        case 0x2fed44u: goto label_2fed44;
        case 0x2fed48u: goto label_2fed48;
        case 0x2fed4cu: goto label_2fed4c;
        case 0x2fed50u: goto label_2fed50;
        case 0x2fed54u: goto label_2fed54;
        case 0x2fed58u: goto label_2fed58;
        case 0x2fed5cu: goto label_2fed5c;
        case 0x2fed60u: goto label_2fed60;
        case 0x2fed64u: goto label_2fed64;
        case 0x2fed68u: goto label_2fed68;
        case 0x2fed6cu: goto label_2fed6c;
        case 0x2fed70u: goto label_2fed70;
        case 0x2fed74u: goto label_2fed74;
        case 0x2fed78u: goto label_2fed78;
        case 0x2fed7cu: goto label_2fed7c;
        case 0x2fed80u: goto label_2fed80;
        case 0x2fed84u: goto label_2fed84;
        case 0x2fed88u: goto label_2fed88;
        case 0x2fed8cu: goto label_2fed8c;
        case 0x2fed90u: goto label_2fed90;
        case 0x2fed94u: goto label_2fed94;
        case 0x2fed98u: goto label_2fed98;
        case 0x2fed9cu: goto label_2fed9c;
        case 0x2feda0u: goto label_2feda0;
        case 0x2feda4u: goto label_2feda4;
        case 0x2feda8u: goto label_2feda8;
        case 0x2fedacu: goto label_2fedac;
        case 0x2fedb0u: goto label_2fedb0;
        case 0x2fedb4u: goto label_2fedb4;
        case 0x2fedb8u: goto label_2fedb8;
        case 0x2fedbcu: goto label_2fedbc;
        case 0x2fedc0u: goto label_2fedc0;
        case 0x2fedc4u: goto label_2fedc4;
        case 0x2fedc8u: goto label_2fedc8;
        case 0x2fedccu: goto label_2fedcc;
        case 0x2fedd0u: goto label_2fedd0;
        case 0x2fedd4u: goto label_2fedd4;
        case 0x2fedd8u: goto label_2fedd8;
        case 0x2feddcu: goto label_2feddc;
        case 0x2fede0u: goto label_2fede0;
        case 0x2fede4u: goto label_2fede4;
        case 0x2fede8u: goto label_2fede8;
        case 0x2fedecu: goto label_2fedec;
        default: break;
    }

    ctx->pc = 0x2fed20u;

label_2fed20:
    // 0x2fed20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fed20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fed24:
    // 0x2fed24: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fed24u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fed28:
    // 0x2fed28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fed28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fed2c:
    // 0x2fed2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fed2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fed30:
    // 0x2fed30: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fed30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fed34:
    // 0x2fed34: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2fed34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2fed38:
    // 0x2fed38: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fed3c:
    if (ctx->pc == 0x2FED3Cu) {
        ctx->pc = 0x2FED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED38u;
        // 0x2fed3c: 0x8c910030  lw          $s1, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FED40u;
        goto label_2fed40;
    }
    ctx->pc = 0x2FED38u;
    {
        const bool branch_taken_0x2fed38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED38u;
        // 0x2fed3c: 0x8c910030  lw          $s1, 0x30($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fed38) {
            ctx->pc = 0x2FEDA8u;
            goto label_2feda8;
        }
    }
    ctx->pc = 0x2FED40u;
label_2fed40:
    // 0x2fed40: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fed40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fed44:
    // 0x2fed44: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fed44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fed48:
    // 0x2fed48: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fed48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fed4c:
    // 0x2fed4c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fed4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fed50:
    // 0x2fed50: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fed50u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fed54:
    // 0x2fed54: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fed54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fed58:
    // 0x2fed58: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2fed58u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2fed5c:
    // 0x2fed5c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fed5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fed60:
    // 0x2fed60: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fed60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fed64:
    // 0x2fed64: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fed64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fed68:
    // 0x2fed68: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fed68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fed6c:
    // 0x2fed6c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fed70:
    if (ctx->pc == 0x2FED70u) {
        ctx->pc = 0x2FED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED6Cu;
        // 0x2fed70: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FED74u;
        goto label_2fed74;
    }
    ctx->pc = 0x2FED6Cu;
    {
        const bool branch_taken_0x2fed6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fed6c) {
            ctx->pc = 0x2FED70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FED6Cu;
            // 0x2fed70: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FED88u;
            goto label_2fed88;
        }
    }
    ctx->pc = 0x2FED74u;
label_2fed74:
    // 0x2fed74: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fed74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fed78:
    // 0x2fed78: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fed78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fed7c:
    // 0x2fed7c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fed7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fed80:
    // 0x2fed80: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fed84:
    if (ctx->pc == 0x2FED84u) {
        ctx->pc = 0x2FED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED80u;
        // 0x2fed84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FED88u;
        goto label_2fed88;
    }
    ctx->pc = 0x2FED80u;
    {
        const bool branch_taken_0x2fed80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FED80u;
        // 0x2fed84: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fed80) {
            ctx->pc = 0x2FED9Cu;
            goto label_2fed9c;
        }
    }
    ctx->pc = 0x2FED88u;
label_2fed88:
    // 0x2fed88: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fed88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fed8c:
    // 0x2fed8c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fed8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fed90:
    // 0x2fed90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fed90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fed94:
    // 0x2fed94: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2fed94u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2fed98:
    // 0x2fed98: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2fed98u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2fed9c:
    // 0x2fed9c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fed9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2feda0:
    // 0x2feda0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2feda4:
    if (ctx->pc == 0x2FEDA4u) {
        ctx->pc = 0x2FEDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEDA0u;
        // 0x2feda4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEDA8u;
        goto label_2feda8;
    }
    ctx->pc = 0x2FEDA0u;
    {
        const bool branch_taken_0x2feda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEDA0u;
        // 0x2feda4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feda0) {
            ctx->pc = 0x2FEDDCu;
            goto label_2feddc;
        }
    }
    ctx->pc = 0x2FEDA8u;
label_2feda8:
    // 0x2feda8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2feda8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fedac:
    // 0x2fedac: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fedacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fedb0:
    // 0x2fedb0: 0x40f809  jalr        $v0
label_2fedb4:
    if (ctx->pc == 0x2FEDB4u) {
        ctx->pc = 0x2FEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEDB0u;
        // 0x2fedb4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEDB8u;
        goto label_2fedb8;
    }
    ctx->pc = 0x2FEDB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FEDB8u);
        ctx->pc = 0x2FEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEDB0u;
        // 0x2fedb4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEDB0u, 0x2FEDB8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FEDB8u;
label_2fedb8:
    // 0x2fedb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fedb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fedbc:
    // 0x2fedbc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fedbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fedc0:
    // 0x2fedc0: 0xc0ca318  jal         func_328C60
label_2fedc4:
    if (ctx->pc == 0x2FEDC4u) {
        ctx->pc = 0x2FEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEDC0u;
        // 0x2fedc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEDC8u;
        goto label_2fedc8;
    }
    ctx->pc = 0x2FEDC0u;
    SET_GPR_U32(ctx, 31, 0x2FEDC8u);
    ctx->pc = 0x2FEDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEDC0u;
    // 0x2fedc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FEDC0u, 0x2FEDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEDC8u;
label_2fedc8:
    // 0x2fedc8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fedc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fedcc:
    // 0x2fedcc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fedccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fedd0:
    // 0x2fedd0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fedd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fedd4:
    // 0x2fedd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fedd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fedd8:
    // 0x2fedd8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fedd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2feddc:
    // 0x2feddc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2feddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fede0:
    // 0x2fede0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fede0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fede4:
    // 0x2fede4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fede4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fede8:
    // 0x2fede8: 0x3e00008  jr          $ra
label_2fedec:
    if (ctx->pc == 0x2FEDECu) {
        ctx->pc = 0x2FEDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEDE8u;
        // 0x2fedec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEDF0u;
        goto label_fallthrough_0x2fede8;
    }
    ctx->pc = 0x2FEDE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEDE8u;
        // 0x2fedec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEDE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fede8:
    ctx->pc = 0x2FEDF0u;
}
