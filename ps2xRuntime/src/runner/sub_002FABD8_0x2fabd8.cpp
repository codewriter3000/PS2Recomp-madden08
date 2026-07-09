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

// Function: sub_002FABD8
// Address: 0x2fabd8 - 0x2fad68
void sub_002FABD8_0x2fabd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FABD8_0x2fabd8");
#endif

    switch (ctx->pc) {
        case 0x2fabd8u: goto label_2fabd8;
        case 0x2fabdcu: goto label_2fabdc;
        case 0x2fabe0u: goto label_2fabe0;
        case 0x2fabe4u: goto label_2fabe4;
        case 0x2fabe8u: goto label_2fabe8;
        case 0x2fabecu: goto label_2fabec;
        case 0x2fabf0u: goto label_2fabf0;
        case 0x2fabf4u: goto label_2fabf4;
        case 0x2fabf8u: goto label_2fabf8;
        case 0x2fabfcu: goto label_2fabfc;
        case 0x2fac00u: goto label_2fac00;
        case 0x2fac04u: goto label_2fac04;
        case 0x2fac08u: goto label_2fac08;
        case 0x2fac0cu: goto label_2fac0c;
        case 0x2fac10u: goto label_2fac10;
        case 0x2fac14u: goto label_2fac14;
        case 0x2fac18u: goto label_2fac18;
        case 0x2fac1cu: goto label_2fac1c;
        case 0x2fac20u: goto label_2fac20;
        case 0x2fac24u: goto label_2fac24;
        case 0x2fac28u: goto label_2fac28;
        case 0x2fac2cu: goto label_2fac2c;
        case 0x2fac30u: goto label_2fac30;
        case 0x2fac34u: goto label_2fac34;
        case 0x2fac38u: goto label_2fac38;
        case 0x2fac3cu: goto label_2fac3c;
        case 0x2fac40u: goto label_2fac40;
        case 0x2fac44u: goto label_2fac44;
        case 0x2fac48u: goto label_2fac48;
        case 0x2fac4cu: goto label_2fac4c;
        case 0x2fac50u: goto label_2fac50;
        case 0x2fac54u: goto label_2fac54;
        case 0x2fac58u: goto label_2fac58;
        case 0x2fac5cu: goto label_2fac5c;
        case 0x2fac60u: goto label_2fac60;
        case 0x2fac64u: goto label_2fac64;
        case 0x2fac68u: goto label_2fac68;
        case 0x2fac6cu: goto label_2fac6c;
        case 0x2fac70u: goto label_2fac70;
        case 0x2fac74u: goto label_2fac74;
        case 0x2fac78u: goto label_2fac78;
        case 0x2fac7cu: goto label_2fac7c;
        case 0x2fac80u: goto label_2fac80;
        case 0x2fac84u: goto label_2fac84;
        case 0x2fac88u: goto label_2fac88;
        case 0x2fac8cu: goto label_2fac8c;
        case 0x2fac90u: goto label_2fac90;
        case 0x2fac94u: goto label_2fac94;
        case 0x2fac98u: goto label_2fac98;
        case 0x2fac9cu: goto label_2fac9c;
        case 0x2faca0u: goto label_2faca0;
        case 0x2faca4u: goto label_2faca4;
        case 0x2faca8u: goto label_2faca8;
        case 0x2facacu: goto label_2facac;
        case 0x2facb0u: goto label_2facb0;
        case 0x2facb4u: goto label_2facb4;
        case 0x2facb8u: goto label_2facb8;
        case 0x2facbcu: goto label_2facbc;
        case 0x2facc0u: goto label_2facc0;
        case 0x2facc4u: goto label_2facc4;
        case 0x2facc8u: goto label_2facc8;
        case 0x2facccu: goto label_2faccc;
        case 0x2facd0u: goto label_2facd0;
        case 0x2facd4u: goto label_2facd4;
        case 0x2facd8u: goto label_2facd8;
        case 0x2facdcu: goto label_2facdc;
        case 0x2face0u: goto label_2face0;
        case 0x2face4u: goto label_2face4;
        case 0x2face8u: goto label_2face8;
        case 0x2facecu: goto label_2facec;
        case 0x2facf0u: goto label_2facf0;
        case 0x2facf4u: goto label_2facf4;
        case 0x2facf8u: goto label_2facf8;
        case 0x2facfcu: goto label_2facfc;
        case 0x2fad00u: goto label_2fad00;
        case 0x2fad04u: goto label_2fad04;
        case 0x2fad08u: goto label_2fad08;
        case 0x2fad0cu: goto label_2fad0c;
        case 0x2fad10u: goto label_2fad10;
        case 0x2fad14u: goto label_2fad14;
        case 0x2fad18u: goto label_2fad18;
        case 0x2fad1cu: goto label_2fad1c;
        case 0x2fad20u: goto label_2fad20;
        case 0x2fad24u: goto label_2fad24;
        case 0x2fad28u: goto label_2fad28;
        case 0x2fad2cu: goto label_2fad2c;
        case 0x2fad30u: goto label_2fad30;
        case 0x2fad34u: goto label_2fad34;
        case 0x2fad38u: goto label_2fad38;
        case 0x2fad3cu: goto label_2fad3c;
        case 0x2fad40u: goto label_2fad40;
        case 0x2fad44u: goto label_2fad44;
        case 0x2fad48u: goto label_2fad48;
        case 0x2fad4cu: goto label_2fad4c;
        case 0x2fad50u: goto label_2fad50;
        case 0x2fad54u: goto label_2fad54;
        case 0x2fad58u: goto label_2fad58;
        case 0x2fad5cu: goto label_2fad5c;
        case 0x2fad60u: goto label_2fad60;
        case 0x2fad64u: goto label_2fad64;
        default: break;
    }

    ctx->pc = 0x2fabd8u;

label_2fabd8:
    // 0x2fabd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fabd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fabdc:
    // 0x2fabdc: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2fabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2fabe0:
    // 0x2fabe0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fabe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fabe4:
    // 0x2fabe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2fabe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fabe8:
    // 0x2fabe8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fabe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fabec:
    // 0x2fabec: 0x8c443134  lw          $a0, 0x3134($v0)
    ctx->pc = 0x2fabecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12596)));
label_2fabf0:
    // 0x2fabf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2fabf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fabf4:
    // 0x2fabf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fabf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fabf8:
    // 0x2fabf8: 0xc0c269c  jal         func_309A70
label_2fabfc:
    if (ctx->pc == 0x2FABFCu) {
        ctx->pc = 0x2FABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FABF8u;
        // 0x2fabfc: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC00u;
        goto label_2fac00;
    }
    ctx->pc = 0x2FABF8u;
    SET_GPR_U32(ctx, 31, 0x2FAC00u);
    ctx->pc = 0x2FABFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FABF8u;
    // 0x2fabfc: 0x3c110097  lui         $s1, 0x97 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)151 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x309A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x309A70u, 0x2FABF8u, 0x2FAC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAC00u;
label_2fac00:
    // 0x2fac00: 0x8e223128  lw          $v0, 0x3128($s1)
    ctx->pc = 0x2fac00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12584)));
label_2fac04:
    // 0x2fac04: 0x8c431164  lw          $v1, 0x1164($v0)
    ctx->pc = 0x2fac04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4452)));
label_2fac08:
    // 0x2fac08: 0x54700009  bnel        $v1, $s0, . + 4 + (0x9 << 2)
label_2fac0c:
    if (ctx->pc == 0x2FAC0Cu) {
        ctx->pc = 0x2FAC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC08u;
        // 0x2fac0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC10u;
        goto label_2fac10;
    }
    ctx->pc = 0x2FAC08u;
    {
        const bool branch_taken_0x2fac08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 16));
        if (branch_taken_0x2fac08) {
            ctx->pc = 0x2FAC0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAC08u;
            // 0x2fac0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAC30u;
            goto label_2fac30;
        }
    }
    ctx->pc = 0x2FAC10u;
label_2fac10:
    // 0x2fac10: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fac10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fac14:
    // 0x2fac14: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fac14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fac18:
    // 0x2fac18: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fac18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fac1c:
    // 0x2fac1c: 0x60f809  jalr        $v1
label_2fac20:
    if (ctx->pc == 0x2FAC20u) {
        ctx->pc = 0x2FAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC1Cu;
        // 0x2fac20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC24u;
        goto label_2fac24;
    }
    ctx->pc = 0x2FAC1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAC24u);
        ctx->pc = 0x2FAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC1Cu;
        // 0x2fac20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAC1Cu, 0x2FAC24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAC24u;
label_2fac24:
    // 0x2fac24: 0x8e223128  lw          $v0, 0x3128($s1)
    ctx->pc = 0x2fac24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12584)));
label_2fac28:
    // 0x2fac28: 0xac401164  sw          $zero, 0x1164($v0)
    ctx->pc = 0x2fac28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4452), GPR_U32(ctx, 0));
label_2fac2c:
    // 0x2fac2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2fac2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fac30:
    // 0x2fac30: 0xc0beb5a  jal         func_2FAD68
label_2fac34:
    if (ctx->pc == 0x2FAC34u) {
        ctx->pc = 0x2FAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC30u;
        // 0x2fac34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC38u;
        goto label_2fac38;
    }
    ctx->pc = 0x2FAC30u;
    SET_GPR_U32(ctx, 31, 0x2FAC38u);
    ctx->pc = 0x2FAC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAC30u;
    // 0x2fac34: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FAD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FAD68u, 0x2FAC30u, 0x2FAC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAC38u;
label_2fac38:
    // 0x2fac38: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x2fac38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
label_2fac3c:
    // 0x2fac3c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x2fac3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
label_2fac40:
    // 0x2fac40: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x2fac40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_2fac44:
    // 0x2fac44: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
label_2fac48:
    if (ctx->pc == 0x2FAC48u) {
        ctx->pc = 0x2FAC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC44u;
        // 0x2fac48: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC4Cu;
        goto label_2fac4c;
    }
    ctx->pc = 0x2FAC44u;
    {
        const bool branch_taken_0x2fac44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fac44) {
            ctx->pc = 0x2FAC48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAC44u;
            // 0x2fac48: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAC80u;
            goto label_2fac80;
        }
    }
    ctx->pc = 0x2FAC4Cu;
label_2fac4c:
    // 0x2fac4c: 0xc0c0c76  jal         func_3031D8
label_2fac50:
    if (ctx->pc == 0x2FAC50u) {
        ctx->pc = 0x2FAC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC4Cu;
        // 0x2fac50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC54u;
        goto label_2fac54;
    }
    ctx->pc = 0x2FAC4Cu;
    SET_GPR_U32(ctx, 31, 0x2FAC54u);
    ctx->pc = 0x2FAC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FAC4Cu;
    // 0x2fac50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3031D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3031D8u, 0x2FAC4Cu, 0x2FAC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FAC54u;
label_2fac54:
    // 0x2fac54: 0x8e030058  lw          $v1, 0x58($s0)
    ctx->pc = 0x2fac54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 88)));
label_2fac58:
    // 0x2fac58: 0x31c82  srl         $v1, $v1, 18
    ctx->pc = 0x2fac58u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 18));
label_2fac5c:
    // 0x2fac5c: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x2fac5cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
label_2fac60:
    // 0x2fac60: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
label_2fac64:
    if (ctx->pc == 0x2FAC64u) {
        ctx->pc = 0x2FAC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC60u;
        // 0x2fac64: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC68u;
        goto label_2fac68;
    }
    ctx->pc = 0x2FAC60u;
    {
        const bool branch_taken_0x2fac60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fac60) {
            ctx->pc = 0x2FAC64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAC60u;
            // 0x2fac64: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAC80u;
            goto label_2fac80;
        }
    }
    ctx->pc = 0x2FAC68u;
label_2fac68:
    // 0x2fac68: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2fac68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fac6c:
    // 0x2fac6c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2fac6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_2fac70:
    // 0x2fac70: 0x34427fff  ori         $v0, $v0, 0x7FFF
    ctx->pc = 0x2fac70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32767);
label_2fac74:
    // 0x2fac74: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x2fac74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fac78:
    // 0x2fac78: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fac78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fac7c:
    // 0x2fac7c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2fac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2fac80:
    // 0x2fac80: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fac80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fac84:
    // 0x2fac84: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fac84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fac88:
    // 0x2fac88: 0x60f809  jalr        $v1
label_2fac8c:
    if (ctx->pc == 0x2FAC8Cu) {
        ctx->pc = 0x2FAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC88u;
        // 0x2fac8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAC90u;
        goto label_2fac90;
    }
    ctx->pc = 0x2FAC88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAC90u);
        ctx->pc = 0x2FAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC88u;
        // 0x2fac8c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAC88u, 0x2FAC90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAC90u;
label_2fac90:
    // 0x2fac90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fac90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fac94:
    // 0x2fac94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fac94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fac98:
    // 0x2fac98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fac98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fac9c:
    // 0x2fac9c: 0x3e00008  jr          $ra
label_2faca0:
    if (ctx->pc == 0x2FACA0u) {
        ctx->pc = 0x2FACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC9Cu;
        // 0x2faca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FACA4u;
        goto label_2faca4;
    }
    ctx->pc = 0x2FAC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FACA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAC9Cu;
        // 0x2faca0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FACA4u;
label_2faca4:
    // 0x2faca4: 0x0  nop
    ctx->pc = 0x2faca4u;
    // NOP
label_2faca8:
    // 0x2faca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2faca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2facac:
    // 0x2facac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2facacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2facb0:
    // 0x2facb0: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x2facb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_2facb4:
    // 0x2facb4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
label_2facb8:
    if (ctx->pc == 0x2FACB8u) {
        ctx->pc = 0x2FACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACB4u;
        // 0x2facb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FACBCu;
        goto label_2facbc;
    }
    ctx->pc = 0x2FACB4u;
    {
        const bool branch_taken_0x2facb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACB4u;
        // 0x2facb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2facb4) {
            ctx->pc = 0x2FACE4u;
            goto label_2face4;
        }
    }
    ctx->pc = 0x2FACBCu;
label_2facbc:
    // 0x2facbc: 0x3c02baad  lui         $v0, 0xBAAD
    ctx->pc = 0x2facbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47789 << 16));
label_2facc0:
    // 0x2facc0: 0x3442f00d  ori         $v0, $v0, 0xF00D
    ctx->pc = 0x2facc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61453);
label_2facc4:
    // 0x2facc4: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
label_2facc8:
    if (ctx->pc == 0x2FACC8u) {
        ctx->pc = 0x2FACCCu;
        goto label_2faccc;
    }
    ctx->pc = 0x2FACC4u;
    {
        const bool branch_taken_0x2facc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2facc4) {
            ctx->pc = 0x2FACE4u;
            goto label_2face4;
        }
    }
    ctx->pc = 0x2FACCCu;
label_2faccc:
    // 0x2faccc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2facccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2facd0:
    // 0x2facd0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2facd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2facd4:
    // 0x2facd4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2facd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2facd8:
    // 0x2facd8: 0x60f809  jalr        $v1
label_2facdc:
    if (ctx->pc == 0x2FACDCu) {
        ctx->pc = 0x2FACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACD8u;
        // 0x2facdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FACE0u;
        goto label_2face0;
    }
    ctx->pc = 0x2FACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FACE0u);
        ctx->pc = 0x2FACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACD8u;
        // 0x2facdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FACD8u, 0x2FACE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FACE0u;
label_2face0:
    // 0x2face0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2face0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2face4:
    // 0x2face4: 0x3e00008  jr          $ra
label_2face8:
    if (ctx->pc == 0x2FACE8u) {
        ctx->pc = 0x2FACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACE4u;
        // 0x2face8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FACECu;
        goto label_2facec;
    }
    ctx->pc = 0x2FACE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACE4u;
        // 0x2face8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FACE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FACECu;
label_2facec:
    // 0x2facec: 0x0  nop
    ctx->pc = 0x2facecu;
    // NOP
label_2facf0:
    // 0x2facf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2facf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2facf4:
    // 0x2facf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2facf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2facf8:
    // 0x2facf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2facf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2facfc:
    // 0x2facfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2facfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2fad00:
    // 0x2fad00: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x2fad00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_2fad04:
    // 0x2fad04: 0x50a0000b  beql        $a1, $zero, . + 4 + (0xB << 2)
label_2fad08:
    if (ctx->pc == 0x2FAD08u) {
        ctx->pc = 0x2FAD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD04u;
        // 0x2fad08: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD0Cu;
        goto label_2fad0c;
    }
    ctx->pc = 0x2FAD04u;
    {
        const bool branch_taken_0x2fad04 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fad04) {
            ctx->pc = 0x2FAD08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAD04u;
            // 0x2fad08: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAD34u;
            goto label_2fad34;
        }
    }
    ctx->pc = 0x2FAD0Cu;
label_2fad0c:
    // 0x2fad0c: 0x3c02baad  lui         $v0, 0xBAAD
    ctx->pc = 0x2fad0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47789 << 16));
label_2fad10:
    // 0x2fad10: 0x3442f00d  ori         $v0, $v0, 0xF00D
    ctx->pc = 0x2fad10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61453);
label_2fad14:
    // 0x2fad14: 0x50a20007  beql        $a1, $v0, . + 4 + (0x7 << 2)
label_2fad18:
    if (ctx->pc == 0x2FAD18u) {
        ctx->pc = 0x2FAD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD14u;
        // 0x2fad18: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD1Cu;
        goto label_2fad1c;
    }
    ctx->pc = 0x2FAD14u;
    {
        const bool branch_taken_0x2fad14 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2fad14) {
            ctx->pc = 0x2FAD18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAD14u;
            // 0x2fad18: 0x8e050044  lw          $a1, 0x44($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAD34u;
            goto label_2fad34;
        }
    }
    ctx->pc = 0x2FAD1Cu;
label_2fad1c:
    // 0x2fad1c: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2fad1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2fad20:
    // 0x2fad20: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x2fad20u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_2fad24:
    // 0x2fad24: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x2fad24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_2fad28:
    // 0x2fad28: 0x60f809  jalr        $v1
label_2fad2c:
    if (ctx->pc == 0x2FAD2Cu) {
        ctx->pc = 0x2FAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD28u;
        // 0x2fad2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD30u;
        goto label_2fad30;
    }
    ctx->pc = 0x2FAD28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAD30u);
        ctx->pc = 0x2FAD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD28u;
        // 0x2fad2c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAD28u, 0x2FAD30u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAD30u;
label_2fad30:
    // 0x2fad30: 0x8e050044  lw          $a1, 0x44($s0)
    ctx->pc = 0x2fad30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
label_2fad34:
    // 0x2fad34: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_2fad38:
    if (ctx->pc == 0x2FAD38u) {
        ctx->pc = 0x2FAD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD34u;
        // 0x2fad38: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD3Cu;
        goto label_2fad3c;
    }
    ctx->pc = 0x2FAD34u;
    {
        const bool branch_taken_0x2fad34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x2fad34) {
            ctx->pc = 0x2FAD38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FAD34u;
            // 0x2fad38: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FAD54u;
            goto label_2fad54;
        }
    }
    ctx->pc = 0x2FAD3Cu;
label_2fad3c:
    // 0x2fad3c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2fad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2fad40:
    // 0x2fad40: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2fad40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2fad44:
    // 0x2fad44: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2fad44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2fad48:
    // 0x2fad48: 0x60f809  jalr        $v1
label_2fad4c:
    if (ctx->pc == 0x2FAD4Cu) {
        ctx->pc = 0x2FAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD48u;
        // 0x2fad4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD50u;
        goto label_2fad50;
    }
    ctx->pc = 0x2FAD48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FAD50u);
        ctx->pc = 0x2FAD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD48u;
        // 0x2fad4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAD48u, 0x2FAD50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FAD50u;
label_2fad50:
    // 0x2fad50: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x2fad50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
label_2fad54:
    // 0x2fad54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2fad54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fad58:
    // 0x2fad58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fad58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fad5c:
    // 0x2fad5c: 0x3e00008  jr          $ra
label_2fad60:
    if (ctx->pc == 0x2FAD60u) {
        ctx->pc = 0x2FAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD5Cu;
        // 0x2fad60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FAD64u;
        goto label_2fad64;
    }
    ctx->pc = 0x2FAD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FAD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FAD5Cu;
        // 0x2fad60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FAD5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FAD64u;
label_2fad64:
    // 0x2fad64: 0x0  nop
    ctx->pc = 0x2fad64u;
    // NOP
}
