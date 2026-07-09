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

// Function: FUN_0030bb00
// Address: 0x30bb00 - 0x30bc34
void FUN_0030bb00_0x30bb00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030bb00_0x30bb00");
#endif

    switch (ctx->pc) {
        case 0x30bb00u: goto label_30bb00;
        case 0x30bb04u: goto label_30bb04;
        case 0x30bb08u: goto label_30bb08;
        case 0x30bb0cu: goto label_30bb0c;
        case 0x30bb10u: goto label_30bb10;
        case 0x30bb14u: goto label_30bb14;
        case 0x30bb18u: goto label_30bb18;
        case 0x30bb1cu: goto label_30bb1c;
        case 0x30bb20u: goto label_30bb20;
        case 0x30bb24u: goto label_30bb24;
        case 0x30bb28u: goto label_30bb28;
        case 0x30bb2cu: goto label_30bb2c;
        case 0x30bb30u: goto label_30bb30;
        case 0x30bb34u: goto label_30bb34;
        case 0x30bb38u: goto label_30bb38;
        case 0x30bb3cu: goto label_30bb3c;
        case 0x30bb40u: goto label_30bb40;
        case 0x30bb44u: goto label_30bb44;
        case 0x30bb48u: goto label_30bb48;
        case 0x30bb4cu: goto label_30bb4c;
        case 0x30bb50u: goto label_30bb50;
        case 0x30bb54u: goto label_30bb54;
        case 0x30bb58u: goto label_30bb58;
        case 0x30bb5cu: goto label_30bb5c;
        case 0x30bb60u: goto label_30bb60;
        case 0x30bb64u: goto label_30bb64;
        case 0x30bb68u: goto label_30bb68;
        case 0x30bb6cu: goto label_30bb6c;
        case 0x30bb70u: goto label_30bb70;
        case 0x30bb74u: goto label_30bb74;
        case 0x30bb78u: goto label_30bb78;
        case 0x30bb7cu: goto label_30bb7c;
        case 0x30bb80u: goto label_30bb80;
        case 0x30bb84u: goto label_30bb84;
        case 0x30bb88u: goto label_30bb88;
        case 0x30bb8cu: goto label_30bb8c;
        case 0x30bb90u: goto label_30bb90;
        case 0x30bb94u: goto label_30bb94;
        case 0x30bb98u: goto label_30bb98;
        case 0x30bb9cu: goto label_30bb9c;
        case 0x30bba0u: goto label_30bba0;
        case 0x30bba4u: goto label_30bba4;
        case 0x30bba8u: goto label_30bba8;
        case 0x30bbacu: goto label_30bbac;
        case 0x30bbb0u: goto label_30bbb0;
        case 0x30bbb4u: goto label_30bbb4;
        case 0x30bbb8u: goto label_30bbb8;
        case 0x30bbbcu: goto label_30bbbc;
        case 0x30bbc0u: goto label_30bbc0;
        case 0x30bbc4u: goto label_30bbc4;
        case 0x30bbc8u: goto label_30bbc8;
        case 0x30bbccu: goto label_30bbcc;
        case 0x30bbd0u: goto label_30bbd0;
        case 0x30bbd4u: goto label_30bbd4;
        case 0x30bbd8u: goto label_30bbd8;
        case 0x30bbdcu: goto label_30bbdc;
        case 0x30bbe0u: goto label_30bbe0;
        case 0x30bbe4u: goto label_30bbe4;
        case 0x30bbe8u: goto label_30bbe8;
        case 0x30bbecu: goto label_30bbec;
        case 0x30bbf0u: goto label_30bbf0;
        case 0x30bbf4u: goto label_30bbf4;
        case 0x30bbf8u: goto label_30bbf8;
        case 0x30bbfcu: goto label_30bbfc;
        case 0x30bc00u: goto label_30bc00;
        case 0x30bc04u: goto label_30bc04;
        case 0x30bc08u: goto label_30bc08;
        case 0x30bc0cu: goto label_30bc0c;
        case 0x30bc10u: goto label_30bc10;
        case 0x30bc14u: goto label_30bc14;
        case 0x30bc18u: goto label_30bc18;
        case 0x30bc1cu: goto label_30bc1c;
        case 0x30bc20u: goto label_30bc20;
        case 0x30bc24u: goto label_30bc24;
        case 0x30bc28u: goto label_30bc28;
        case 0x30bc2cu: goto label_30bc2c;
        case 0x30bc30u: goto label_30bc30;
        default: break;
    }

    ctx->pc = 0x30bb00u;

label_30bb00:
    // 0x30bb00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30bb00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30bb04:
    // 0x30bb04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x30bb04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_30bb08:
    // 0x30bb08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x30bb08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_30bb0c:
    // 0x30bb0c: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30bb10:
    if (ctx->pc == 0x30BB10u) {
        ctx->pc = 0x30BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB0Cu;
        // 0x30bb10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB14u;
        goto label_30bb14;
    }
    ctx->pc = 0x30BB0Cu;
    {
        const bool branch_taken_0x30bb0c = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB0Cu;
        // 0x30bb10: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb0c) {
            ctx->pc = 0x30BB20u;
            goto label_30bb20;
        }
    }
    ctx->pc = 0x30BB14u;
label_30bb14:
    // 0x30bb14: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bb14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bb18:
    // 0x30bb18: 0x10000041  b           . + 4 + (0x41 << 2)
label_30bb1c:
    if (ctx->pc == 0x30BB1Cu) {
        ctx->pc = 0x30BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB18u;
        // 0x30bb1c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB20u;
        goto label_30bb20;
    }
    ctx->pc = 0x30BB18u;
    {
        const bool branch_taken_0x30bb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB18u;
        // 0x30bb1c: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb18) {
            ctx->pc = 0x30BC20u;
            goto label_30bc20;
        }
    }
    ctx->pc = 0x30BB20u;
label_30bb20:
    // 0x30bb20: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30bb20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30bb24:
    // 0x30bb24: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30bb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30bb28:
    // 0x30bb28: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30bb2c:
    // 0x30bb2c: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30bb2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30bb30:
    // 0x30bb30: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30bb30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30bb34:
    // 0x30bb34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30bb34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30bb38:
    // 0x30bb38: 0xc0c5bba  jal         func_316EE8
label_30bb3c:
    if (ctx->pc == 0x30BB3Cu) {
        ctx->pc = 0x30BB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB38u;
        // 0x30bb3c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB40u;
        goto label_30bb40;
    }
    ctx->pc = 0x30BB38u;
    SET_GPR_U32(ctx, 31, 0x30BB40u);
    ctx->pc = 0x30BB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BB38u;
    // 0x30bb3c: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30BB38u, 0x30BB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BB40u;
label_30bb40:
    // 0x30bb40: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x30bb40u;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
label_30bb44:
    // 0x30bb44: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x30bb44u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30bb48:
    // 0x30bb48: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x30bb48u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_30bb4c:
    // 0x30bb4c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
label_30bb50:
    if (ctx->pc == 0x30BB50u) {
        ctx->pc = 0x30BB54u;
        goto label_30bb54;
    }
    ctx->pc = 0x30BB4Cu;
    {
        const bool branch_taken_0x30bb4c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x30bb4c) {
            ctx->pc = 0x30BB64u;
            goto label_30bb64;
        }
    }
    ctx->pc = 0x30BB54u;
label_30bb54:
    // 0x30bb54: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x30bb54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_30bb58:
    // 0x30bb58: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30bb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30bb5c:
    // 0x30bb5c: 0x10000004  b           . + 4 + (0x4 << 2)
label_30bb60:
    if (ctx->pc == 0x30BB60u) {
        ctx->pc = 0x30BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB5Cu;
        // 0x30bb60: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB64u;
        goto label_30bb64;
    }
    ctx->pc = 0x30BB5Cu;
    {
        const bool branch_taken_0x30bb5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB5Cu;
        // 0x30bb60: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb5c) {
            ctx->pc = 0x30BB70u;
            goto label_30bb70;
        }
    }
    ctx->pc = 0x30BB64u;
label_30bb64:
    // 0x30bb64: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x30bb64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
label_30bb68:
    // 0x30bb68: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x30bb68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_30bb6c:
    // 0x30bb6c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x30bb6cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
label_30bb70:
    // 0x30bb70: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x30bb70u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
label_30bb74:
    // 0x30bb74: 0x44110800  mfc1        $s1, $f1
    ctx->pc = 0x30bb74u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 17, bits); }
label_30bb78:
    // 0x30bb78: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30bb78u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30bb7c:
    // 0x30bb7c: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x30bb7cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_30bb80:
    // 0x30bb80: 0x1200001a  beqz        $s0, . + 4 + (0x1A << 2)
label_30bb84:
    if (ctx->pc == 0x30BB84u) {
        ctx->pc = 0x30BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB80u;
        // 0x30bb84: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BB88u;
        goto label_30bb88;
    }
    ctx->pc = 0x30BB80u;
    {
        const bool branch_taken_0x30bb80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BB80u;
        // 0x30bb84: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bb80) {
            ctx->pc = 0x30BBECu;
            goto label_30bbec;
        }
    }
    ctx->pc = 0x30BB88u;
label_30bb88:
    // 0x30bb88: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30bb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30bb8c:
    // 0x30bb8c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30bb8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30bb90:
    // 0x30bb90: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30bb90u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30bb94:
    // 0x30bb94: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30bb94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30bb98:
    // 0x30bb98: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30bb98u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30bb9c:
    // 0x30bb9c: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x30bb9cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_30bba0:
    // 0x30bba0: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30bba0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30bba4:
    // 0x30bba4: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30bba4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30bba8:
    // 0x30bba8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30bba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30bbac:
    // 0x30bbac: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30bbacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30bbb0:
    // 0x30bbb0: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30bbb4:
    if (ctx->pc == 0x30BBB4u) {
        ctx->pc = 0x30BBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBB0u;
        // 0x30bbb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBB8u;
        goto label_30bbb8;
    }
    ctx->pc = 0x30BBB0u;
    {
        const bool branch_taken_0x30bbb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30bbb0) {
            ctx->pc = 0x30BBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30BBB0u;
            // 0x30bbb4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30BBCCu;
            goto label_30bbcc;
        }
    }
    ctx->pc = 0x30BBB8u;
label_30bbb8:
    // 0x30bbb8: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30bbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30bbbc:
    // 0x30bbbc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30bbbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30bbc0:
    // 0x30bbc0: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30bbc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30bbc4:
    // 0x30bbc4: 0x10000006  b           . + 4 + (0x6 << 2)
label_30bbc8:
    if (ctx->pc == 0x30BBC8u) {
        ctx->pc = 0x30BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBC4u;
        // 0x30bbc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBCCu;
        goto label_30bbcc;
    }
    ctx->pc = 0x30BBC4u;
    {
        const bool branch_taken_0x30bbc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BBC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBC4u;
        // 0x30bbc8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bbc4) {
            ctx->pc = 0x30BBE0u;
            goto label_30bbe0;
        }
    }
    ctx->pc = 0x30BBCCu;
label_30bbcc:
    // 0x30bbcc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30bbccu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30bbd0:
    // 0x30bbd0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30bbd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30bbd4:
    // 0x30bbd4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30bbd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30bbd8:
    // 0x30bbd8: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30bbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30bbdc:
    // 0x30bbdc: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30bbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30bbe0:
    // 0x30bbe0: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bbe4:
    // 0x30bbe4: 0x1000000e  b           . + 4 + (0xE << 2)
label_30bbe8:
    if (ctx->pc == 0x30BBE8u) {
        ctx->pc = 0x30BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBE4u;
        // 0x30bbe8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBECu;
        goto label_30bbec;
    }
    ctx->pc = 0x30BBE4u;
    {
        const bool branch_taken_0x30bbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30BBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBE4u;
        // 0x30bbe8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30bbe4) {
            ctx->pc = 0x30BC20u;
            goto label_30bc20;
        }
    }
    ctx->pc = 0x30BBECu;
label_30bbec:
    // 0x30bbec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30bbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30bbf0:
    // 0x30bbf0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30bbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30bbf4:
    // 0x30bbf4: 0x40f809  jalr        $v0
label_30bbf8:
    if (ctx->pc == 0x30BBF8u) {
        ctx->pc = 0x30BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBF4u;
        // 0x30bbf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BBFCu;
        goto label_30bbfc;
    }
    ctx->pc = 0x30BBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30BBFCu);
        ctx->pc = 0x30BBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BBF4u;
        // 0x30bbf8: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BBF4u, 0x30BBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30BBFCu;
label_30bbfc:
    // 0x30bbfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30bbfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30bc00:
    // 0x30bc00: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30bc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_30bc04:
    // 0x30bc04: 0xc0ca318  jal         func_328C60
label_30bc08:
    if (ctx->pc == 0x30BC08u) {
        ctx->pc = 0x30BC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC04u;
        // 0x30bc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC0Cu;
        goto label_30bc0c;
    }
    ctx->pc = 0x30BC04u;
    SET_GPR_U32(ctx, 31, 0x30BC0Cu);
    ctx->pc = 0x30BC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30BC04u;
    // 0x30bc08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30BC04u, 0x30BC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30BC0Cu;
label_30bc0c:
    // 0x30bc0c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30bc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30bc10:
    // 0x30bc10: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x30bc10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_30bc14:
    // 0x30bc14: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x30bc14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_30bc18:
    // 0x30bc18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30bc18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30bc1c:
    // 0x30bc1c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30bc1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30bc20:
    // 0x30bc20: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x30bc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_30bc24:
    // 0x30bc24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x30bc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30bc28:
    // 0x30bc28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30bc28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30bc2c:
    // 0x30bc2c: 0x3e00008  jr          $ra
label_30bc30:
    if (ctx->pc == 0x30BC30u) {
        ctx->pc = 0x30BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC2Cu;
        // 0x30bc30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30BC34u;
        goto label_fallthrough_0x30bc2c;
    }
    ctx->pc = 0x30BC2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30BC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30BC2Cu;
        // 0x30bc30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30BC2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30bc2c:
    ctx->pc = 0x30BC34u;
}
