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

// Function: FUN_002eaca0
// Address: 0x2eaca0 - 0x2eada0
void FUN_002eaca0_0x2eaca0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eaca0_0x2eaca0");
#endif

    switch (ctx->pc) {
        case 0x2eaca0u: goto label_2eaca0;
        case 0x2eaca4u: goto label_2eaca4;
        case 0x2eaca8u: goto label_2eaca8;
        case 0x2eacacu: goto label_2eacac;
        case 0x2eacb0u: goto label_2eacb0;
        case 0x2eacb4u: goto label_2eacb4;
        case 0x2eacb8u: goto label_2eacb8;
        case 0x2eacbcu: goto label_2eacbc;
        case 0x2eacc0u: goto label_2eacc0;
        case 0x2eacc4u: goto label_2eacc4;
        case 0x2eacc8u: goto label_2eacc8;
        case 0x2eacccu: goto label_2eaccc;
        case 0x2eacd0u: goto label_2eacd0;
        case 0x2eacd4u: goto label_2eacd4;
        case 0x2eacd8u: goto label_2eacd8;
        case 0x2eacdcu: goto label_2eacdc;
        case 0x2eace0u: goto label_2eace0;
        case 0x2eace4u: goto label_2eace4;
        case 0x2eace8u: goto label_2eace8;
        case 0x2eacecu: goto label_2eacec;
        case 0x2eacf0u: goto label_2eacf0;
        case 0x2eacf4u: goto label_2eacf4;
        case 0x2eacf8u: goto label_2eacf8;
        case 0x2eacfcu: goto label_2eacfc;
        case 0x2ead00u: goto label_2ead00;
        case 0x2ead04u: goto label_2ead04;
        case 0x2ead08u: goto label_2ead08;
        case 0x2ead0cu: goto label_2ead0c;
        case 0x2ead10u: goto label_2ead10;
        case 0x2ead14u: goto label_2ead14;
        case 0x2ead18u: goto label_2ead18;
        case 0x2ead1cu: goto label_2ead1c;
        case 0x2ead20u: goto label_2ead20;
        case 0x2ead24u: goto label_2ead24;
        case 0x2ead28u: goto label_2ead28;
        case 0x2ead2cu: goto label_2ead2c;
        case 0x2ead30u: goto label_2ead30;
        case 0x2ead34u: goto label_2ead34;
        case 0x2ead38u: goto label_2ead38;
        case 0x2ead3cu: goto label_2ead3c;
        case 0x2ead40u: goto label_2ead40;
        case 0x2ead44u: goto label_2ead44;
        case 0x2ead48u: goto label_2ead48;
        case 0x2ead4cu: goto label_2ead4c;
        case 0x2ead50u: goto label_2ead50;
        case 0x2ead54u: goto label_2ead54;
        case 0x2ead58u: goto label_2ead58;
        case 0x2ead5cu: goto label_2ead5c;
        case 0x2ead60u: goto label_2ead60;
        case 0x2ead64u: goto label_2ead64;
        case 0x2ead68u: goto label_2ead68;
        case 0x2ead6cu: goto label_2ead6c;
        case 0x2ead70u: goto label_2ead70;
        case 0x2ead74u: goto label_2ead74;
        case 0x2ead78u: goto label_2ead78;
        case 0x2ead7cu: goto label_2ead7c;
        case 0x2ead80u: goto label_2ead80;
        case 0x2ead84u: goto label_2ead84;
        case 0x2ead88u: goto label_2ead88;
        case 0x2ead8cu: goto label_2ead8c;
        case 0x2ead90u: goto label_2ead90;
        case 0x2ead94u: goto label_2ead94;
        case 0x2ead98u: goto label_2ead98;
        case 0x2ead9cu: goto label_2ead9c;
        default: break;
    }

    ctx->pc = 0x2eaca0u;

label_2eaca0:
    // 0x2eaca0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2eaca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2eaca4:
    // 0x2eaca4: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2eaca4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2eaca8:
    // 0x2eaca8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2eaca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2eacac:
    // 0x2eacac: 0x8d062cbc  lw          $a2, 0x2CBC($t0)
    ctx->pc = 0x2eacacu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11452)));
label_2eacb0:
    // 0x2eacb0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eacb0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eacb4:
    // 0x2eacb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2eacb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2eacb8:
    // 0x2eacb8: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_2eacbc:
    if (ctx->pc == 0x2EACBCu) {
        ctx->pc = 0x2EACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EACB8u;
        // 0x2eacbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EACC0u;
        goto label_2eacc0;
    }
    ctx->pc = 0x2EACB8u;
    {
        const bool branch_taken_0x2eacb8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EACB8u;
        // 0x2eacbc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eacb8) {
            ctx->pc = 0x2EAD28u;
            goto label_2ead28;
        }
    }
    ctx->pc = 0x2EACC0u;
label_2eacc0:
    // 0x2eacc0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2eacc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2eacc4:
    // 0x2eacc4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eacc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eacc8:
    // 0x2eacc8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2eacc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2eaccc:
    // 0x2eaccc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2eacccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2eacd0:
    // 0x2eacd0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2eacd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eacd4:
    // 0x2eacd4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2eacd4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2eacd8:
    // 0x2eacd8: 0xad052cbc  sw          $a1, 0x2CBC($t0)
    ctx->pc = 0x2eacd8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11452), GPR_U32(ctx, 5));
label_2eacdc:
    // 0x2eacdc: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2eacdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2eace0:
    // 0x2eace0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2eace0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2eace4:
    // 0x2eace4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2eace4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2eace8:
    // 0x2eace8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2eace8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2eacec:
    // 0x2eacec: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2eacf0:
    if (ctx->pc == 0x2EACF0u) {
        ctx->pc = 0x2EACF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EACECu;
        // 0x2eacf0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EACF4u;
        goto label_2eacf4;
    }
    ctx->pc = 0x2EACECu;
    {
        const bool branch_taken_0x2eacec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2eacec) {
            ctx->pc = 0x2EACF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EACECu;
            // 0x2eacf0: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAD08u;
            goto label_2ead08;
        }
    }
    ctx->pc = 0x2EACF4u;
label_2eacf4:
    // 0x2eacf4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2eacf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2eacf8:
    // 0x2eacf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2eacf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2eacfc:
    // 0x2eacfc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2eacfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ead00:
    // 0x2ead00: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ead04:
    if (ctx->pc == 0x2EAD04u) {
        ctx->pc = 0x2EAD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD00u;
        // 0x2ead04: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAD08u;
        goto label_2ead08;
    }
    ctx->pc = 0x2EAD00u;
    {
        const bool branch_taken_0x2ead00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD00u;
        // 0x2ead04: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ead00) {
            ctx->pc = 0x2EAD1Cu;
            goto label_2ead1c;
        }
    }
    ctx->pc = 0x2EAD08u;
label_2ead08:
    // 0x2ead08: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ead08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ead0c:
    // 0x2ead0c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ead0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ead10:
    // 0x2ead10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ead10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ead14:
    // 0x2ead14: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ead14u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ead18:
    // 0x2ead18: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ead18u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ead1c:
    // 0x2ead1c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2ead1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ead20:
    // 0x2ead20: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ead24:
    if (ctx->pc == 0x2EAD24u) {
        ctx->pc = 0x2EAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD20u;
        // 0x2ead24: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAD28u;
        goto label_2ead28;
    }
    ctx->pc = 0x2EAD20u;
    {
        const bool branch_taken_0x2ead20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD20u;
        // 0x2ead24: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ead20) {
            ctx->pc = 0x2EAD5Cu;
            goto label_2ead5c;
        }
    }
    ctx->pc = 0x2EAD28u;
label_2ead28:
    // 0x2ead28: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ead28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ead2c:
    // 0x2ead2c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ead2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ead30:
    // 0x2ead30: 0x40f809  jalr        $v0
label_2ead34:
    if (ctx->pc == 0x2EAD34u) {
        ctx->pc = 0x2EAD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD30u;
        // 0x2ead34: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAD38u;
        goto label_2ead38;
    }
    ctx->pc = 0x2EAD30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EAD38u);
        ctx->pc = 0x2EAD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD30u;
        // 0x2ead34: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAD30u, 0x2EAD38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAD38u;
label_2ead38:
    // 0x2ead38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ead38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ead3c:
    // 0x2ead3c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ead3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2ead40:
    // 0x2ead40: 0xc0ca318  jal         func_328C60
label_2ead44:
    if (ctx->pc == 0x2EAD44u) {
        ctx->pc = 0x2EAD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD40u;
        // 0x2ead44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAD48u;
        goto label_2ead48;
    }
    ctx->pc = 0x2EAD40u;
    SET_GPR_U32(ctx, 31, 0x2EAD48u);
    ctx->pc = 0x2EAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAD40u;
    // 0x2ead44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2EAD40u, 0x2EAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAD48u;
label_2ead48:
    // 0x2ead48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ead48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ead4c:
    // 0x2ead4c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ead4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ead50:
    // 0x2ead50: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2ead50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2ead54:
    // 0x2ead54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ead54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ead58:
    // 0x2ead58: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ead58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ead5c:
    // 0x2ead5c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ead5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ead60:
    // 0x2ead60: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ead60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ead64:
    // 0x2ead64: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ead64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ead68:
    // 0x2ead68: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ead68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ead6c:
    // 0x2ead6c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ead6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ead70:
    // 0x2ead70: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ead70u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ead74:
    // 0x2ead74: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ead74u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ead78:
    // 0x2ead78: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ead78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ead7c:
    // 0x2ead7c: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ead7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ead80:
    // 0x2ead80: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ead80u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ead84:
    // 0x2ead84: 0x60f809  jalr        $v1
label_2ead88:
    if (ctx->pc == 0x2EAD88u) {
        ctx->pc = 0x2EAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD84u;
        // 0x2ead88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAD8Cu;
        goto label_2ead8c;
    }
    ctx->pc = 0x2EAD84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EAD8Cu);
        ctx->pc = 0x2EAD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD84u;
        // 0x2ead88: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAD84u, 0x2EAD8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAD8Cu;
label_2ead8c:
    // 0x2ead8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ead8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ead90:
    // 0x2ead90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ead90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ead94:
    // 0x2ead94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ead94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ead98:
    // 0x2ead98: 0x3e00008  jr          $ra
label_2ead9c:
    if (ctx->pc == 0x2EAD9Cu) {
        ctx->pc = 0x2EAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD98u;
        // 0x2ead9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EADA0u;
        goto label_fallthrough_0x2ead98;
    }
    ctx->pc = 0x2EAD98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAD98u;
        // 0x2ead9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAD98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ead98:
    ctx->pc = 0x2EADA0u;
}
