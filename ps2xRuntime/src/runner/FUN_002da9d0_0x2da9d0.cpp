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

// Function: FUN_002da9d0
// Address: 0x2da9d0 - 0x2dab60
void FUN_002da9d0_0x2da9d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002da9d0_0x2da9d0");
#endif

    switch (ctx->pc) {
        case 0x2da9d0u: goto label_2da9d0;
        case 0x2da9d4u: goto label_2da9d4;
        case 0x2da9d8u: goto label_2da9d8;
        case 0x2da9dcu: goto label_2da9dc;
        case 0x2da9e0u: goto label_2da9e0;
        case 0x2da9e4u: goto label_2da9e4;
        case 0x2da9e8u: goto label_2da9e8;
        case 0x2da9ecu: goto label_2da9ec;
        case 0x2da9f0u: goto label_2da9f0;
        case 0x2da9f4u: goto label_2da9f4;
        case 0x2da9f8u: goto label_2da9f8;
        case 0x2da9fcu: goto label_2da9fc;
        case 0x2daa00u: goto label_2daa00;
        case 0x2daa04u: goto label_2daa04;
        case 0x2daa08u: goto label_2daa08;
        case 0x2daa0cu: goto label_2daa0c;
        case 0x2daa10u: goto label_2daa10;
        case 0x2daa14u: goto label_2daa14;
        case 0x2daa18u: goto label_2daa18;
        case 0x2daa1cu: goto label_2daa1c;
        case 0x2daa20u: goto label_2daa20;
        case 0x2daa24u: goto label_2daa24;
        case 0x2daa28u: goto label_2daa28;
        case 0x2daa2cu: goto label_2daa2c;
        case 0x2daa30u: goto label_2daa30;
        case 0x2daa34u: goto label_2daa34;
        case 0x2daa38u: goto label_2daa38;
        case 0x2daa3cu: goto label_2daa3c;
        case 0x2daa40u: goto label_2daa40;
        case 0x2daa44u: goto label_2daa44;
        case 0x2daa48u: goto label_2daa48;
        case 0x2daa4cu: goto label_2daa4c;
        case 0x2daa50u: goto label_2daa50;
        case 0x2daa54u: goto label_2daa54;
        case 0x2daa58u: goto label_2daa58;
        case 0x2daa5cu: goto label_2daa5c;
        case 0x2daa60u: goto label_2daa60;
        case 0x2daa64u: goto label_2daa64;
        case 0x2daa68u: goto label_2daa68;
        case 0x2daa6cu: goto label_2daa6c;
        case 0x2daa70u: goto label_2daa70;
        case 0x2daa74u: goto label_2daa74;
        case 0x2daa78u: goto label_2daa78;
        case 0x2daa7cu: goto label_2daa7c;
        case 0x2daa80u: goto label_2daa80;
        case 0x2daa84u: goto label_2daa84;
        case 0x2daa88u: goto label_2daa88;
        case 0x2daa8cu: goto label_2daa8c;
        case 0x2daa90u: goto label_2daa90;
        case 0x2daa94u: goto label_2daa94;
        case 0x2daa98u: goto label_2daa98;
        case 0x2daa9cu: goto label_2daa9c;
        case 0x2daaa0u: goto label_2daaa0;
        case 0x2daaa4u: goto label_2daaa4;
        case 0x2daaa8u: goto label_2daaa8;
        case 0x2daaacu: goto label_2daaac;
        case 0x2daab0u: goto label_2daab0;
        case 0x2daab4u: goto label_2daab4;
        case 0x2daab8u: goto label_2daab8;
        case 0x2daabcu: goto label_2daabc;
        case 0x2daac0u: goto label_2daac0;
        case 0x2daac4u: goto label_2daac4;
        case 0x2daac8u: goto label_2daac8;
        case 0x2daaccu: goto label_2daacc;
        case 0x2daad0u: goto label_2daad0;
        case 0x2daad4u: goto label_2daad4;
        case 0x2daad8u: goto label_2daad8;
        case 0x2daadcu: goto label_2daadc;
        case 0x2daae0u: goto label_2daae0;
        case 0x2daae4u: goto label_2daae4;
        case 0x2daae8u: goto label_2daae8;
        case 0x2daaecu: goto label_2daaec;
        case 0x2daaf0u: goto label_2daaf0;
        case 0x2daaf4u: goto label_2daaf4;
        case 0x2daaf8u: goto label_2daaf8;
        case 0x2daafcu: goto label_2daafc;
        case 0x2dab00u: goto label_2dab00;
        case 0x2dab04u: goto label_2dab04;
        case 0x2dab08u: goto label_2dab08;
        case 0x2dab0cu: goto label_2dab0c;
        case 0x2dab10u: goto label_2dab10;
        case 0x2dab14u: goto label_2dab14;
        case 0x2dab18u: goto label_2dab18;
        case 0x2dab1cu: goto label_2dab1c;
        case 0x2dab20u: goto label_2dab20;
        case 0x2dab24u: goto label_2dab24;
        case 0x2dab28u: goto label_2dab28;
        case 0x2dab2cu: goto label_2dab2c;
        case 0x2dab30u: goto label_2dab30;
        case 0x2dab34u: goto label_2dab34;
        case 0x2dab38u: goto label_2dab38;
        case 0x2dab3cu: goto label_2dab3c;
        case 0x2dab40u: goto label_2dab40;
        case 0x2dab44u: goto label_2dab44;
        case 0x2dab48u: goto label_2dab48;
        case 0x2dab4cu: goto label_2dab4c;
        case 0x2dab50u: goto label_2dab50;
        case 0x2dab54u: goto label_2dab54;
        case 0x2dab58u: goto label_2dab58;
        case 0x2dab5cu: goto label_2dab5c;
        default: break;
    }

    ctx->pc = 0x2da9d0u;

label_2da9d0:
    // 0x2da9d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2da9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2da9d4:
    // 0x2da9d4: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2da9d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2da9d8:
    // 0x2da9d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2da9d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2da9dc:
    // 0x2da9dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2da9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2da9e0:
    // 0x2da9e0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2da9e0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2da9e4:
    // 0x2da9e4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2da9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2da9e8:
    // 0x2da9e8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2da9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2da9ec:
    // 0x2da9ec: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2da9f0:
    if (ctx->pc == 0x2DA9F0u) {
        ctx->pc = 0x2DA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9ECu;
        // 0x2da9f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DA9F4u;
        goto label_2da9f4;
    }
    ctx->pc = 0x2DA9ECu;
    {
        const bool branch_taken_0x2da9ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DA9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DA9ECu;
        // 0x2da9f0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2da9ec) {
            ctx->pc = 0x2DAA78u;
            goto label_2daa78;
        }
    }
    ctx->pc = 0x2DA9F4u;
label_2da9f4:
    // 0x2da9f4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2da9f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2da9f8:
    // 0x2da9f8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2da9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2da9fc:
    // 0x2da9fc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2da9fcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2daa00:
    // 0x2daa00: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2daa00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2daa04:
    // 0x2daa04: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2daa04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2daa08:
    // 0x2daa08: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2daa08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2daa0c:
    // 0x2daa0c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2daa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2daa10:
    // 0x2daa10: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2daa10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2daa14:
    // 0x2daa14: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2daa14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2daa18:
    // 0x2daa18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2daa18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2daa1c:
    // 0x2daa1c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2daa1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2daa20:
    // 0x2daa20: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2daa24:
    if (ctx->pc == 0x2DAA24u) {
        ctx->pc = 0x2DAA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA20u;
        // 0x2daa24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA28u;
        goto label_2daa28;
    }
    ctx->pc = 0x2DAA20u;
    {
        const bool branch_taken_0x2daa20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2daa20) {
            ctx->pc = 0x2DAA24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DAA20u;
            // 0x2daa24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DAA3Cu;
            goto label_2daa3c;
        }
    }
    ctx->pc = 0x2DAA28u;
label_2daa28:
    // 0x2daa28: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2daa28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2daa2c:
    // 0x2daa2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2daa2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2daa30:
    // 0x2daa30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2daa30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2daa34:
    // 0x2daa34: 0x10000006  b           . + 4 + (0x6 << 2)
label_2daa38:
    if (ctx->pc == 0x2DAA38u) {
        ctx->pc = 0x2DAA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA34u;
        // 0x2daa38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA3Cu;
        goto label_2daa3c;
    }
    ctx->pc = 0x2DAA34u;
    {
        const bool branch_taken_0x2daa34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA34u;
        // 0x2daa38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daa34) {
            ctx->pc = 0x2DAA50u;
            goto label_2daa50;
        }
    }
    ctx->pc = 0x2DAA3Cu;
label_2daa3c:
    // 0x2daa3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2daa3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2daa40:
    // 0x2daa40: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2daa40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2daa44:
    // 0x2daa44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2daa44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2daa48:
    // 0x2daa48: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2daa48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2daa4c:
    // 0x2daa4c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2daa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2daa50:
    // 0x2daa50: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2daa50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2daa54:
    // 0x2daa54: 0xc0c9d22  jal         func_327488
label_2daa58:
    if (ctx->pc == 0x2DAA58u) {
        ctx->pc = 0x2DAA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA54u;
        // 0x2daa58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA5Cu;
        goto label_2daa5c;
    }
    ctx->pc = 0x2DAA54u;
    SET_GPR_U32(ctx, 31, 0x2DAA5Cu);
    ctx->pc = 0x2DAA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA54u;
    // 0x2daa58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DAA54u, 0x2DAA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA5Cu;
label_2daa5c:
    // 0x2daa5c: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
label_2daa60:
    if (ctx->pc == 0x2DAA60u) {
        ctx->pc = 0x2DAA64u;
        goto label_2daa64;
    }
    ctx->pc = 0x2DAA5Cu;
    {
        const bool branch_taken_0x2daa5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2daa5c) {
            ctx->pc = 0x2DAA94u;
            goto label_2daa94;
        }
    }
    ctx->pc = 0x2DAA64u;
label_2daa64:
    // 0x2daa64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2daa64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2daa68:
    // 0x2daa68: 0xc0c7c90  jal         func_31F240
label_2daa6c:
    if (ctx->pc == 0x2DAA6Cu) {
        ctx->pc = 0x2DAA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA68u;
        // 0x2daa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA70u;
        goto label_2daa70;
    }
    ctx->pc = 0x2DAA68u;
    SET_GPR_U32(ctx, 31, 0x2DAA70u);
    ctx->pc = 0x2DAA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA68u;
    // 0x2daa6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DAA68u, 0x2DAA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA70u;
label_2daa70:
    // 0x2daa70: 0x10000008  b           . + 4 + (0x8 << 2)
label_2daa74:
    if (ctx->pc == 0x2DAA74u) {
        ctx->pc = 0x2DAA78u;
        goto label_2daa78;
    }
    ctx->pc = 0x2DAA70u;
    {
        const bool branch_taken_0x2daa70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2daa70) {
            ctx->pc = 0x2DAA94u;
            goto label_2daa94;
        }
    }
    ctx->pc = 0x2DAA78u;
label_2daa78:
    // 0x2daa78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2daa78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2daa7c:
    // 0x2daa7c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2daa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2daa80:
    // 0x2daa80: 0x40f809  jalr        $v0
label_2daa84:
    if (ctx->pc == 0x2DAA84u) {
        ctx->pc = 0x2DAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA80u;
        // 0x2daa84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA88u;
        goto label_2daa88;
    }
    ctx->pc = 0x2DAA80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DAA88u);
        ctx->pc = 0x2DAA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA80u;
        // 0x2daa84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAA80u, 0x2DAA88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAA88u;
label_2daa88:
    // 0x2daa88: 0xc0c4dba  jal         func_3136E8
label_2daa8c:
    if (ctx->pc == 0x2DAA8Cu) {
        ctx->pc = 0x2DAA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA88u;
        // 0x2daa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA90u;
        goto label_2daa90;
    }
    ctx->pc = 0x2DAA88u;
    SET_GPR_U32(ctx, 31, 0x2DAA90u);
    ctx->pc = 0x2DAA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAA88u;
    // 0x2daa8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DAA88u, 0x2DAA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAA90u;
label_2daa90:
    // 0x2daa90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2daa90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2daa94:
    // 0x2daa94: 0x1240002b  beqz        $s2, . + 4 + (0x2B << 2)
label_2daa98:
    if (ctx->pc == 0x2DAA98u) {
        ctx->pc = 0x2DAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA94u;
        // 0x2daa98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAA9Cu;
        goto label_2daa9c;
    }
    ctx->pc = 0x2DAA94u;
    {
        const bool branch_taken_0x2daa94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAA94u;
        // 0x2daa98: 0x3c020097  lui         $v0, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daa94) {
            ctx->pc = 0x2DAB44u;
            goto label_2dab44;
        }
    }
    ctx->pc = 0x2DAA9Cu;
label_2daa9c:
    // 0x2daa9c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2daa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2daaa0:
    // 0x2daaa0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2daaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2daaa4:
    // 0x2daaa4: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2daaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2daaa8:
    // 0x2daaa8: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2daaa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2daaac:
    // 0x2daaac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2daaacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2daab0:
    // 0x2daab0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2daab0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2daab4:
    // 0x2daab4: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2daab4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2daab8:
    // 0x2daab8: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2daab8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2daabc:
    // 0x2daabc: 0x30a3003f  andi        $v1, $a1, 0x3F
    ctx->pc = 0x2daabcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)63);
label_2daac0:
    // 0x2daac0: 0x10660004  beq         $v1, $a2, . + 4 + (0x4 << 2)
label_2daac4:
    if (ctx->pc == 0x2DAAC4u) {
        ctx->pc = 0x2DAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAC0u;
        // 0x2daac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAAC8u;
        goto label_2daac8;
    }
    ctx->pc = 0x2DAAC0u;
    {
        const bool branch_taken_0x2daac0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x2DAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAC0u;
        // 0x2daac4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daac0) {
            ctx->pc = 0x2DAAD4u;
            goto label_2daad4;
        }
    }
    ctx->pc = 0x2DAAC8u;
label_2daac8:
    // 0x2daac8: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2daac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2daacc:
    // 0x2daacc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2daad0:
    if (ctx->pc == 0x2DAAD0u) {
        ctx->pc = 0x2DAAD4u;
        goto label_2daad4;
    }
    ctx->pc = 0x2DAACCu;
    {
        const bool branch_taken_0x2daacc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2daacc) {
            ctx->pc = 0x2DAAE0u;
            goto label_2daae0;
        }
    }
    ctx->pc = 0x2DAAD4u;
label_2daad4:
    // 0x2daad4: 0x30a28000  andi        $v0, $a1, 0x8000
    ctx->pc = 0x2daad4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32768);
label_2daad8:
    // 0x2daad8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2daad8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2daadc:
    // 0x2daadc: 0xc2380b  movn        $a3, $a2, $v0
    ctx->pc = 0x2daadcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 6));
label_2daae0:
    // 0x2daae0: 0x10e00018  beqz        $a3, . + 4 + (0x18 << 2)
label_2daae4:
    if (ctx->pc == 0x2DAAE4u) {
        ctx->pc = 0x2DAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAE0u;
        // 0x2daae4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAAE8u;
        goto label_2daae8;
    }
    ctx->pc = 0x2DAAE0u;
    {
        const bool branch_taken_0x2daae0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DAAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAE0u;
        // 0x2daae4: 0x3c060089  lui         $a2, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2daae0) {
            ctx->pc = 0x2DAB44u;
            goto label_2dab44;
        }
    }
    ctx->pc = 0x2DAAE8u;
label_2daae8:
    // 0x2daae8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2daae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2daaec:
    // 0x2daaec: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2daaecu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2daaf0:
    // 0x2daaf0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2daaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2daaf4:
    // 0x2daaf4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2daaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2daaf8:
    // 0x2daaf8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2daaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2daafc:
    // 0x2daafc: 0xc0c5c68  jal         func_3171A0
label_2dab00:
    if (ctx->pc == 0x2DAB00u) {
        ctx->pc = 0x2DAB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAAFCu;
        // 0x2dab00: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB04u;
        goto label_2dab04;
    }
    ctx->pc = 0x2DAAFCu;
    SET_GPR_U32(ctx, 31, 0x2DAB04u);
    ctx->pc = 0x2DAB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAAFCu;
    // 0x2dab00: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DAAFCu, 0x2DAB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB04u;
label_2dab04:
    // 0x2dab04: 0xc0b789a  jal         func_2DE268
label_2dab08:
    if (ctx->pc == 0x2DAB08u) {
        ctx->pc = 0x2DAB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB04u;
        // 0x2dab08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB0Cu;
        goto label_2dab0c;
    }
    ctx->pc = 0x2DAB04u;
    SET_GPR_U32(ctx, 31, 0x2DAB0Cu);
    ctx->pc = 0x2DAB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB04u;
    // 0x2dab08: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DE268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DE268u, 0x2DAB04u, 0x2DAB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB0Cu;
label_2dab0c:
    // 0x2dab0c: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2dab0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2dab10:
    // 0x2dab10: 0xc0c7ba0  jal         func_31EE80
label_2dab14:
    if (ctx->pc == 0x2DAB14u) {
        ctx->pc = 0x2DAB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB10u;
        // 0x2dab14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB18u;
        goto label_2dab18;
    }
    ctx->pc = 0x2DAB10u;
    SET_GPR_U32(ctx, 31, 0x2DAB18u);
    ctx->pc = 0x2DAB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DAB10u;
    // 0x2dab14: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2DAB10u, 0x2DAB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DAB18u;
label_2dab18:
    // 0x2dab18: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2dab18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2dab1c:
    // 0x2dab1c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dab1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dab20:
    // 0x2dab20: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dab20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dab24:
    // 0x2dab24: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dab24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dab28:
    // 0x2dab28: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dab2c:
    if (ctx->pc == 0x2DAB2Cu) {
        ctx->pc = 0x2DAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB28u;
        // 0x2dab2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB30u;
        goto label_2dab30;
    }
    ctx->pc = 0x2DAB28u;
    {
        const bool branch_taken_0x2dab28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DAB2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB28u;
        // 0x2dab2c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dab28) {
            ctx->pc = 0x2DAB44u;
            goto label_2dab44;
        }
    }
    ctx->pc = 0x2DAB30u;
label_2dab30:
    // 0x2dab30: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dab30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dab34:
    // 0x2dab34: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dab34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dab38:
    // 0x2dab38: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dab38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dab3c:
    // 0x2dab3c: 0xa0f809  jalr        $a1
label_2dab40:
    if (ctx->pc == 0x2DAB40u) {
        ctx->pc = 0x2DAB44u;
        goto label_2dab44;
    }
    ctx->pc = 0x2DAB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DAB44u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAB3Cu, 0x2DAB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DAB44u;
label_2dab44:
    // 0x2dab44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2dab44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dab48:
    // 0x2dab48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2dab48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2dab4c:
    // 0x2dab4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2dab4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2dab50:
    // 0x2dab50: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2dab50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2dab54:
    // 0x2dab54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2dab54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2dab58:
    // 0x2dab58: 0x3e00008  jr          $ra
label_2dab5c:
    if (ctx->pc == 0x2DAB5Cu) {
        ctx->pc = 0x2DAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB58u;
        // 0x2dab5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DAB60u;
        goto label_fallthrough_0x2dab58;
    }
    ctx->pc = 0x2DAB58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DAB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DAB58u;
        // 0x2dab5c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DAB58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2dab58:
    ctx->pc = 0x2DAB60u;
}
