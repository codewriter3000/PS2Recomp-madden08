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

// Function: FUN_006fccf0
// Address: 0x6fccf0 - 0x6fceb0
void FUN_006fccf0_0x6fccf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fccf0_0x6fccf0");
#endif

    switch (ctx->pc) {
        case 0x6fcd40u: goto label_6fcd40;
        case 0x6fcd6cu: goto label_6fcd6c;
        case 0x6fcda0u: goto label_6fcda0;
        case 0x6fcdc0u: goto label_6fcdc0;
        case 0x6fcddcu: goto label_6fcddc;
        case 0x6fce08u: goto label_6fce08;
        case 0x6fce28u: goto label_6fce28;
        case 0x6fce48u: goto label_6fce48;
        case 0x6fce88u: goto label_6fce88;
        default: break;
    }

    ctx->pc = 0x6fccf0u;

    // 0x6fccf0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6fccf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6fccf4: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6fccf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6fccf8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x6fccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6fccfc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6fccfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6fcd00: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x6fcd00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6fcd04: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6fcd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6fcd08: 0x2415001f  addiu       $s5, $zero, 0x1F
    ctx->pc = 0x6fcd08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x6fcd0c: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x6fcd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x6fcd10: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6fcd10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd14: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6fcd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6fcd18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fcd18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd1c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6fcd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6fcd20: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6fcd20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6fcd24: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6fcd24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6fcd28: 0x3c120087  lui         $s2, 0x87
    ctx->pc = 0x6fcd28u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)135 << 16));
    // 0x6fcd2c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6fcd2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6fcd30: 0x2651df98  addiu       $s1, $s2, -0x2068
    ctx->pc = 0x6fcd30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294959000));
    // 0x6fcd34: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6fcd34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6fcd38: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FCD38u;
    SET_GPR_U32(ctx, 31, 0x6FCD40u);
    ctx->pc = 0x6FCD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCD38u;
    // 0x6fcd3c: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FCD38u, 0x6FCD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCD40u;
label_6fcd40:
    // 0x6fcd40: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x6fcd40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x6fcd44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6fcd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fcd48: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6fcd48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6fcd4c: 0x16630042  bne         $s3, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x6FCD4Cu;
    {
        const bool branch_taken_0x6fcd4c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FCD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCD4Cu;
        // 0x6fcd50: 0xafa20018  sw          $v0, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcd4c) {
            ctx->pc = 0x6FCE58u;
            goto label_6fce58;
        }
    }
    ctx->pc = 0x6FCD54u;
    // 0x6fcd54: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x6fcd54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fcd58: 0x3c10008f  lui         $s0, 0x8F
    ctx->pc = 0x6fcd58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)143 << 16));
    // 0x6fcd5c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x6fcd5cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd60: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x6fcd60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6fcd64: 0xc1bd718  jal         func_6F5C60
    ctx->pc = 0x6FCD64u;
    SET_GPR_U32(ctx, 31, 0x6FCD6Cu);
    ctx->pc = 0x6FCD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCD64u;
    // 0x6fcd68: 0xa642df98  sh          $v0, -0x2068($s2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 18), 4294959000), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F5C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F5C60u, 0x6FCD64u, 0x6FCD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCD6Cu;
label_6fcd6c:
    // 0x6fcd6c: 0x93a90005  lbu         $t1, 0x5($sp)
    ctx->pc = 0x6fcd6cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
    // 0x6fcd70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fcd70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd74: 0x93a80007  lbu         $t0, 0x7($sp)
    ctx->pc = 0x6fcd74u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 7)));
    // 0x6fcd78: 0x26053178  addiu       $a1, $s0, 0x3178
    ctx->pc = 0x6fcd78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12664));
    // 0x6fcd7c: 0x93a30006  lbu         $v1, 0x6($sp)
    ctx->pc = 0x6fcd7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6fcd80: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6fcd80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcd84: 0x9647df98  lhu         $a3, -0x2068($s2)
    ctx->pc = 0x6fcd84u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4294959000)));
    // 0x6fcd88: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x6fcd88u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fcd8c: 0xa2290005  sb          $t1, 0x5($s1)
    ctx->pc = 0x6fcd8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 9));
    // 0x6fcd90: 0xa2280007  sb          $t0, 0x7($s1)
    ctx->pc = 0x6fcd90u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 8));
    // 0x6fcd94: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x6fcd94u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fcd98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCD98u;
    SET_GPR_U32(ctx, 31, 0x6FCDA0u);
    ctx->pc = 0x6FCD9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCD98u;
    // 0x6fcd9c: 0xa2200004  sb          $zero, 0x4($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCD98u, 0x6FCDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCDA0u;
label_6fcda0:
    // 0x6fcda0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FCDA0u;
    {
        const bool branch_taken_0x6fcda0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fcda0) {
            ctx->pc = 0x6FCDA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCDA0u;
            // 0x6fcda4: 0xafb50020  sw          $s5, 0x20($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCDC8u;
            goto label_6fcdc8;
        }
    }
    ctx->pc = 0x6FCDA8u;
    // 0x6fcda8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fcda8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fcdac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fcdacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcdb0: 0x24a531d8  addiu       $a1, $a1, 0x31D8
    ctx->pc = 0x6fcdb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12760));
    // 0x6fcdb4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6fcdb4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fcdb8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCDB8u;
    SET_GPR_U32(ctx, 31, 0x6FCDC0u);
    ctx->pc = 0x6FCDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCDB8u;
    // 0x6fcdbc: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCDB8u, 0x6FCDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCDC0u;
label_6fcdc0:
    // 0x6fcdc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6FCDC0u;
    {
        const bool branch_taken_0x6fcdc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCDC0u;
        // 0x6fcdc4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcdc0) {
            ctx->pc = 0x6FCDCCu;
            goto label_6fcdcc;
        }
    }
    ctx->pc = 0x6FCDC8u;
label_6fcdc8:
    // 0x6fcdc8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6fcdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6fcdcc:
    // 0x6fcdcc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FCDCCu;
    {
        const bool branch_taken_0x6fcdcc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCDD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCDCCu;
        // 0x6fcdd0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcdcc) {
            ctx->pc = 0x6FCDE0u;
            goto label_6fcde0;
        }
    }
    ctx->pc = 0x6FCDD4u;
    // 0x6fcdd4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6FCDD4u;
    SET_GPR_U32(ctx, 31, 0x6FCDDCu);
    ctx->pc = 0x6FCDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCDD4u;
    // 0x6fcdd8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6FCDD4u, 0x6FCDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCDDCu;
label_6fcddc:
    // 0x6fcddc: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6fcddcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6fcde0:
    // 0x6fcde0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6fcde0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6fcde4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6fcde4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fcde8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FCDE8u;
    {
        const bool branch_taken_0x6fcde8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6fcde8) {
            ctx->pc = 0x6FCDECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FCDE8u;
            // 0x6fcdec: 0x96270002  lhu         $a3, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FCDF8u;
            goto label_6fcdf8;
        }
    }
    ctx->pc = 0x6FCDF0u;
    // 0x6fcdf0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6FCDF0u;
    {
        const bool branch_taken_0x6fcdf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCDF0u;
        // 0x6fcdf4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fcdf0) {
            ctx->pc = 0x6FCE58u;
            goto label_6fce58;
        }
    }
    ctx->pc = 0x6FCDF8u;
label_6fcdf8:
    // 0x6fcdf8: 0x26c53178  addiu       $a1, $s6, 0x3178
    ctx->pc = 0x6fcdf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 12664));
    // 0x6fcdfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fcdfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fce00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCE00u;
    SET_GPR_U32(ctx, 31, 0x6FCE08u);
    ctx->pc = 0x6FCE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE00u;
    // 0x6fce04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCE00u, 0x6FCE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE08u;
label_6fce08:
    // 0x6fce08: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6FCE08u;
    {
        const bool branch_taken_0x6fce08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE08u;
        // 0x6fce0c: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce08) {
            ctx->pc = 0x6FCE30u;
            goto label_6fce30;
        }
    }
    ctx->pc = 0x6FCE10u;
    // 0x6fce10: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6fce10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6fce14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6fce14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fce18: 0x24a531d8  addiu       $a1, $a1, 0x31D8
    ctx->pc = 0x6fce18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12760));
    // 0x6fce1c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x6fce1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fce20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FCE20u;
    SET_GPR_U32(ctx, 31, 0x6FCE28u);
    ctx->pc = 0x6FCE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE20u;
    // 0x6fce24: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FCE20u, 0x6FCE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE28u;
label_6fce28:
    // 0x6fce28: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6FCE28u;
    {
        const bool branch_taken_0x6fce28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE28u;
        // 0x6fce2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce28) {
            ctx->pc = 0x6FCE38u;
            goto label_6fce38;
        }
    }
    ctx->pc = 0x6FCE30u;
label_6fce30:
    // 0x6fce30: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x6fce30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x6fce34: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x6fce34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_6fce38:
    // 0x6fce38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6FCE38u;
    {
        const bool branch_taken_0x6fce38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE38u;
        // 0x6fce3c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce38) {
            ctx->pc = 0x6FCE4Cu;
            goto label_6fce4c;
        }
    }
    ctx->pc = 0x6FCE40u;
    // 0x6fce40: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6FCE40u;
    SET_GPR_U32(ctx, 31, 0x6FCE48u);
    ctx->pc = 0x6FCE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE40u;
    // 0x6fce44: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6FCE40u, 0x6FCE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE48u;
label_6fce48:
    // 0x6fce48: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x6fce48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_6fce4c:
    // 0x6fce4c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6fce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6fce50: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6fce50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fce54: 0x2980a  movz        $s3, $zero, $v0
    ctx->pc = 0x6fce54u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 0));
label_6fce58:
    // 0x6fce58: 0x1660000c  bnez        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x6FCE58u;
    {
        const bool branch_taken_0x6fce58 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FCE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCE58u;
        // 0x6fce5c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fce58) {
            ctx->pc = 0x6FCE8Cu;
            goto label_6fce8c;
        }
    }
    ctx->pc = 0x6FCE60u;
    // 0x6fce60: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6fce60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6fce64: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x6fce64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fce68: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fce68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fce6c: 0xa6220002  sh          $v0, 0x2($s1)
    ctx->pc = 0x6fce6cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fce70: 0xa2230006  sb          $v1, 0x6($s1)
    ctx->pc = 0x6fce70u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x6fce74: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x6fce74u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x6fce78: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x6fce78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x6fce7c: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x6fce7cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x6fce80: 0xc1bf4c0  jal         func_6FD300
    ctx->pc = 0x6FCE80u;
    SET_GPR_U32(ctx, 31, 0x6FCE88u);
    ctx->pc = 0x6FCE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FCE80u;
    // 0x6fce84: 0xa2200007  sb          $zero, 0x7($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 7), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6FD300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FD300u, 0x6FCE80u, 0x6FCE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FCE88u;
label_6fce88:
    // 0x6fce88: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6fce88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_6fce8c:
    // 0x6fce8c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6fce8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6fce90: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6fce90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6fce94: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6fce94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6fce98: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6fce98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6fce9c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6fce9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fcea0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6fcea0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fcea4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6fcea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fcea8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FCEA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FCEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FCEA8u;
        // 0x6fceac: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FCEA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FCEB0u;
}
