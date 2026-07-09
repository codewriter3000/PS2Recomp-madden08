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

// Function: sub_0071ABE8
// Address: 0x71abe8 - 0x71ad78
void sub_0071ABE8_0x71abe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071ABE8_0x71abe8");
#endif

    switch (ctx->pc) {
        case 0x71abe8u: goto label_71abe8;
        case 0x71abecu: goto label_71abec;
        case 0x71abf0u: goto label_71abf0;
        case 0x71abf4u: goto label_71abf4;
        case 0x71abf8u: goto label_71abf8;
        case 0x71abfcu: goto label_71abfc;
        case 0x71ac00u: goto label_71ac00;
        case 0x71ac04u: goto label_71ac04;
        case 0x71ac08u: goto label_71ac08;
        case 0x71ac0cu: goto label_71ac0c;
        case 0x71ac10u: goto label_71ac10;
        case 0x71ac14u: goto label_71ac14;
        case 0x71ac18u: goto label_71ac18;
        case 0x71ac1cu: goto label_71ac1c;
        case 0x71ac20u: goto label_71ac20;
        case 0x71ac24u: goto label_71ac24;
        case 0x71ac28u: goto label_71ac28;
        case 0x71ac2cu: goto label_71ac2c;
        case 0x71ac30u: goto label_71ac30;
        case 0x71ac34u: goto label_71ac34;
        case 0x71ac38u: goto label_71ac38;
        case 0x71ac3cu: goto label_71ac3c;
        case 0x71ac40u: goto label_71ac40;
        case 0x71ac44u: goto label_71ac44;
        case 0x71ac48u: goto label_71ac48;
        case 0x71ac4cu: goto label_71ac4c;
        case 0x71ac50u: goto label_71ac50;
        case 0x71ac54u: goto label_71ac54;
        case 0x71ac58u: goto label_71ac58;
        case 0x71ac5cu: goto label_71ac5c;
        case 0x71ac60u: goto label_71ac60;
        case 0x71ac64u: goto label_71ac64;
        case 0x71ac68u: goto label_71ac68;
        case 0x71ac6cu: goto label_71ac6c;
        case 0x71ac70u: goto label_71ac70;
        case 0x71ac74u: goto label_71ac74;
        case 0x71ac78u: goto label_71ac78;
        case 0x71ac7cu: goto label_71ac7c;
        case 0x71ac80u: goto label_71ac80;
        case 0x71ac84u: goto label_71ac84;
        case 0x71ac88u: goto label_71ac88;
        case 0x71ac8cu: goto label_71ac8c;
        case 0x71ac90u: goto label_71ac90;
        case 0x71ac94u: goto label_71ac94;
        case 0x71ac98u: goto label_71ac98;
        case 0x71ac9cu: goto label_71ac9c;
        case 0x71aca0u: goto label_71aca0;
        case 0x71aca4u: goto label_71aca4;
        case 0x71aca8u: goto label_71aca8;
        case 0x71acacu: goto label_71acac;
        case 0x71acb0u: goto label_71acb0;
        case 0x71acb4u: goto label_71acb4;
        case 0x71acb8u: goto label_71acb8;
        case 0x71acbcu: goto label_71acbc;
        case 0x71acc0u: goto label_71acc0;
        case 0x71acc4u: goto label_71acc4;
        case 0x71acc8u: goto label_71acc8;
        case 0x71acccu: goto label_71accc;
        case 0x71acd0u: goto label_71acd0;
        case 0x71acd4u: goto label_71acd4;
        case 0x71acd8u: goto label_71acd8;
        case 0x71acdcu: goto label_71acdc;
        case 0x71ace0u: goto label_71ace0;
        case 0x71ace4u: goto label_71ace4;
        case 0x71ace8u: goto label_71ace8;
        case 0x71acecu: goto label_71acec;
        case 0x71acf0u: goto label_71acf0;
        case 0x71acf4u: goto label_71acf4;
        case 0x71acf8u: goto label_71acf8;
        case 0x71acfcu: goto label_71acfc;
        case 0x71ad00u: goto label_71ad00;
        case 0x71ad04u: goto label_71ad04;
        case 0x71ad08u: goto label_71ad08;
        case 0x71ad0cu: goto label_71ad0c;
        case 0x71ad10u: goto label_71ad10;
        case 0x71ad14u: goto label_71ad14;
        case 0x71ad18u: goto label_71ad18;
        case 0x71ad1cu: goto label_71ad1c;
        case 0x71ad20u: goto label_71ad20;
        case 0x71ad24u: goto label_71ad24;
        case 0x71ad28u: goto label_71ad28;
        case 0x71ad2cu: goto label_71ad2c;
        case 0x71ad30u: goto label_71ad30;
        case 0x71ad34u: goto label_71ad34;
        case 0x71ad38u: goto label_71ad38;
        case 0x71ad3cu: goto label_71ad3c;
        case 0x71ad40u: goto label_71ad40;
        case 0x71ad44u: goto label_71ad44;
        case 0x71ad48u: goto label_71ad48;
        case 0x71ad4cu: goto label_71ad4c;
        case 0x71ad50u: goto label_71ad50;
        case 0x71ad54u: goto label_71ad54;
        case 0x71ad58u: goto label_71ad58;
        case 0x71ad5cu: goto label_71ad5c;
        case 0x71ad60u: goto label_71ad60;
        case 0x71ad64u: goto label_71ad64;
        case 0x71ad68u: goto label_71ad68;
        case 0x71ad6cu: goto label_71ad6c;
        case 0x71ad70u: goto label_71ad70;
        case 0x71ad74u: goto label_71ad74;
        default: break;
    }

    ctx->pc = 0x71abe8u;

label_71abe8:
    // 0x71abe8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x71abe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_71abec:
    // 0x71abec: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x71abecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_71abf0:
    // 0x71abf0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x71abf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_71abf4:
    // 0x71abf4: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x71abf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_71abf8:
    // 0x71abf8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x71abf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_71abfc:
    // 0x71abfc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x71abfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_71ac00:
    // 0x71ac00: 0xc1c6150  jal         func_718540
label_71ac04:
    if (ctx->pc == 0x71AC04u) {
        ctx->pc = 0x71AC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AC00u;
        // 0x71ac04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AC08u;
        goto label_71ac08;
    }
    ctx->pc = 0x71AC00u;
    SET_GPR_U32(ctx, 31, 0x71AC08u);
    ctx->pc = 0x71AC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AC00u;
    // 0x71ac04: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x718540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718540u, 0x71AC00u, 0x71AC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AC08u;
label_71ac08:
    // 0x71ac08: 0xc176c28  jal         func_5DB0A0
label_71ac0c:
    if (ctx->pc == 0x71AC0Cu) {
        ctx->pc = 0x71AC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AC08u;
        // 0x71ac0c: 0x92040010  lbu         $a0, 0x10($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AC10u;
        goto label_71ac10;
    }
    ctx->pc = 0x71AC08u;
    SET_GPR_U32(ctx, 31, 0x71AC10u);
    ctx->pc = 0x71AC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AC08u;
    // 0x71ac0c: 0x92040010  lbu         $a0, 0x10($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0A0u, 0x71AC08u, 0x71AC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AC10u;
label_71ac10:
    // 0x71ac10: 0x92040010  lbu         $a0, 0x10($s0)
    ctx->pc = 0x71ac10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
label_71ac14:
    // 0x71ac14: 0xc176c20  jal         func_5DB080
label_71ac18:
    if (ctx->pc == 0x71AC18u) {
        ctx->pc = 0x71AC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AC14u;
        // 0x71ac18: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AC1Cu;
        goto label_71ac1c;
    }
    ctx->pc = 0x71AC14u;
    SET_GPR_U32(ctx, 31, 0x71AC1Cu);
    ctx->pc = 0x71AC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AC14u;
    // 0x71ac18: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x71AC14u, 0x71AC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AC1Cu;
label_71ac1c:
    // 0x71ac1c: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x71ac1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
label_71ac20:
    // 0x71ac20: 0x22080  sll         $a0, $v0, 2
    ctx->pc = 0x71ac20u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_71ac24:
    // 0x71ac24: 0x246309f0  addiu       $v1, $v1, 0x9F0
    ctx->pc = 0x71ac24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2544));
label_71ac28:
    // 0x71ac28: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x71ac28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
label_71ac2c:
    // 0x71ac2c: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x71ac2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_71ac30:
    // 0x71ac30: 0x8c920000  lw          $s2, 0x0($a0)
    ctx->pc = 0x71ac30u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_71ac34:
    // 0x71ac34: 0x2452824  and         $a1, $s2, $a1
    ctx->pc = 0x71ac34u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & GPR_U64(ctx, 5));
label_71ac38:
    // 0x71ac38: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_71ac3c:
    if (ctx->pc == 0x71AC3Cu) {
        ctx->pc = 0x71AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AC38u;
        // 0x71ac3c: 0xaf82cc28  sw          $v0, -0x33D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AC40u;
        goto label_71ac40;
    }
    ctx->pc = 0x71AC38u;
    {
        const bool branch_taken_0x71ac38 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x71AC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AC38u;
        // 0x71ac3c: 0xaf82cc28  sw          $v0, -0x33D8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954024), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ac38) {
            ctx->pc = 0x71AC88u;
            goto label_71ac88;
        }
    }
    ctx->pc = 0x71AC40u;
label_71ac40:
    // 0x71ac40: 0xc178176  jal         func_5E05D8
label_71ac44:
    if (ctx->pc == 0x71AC44u) {
        ctx->pc = 0x71AC48u;
        goto label_71ac48;
    }
    ctx->pc = 0x71AC40u;
    SET_GPR_U32(ctx, 31, 0x71AC48u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71AC40u, 0x71AC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AC48u;
label_71ac48:
    // 0x71ac48: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_71ac4c:
    if (ctx->pc == 0x71AC4Cu) {
        ctx->pc = 0x71AC50u;
        goto label_71ac50;
    }
    ctx->pc = 0x71AC48u;
    {
        const bool branch_taken_0x71ac48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71ac48) {
            ctx->pc = 0x71AC88u;
            goto label_71ac88;
        }
    }
    ctx->pc = 0x71AC50u;
label_71ac50:
    // 0x71ac50: 0xc1472da  jal         func_51CB68
label_71ac54:
    if (ctx->pc == 0x71AC54u) {
        ctx->pc = 0x71AC58u;
        goto label_71ac58;
    }
    ctx->pc = 0x71AC50u;
    SET_GPR_U32(ctx, 31, 0x71AC58u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x71AC50u, 0x71AC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AC58u;
label_71ac58:
    // 0x71ac58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71ac58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ac5c:
    // 0x71ac5c: 0xc1475a8  jal         func_51D6A0
label_71ac60:
    if (ctx->pc == 0x71AC60u) {
        ctx->pc = 0x71AC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AC5Cu;
        // 0x71ac60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AC64u;
        goto label_71ac64;
    }
    ctx->pc = 0x71AC5Cu;
    SET_GPR_U32(ctx, 31, 0x71AC64u);
    ctx->pc = 0x71AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AC5Cu;
    // 0x71ac60: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D6A0u, 0x71AC5Cu, 0x71AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AC64u;
label_71ac64:
    // 0x71ac64: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x71ac64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_71ac68:
    // 0x71ac68: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x71ac68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
label_71ac6c:
    // 0x71ac6c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x71ac6cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
label_71ac70:
    // 0x71ac70: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x71ac70u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_71ac74:
    // 0x71ac74: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x71ac74u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
label_71ac78:
    // 0x71ac78: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x71ac78u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_71ac7c:
    // 0x71ac7c: 0x0  nop
    ctx->pc = 0x71ac7cu;
    // NOP
label_71ac80:
    // 0x71ac80: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
label_71ac84:
    if (ctx->pc == 0x71AC84u) {
        ctx->pc = 0x71AC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AC80u;
        // 0x71ac84: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AC88u;
        goto label_71ac88;
    }
    ctx->pc = 0x71AC80u;
    {
        const bool branch_taken_0x71ac80 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x71ac80) {
            ctx->pc = 0x71AC84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71AC80u;
            // 0x71ac84: 0x24120100  addiu       $s2, $zero, 0x100 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71AC88u;
            goto label_71ac88;
        }
    }
    ctx->pc = 0x71AC88u;
label_71ac88:
    // 0x71ac88: 0xc1782c2  jal         func_5E0B08
label_71ac8c:
    if (ctx->pc == 0x71AC8Cu) {
        ctx->pc = 0x71AC90u;
        goto label_71ac90;
    }
    ctx->pc = 0x71AC88u;
    SET_GPR_U32(ctx, 31, 0x71AC90u);
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x71AC88u, 0x71AC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AC90u;
label_71ac90:
    // 0x71ac90: 0x92630001  lbu         $v1, 0x1($s3)
    ctx->pc = 0x71ac90u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_71ac94:
    // 0x71ac94: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
label_71ac98:
    if (ctx->pc == 0x71AC98u) {
        ctx->pc = 0x71AC9Cu;
        goto label_71ac9c;
    }
    ctx->pc = 0x71AC94u;
    {
        const bool branch_taken_0x71ac94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x71ac94) {
            ctx->pc = 0x71ACC8u;
            goto label_71acc8;
        }
    }
    ctx->pc = 0x71AC9Cu;
label_71ac9c:
    // 0x71ac9c: 0xc178176  jal         func_5E05D8
label_71aca0:
    if (ctx->pc == 0x71ACA0u) {
        ctx->pc = 0x71ACA4u;
        goto label_71aca4;
    }
    ctx->pc = 0x71AC9Cu;
    SET_GPR_U32(ctx, 31, 0x71ACA4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71AC9Cu, 0x71ACA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ACA4u;
label_71aca4:
    // 0x71aca4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
label_71aca8:
    if (ctx->pc == 0x71ACA8u) {
        ctx->pc = 0x71ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACA4u;
        // 0x71aca8: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ACACu;
        goto label_71acac;
    }
    ctx->pc = 0x71ACA4u;
    {
        const bool branch_taken_0x71aca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ACA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACA4u;
        // 0x71aca8: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71aca4) {
            ctx->pc = 0x71ACF0u;
            goto label_71acf0;
        }
    }
    ctx->pc = 0x71ACACu;
label_71acac:
    // 0x71acac: 0xc187750  jal         func_61DD40
label_71acb0:
    if (ctx->pc == 0x71ACB0u) {
        ctx->pc = 0x71ACB4u;
        goto label_71acb4;
    }
    ctx->pc = 0x71ACACu;
    SET_GPR_U32(ctx, 31, 0x71ACB4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x71ACACu, 0x71ACB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ACB4u;
label_71acb4:
    // 0x71acb4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71acb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71acb8:
    // 0x71acb8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
label_71acbc:
    if (ctx->pc == 0x71ACBCu) {
        ctx->pc = 0x71ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACB8u;
        // 0x71acbc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ACC0u;
        goto label_71acc0;
    }
    ctx->pc = 0x71ACB8u;
    {
        const bool branch_taken_0x71acb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71ACBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACB8u;
        // 0x71acbc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71acb8) {
            ctx->pc = 0x71ACF0u;
            goto label_71acf0;
        }
    }
    ctx->pc = 0x71ACC0u;
label_71acc0:
    // 0x71acc0: 0x1000000b  b           . + 4 + (0xB << 2)
label_71acc4:
    if (ctx->pc == 0x71ACC4u) {
        ctx->pc = 0x71ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACC0u;
        // 0x71acc4: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ACC8u;
        goto label_71acc8;
    }
    ctx->pc = 0x71ACC0u;
    {
        const bool branch_taken_0x71acc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACC0u;
        // 0x71acc4: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71acc0) {
            ctx->pc = 0x71ACF0u;
            goto label_71acf0;
        }
    }
    ctx->pc = 0x71ACC8u;
label_71acc8:
    // 0x71acc8: 0xc178176  jal         func_5E05D8
label_71accc:
    if (ctx->pc == 0x71ACCCu) {
        ctx->pc = 0x71ACD0u;
        goto label_71acd0;
    }
    ctx->pc = 0x71ACC8u;
    SET_GPR_U32(ctx, 31, 0x71ACD0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x71ACC8u, 0x71ACD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ACD0u;
label_71acd0:
    // 0x71acd0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_71acd4:
    if (ctx->pc == 0x71ACD4u) {
        ctx->pc = 0x71ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACD0u;
        // 0x71acd4: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ACD8u;
        goto label_71acd8;
    }
    ctx->pc = 0x71ACD0u;
    {
        const bool branch_taken_0x71acd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71ACD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACD0u;
        // 0x71acd4: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71acd0) {
            ctx->pc = 0x71ACF0u;
            goto label_71acf0;
        }
    }
    ctx->pc = 0x71ACD8u;
label_71acd8:
    // 0x71acd8: 0xc187750  jal         func_61DD40
label_71acdc:
    if (ctx->pc == 0x71ACDCu) {
        ctx->pc = 0x71ACE0u;
        goto label_71ace0;
    }
    ctx->pc = 0x71ACD8u;
    SET_GPR_U32(ctx, 31, 0x71ACE0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x71ACD8u, 0x71ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ACE0u;
label_71ace0:
    // 0x71ace0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x71ace0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_71ace4:
    // 0x71ace4: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
label_71ace8:
    if (ctx->pc == 0x71ACE8u) {
        ctx->pc = 0x71ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACE4u;
        // 0x71ace8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ACECu;
        goto label_71acec;
    }
    ctx->pc = 0x71ACE4u;
    {
        const bool branch_taken_0x71ace4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x71ACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACE4u;
        // 0x71ace8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71ace4) {
            ctx->pc = 0x71ACF0u;
            goto label_71acf0;
        }
    }
    ctx->pc = 0x71ACECu;
label_71acec:
    // 0x71acec: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x71acecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_71acf0:
    // 0x71acf0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x71acf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_71acf4:
    // 0x71acf4: 0xc1c8aea  jal         func_722BA8
label_71acf8:
    if (ctx->pc == 0x71ACF8u) {
        ctx->pc = 0x71ACF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71ACF4u;
        // 0x71acf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71ACFCu;
        goto label_71acfc;
    }
    ctx->pc = 0x71ACF4u;
    SET_GPR_U32(ctx, 31, 0x71ACFCu);
    ctx->pc = 0x71ACF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71ACF4u;
    // 0x71acf8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BA8u, 0x71ACF4u, 0x71ACFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71ACFCu;
label_71acfc:
    // 0x71acfc: 0xc1c597e  jal         func_7165F8
label_71ad00:
    if (ctx->pc == 0x71AD00u) {
        ctx->pc = 0x71AD04u;
        goto label_71ad04;
    }
    ctx->pc = 0x71ACFCu;
    SET_GPR_U32(ctx, 31, 0x71AD04u);
    ctx->pc = 0x7165F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F8u, 0x71ACFCu, 0x71AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AD04u;
label_71ad04:
    // 0x71ad04: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x71ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_71ad08:
    // 0x71ad08: 0x3463dfff  ori         $v1, $v1, 0xDFFF
    ctx->pc = 0x71ad08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57343);
label_71ad0c:
    // 0x71ad0c: 0xc1c5986  jal         func_716618
label_71ad10:
    if (ctx->pc == 0x71AD10u) {
        ctx->pc = 0x71AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD0Cu;
        // 0x71ad10: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AD14u;
        goto label_71ad14;
    }
    ctx->pc = 0x71AD0Cu;
    SET_GPR_U32(ctx, 31, 0x71AD14u);
    ctx->pc = 0x71AD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AD0Cu;
    // 0x71ad10: 0x438024  and         $s0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716618u, 0x71AD0Cu, 0x71AD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AD14u;
label_71ad14:
    // 0x71ad14: 0xc1c598a  jal         func_716628
label_71ad18:
    if (ctx->pc == 0x71AD18u) {
        ctx->pc = 0x71AD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD14u;
        // 0x71ad18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AD1Cu;
        goto label_71ad1c;
    }
    ctx->pc = 0x71AD14u;
    SET_GPR_U32(ctx, 31, 0x71AD1Cu);
    ctx->pc = 0x71AD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AD14u;
    // 0x71ad18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716628u, 0x71AD14u, 0x71AD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AD1Cu;
label_71ad1c:
    // 0x71ad1c: 0xc16c290  jal         func_5B0A40
label_71ad20:
    if (ctx->pc == 0x71AD20u) {
        ctx->pc = 0x71AD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD1Cu;
        // 0x71ad20: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AD24u;
        goto label_71ad24;
    }
    ctx->pc = 0x71AD1Cu;
    SET_GPR_U32(ctx, 31, 0x71AD24u);
    ctx->pc = 0x71AD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AD1Cu;
    // 0x71ad20: 0x8f84982c  lw          $a0, -0x67D4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940716)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B0A40u, 0x71AD1Cu, 0x71AD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AD24u;
label_71ad24:
    // 0x71ad24: 0x92700b2c  lbu         $s0, 0xB2C($s3)
    ctx->pc = 0x71ad24u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2860)));
label_71ad28:
    // 0x71ad28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71ad28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71ad2c:
    // 0x71ad2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71ad2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71ad30:
    // 0x71ad30: 0xc1e84ae  jal         func_7A12B8
label_71ad34:
    if (ctx->pc == 0x71AD34u) {
        ctx->pc = 0x71AD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD30u;
        // 0x71ad34: 0x24062004  addiu       $a2, $zero, 0x2004 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8196));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AD38u;
        goto label_71ad38;
    }
    ctx->pc = 0x71AD30u;
    SET_GPR_U32(ctx, 31, 0x71AD38u);
    ctx->pc = 0x71AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71AD30u;
    // 0x71ad34: 0x24062004  addiu       $a2, $zero, 0x2004 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8196));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71AD30u, 0x71AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71AD38u;
label_71ad38:
    // 0x71ad38: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71ad38u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71ad3c:
    // 0x71ad3c: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71ad3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71ad40:
    // 0x71ad40: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x71ad40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_71ad44:
    // 0x71ad44: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x71ad44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71ad48:
    // 0x71ad48: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x71ad48u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71ad4c:
    // 0x71ad4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71ad4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71ad50:
    // 0x71ad50: 0x60f809  jalr        $v1
label_71ad54:
    if (ctx->pc == 0x71AD54u) {
        ctx->pc = 0x71AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD50u;
        // 0x71ad54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AD58u;
        goto label_71ad58;
    }
    ctx->pc = 0x71AD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71AD58u);
        ctx->pc = 0x71AD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD50u;
        // 0x71ad54: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71AD50u, 0x71AD58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71AD58u;
label_71ad58:
    // 0x71ad58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x71ad58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_71ad5c:
    // 0x71ad5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x71ad5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_71ad60:
    // 0x71ad60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x71ad60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71ad64:
    // 0x71ad64: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x71ad64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71ad68:
    // 0x71ad68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x71ad68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_71ad6c:
    // 0x71ad6c: 0x3e00008  jr          $ra
label_71ad70:
    if (ctx->pc == 0x71AD70u) {
        ctx->pc = 0x71AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD6Cu;
        // 0x71ad70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71AD74u;
        goto label_71ad74;
    }
    ctx->pc = 0x71AD6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71AD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71AD6Cu;
        // 0x71ad70: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71AD6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71AD74u;
label_71ad74:
    // 0x71ad74: 0x0  nop
    ctx->pc = 0x71ad74u;
    // NOP
}
