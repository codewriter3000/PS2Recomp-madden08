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

// Function: FUN_002feb80
// Address: 0x2feb80 - 0x2fec50
void FUN_002feb80_0x2feb80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002feb80_0x2feb80");
#endif

    switch (ctx->pc) {
        case 0x2feb80u: goto label_2feb80;
        case 0x2feb84u: goto label_2feb84;
        case 0x2feb88u: goto label_2feb88;
        case 0x2feb8cu: goto label_2feb8c;
        case 0x2feb90u: goto label_2feb90;
        case 0x2feb94u: goto label_2feb94;
        case 0x2feb98u: goto label_2feb98;
        case 0x2feb9cu: goto label_2feb9c;
        case 0x2feba0u: goto label_2feba0;
        case 0x2feba4u: goto label_2feba4;
        case 0x2feba8u: goto label_2feba8;
        case 0x2febacu: goto label_2febac;
        case 0x2febb0u: goto label_2febb0;
        case 0x2febb4u: goto label_2febb4;
        case 0x2febb8u: goto label_2febb8;
        case 0x2febbcu: goto label_2febbc;
        case 0x2febc0u: goto label_2febc0;
        case 0x2febc4u: goto label_2febc4;
        case 0x2febc8u: goto label_2febc8;
        case 0x2febccu: goto label_2febcc;
        case 0x2febd0u: goto label_2febd0;
        case 0x2febd4u: goto label_2febd4;
        case 0x2febd8u: goto label_2febd8;
        case 0x2febdcu: goto label_2febdc;
        case 0x2febe0u: goto label_2febe0;
        case 0x2febe4u: goto label_2febe4;
        case 0x2febe8u: goto label_2febe8;
        case 0x2febecu: goto label_2febec;
        case 0x2febf0u: goto label_2febf0;
        case 0x2febf4u: goto label_2febf4;
        case 0x2febf8u: goto label_2febf8;
        case 0x2febfcu: goto label_2febfc;
        case 0x2fec00u: goto label_2fec00;
        case 0x2fec04u: goto label_2fec04;
        case 0x2fec08u: goto label_2fec08;
        case 0x2fec0cu: goto label_2fec0c;
        case 0x2fec10u: goto label_2fec10;
        case 0x2fec14u: goto label_2fec14;
        case 0x2fec18u: goto label_2fec18;
        case 0x2fec1cu: goto label_2fec1c;
        case 0x2fec20u: goto label_2fec20;
        case 0x2fec24u: goto label_2fec24;
        case 0x2fec28u: goto label_2fec28;
        case 0x2fec2cu: goto label_2fec2c;
        case 0x2fec30u: goto label_2fec30;
        case 0x2fec34u: goto label_2fec34;
        case 0x2fec38u: goto label_2fec38;
        case 0x2fec3cu: goto label_2fec3c;
        case 0x2fec40u: goto label_2fec40;
        case 0x2fec44u: goto label_2fec44;
        case 0x2fec48u: goto label_2fec48;
        case 0x2fec4cu: goto label_2fec4c;
        default: break;
    }

    ctx->pc = 0x2feb80u;

label_2feb80:
    // 0x2feb80: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2feb80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2feb84:
    // 0x2feb84: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2feb84u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2feb88:
    // 0x2feb88: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2feb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2feb8c:
    // 0x2feb8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2feb8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2feb90:
    // 0x2feb90: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2feb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2feb94:
    // 0x2feb94: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2feb94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2feb98:
    // 0x2feb98: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2feb9c:
    if (ctx->pc == 0x2FEB9Cu) {
        ctx->pc = 0x2FEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB98u;
        // 0x2feb9c: 0x8c910038  lw          $s1, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEBA0u;
        goto label_2feba0;
    }
    ctx->pc = 0x2FEB98u;
    {
        const bool branch_taken_0x2feb98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEB98u;
        // 0x2feb9c: 0x8c910038  lw          $s1, 0x38($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2feb98) {
            ctx->pc = 0x2FEC08u;
            goto label_2fec08;
        }
    }
    ctx->pc = 0x2FEBA0u;
label_2feba0:
    // 0x2feba0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2feba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2feba4:
    // 0x2feba4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2feba4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2feba8:
    // 0x2feba8: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2feba8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2febac:
    // 0x2febac: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2febacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2febb0:
    // 0x2febb0: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2febb0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2febb4:
    // 0x2febb4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2febb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2febb8:
    // 0x2febb8: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2febb8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2febbc:
    // 0x2febbc: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2febbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2febc0:
    // 0x2febc0: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2febc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2febc4:
    // 0x2febc4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2febc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2febc8:
    // 0x2febc8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2febc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2febcc:
    // 0x2febcc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2febd0:
    if (ctx->pc == 0x2FEBD0u) {
        ctx->pc = 0x2FEBD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEBCCu;
        // 0x2febd0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEBD4u;
        goto label_2febd4;
    }
    ctx->pc = 0x2FEBCCu;
    {
        const bool branch_taken_0x2febcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2febcc) {
            ctx->pc = 0x2FEBD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FEBCCu;
            // 0x2febd0: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FEBE8u;
            goto label_2febe8;
        }
    }
    ctx->pc = 0x2FEBD4u;
label_2febd4:
    // 0x2febd4: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2febd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2febd8:
    // 0x2febd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2febd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2febdc:
    // 0x2febdc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2febdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2febe0:
    // 0x2febe0: 0x10000006  b           . + 4 + (0x6 << 2)
label_2febe4:
    if (ctx->pc == 0x2FEBE4u) {
        ctx->pc = 0x2FEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEBE0u;
        // 0x2febe4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEBE8u;
        goto label_2febe8;
    }
    ctx->pc = 0x2FEBE0u;
    {
        const bool branch_taken_0x2febe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEBE0u;
        // 0x2febe4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2febe0) {
            ctx->pc = 0x2FEBFCu;
            goto label_2febfc;
        }
    }
    ctx->pc = 0x2FEBE8u;
label_2febe8:
    // 0x2febe8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2febe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2febec:
    // 0x2febec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2febecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2febf0:
    // 0x2febf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2febf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2febf4:
    // 0x2febf4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2febf4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2febf8:
    // 0x2febf8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2febf8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2febfc:
    // 0x2febfc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2febfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fec00:
    // 0x2fec00: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fec04:
    if (ctx->pc == 0x2FEC04u) {
        ctx->pc = 0x2FEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC00u;
        // 0x2fec04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEC08u;
        goto label_2fec08;
    }
    ctx->pc = 0x2FEC00u;
    {
        const bool branch_taken_0x2fec00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FEC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC00u;
        // 0x2fec04: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fec00) {
            ctx->pc = 0x2FEC3Cu;
            goto label_2fec3c;
        }
    }
    ctx->pc = 0x2FEC08u;
label_2fec08:
    // 0x2fec08: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fec08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fec0c:
    // 0x2fec0c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fec0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fec10:
    // 0x2fec10: 0x40f809  jalr        $v0
label_2fec14:
    if (ctx->pc == 0x2FEC14u) {
        ctx->pc = 0x2FEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC10u;
        // 0x2fec14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEC18u;
        goto label_2fec18;
    }
    ctx->pc = 0x2FEC10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FEC18u);
        ctx->pc = 0x2FEC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC10u;
        // 0x2fec14: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEC10u, 0x2FEC18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FEC18u;
label_2fec18:
    // 0x2fec18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fec18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fec1c:
    // 0x2fec1c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fec1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fec20:
    // 0x2fec20: 0xc0ca318  jal         func_328C60
label_2fec24:
    if (ctx->pc == 0x2FEC24u) {
        ctx->pc = 0x2FEC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC20u;
        // 0x2fec24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEC28u;
        goto label_2fec28;
    }
    ctx->pc = 0x2FEC20u;
    SET_GPR_U32(ctx, 31, 0x2FEC28u);
    ctx->pc = 0x2FEC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FEC20u;
    // 0x2fec24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FEC20u, 0x2FEC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FEC28u;
label_2fec28:
    // 0x2fec28: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fec28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fec2c:
    // 0x2fec2c: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fec30:
    // 0x2fec30: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fec30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fec34:
    // 0x2fec34: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fec34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fec38:
    // 0x2fec38: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fec38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fec3c:
    // 0x2fec3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fec3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fec40:
    // 0x2fec40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fec40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fec44:
    // 0x2fec44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fec44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fec48:
    // 0x2fec48: 0x3e00008  jr          $ra
label_2fec4c:
    if (ctx->pc == 0x2FEC4Cu) {
        ctx->pc = 0x2FEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC48u;
        // 0x2fec4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FEC50u;
        goto label_fallthrough_0x2fec48;
    }
    ctx->pc = 0x2FEC48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FEC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FEC48u;
        // 0x2fec4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FEC48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fec48:
    ctx->pc = 0x2FEC50u;
}
