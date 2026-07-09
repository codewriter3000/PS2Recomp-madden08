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

// Function: FUN_002ffc88
// Address: 0x2ffc88 - 0x2ffd98
void FUN_002ffc88_0x2ffc88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ffc88_0x2ffc88");
#endif

    switch (ctx->pc) {
        case 0x2ffc88u: goto label_2ffc88;
        case 0x2ffc8cu: goto label_2ffc8c;
        case 0x2ffc90u: goto label_2ffc90;
        case 0x2ffc94u: goto label_2ffc94;
        case 0x2ffc98u: goto label_2ffc98;
        case 0x2ffc9cu: goto label_2ffc9c;
        case 0x2ffca0u: goto label_2ffca0;
        case 0x2ffca4u: goto label_2ffca4;
        case 0x2ffca8u: goto label_2ffca8;
        case 0x2ffcacu: goto label_2ffcac;
        case 0x2ffcb0u: goto label_2ffcb0;
        case 0x2ffcb4u: goto label_2ffcb4;
        case 0x2ffcb8u: goto label_2ffcb8;
        case 0x2ffcbcu: goto label_2ffcbc;
        case 0x2ffcc0u: goto label_2ffcc0;
        case 0x2ffcc4u: goto label_2ffcc4;
        case 0x2ffcc8u: goto label_2ffcc8;
        case 0x2ffcccu: goto label_2ffccc;
        case 0x2ffcd0u: goto label_2ffcd0;
        case 0x2ffcd4u: goto label_2ffcd4;
        case 0x2ffcd8u: goto label_2ffcd8;
        case 0x2ffcdcu: goto label_2ffcdc;
        case 0x2ffce0u: goto label_2ffce0;
        case 0x2ffce4u: goto label_2ffce4;
        case 0x2ffce8u: goto label_2ffce8;
        case 0x2ffcecu: goto label_2ffcec;
        case 0x2ffcf0u: goto label_2ffcf0;
        case 0x2ffcf4u: goto label_2ffcf4;
        case 0x2ffcf8u: goto label_2ffcf8;
        case 0x2ffcfcu: goto label_2ffcfc;
        case 0x2ffd00u: goto label_2ffd00;
        case 0x2ffd04u: goto label_2ffd04;
        case 0x2ffd08u: goto label_2ffd08;
        case 0x2ffd0cu: goto label_2ffd0c;
        case 0x2ffd10u: goto label_2ffd10;
        case 0x2ffd14u: goto label_2ffd14;
        case 0x2ffd18u: goto label_2ffd18;
        case 0x2ffd1cu: goto label_2ffd1c;
        case 0x2ffd20u: goto label_2ffd20;
        case 0x2ffd24u: goto label_2ffd24;
        case 0x2ffd28u: goto label_2ffd28;
        case 0x2ffd2cu: goto label_2ffd2c;
        case 0x2ffd30u: goto label_2ffd30;
        case 0x2ffd34u: goto label_2ffd34;
        case 0x2ffd38u: goto label_2ffd38;
        case 0x2ffd3cu: goto label_2ffd3c;
        case 0x2ffd40u: goto label_2ffd40;
        case 0x2ffd44u: goto label_2ffd44;
        case 0x2ffd48u: goto label_2ffd48;
        case 0x2ffd4cu: goto label_2ffd4c;
        case 0x2ffd50u: goto label_2ffd50;
        case 0x2ffd54u: goto label_2ffd54;
        case 0x2ffd58u: goto label_2ffd58;
        case 0x2ffd5cu: goto label_2ffd5c;
        case 0x2ffd60u: goto label_2ffd60;
        case 0x2ffd64u: goto label_2ffd64;
        case 0x2ffd68u: goto label_2ffd68;
        case 0x2ffd6cu: goto label_2ffd6c;
        case 0x2ffd70u: goto label_2ffd70;
        case 0x2ffd74u: goto label_2ffd74;
        case 0x2ffd78u: goto label_2ffd78;
        case 0x2ffd7cu: goto label_2ffd7c;
        case 0x2ffd80u: goto label_2ffd80;
        case 0x2ffd84u: goto label_2ffd84;
        case 0x2ffd88u: goto label_2ffd88;
        case 0x2ffd8cu: goto label_2ffd8c;
        case 0x2ffd90u: goto label_2ffd90;
        case 0x2ffd94u: goto label_2ffd94;
        default: break;
    }

    ctx->pc = 0x2ffc88u;

label_2ffc88:
    // 0x2ffc88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffc88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ffc8c:
    // 0x2ffc8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ffc8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ffc90:
    // 0x2ffc90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ffc90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ffc94:
    // 0x2ffc94: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_2ffc98:
    if (ctx->pc == 0x2FFC98u) {
        ctx->pc = 0x2FFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC94u;
        // 0x2ffc98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFC9Cu;
        goto label_2ffc9c;
    }
    ctx->pc = 0x2FFC94u;
    {
        const bool branch_taken_0x2ffc94 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x2FFC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFC94u;
        // 0x2ffc98: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffc94) {
            ctx->pc = 0x2FFCA8u;
            goto label_2ffca8;
        }
    }
    ctx->pc = 0x2FFC9Cu;
label_2ffc9c:
    // 0x2ffc9c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffc9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffca0:
    // 0x2ffca0: 0x10000039  b           . + 4 + (0x39 << 2)
label_2ffca4:
    if (ctx->pc == 0x2FFCA4u) {
        ctx->pc = 0x2FFCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFCA0u;
        // 0x2ffca4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFCA8u;
        goto label_2ffca8;
    }
    ctx->pc = 0x2FFCA0u;
    {
        const bool branch_taken_0x2ffca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFCA0u;
        // 0x2ffca4: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffca0) {
            ctx->pc = 0x2FFD88u;
            goto label_2ffd88;
        }
    }
    ctx->pc = 0x2FFCA8u;
label_2ffca8:
    // 0x2ffca8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ffca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ffcac:
    // 0x2ffcac: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2ffcacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2ffcb0:
    // 0x2ffcb0: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2ffcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ffcb4:
    // 0x2ffcb4: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ffcb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ffcb8:
    // 0x2ffcb8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ffcb8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ffcbc:
    // 0x2ffcbc: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ffcbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ffcc0:
    // 0x2ffcc0: 0xc0c5b7a  jal         func_316DE8
label_2ffcc4:
    if (ctx->pc == 0x2FFCC4u) {
        ctx->pc = 0x2FFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFCC0u;
        // 0x2ffcc4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFCC8u;
        goto label_2ffcc8;
    }
    ctx->pc = 0x2FFCC0u;
    SET_GPR_U32(ctx, 31, 0x2FFCC8u);
    ctx->pc = 0x2FFCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFCC0u;
    // 0x2ffcc4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FFCC0u, 0x2FFCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFCC8u;
label_2ffcc8:
    // 0x2ffcc8: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x2ffcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
label_2ffccc:
    // 0x2ffccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffcccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffcd0:
    // 0x2ffcd0: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x2ffcd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_2ffcd4:
    // 0x2ffcd4: 0x2485001c  addiu       $a1, $a0, 0x1C
    ctx->pc = 0x2ffcd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_2ffcd8:
    // 0x2ffcd8: 0xc0bf864  jal         func_2FE190
label_2ffcdc:
    if (ctx->pc == 0x2FFCDCu) {
        ctx->pc = 0x2FFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFCD8u;
        // 0x2ffcdc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFCE0u;
        goto label_2ffce0;
    }
    ctx->pc = 0x2FFCD8u;
    SET_GPR_U32(ctx, 31, 0x2FFCE0u);
    ctx->pc = 0x2FFCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFCD8u;
    // 0x2ffcdc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2FFCD8u, 0x2FFCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFCE0u;
label_2ffce0:
    // 0x2ffce0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2ffce0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2ffce4:
    // 0x2ffce4: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2ffce4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2ffce8:
    // 0x2ffce8: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2ffcec:
    if (ctx->pc == 0x2FFCECu) {
        ctx->pc = 0x2FFCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFCE8u;
        // 0x2ffcec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFCF0u;
        goto label_2ffcf0;
    }
    ctx->pc = 0x2FFCE8u;
    {
        const bool branch_taken_0x2ffce8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFCE8u;
        // 0x2ffcec: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffce8) {
            ctx->pc = 0x2FFD54u;
            goto label_2ffd54;
        }
    }
    ctx->pc = 0x2FFCF0u;
label_2ffcf0:
    // 0x2ffcf0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ffcf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ffcf4:
    // 0x2ffcf4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2ffcf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2ffcf8:
    // 0x2ffcf8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ffcf8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ffcfc:
    // 0x2ffcfc: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2ffcfcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ffd00:
    // 0x2ffd00: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ffd00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ffd04:
    // 0x2ffd04: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2ffd04u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2ffd08:
    // 0x2ffd08: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2ffd08u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ffd0c:
    // 0x2ffd0c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ffd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ffd10:
    // 0x2ffd10: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ffd10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ffd14:
    // 0x2ffd14: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ffd14u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ffd18:
    // 0x2ffd18: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ffd1c:
    if (ctx->pc == 0x2FFD1Cu) {
        ctx->pc = 0x2FFD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD18u;
        // 0x2ffd1c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFD20u;
        goto label_2ffd20;
    }
    ctx->pc = 0x2FFD18u;
    {
        const bool branch_taken_0x2ffd18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ffd18) {
            ctx->pc = 0x2FFD1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFD18u;
            // 0x2ffd1c: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFD34u;
            goto label_2ffd34;
        }
    }
    ctx->pc = 0x2FFD20u;
label_2ffd20:
    // 0x2ffd20: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ffd20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ffd24:
    // 0x2ffd24: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ffd24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ffd28:
    // 0x2ffd28: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ffd28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ffd2c:
    // 0x2ffd2c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ffd30:
    if (ctx->pc == 0x2FFD30u) {
        ctx->pc = 0x2FFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD2Cu;
        // 0x2ffd30: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFD34u;
        goto label_2ffd34;
    }
    ctx->pc = 0x2FFD2Cu;
    {
        const bool branch_taken_0x2ffd2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD2Cu;
        // 0x2ffd30: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffd2c) {
            ctx->pc = 0x2FFD48u;
            goto label_2ffd48;
        }
    }
    ctx->pc = 0x2FFD34u;
label_2ffd34:
    // 0x2ffd34: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ffd34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ffd38:
    // 0x2ffd38: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ffd38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ffd3c:
    // 0x2ffd3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ffd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ffd40:
    // 0x2ffd40: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ffd40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ffd44:
    // 0x2ffd44: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ffd44u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ffd48:
    // 0x2ffd48: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2ffd48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ffd4c:
    // 0x2ffd4c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ffd50:
    if (ctx->pc == 0x2FFD50u) {
        ctx->pc = 0x2FFD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD4Cu;
        // 0x2ffd50: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFD54u;
        goto label_2ffd54;
    }
    ctx->pc = 0x2FFD4Cu;
    {
        const bool branch_taken_0x2ffd4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD4Cu;
        // 0x2ffd50: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffd4c) {
            ctx->pc = 0x2FFD88u;
            goto label_2ffd88;
        }
    }
    ctx->pc = 0x2FFD54u;
label_2ffd54:
    // 0x2ffd54: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffd54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffd58:
    // 0x2ffd58: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ffd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ffd5c:
    // 0x2ffd5c: 0x40f809  jalr        $v0
label_2ffd60:
    if (ctx->pc == 0x2FFD60u) {
        ctx->pc = 0x2FFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD5Cu;
        // 0x2ffd60: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFD64u;
        goto label_2ffd64;
    }
    ctx->pc = 0x2FFD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FFD64u);
        ctx->pc = 0x2FFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD5Cu;
        // 0x2ffd60: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFD5Cu, 0x2FFD64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FFD64u;
label_2ffd64:
    // 0x2ffd64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ffd64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ffd68:
    // 0x2ffd68: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ffd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ffd6c:
    // 0x2ffd6c: 0xc0ca318  jal         func_328C60
label_2ffd70:
    if (ctx->pc == 0x2FFD70u) {
        ctx->pc = 0x2FFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD6Cu;
        // 0x2ffd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFD74u;
        goto label_2ffd74;
    }
    ctx->pc = 0x2FFD6Cu;
    SET_GPR_U32(ctx, 31, 0x2FFD74u);
    ctx->pc = 0x2FFD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFD6Cu;
    // 0x2ffd70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FFD6Cu, 0x2FFD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFD74u;
label_2ffd74:
    // 0x2ffd74: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ffd74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ffd78:
    // 0x2ffd78: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ffd78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ffd7c:
    // 0x2ffd7c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ffd7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ffd80:
    // 0x2ffd80: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ffd80u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffd84:
    // 0x2ffd84: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ffd84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ffd88:
    // 0x2ffd88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ffd88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ffd8c:
    // 0x2ffd8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ffd8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ffd90:
    // 0x2ffd90: 0x3e00008  jr          $ra
label_2ffd94:
    if (ctx->pc == 0x2FFD94u) {
        ctx->pc = 0x2FFD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD90u;
        // 0x2ffd94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFD98u;
        goto label_fallthrough_0x2ffd90;
    }
    ctx->pc = 0x2FFD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFD90u;
        // 0x2ffd94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFD90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ffd90:
    ctx->pc = 0x2FFD98u;
}
