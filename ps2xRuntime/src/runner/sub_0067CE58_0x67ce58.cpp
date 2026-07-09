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

// Function: sub_0067CE58
// Address: 0x67ce58 - 0x67cfe8
void sub_0067CE58_0x67ce58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067CE58_0x67ce58");
#endif

    switch (ctx->pc) {
        case 0x67ce58u: goto label_67ce58;
        case 0x67ce5cu: goto label_67ce5c;
        case 0x67ce60u: goto label_67ce60;
        case 0x67ce64u: goto label_67ce64;
        case 0x67ce68u: goto label_67ce68;
        case 0x67ce6cu: goto label_67ce6c;
        case 0x67ce70u: goto label_67ce70;
        case 0x67ce74u: goto label_67ce74;
        case 0x67ce78u: goto label_67ce78;
        case 0x67ce7cu: goto label_67ce7c;
        case 0x67ce80u: goto label_67ce80;
        case 0x67ce84u: goto label_67ce84;
        case 0x67ce88u: goto label_67ce88;
        case 0x67ce8cu: goto label_67ce8c;
        case 0x67ce90u: goto label_67ce90;
        case 0x67ce94u: goto label_67ce94;
        case 0x67ce98u: goto label_67ce98;
        case 0x67ce9cu: goto label_67ce9c;
        case 0x67cea0u: goto label_67cea0;
        case 0x67cea4u: goto label_67cea4;
        case 0x67cea8u: goto label_67cea8;
        case 0x67ceacu: goto label_67ceac;
        case 0x67ceb0u: goto label_67ceb0;
        case 0x67ceb4u: goto label_67ceb4;
        case 0x67ceb8u: goto label_67ceb8;
        case 0x67cebcu: goto label_67cebc;
        case 0x67cec0u: goto label_67cec0;
        case 0x67cec4u: goto label_67cec4;
        case 0x67cec8u: goto label_67cec8;
        case 0x67ceccu: goto label_67cecc;
        case 0x67ced0u: goto label_67ced0;
        case 0x67ced4u: goto label_67ced4;
        case 0x67ced8u: goto label_67ced8;
        case 0x67cedcu: goto label_67cedc;
        case 0x67cee0u: goto label_67cee0;
        case 0x67cee4u: goto label_67cee4;
        case 0x67cee8u: goto label_67cee8;
        case 0x67ceecu: goto label_67ceec;
        case 0x67cef0u: goto label_67cef0;
        case 0x67cef4u: goto label_67cef4;
        case 0x67cef8u: goto label_67cef8;
        case 0x67cefcu: goto label_67cefc;
        case 0x67cf00u: goto label_67cf00;
        case 0x67cf04u: goto label_67cf04;
        case 0x67cf08u: goto label_67cf08;
        case 0x67cf0cu: goto label_67cf0c;
        case 0x67cf10u: goto label_67cf10;
        case 0x67cf14u: goto label_67cf14;
        case 0x67cf18u: goto label_67cf18;
        case 0x67cf1cu: goto label_67cf1c;
        case 0x67cf20u: goto label_67cf20;
        case 0x67cf24u: goto label_67cf24;
        case 0x67cf28u: goto label_67cf28;
        case 0x67cf2cu: goto label_67cf2c;
        case 0x67cf30u: goto label_67cf30;
        case 0x67cf34u: goto label_67cf34;
        case 0x67cf38u: goto label_67cf38;
        case 0x67cf3cu: goto label_67cf3c;
        case 0x67cf40u: goto label_67cf40;
        case 0x67cf44u: goto label_67cf44;
        case 0x67cf48u: goto label_67cf48;
        case 0x67cf4cu: goto label_67cf4c;
        case 0x67cf50u: goto label_67cf50;
        case 0x67cf54u: goto label_67cf54;
        case 0x67cf58u: goto label_67cf58;
        case 0x67cf5cu: goto label_67cf5c;
        case 0x67cf60u: goto label_67cf60;
        case 0x67cf64u: goto label_67cf64;
        case 0x67cf68u: goto label_67cf68;
        case 0x67cf6cu: goto label_67cf6c;
        case 0x67cf70u: goto label_67cf70;
        case 0x67cf74u: goto label_67cf74;
        case 0x67cf78u: goto label_67cf78;
        case 0x67cf7cu: goto label_67cf7c;
        case 0x67cf80u: goto label_67cf80;
        case 0x67cf84u: goto label_67cf84;
        case 0x67cf88u: goto label_67cf88;
        case 0x67cf8cu: goto label_67cf8c;
        case 0x67cf90u: goto label_67cf90;
        case 0x67cf94u: goto label_67cf94;
        case 0x67cf98u: goto label_67cf98;
        case 0x67cf9cu: goto label_67cf9c;
        case 0x67cfa0u: goto label_67cfa0;
        case 0x67cfa4u: goto label_67cfa4;
        case 0x67cfa8u: goto label_67cfa8;
        case 0x67cfacu: goto label_67cfac;
        case 0x67cfb0u: goto label_67cfb0;
        case 0x67cfb4u: goto label_67cfb4;
        case 0x67cfb8u: goto label_67cfb8;
        case 0x67cfbcu: goto label_67cfbc;
        case 0x67cfc0u: goto label_67cfc0;
        case 0x67cfc4u: goto label_67cfc4;
        case 0x67cfc8u: goto label_67cfc8;
        case 0x67cfccu: goto label_67cfcc;
        case 0x67cfd0u: goto label_67cfd0;
        case 0x67cfd4u: goto label_67cfd4;
        case 0x67cfd8u: goto label_67cfd8;
        case 0x67cfdcu: goto label_67cfdc;
        case 0x67cfe0u: goto label_67cfe0;
        case 0x67cfe4u: goto label_67cfe4;
        default: break;
    }

    ctx->pc = 0x67ce58u;

label_67ce58:
    // 0x67ce58: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x67ce58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_67ce5c:
    // 0x67ce5c: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x67ce5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
label_67ce60:
    // 0x67ce60: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x67ce60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_67ce64:
    // 0x67ce64: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x67ce64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_67ce68:
    // 0x67ce68: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x67ce68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_67ce6c:
    // 0x67ce6c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x67ce6cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_67ce70:
    // 0x67ce70: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x67ce70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_67ce74:
    // 0x67ce74: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x67ce74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_67ce78:
    // 0x67ce78: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x67ce78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_67ce7c:
    // 0x67ce7c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67ce7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_67ce80:
    // 0x67ce80: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x67ce80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_67ce84:
    // 0x67ce84: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x67ce84u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_67ce88:
    // 0x67ce88: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x67ce88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_67ce8c:
    // 0x67ce8c: 0x24a593f0  addiu       $a1, $a1, -0x6C10
    ctx->pc = 0x67ce8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939632));
label_67ce90:
    // 0x67ce90: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x67ce90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_67ce94:
    // 0x67ce94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ce94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67ce98:
    // 0x67ce98: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x67ce98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_67ce9c:
    // 0x67ce9c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x67ce9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_67cea0:
    // 0x67cea0: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x67cea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_67cea4:
    // 0x67cea4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67cea4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_67cea8:
    // 0x67cea8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x67cea8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_67ceac:
    // 0x67ceac: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x67ceacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_67ceb0:
    // 0x67ceb0: 0xc1ff91c  jal         func_7FE470
label_67ceb4:
    if (ctx->pc == 0x67CEB4u) {
        ctx->pc = 0x67CEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CEB0u;
        // 0x67ceb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CEB8u;
        goto label_67ceb8;
    }
    ctx->pc = 0x67CEB0u;
    SET_GPR_U32(ctx, 31, 0x67CEB8u);
    ctx->pc = 0x67CEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CEB0u;
    // 0x67ceb4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67CEB0u, 0x67CEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CEB8u;
label_67ceb8:
    // 0x67ceb8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x67ceb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67cebc:
    // 0x67cebc: 0x1640003d  bnez        $s2, . + 4 + (0x3D << 2)
label_67cec0:
    if (ctx->pc == 0x67CEC0u) {
        ctx->pc = 0x67CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CEBCu;
        // 0x67cec0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CEC4u;
        goto label_67cec4;
    }
    ctx->pc = 0x67CEBCu;
    {
        const bool branch_taken_0x67cebc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CEBCu;
        // 0x67cec0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cebc) {
            ctx->pc = 0x67CFB4u;
            goto label_67cfb4;
        }
    }
    ctx->pc = 0x67CEC4u;
label_67cec4:
    // 0x67cec4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x67cec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
label_67cec8:
    // 0x67cec8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67cec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67cecc:
    // 0x67cecc: 0x24a59108  addiu       $a1, $a1, -0x6EF8
    ctx->pc = 0x67ceccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938888));
label_67ced0:
    // 0x67ced0: 0xc1ff91c  jal         func_7FE470
label_67ced4:
    if (ctx->pc == 0x67CED4u) {
        ctx->pc = 0x67CED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CED0u;
        // 0x67ced4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CED8u;
        goto label_67ced8;
    }
    ctx->pc = 0x67CED0u;
    SET_GPR_U32(ctx, 31, 0x67CED8u);
    ctx->pc = 0x67CED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CED0u;
    // 0x67ced4: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67CED0u, 0x67CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CED8u;
label_67ced8:
    // 0x67ced8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x67ced8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67cedc:
    // 0x67cedc: 0x16400035  bnez        $s2, . + 4 + (0x35 << 2)
label_67cee0:
    if (ctx->pc == 0x67CEE0u) {
        ctx->pc = 0x67CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CEDCu;
        // 0x67cee0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CEE4u;
        goto label_67cee4;
    }
    ctx->pc = 0x67CEDCu;
    {
        const bool branch_taken_0x67cedc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CEDCu;
        // 0x67cee0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cedc) {
            ctx->pc = 0x67CFB4u;
            goto label_67cfb4;
        }
    }
    ctx->pc = 0x67CEE4u;
label_67cee4:
    // 0x67cee4: 0x3c14524e  lui         $s4, 0x524E
    ctx->pc = 0x67cee4u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)21070 << 16));
label_67cee8:
    // 0x67cee8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x67cee8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_67ceec:
    // 0x67ceec: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x67ceecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_67cef0:
    // 0x67cef0: 0x36945250  ori         $s4, $s4, 0x5250
    ctx->pc = 0x67cef0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)21072);
label_67cef4:
    // 0x67cef4: 0x241e0004  addiu       $fp, $zero, 0x4
    ctx->pc = 0x67cef4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_67cef8:
    // 0x67cef8: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x67cef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_67cefc:
    // 0x67cefc: 0x0  nop
    ctx->pc = 0x67cefcu;
    // NOP
label_67cf00:
    // 0x67cf00: 0x2771804  sllv        $v1, $s7, $s3
    ctx->pc = 0x67cf00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 23), GPR_U32(ctx, 19) & 0x1F));
label_67cf04:
    // 0x67cf04: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x67cf04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_67cf08:
    // 0x67cf08: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
label_67cf0c:
    if (ctx->pc == 0x67CF0Cu) {
        ctx->pc = 0x67CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF08u;
        // 0x67cf0c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF10u;
        goto label_67cf10;
    }
    ctx->pc = 0x67CF08u;
    {
        const bool branch_taken_0x67cf08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67CF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF08u;
        // 0x67cf0c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cf08) {
            ctx->pc = 0x67CFA0u;
            goto label_67cfa0;
        }
    }
    ctx->pc = 0x67CF10u;
label_67cf10:
    // 0x67cf10: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x67cf10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_67cf14:
    // 0x67cf14: 0x5443001c  bnel        $v0, $v1, . + 4 + (0x1C << 2)
label_67cf18:
    if (ctx->pc == 0x67CF18u) {
        ctx->pc = 0x67CF18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF14u;
        // 0x67cf18: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF1Cu;
        goto label_67cf1c;
    }
    ctx->pc = 0x67CF14u;
    {
        const bool branch_taken_0x67cf14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x67cf14) {
            ctx->pc = 0x67CF18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CF14u;
            // 0x67cf18: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CF88u;
            goto label_67cf88;
        }
    }
    ctx->pc = 0x67CF1Cu;
label_67cf1c:
    // 0x67cf1c: 0x5677001a  bnel        $s3, $s7, . + 4 + (0x1A << 2)
label_67cf20:
    if (ctx->pc == 0x67CF20u) {
        ctx->pc = 0x67CF20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF1Cu;
        // 0x67cf20: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF24u;
        goto label_67cf24;
    }
    ctx->pc = 0x67CF1Cu;
    {
        const bool branch_taken_0x67cf1c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 23));
        if (branch_taken_0x67cf1c) {
            ctx->pc = 0x67CF20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CF1Cu;
            // 0x67cf20: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CF88u;
            goto label_67cf88;
        }
    }
    ctx->pc = 0x67CF24u;
label_67cf24:
    // 0x67cf24: 0x12d40017  beq         $s6, $s4, . + 4 + (0x17 << 2)
label_67cf28:
    if (ctx->pc == 0x67CF28u) {
        ctx->pc = 0x67CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF24u;
        // 0x67cf28: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF2Cu;
        goto label_67cf2c;
    }
    ctx->pc = 0x67CF24u;
    {
        const bool branch_taken_0x67cf24 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 20));
        ctx->pc = 0x67CF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF24u;
        // 0x67cf28: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cf24) {
            ctx->pc = 0x67CF84u;
            goto label_67cf84;
        }
    }
    ctx->pc = 0x67CF2Cu;
label_67cf2c:
    // 0x67cf2c: 0x27a40008  addiu       $a0, $sp, 0x8
    ctx->pc = 0x67cf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
label_67cf30:
    // 0x67cf30: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x67cf30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_67cf34:
    // 0x67cf34: 0xc19e884  jal         func_67A210
label_67cf38:
    if (ctx->pc == 0x67CF38u) {
        ctx->pc = 0x67CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF34u;
        // 0x67cf38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF3Cu;
        goto label_67cf3c;
    }
    ctx->pc = 0x67CF34u;
    SET_GPR_U32(ctx, 31, 0x67CF3Cu);
    ctx->pc = 0x67CF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67CF34u;
    // 0x67cf38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A210u, 0x67CF34u, 0x67CF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67CF3Cu;
label_67cf3c:
    // 0x67cf3c: 0x8f83a5e0  lw          $v1, -0x5A20($gp)
    ctx->pc = 0x67cf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944224)));
label_67cf40:
    // 0x67cf40: 0x60f809  jalr        $v1
label_67cf44:
    if (ctx->pc == 0x67CF44u) {
        ctx->pc = 0x67CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF40u;
        // 0x67cf44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF48u;
        goto label_67cf48;
    }
    ctx->pc = 0x67CF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x67CF48u);
        ctx->pc = 0x67CF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF40u;
        // 0x67cf44: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CF40u, 0x67CF48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x67CF48u;
label_67cf48:
    // 0x67cf48: 0x545e0016  bnel        $v0, $fp, . + 4 + (0x16 << 2)
label_67cf4c:
    if (ctx->pc == 0x67CF4Cu) {
        ctx->pc = 0x67CF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF48u;
        // 0x67cf4c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF50u;
        goto label_67cf50;
    }
    ctx->pc = 0x67CF48u;
    {
        const bool branch_taken_0x67cf48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        if (branch_taken_0x67cf48) {
            ctx->pc = 0x67CF4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CF48u;
            // 0x67cf4c: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CFA4u;
            goto label_67cfa4;
        }
    }
    ctx->pc = 0x67CF50u;
label_67cf50:
    // 0x67cf50: 0x8f82a5e4  lw          $v0, -0x5A1C($gp)
    ctx->pc = 0x67cf50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944228)));
label_67cf54:
    // 0x67cf54: 0x40f809  jalr        $v0
label_67cf58:
    if (ctx->pc == 0x67CF58u) {
        ctx->pc = 0x67CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF54u;
        // 0x67cf58: 0x93a40008  lbu         $a0, 0x8($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF5Cu;
        goto label_67cf5c;
    }
    ctx->pc = 0x67CF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x67CF5Cu);
        ctx->pc = 0x67CF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF54u;
        // 0x67cf58: 0x93a40008  lbu         $a0, 0x8($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CF54u, 0x67CF5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x67CF5Cu;
label_67cf5c:
    // 0x67cf5c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67cf5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67cf60:
    // 0x67cf60: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x67cf60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_67cf64:
    // 0x67cf64: 0x8f82a5e4  lw          $v0, -0x5A1C($gp)
    ctx->pc = 0x67cf64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944228)));
label_67cf68:
    // 0x67cf68: 0x40f809  jalr        $v0
label_67cf6c:
    if (ctx->pc == 0x67CF6Cu) {
        ctx->pc = 0x67CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF68u;
        // 0x67cf6c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF70u;
        goto label_67cf70;
    }
    ctx->pc = 0x67CF68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x67CF70u);
        ctx->pc = 0x67CF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF68u;
        // 0x67cf6c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CF68u, 0x67CF70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x67CF70u;
label_67cf70:
    // 0x67cf70: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x67cf70u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_67cf74:
    // 0x67cf74: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
label_67cf78:
    if (ctx->pc == 0x67CF78u) {
        ctx->pc = 0x67CF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF74u;
        // 0x67cf78: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF7Cu;
        goto label_67cf7c;
    }
    ctx->pc = 0x67CF74u;
    {
        const bool branch_taken_0x67cf74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x67cf74) {
            ctx->pc = 0x67CF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CF74u;
            // 0x67cf78: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CFA4u;
            goto label_67cfa4;
        }
    }
    ctx->pc = 0x67CF7Cu;
label_67cf7c:
    // 0x67cf7c: 0x56400009  bnel        $s2, $zero, . + 4 + (0x9 << 2)
label_67cf80:
    if (ctx->pc == 0x67CF80u) {
        ctx->pc = 0x67CF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CF7Cu;
        // 0x67cf80: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CF84u;
        goto label_67cf84;
    }
    ctx->pc = 0x67CF7Cu;
    {
        const bool branch_taken_0x67cf7c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x67cf7c) {
            ctx->pc = 0x67CF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67CF7Cu;
            // 0x67cf80: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67CFA4u;
            goto label_67cfa4;
        }
    }
    ctx->pc = 0x67CF84u;
label_67cf84:
    // 0x67cf84: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x67cf84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_67cf88:
    // 0x67cf88: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x67cf88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_67cf8c:
    // 0x67cf8c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x67cf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
label_67cf90:
    // 0x67cf90: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x67cf90u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_67cf94:
    // 0x67cf94: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x67cf94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_67cf98:
    // 0x67cf98: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x67cf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_67cf9c:
    // 0x67cf9c: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x67cf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_67cfa0:
    // 0x67cfa0: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x67cfa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_67cfa4:
    // 0x67cfa4: 0x2e620016  sltiu       $v0, $s3, 0x16
    ctx->pc = 0x67cfa4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
label_67cfa8:
    // 0x67cfa8: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
label_67cfac:
    if (ctx->pc == 0x67CFACu) {
        ctx->pc = 0x67CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CFA8u;
        // 0x67cfac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CFB0u;
        goto label_67cfb0;
    }
    ctx->pc = 0x67CFA8u;
    {
        const bool branch_taken_0x67cfa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67CFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CFA8u;
        // 0x67cfac: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67cfa8) {
            ctx->pc = 0x67CF00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_67cf00;
        }
    }
    ctx->pc = 0x67CFB0u;
label_67cfb0:
    // 0x67cfb0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x67cfb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_67cfb4:
    // 0x67cfb4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x67cfb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_67cfb8:
    // 0x67cfb8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x67cfb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_67cfbc:
    // 0x67cfbc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x67cfbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_67cfc0:
    // 0x67cfc0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x67cfc0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_67cfc4:
    // 0x67cfc4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x67cfc4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_67cfc8:
    // 0x67cfc8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x67cfc8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_67cfcc:
    // 0x67cfcc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x67cfccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67cfd0:
    // 0x67cfd0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x67cfd0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67cfd4:
    // 0x67cfd4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x67cfd4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_67cfd8:
    // 0x67cfd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67cfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_67cfdc:
    // 0x67cfdc: 0x3e00008  jr          $ra
label_67cfe0:
    if (ctx->pc == 0x67CFE0u) {
        ctx->pc = 0x67CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CFDCu;
        // 0x67cfe0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x67CFE4u;
        goto label_67cfe4;
    }
    ctx->pc = 0x67CFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67CFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67CFDCu;
        // 0x67cfe0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67CFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67CFE4u;
label_67cfe4:
    // 0x67cfe4: 0x0  nop
    ctx->pc = 0x67cfe4u;
    // NOP
}
