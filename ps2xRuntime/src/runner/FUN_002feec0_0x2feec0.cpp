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

// Function: FUN_002feec0
// Address: 0x2feec0 - 0x2fef84
void FUN_002feec0_0x2feec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002feec0_0x2feec0");
#endif

    switch (ctx->pc) {
        case 0x2feec0u: goto label_2feec0;
        case 0x2feec4u: goto label_2feec4;
        case 0x2feec8u: goto label_2feec8;
        case 0x2feeccu: goto label_2feecc;
        case 0x2feed0u: goto label_2feed0;
        case 0x2feed4u: goto label_2feed4;
        case 0x2feed8u: goto label_2feed8;
        case 0x2feedcu: goto label_2feedc;
        case 0x2feee0u: goto label_2feee0;
        case 0x2feee4u: goto label_2feee4;
        case 0x2feee8u: goto label_2feee8;
        case 0x2feeecu: goto label_2feeec;
        case 0x2feef0u: goto label_2feef0;
        case 0x2feef4u: goto label_2feef4;
        case 0x2feef8u: goto label_2feef8;
        case 0x2feefcu: goto label_2feefc;
        case 0x2fef00u: goto label_2fef00;
        case 0x2fef04u: goto label_2fef04;
        case 0x2fef08u: goto label_2fef08;
        case 0x2fef0cu: goto label_2fef0c;
        case 0x2fef10u: goto label_2fef10;
        case 0x2fef14u: goto label_2fef14;
        case 0x2fef18u: goto label_2fef18;
        case 0x2fef1cu: goto label_2fef1c;
        case 0x2fef20u: goto label_2fef20;
        case 0x2fef24u: goto label_2fef24;
        case 0x2fef28u: goto label_2fef28;
        case 0x2fef2cu: goto label_2fef2c;
        case 0x2fef30u: goto label_2fef30;
        case 0x2fef34u: goto label_2fef34;
        case 0x2fef38u: goto label_2fef38;
        case 0x2fef3cu: goto label_2fef3c;
        case 0x2fef40u: goto label_2fef40;
        case 0x2fef44u: goto label_2fef44;
        case 0x2fef48u: goto label_2fef48;
        case 0x2fef4cu: goto label_2fef4c;
        case 0x2fef50u: goto label_2fef50;
        case 0x2fef54u: goto label_2fef54;
        case 0x2fef58u: goto label_2fef58;
        case 0x2fef5cu: goto label_2fef5c;
        case 0x2fef60u: goto label_2fef60;
        case 0x2fef64u: goto label_2fef64;
        case 0x2fef68u: goto label_2fef68;
        case 0x2fef6cu: goto label_2fef6c;
        case 0x2fef70u: goto label_2fef70;
        case 0x2fef74u: goto label_2fef74;
        case 0x2fef78u: goto label_2fef78;
        case 0x2fef7cu: goto label_2fef7c;
        case 0x2fef80u: goto label_2fef80;
        default: break;
    }

    ctx->pc = 0x2feec0u;

label_2feec0:
    // 0x2feec0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2feec0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2feec4:
    // 0x2feec4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2feec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2feec8:
    // 0x2feec8: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2feec8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2feecc:
    // 0x2feecc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2feeccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2feed0:
    // 0x2feed0: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_2feed4:
    if (ctx->pc == 0x2FEED4u) {
        ctx->pc = 0x2FEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEED0u;
        // 0x2feed4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEED8u;
        goto label_2feed8;
    }
    ctx->pc = 0x2FEED0u;
    {
        const bool branch_taken_0x2feed0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEED0u;
        // 0x2feed4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feed0) {
            ctx->pc = 0x2FEF40u;
            goto label_2fef40;
        }
    }
    ctx->pc = 0x2FEED8u;
label_2feed8:
    // 0x2feed8: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2feed8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2feedc:
    // 0x2feedc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2feedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2feee0:
    // 0x2feee0: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2feee0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2feee4:
    // 0x2feee4: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2feee4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2feee8:
    // 0x2feee8: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2feee8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2feeec:
    // 0x2feeec: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2feeecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2feef0:
    // 0x2feef0: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2feef0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2feef4:
    // 0x2feef4: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2feef4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2feef8:
    // 0x2feef8: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2feef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2feefc:
    // 0x2feefc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2feefcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2fef00:
    // 0x2fef00: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fef00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fef04:
    // 0x2fef04: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fef08:
    if (ctx->pc == 0x2FEF08u) {
        ctx->pc = 0x2FEF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF04u;
        // 0x2fef08: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEF0Cu;
        goto label_2fef0c;
    }
    ctx->pc = 0x2FEF04u;
    {
        const bool branch_taken_0x2fef04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fef04) {
            ctx->pc = 0x2FEF08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEF04u;
            // 0x2fef08: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEF20u;
            goto label_2fef20;
        }
    }
    ctx->pc = 0x2FEF0Cu;
label_2fef0c:
    // 0x2fef0c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fef10:
    // 0x2fef10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fef10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fef14:
    // 0x2fef14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fef14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fef18:
    // 0x2fef18: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fef1c:
    if (ctx->pc == 0x2FEF1Cu) {
        ctx->pc = 0x2FEF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF18u;
        // 0x2fef1c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEF20u;
        goto label_2fef20;
    }
    ctx->pc = 0x2FEF18u;
    {
        const bool branch_taken_0x2fef18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF18u;
        // 0x2fef1c: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fef18) {
            ctx->pc = 0x2FEF34u;
            goto label_2fef34;
        }
    }
    ctx->pc = 0x2FEF20u;
label_2fef20:
    // 0x2fef20: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fef20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fef24:
    // 0x2fef24: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fef24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fef28:
    // 0x2fef28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fef28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fef2c:
    // 0x2fef2c: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2fef2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2fef30:
    // 0x2fef30: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2fef30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2fef34:
    // 0x2fef34: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2fef34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2fef38:
    // 0x2fef38: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fef3c:
    if (ctx->pc == 0x2FEF3Cu) {
        ctx->pc = 0x2FEF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF38u;
        // 0x2fef3c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEF40u;
        goto label_2fef40;
    }
    ctx->pc = 0x2FEF38u;
    {
        const bool branch_taken_0x2fef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF38u;
        // 0x2fef3c: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fef38) {
            ctx->pc = 0x2FEF74u;
            goto label_2fef74;
        }
    }
    ctx->pc = 0x2FEF40u;
label_2fef40:
    // 0x2fef40: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fef40u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fef44:
    // 0x2fef44: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fef48:
    // 0x2fef48: 0x40f809  jalr        $v0
label_2fef4c:
    if (ctx->pc == 0x2FEF4Cu) {
        ctx->pc = 0x2FEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF48u;
        // 0x2fef4c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEF50u;
        goto label_2fef50;
    }
    ctx->pc = 0x2FEF48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FEF50u);
        ctx->pc = 0x2FEF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF48u;
        // 0x2fef4c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEF48u, 0x2FEF50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FEF50u;
label_2fef50:
    // 0x2fef50: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fef50u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fef54:
    // 0x2fef54: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fef54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fef58:
    // 0x2fef58: 0xc0ca318  jal         func_328C60
label_2fef5c:
    if (ctx->pc == 0x2FEF5Cu) {
        ctx->pc = 0x2FEF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF58u;
        // 0x2fef5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEF60u;
        goto label_2fef60;
    }
    ctx->pc = 0x2FEF58u;
    SET_GPR_U32(ctx, 31, 0x2FEF60u);
    ctx->pc = 0x2FEF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEF58u;
    // 0x2fef5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FEF58u, 0x2FEF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEF60u;
label_2fef60:
    // 0x2fef60: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fef60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fef64:
    // 0x2fef64: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2fef64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2fef68:
    // 0x2fef68: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fef68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fef6c:
    // 0x2fef6c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fef6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fef70:
    // 0x2fef70: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fef70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fef74:
    // 0x2fef74: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2fef74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fef78:
    // 0x2fef78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fef78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fef7c:
    // 0x2fef7c: 0x3e00008  jr          $ra
label_2fef80:
    if (ctx->pc == 0x2FEF80u) {
        ctx->pc = 0x2FEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF7Cu;
        // 0x2fef80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEF84u;
        goto label_fallthrough_0x2fef7c;
    }
    ctx->pc = 0x2FEF7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEF7Cu;
        // 0x2fef80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEF7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fef7c:
    ctx->pc = 0x2FEF84u;
}
