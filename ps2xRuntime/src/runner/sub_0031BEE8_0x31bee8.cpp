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

// Function: sub_0031BEE8
// Address: 0x31bee8 - 0x31c0c0
void sub_0031BEE8_0x31bee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031BEE8_0x31bee8");
#endif

    switch (ctx->pc) {
        case 0x31bee8u: goto label_31bee8;
        case 0x31beecu: goto label_31beec;
        case 0x31bef0u: goto label_31bef0;
        case 0x31bef4u: goto label_31bef4;
        case 0x31bef8u: goto label_31bef8;
        case 0x31befcu: goto label_31befc;
        case 0x31bf00u: goto label_31bf00;
        case 0x31bf04u: goto label_31bf04;
        case 0x31bf08u: goto label_31bf08;
        case 0x31bf0cu: goto label_31bf0c;
        case 0x31bf10u: goto label_31bf10;
        case 0x31bf14u: goto label_31bf14;
        case 0x31bf18u: goto label_31bf18;
        case 0x31bf1cu: goto label_31bf1c;
        case 0x31bf20u: goto label_31bf20;
        case 0x31bf24u: goto label_31bf24;
        case 0x31bf28u: goto label_31bf28;
        case 0x31bf2cu: goto label_31bf2c;
        case 0x31bf30u: goto label_31bf30;
        case 0x31bf34u: goto label_31bf34;
        case 0x31bf38u: goto label_31bf38;
        case 0x31bf3cu: goto label_31bf3c;
        case 0x31bf40u: goto label_31bf40;
        case 0x31bf44u: goto label_31bf44;
        case 0x31bf48u: goto label_31bf48;
        case 0x31bf4cu: goto label_31bf4c;
        case 0x31bf50u: goto label_31bf50;
        case 0x31bf54u: goto label_31bf54;
        case 0x31bf58u: goto label_31bf58;
        case 0x31bf5cu: goto label_31bf5c;
        case 0x31bf60u: goto label_31bf60;
        case 0x31bf64u: goto label_31bf64;
        case 0x31bf68u: goto label_31bf68;
        case 0x31bf6cu: goto label_31bf6c;
        case 0x31bf70u: goto label_31bf70;
        case 0x31bf74u: goto label_31bf74;
        case 0x31bf78u: goto label_31bf78;
        case 0x31bf7cu: goto label_31bf7c;
        case 0x31bf80u: goto label_31bf80;
        case 0x31bf84u: goto label_31bf84;
        case 0x31bf88u: goto label_31bf88;
        case 0x31bf8cu: goto label_31bf8c;
        case 0x31bf90u: goto label_31bf90;
        case 0x31bf94u: goto label_31bf94;
        case 0x31bf98u: goto label_31bf98;
        case 0x31bf9cu: goto label_31bf9c;
        case 0x31bfa0u: goto label_31bfa0;
        case 0x31bfa4u: goto label_31bfa4;
        case 0x31bfa8u: goto label_31bfa8;
        case 0x31bfacu: goto label_31bfac;
        case 0x31bfb0u: goto label_31bfb0;
        case 0x31bfb4u: goto label_31bfb4;
        case 0x31bfb8u: goto label_31bfb8;
        case 0x31bfbcu: goto label_31bfbc;
        case 0x31bfc0u: goto label_31bfc0;
        case 0x31bfc4u: goto label_31bfc4;
        case 0x31bfc8u: goto label_31bfc8;
        case 0x31bfccu: goto label_31bfcc;
        case 0x31bfd0u: goto label_31bfd0;
        case 0x31bfd4u: goto label_31bfd4;
        case 0x31bfd8u: goto label_31bfd8;
        case 0x31bfdcu: goto label_31bfdc;
        case 0x31bfe0u: goto label_31bfe0;
        case 0x31bfe4u: goto label_31bfe4;
        case 0x31bfe8u: goto label_31bfe8;
        case 0x31bfecu: goto label_31bfec;
        case 0x31bff0u: goto label_31bff0;
        case 0x31bff4u: goto label_31bff4;
        case 0x31bff8u: goto label_31bff8;
        case 0x31bffcu: goto label_31bffc;
        case 0x31c000u: goto label_31c000;
        case 0x31c004u: goto label_31c004;
        case 0x31c008u: goto label_31c008;
        case 0x31c00cu: goto label_31c00c;
        case 0x31c010u: goto label_31c010;
        case 0x31c014u: goto label_31c014;
        case 0x31c018u: goto label_31c018;
        case 0x31c01cu: goto label_31c01c;
        case 0x31c020u: goto label_31c020;
        case 0x31c024u: goto label_31c024;
        case 0x31c028u: goto label_31c028;
        case 0x31c02cu: goto label_31c02c;
        case 0x31c030u: goto label_31c030;
        case 0x31c034u: goto label_31c034;
        case 0x31c038u: goto label_31c038;
        case 0x31c03cu: goto label_31c03c;
        case 0x31c040u: goto label_31c040;
        case 0x31c044u: goto label_31c044;
        case 0x31c048u: goto label_31c048;
        case 0x31c04cu: goto label_31c04c;
        case 0x31c050u: goto label_31c050;
        case 0x31c054u: goto label_31c054;
        case 0x31c058u: goto label_31c058;
        case 0x31c05cu: goto label_31c05c;
        case 0x31c060u: goto label_31c060;
        case 0x31c064u: goto label_31c064;
        case 0x31c068u: goto label_31c068;
        case 0x31c06cu: goto label_31c06c;
        case 0x31c070u: goto label_31c070;
        case 0x31c074u: goto label_31c074;
        case 0x31c078u: goto label_31c078;
        case 0x31c07cu: goto label_31c07c;
        case 0x31c080u: goto label_31c080;
        case 0x31c084u: goto label_31c084;
        case 0x31c088u: goto label_31c088;
        case 0x31c08cu: goto label_31c08c;
        case 0x31c090u: goto label_31c090;
        case 0x31c094u: goto label_31c094;
        case 0x31c098u: goto label_31c098;
        case 0x31c09cu: goto label_31c09c;
        case 0x31c0a0u: goto label_31c0a0;
        case 0x31c0a4u: goto label_31c0a4;
        case 0x31c0a8u: goto label_31c0a8;
        case 0x31c0acu: goto label_31c0ac;
        case 0x31c0b0u: goto label_31c0b0;
        case 0x31c0b4u: goto label_31c0b4;
        case 0x31c0b8u: goto label_31c0b8;
        case 0x31c0bcu: goto label_31c0bc;
        default: break;
    }

    ctx->pc = 0x31bee8u;

label_31bee8:
    // 0x31bee8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x31bee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_31beec:
    // 0x31beec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x31beecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_31bef0:
    // 0x31bef0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x31bef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_31bef4:
    // 0x31bef4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31bef4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31bef8:
    // 0x31bef8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x31bef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_31befc:
    // 0x31befc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x31befcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31bf00:
    // 0x31bf00: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x31bf00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_31bf04:
    // 0x31bf04: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x31bf04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_31bf08:
    // 0x31bf08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31bf08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_31bf0c:
    // 0x31bf0c: 0xc0ca318  jal         func_328C60
label_31bf10:
    if (ctx->pc == 0x31BF10u) {
        ctx->pc = 0x31BF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF0Cu;
        // 0x31bf10: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BF14u;
        goto label_31bf14;
    }
    ctx->pc = 0x31BF0Cu;
    SET_GPR_U32(ctx, 31, 0x31BF14u);
    ctx->pc = 0x31BF10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF0Cu;
    // 0x31bf10: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31BF0Cu, 0x31BF14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF14u;
label_31bf14:
    // 0x31bf14: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31bf14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31bf18:
    // 0x31bf18: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x31bf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31bf1c:
    // 0x31bf1c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
label_31bf20:
    // 0x31bf20: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31bf20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_31bf24:
    // 0x31bf24: 0xc0c447a  jal         func_3111E8
label_31bf28:
    if (ctx->pc == 0x31BF28u) {
        ctx->pc = 0x31BF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF24u;
        // 0x31bf28: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BF2Cu;
        goto label_31bf2c;
    }
    ctx->pc = 0x31BF24u;
    SET_GPR_U32(ctx, 31, 0x31BF2Cu);
    ctx->pc = 0x31BF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF24u;
    // 0x31bf28: 0xae230004  sw          $v1, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31BF24u, 0x31BF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF2Cu;
label_31bf2c:
    // 0x31bf2c: 0xa2200018  sb          $zero, 0x18($s1)
    ctx->pc = 0x31bf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 24), (uint8_t)GPR_U32(ctx, 0));
label_31bf30:
    // 0x31bf30: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x31bf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
label_31bf34:
    // 0x31bf34: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31bf34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
label_31bf38:
    // 0x31bf38: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31bf38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_31bf3c:
    // 0x31bf3c: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x31bf3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_31bf40:
    // 0x31bf40: 0x24427b18  addiu       $v0, $v0, 0x7B18
    ctx->pc = 0x31bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31512));
label_31bf44:
    // 0x31bf44: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31bf44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_31bf48:
    // 0x31bf48: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x31bf48u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
label_31bf4c:
    // 0x31bf4c: 0xae30001c  sw          $s0, 0x1C($s1)
    ctx->pc = 0x31bf4cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 16));
label_31bf50:
    // 0x31bf50: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31bf50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
label_31bf54:
    // 0x31bf54: 0xae200020  sw          $zero, 0x20($s1)
    ctx->pc = 0x31bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 0));
label_31bf58:
    // 0x31bf58: 0xae230018  sw          $v1, 0x18($s1)
    ctx->pc = 0x31bf58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 3));
label_31bf5c:
    // 0x31bf5c: 0xa6200028  sh          $zero, 0x28($s1)
    ctx->pc = 0x31bf5cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 0));
label_31bf60:
    // 0x31bf60: 0x8e420024  lw          $v0, 0x24($s2)
    ctx->pc = 0x31bf60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_31bf64:
    // 0x31bf64: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x31bf64u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
label_31bf68:
    // 0x31bf68: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x31bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_31bf6c:
    // 0x31bf6c: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x31bf6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
label_31bf70:
    // 0x31bf70: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x31bf70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
label_31bf74:
    // 0x31bf74: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x31bf74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_31bf78:
    // 0x31bf78: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_31bf7c:
    if (ctx->pc == 0x31BF7Cu) {
        ctx->pc = 0x31BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF78u;
        // 0x31bf7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BF80u;
        goto label_31bf80;
    }
    ctx->pc = 0x31BF78u;
    {
        const bool branch_taken_0x31bf78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF78u;
        // 0x31bf7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bf78) {
            ctx->pc = 0x31BF88u;
            goto label_31bf88;
        }
    }
    ctx->pc = 0x31BF80u;
label_31bf80:
    // 0x31bf80: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x31bf80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_31bf84:
    // 0x31bf84: 0x2302b  sltu        $a2, $zero, $v0
    ctx->pc = 0x31bf84u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_31bf88:
    // 0x31bf88: 0x10c00005  beqz        $a2, . + 4 + (0x5 << 2)
label_31bf8c:
    if (ctx->pc == 0x31BF8Cu) {
        ctx->pc = 0x31BF90u;
        goto label_31bf90;
    }
    ctx->pc = 0x31BF88u;
    {
        const bool branch_taken_0x31bf88 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bf88) {
            ctx->pc = 0x31BFA0u;
            goto label_31bfa0;
        }
    }
    ctx->pc = 0x31BF90u;
label_31bf90:
    // 0x31bf90: 0xc0bf728  jal         func_2FDCA0
label_31bf94:
    if (ctx->pc == 0x31BF94u) {
        ctx->pc = 0x31BF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF90u;
        // 0x31bf94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BF98u;
        goto label_31bf98;
    }
    ctx->pc = 0x31BF90u;
    SET_GPR_U32(ctx, 31, 0x31BF98u);
    ctx->pc = 0x31BF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BF90u;
    // 0x31bf94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDCA0u, 0x31BF90u, 0x31BF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BF98u;
label_31bf98:
    // 0x31bf98: 0x10000004  b           . + 4 + (0x4 << 2)
label_31bf9c:
    if (ctx->pc == 0x31BF9Cu) {
        ctx->pc = 0x31BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF98u;
        // 0x31bf9c: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BFA0u;
        goto label_31bfa0;
    }
    ctx->pc = 0x31BF98u;
    {
        const bool branch_taken_0x31bf98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31BF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BF98u;
        // 0x31bf9c: 0xae220020  sw          $v0, 0x20($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31bf98) {
            ctx->pc = 0x31BFACu;
            goto label_31bfac;
        }
    }
    ctx->pc = 0x31BFA0u;
label_31bfa0:
    // 0x31bfa0: 0xc0b594a  jal         func_2D6528
label_31bfa4:
    if (ctx->pc == 0x31BFA4u) {
        ctx->pc = 0x31BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFA0u;
        // 0x31bfa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BFA8u;
        goto label_31bfa8;
    }
    ctx->pc = 0x31BFA0u;
    SET_GPR_U32(ctx, 31, 0x31BFA8u);
    ctx->pc = 0x31BFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31BFA0u;
    // 0x31bfa4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D6528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D6528u, 0x31BFA0u, 0x31BFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31BFA8u;
label_31bfa8:
    // 0x31bfa8: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x31bfa8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
label_31bfac:
    // 0x31bfac: 0x8e250024  lw          $a1, 0x24($s1)
    ctx->pc = 0x31bfacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_31bfb0:
    // 0x31bfb0: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31bfb4:
    if (ctx->pc == 0x31BFB4u) {
        ctx->pc = 0x31BFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFB0u;
        // 0x31bfb4: 0x8e25001c  lw          $a1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BFB8u;
        goto label_31bfb8;
    }
    ctx->pc = 0x31BFB0u;
    {
        const bool branch_taken_0x31bfb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31bfb0) {
            ctx->pc = 0x31BFB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31BFB0u;
            // 0x31bfb4: 0x8e25001c  lw          $a1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31BFD0u;
            goto label_31bfd0;
        }
    }
    ctx->pc = 0x31BFB8u;
label_31bfb8:
    // 0x31bfb8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31bfb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bfbc:
    // 0x31bfbc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31bfbcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31bfc0:
    // 0x31bfc0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31bfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31bfc4:
    // 0x31bfc4: 0x60f809  jalr        $v1
label_31bfc8:
    if (ctx->pc == 0x31BFC8u) {
        ctx->pc = 0x31BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFC4u;
        // 0x31bfc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BFCCu;
        goto label_31bfcc;
    }
    ctx->pc = 0x31BFC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BFCCu);
        ctx->pc = 0x31BFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFC4u;
        // 0x31bfc8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BFC4u, 0x31BFCCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BFCCu;
label_31bfcc:
    // 0x31bfcc: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x31bfccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_31bfd0:
    // 0x31bfd0: 0x26530008  addiu       $s3, $s2, 0x8
    ctx->pc = 0x31bfd0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
label_31bfd4:
    // 0x31bfd4: 0x26320008  addiu       $s2, $s1, 0x8
    ctx->pc = 0x31bfd4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_31bfd8:
    // 0x31bfd8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31bfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bfdc:
    // 0x31bfdc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31bfdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31bfe0:
    // 0x31bfe0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31bfe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31bfe4:
    // 0x31bfe4: 0x60f809  jalr        $v1
label_31bfe8:
    if (ctx->pc == 0x31BFE8u) {
        ctx->pc = 0x31BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFE4u;
        // 0x31bfe8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31BFECu;
        goto label_31bfec;
    }
    ctx->pc = 0x31BFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31BFECu);
        ctx->pc = 0x31BFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFE4u;
        // 0x31bfe8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BFE4u, 0x31BFECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31BFECu;
label_31bfec:
    // 0x31bfec: 0x8e250020  lw          $a1, 0x20($s1)
    ctx->pc = 0x31bfecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_31bff0:
    // 0x31bff0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31bff0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31bff4:
    // 0x31bff4: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31bff4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31bff8:
    // 0x31bff8: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31bff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31bffc:
    // 0x31bffc: 0x60f809  jalr        $v1
label_31c000:
    if (ctx->pc == 0x31C000u) {
        ctx->pc = 0x31C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFFCu;
        // 0x31c000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C004u;
        goto label_31c004;
    }
    ctx->pc = 0x31BFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C004u);
        ctx->pc = 0x31C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31BFFCu;
        // 0x31c000: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31BFFCu, 0x31C004u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C004u;
label_31c004:
    // 0x31c004: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x31c004u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_31c008:
    // 0x31c008: 0x94820058  lhu         $v0, 0x58($a0)
    ctx->pc = 0x31c008u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 88)));
label_31c00c:
    // 0x31c00c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x31c00cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_31c010:
    // 0x31c010: 0xa4820058  sh          $v0, 0x58($a0)
    ctx->pc = 0x31c010u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 88), (uint16_t)GPR_U32(ctx, 2));
label_31c014:
    // 0x31c014: 0x8e70000c  lw          $s0, 0xC($s3)
    ctx->pc = 0x31c014u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_31c018:
    // 0x31c018: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_31c01c:
    if (ctx->pc == 0x31C01Cu) {
        ctx->pc = 0x31C01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C018u;
        // 0x31c01c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C020u;
        goto label_31c020;
    }
    ctx->pc = 0x31C018u;
    {
        const bool branch_taken_0x31c018 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c018) {
            ctx->pc = 0x31C01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C018u;
            // 0x31c01c: 0x8e45000c  lw          $a1, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C038u;
            goto label_31c038;
        }
    }
    ctx->pc = 0x31C020u;
label_31c020:
    // 0x31c020: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31c020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31c024:
    // 0x31c024: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31c024u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31c028:
    // 0x31c028: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31c028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31c02c:
    // 0x31c02c: 0x60f809  jalr        $v1
label_31c030:
    if (ctx->pc == 0x31C030u) {
        ctx->pc = 0x31C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C02Cu;
        // 0x31c030: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C034u;
        goto label_31c034;
    }
    ctx->pc = 0x31C02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C034u);
        ctx->pc = 0x31C030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C02Cu;
        // 0x31c030: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C02Cu, 0x31C034u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C034u;
label_31c034:
    // 0x31c034: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x31c034u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_31c038:
    // 0x31c038: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31c03c:
    if (ctx->pc == 0x31C03Cu) {
        ctx->pc = 0x31C03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C038u;
        // 0x31c03c: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C040u;
        goto label_31c040;
    }
    ctx->pc = 0x31C038u;
    {
        const bool branch_taken_0x31c038 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c038) {
            ctx->pc = 0x31C03Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C038u;
            // 0x31c03c: 0xae50000c  sw          $s0, 0xC($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C058u;
            goto label_31c058;
        }
    }
    ctx->pc = 0x31C040u;
label_31c040:
    // 0x31c040: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c044:
    // 0x31c044: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c044u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c048:
    // 0x31c048: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c04c:
    // 0x31c04c: 0x60f809  jalr        $v1
label_31c050:
    if (ctx->pc == 0x31C050u) {
        ctx->pc = 0x31C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C04Cu;
        // 0x31c050: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C054u;
        goto label_31c054;
    }
    ctx->pc = 0x31C04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C054u);
        ctx->pc = 0x31C050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C04Cu;
        // 0x31c050: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C04Cu, 0x31C054u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C054u;
label_31c054:
    // 0x31c054: 0xae50000c  sw          $s0, 0xC($s2)
    ctx->pc = 0x31c054u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 16));
label_31c058:
    // 0x31c058: 0x8e700008  lw          $s0, 0x8($s3)
    ctx->pc = 0x31c058u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_31c05c:
    // 0x31c05c: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_31c060:
    if (ctx->pc == 0x31C060u) {
        ctx->pc = 0x31C060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C05Cu;
        // 0x31c060: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C064u;
        goto label_31c064;
    }
    ctx->pc = 0x31C05Cu;
    {
        const bool branch_taken_0x31c05c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c05c) {
            ctx->pc = 0x31C060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C05Cu;
            // 0x31c060: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C07Cu;
            goto label_31c07c;
        }
    }
    ctx->pc = 0x31C064u;
label_31c064:
    // 0x31c064: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x31c064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_31c068:
    // 0x31c068: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x31c068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_31c06c:
    // 0x31c06c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x31c06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_31c070:
    // 0x31c070: 0x60f809  jalr        $v1
label_31c074:
    if (ctx->pc == 0x31C074u) {
        ctx->pc = 0x31C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C070u;
        // 0x31c074: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C078u;
        goto label_31c078;
    }
    ctx->pc = 0x31C070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C078u);
        ctx->pc = 0x31C074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C070u;
        // 0x31c074: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C070u, 0x31C078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C078u;
label_31c078:
    // 0x31c078: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x31c078u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_31c07c:
    // 0x31c07c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_31c080:
    if (ctx->pc == 0x31C080u) {
        ctx->pc = 0x31C080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C07Cu;
        // 0x31c080: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C084u;
        goto label_31c084;
    }
    ctx->pc = 0x31C07Cu;
    {
        const bool branch_taken_0x31c07c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x31c07c) {
            ctx->pc = 0x31C080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31C07Cu;
            // 0x31c080: 0xae500008  sw          $s0, 0x8($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31C09Cu;
            goto label_31c09c;
        }
    }
    ctx->pc = 0x31C084u;
label_31c084:
    // 0x31c084: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c088:
    // 0x31c088: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c088u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c08c:
    // 0x31c08c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c08cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c090:
    // 0x31c090: 0x60f809  jalr        $v1
label_31c094:
    if (ctx->pc == 0x31C094u) {
        ctx->pc = 0x31C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C090u;
        // 0x31c094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C098u;
        goto label_31c098;
    }
    ctx->pc = 0x31C090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C098u);
        ctx->pc = 0x31C094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C090u;
        // 0x31c094: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C090u, 0x31C098u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C098u;
label_31c098:
    // 0x31c098: 0xae500008  sw          $s0, 0x8($s2)
    ctx->pc = 0x31c098u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 16));
label_31c09c:
    // 0x31c09c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x31c09cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_31c0a0:
    // 0x31c0a0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x31c0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_31c0a4:
    // 0x31c0a4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x31c0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31c0a8:
    // 0x31c0a8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x31c0a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c0ac:
    // 0x31c0ac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x31c0acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c0b0:
    // 0x31c0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c0b4:
    // 0x31c0b4: 0x3e00008  jr          $ra
label_31c0b8:
    if (ctx->pc == 0x31C0B8u) {
        ctx->pc = 0x31C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C0B4u;
        // 0x31c0b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C0BCu;
        goto label_31c0bc;
    }
    ctx->pc = 0x31C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C0B4u;
        // 0x31c0b8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C0BCu;
label_31c0bc:
    // 0x31c0bc: 0x0  nop
    ctx->pc = 0x31c0bcu;
    // NOP
}
