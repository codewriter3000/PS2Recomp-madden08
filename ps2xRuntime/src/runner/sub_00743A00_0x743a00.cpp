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

// Function: sub_00743A00
// Address: 0x743a00 - 0x743bc0
void sub_00743A00_0x743a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00743A00_0x743a00");
#endif

    switch (ctx->pc) {
        case 0x743a98u: goto label_743a98;
        case 0x743ac4u: goto label_743ac4;
        case 0x743b40u: goto label_743b40;
        default: break;
    }

    ctx->pc = 0x743a00u;

    // 0x743a00: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x743a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x743a04: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x743a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x743a08: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x743a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x743a0c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x743a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743a10: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x743a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x743a14: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x743a14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743a18: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x743a18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x743a1c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x743a1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743a20: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x743a20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x743a24: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x743a24u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743a28: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x743a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x743a2c: 0x22ab821  addu        $s7, $s1, $t2
    ctx->pc = 0x743a2cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 10)));
    // 0x743a30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x743a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x743a34: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x743a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x743a38: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x743a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x743a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x743a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x743a40: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x743a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x743a44: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x743a44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x743a48: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x743a48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x743a4c: 0x92240002  lbu         $a0, 0x2($s1)
    ctx->pc = 0x743a4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x743a50: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x743a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x743a54: 0x92270003  lbu         $a3, 0x3($s1)
    ctx->pc = 0x743a54u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x743a58: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x743a58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x743a5c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x743a5cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x743a60: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x743a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x743a64: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x743a64u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x743a68: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x743a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x743a6c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x743a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x743a70: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x743a70u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x743a74: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x743a74u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x743a78: 0x307e000f  andi        $fp, $v1, 0xF
    ctx->pc = 0x743a78u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)15);
    // 0x743a7c: 0x306300f0  andi        $v1, $v1, 0xF0
    ctx->pc = 0x743a7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)240);
    // 0x743a80: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x743a80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x743a84: 0x12a00040  beqz        $s5, . + 4 + (0x40 << 2)
    ctx->pc = 0x743A84u;
    {
        const bool branch_taken_0x743a84 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x743A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743A84u;
        // 0x743a88: 0xacc30000  sw          $v1, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743a84) {
            ctx->pc = 0x743B88u;
            goto label_743b88;
        }
    }
    ctx->pc = 0x743A8Cu;
    // 0x743a8c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x743a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x743a90: 0x9456b0f0  lhu         $s6, -0x4F10($v0)
    ctx->pc = 0x743a90u;
    SET_GPR_U32(ctx, 22, (uint16_t)FAST_READ16(0x8FB0F0u));
    // 0x743a94: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x743a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_743a98:
    // 0x743a98: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x743a98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x743a9c: 0x2429818  mult        $s3, $s2, $v0
    ctx->pc = 0x743a9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x743aa0: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x743aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x743aa4: 0x2748021  addu        $s0, $s3, $s4
    ctx->pc = 0x743aa4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 20)));
    // 0x743aa8: 0xa6000006  sh          $zero, 0x6($s0)
    ctx->pc = 0x743aa8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x743aac: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x743aacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x743ab0: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x743ab0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x743ab4: 0xa2000009  sb          $zero, 0x9($s0)
    ctx->pc = 0x743ab4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x743ab8: 0xa200000a  sb          $zero, 0xA($s0)
    ctx->pc = 0x743ab8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 0));
    // 0x743abc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x743ABCu;
    SET_GPR_U32(ctx, 31, 0x743AC4u);
    ctx->pc = 0x743AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x743ABCu;
    // 0x743ac0: 0xa200000b  sb          $zero, 0xB($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x743ABCu, 0x743AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x743AC4u;
label_743ac4:
    // 0x743ac4: 0x237102b  sltu        $v0, $s1, $s7
    ctx->pc = 0x743ac4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x743ac8: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x743AC8u;
    {
        const bool branch_taken_0x743ac8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743AC8u;
        // 0x743acc: 0x26460001  addiu       $a2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743ac8) {
            ctx->pc = 0x743B78u;
            goto label_743b78;
        }
    }
    ctx->pc = 0x743AD0u;
    // 0x743ad0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x743ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x743ad4: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x743AD4u;
    {
        const bool branch_taken_0x743ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743AD4u;
        // 0x743ad8: 0x3404ffff  ori         $a0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x743ad4) {
            ctx->pc = 0x743B78u;
            goto label_743b78;
        }
    }
    ctx->pc = 0x743ADCu;
    // 0x743adc: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x743adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x743ae0: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x743ae0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x743ae4: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x743ae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x743ae8: 0x432825  or          $a1, $v0, $v1
    ctx->pc = 0x743ae8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x743aec: 0x10a4001f  beq         $a1, $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x743AECu;
    {
        const bool branch_taken_0x743aec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x743AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743AECu;
        // 0x743af0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743aec) {
            ctx->pc = 0x743B6Cu;
            goto label_743b6c;
        }
    }
    ctx->pc = 0x743AF4u;
    // 0x743af4: 0xa6050006  sh          $a1, 0x6($s0)
    ctx->pc = 0x743af4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x743af8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x743af8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x743afc: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x743afcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x743b00: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x743b00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x743b04: 0xa2020008  sb          $v0, 0x8($s0)
    ctx->pc = 0x743b04u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 2));
    // 0x743b08: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x743b08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x743b0c: 0xa2030009  sb          $v1, 0x9($s0)
    ctx->pc = 0x743b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 3));
    // 0x743b10: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x743b10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x743b14: 0xa202000a  sb          $v0, 0xA($s0)
    ctx->pc = 0x743b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x743b18: 0x92230003  lbu         $v1, 0x3($s1)
    ctx->pc = 0x743b18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x743b1c: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x743b1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x743b20: 0x12c00015  beqz        $s6, . + 4 + (0x15 << 2)
    ctx->pc = 0x743B20u;
    {
        const bool branch_taken_0x743b20 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x743B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743B20u;
        // 0x743b24: 0xa203000b  sb          $v1, 0xB($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 11), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743b20) {
            ctx->pc = 0x743B78u;
            goto label_743b78;
        }
    }
    ctx->pc = 0x743B28u;
    // 0x743b28: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x743b28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x743b2c: 0x2682000c  addiu       $v0, $s4, 0xC
    ctx->pc = 0x743b2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x743b30: 0x2622021  addu        $a0, $s3, $v0
    ctx->pc = 0x743b30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x743b34: 0x2463b0f0  addiu       $v1, $v1, -0x4F10
    ctx->pc = 0x743b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947056));
    // 0x743b38: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x743b38u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x8FB0F0u));
    // 0x743b3c: 0x0  nop
    ctx->pc = 0x743b3cu;
    // NOP
label_743b40:
    // 0x743b40: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x743b40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x743b44: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x743B44u;
    {
        const bool branch_taken_0x743b44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x743B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743B44u;
        // 0x743b48: 0x24630002  addiu       $v1, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743b44) {
            ctx->pc = 0x743B58u;
            goto label_743b58;
        }
    }
    ctx->pc = 0x743B4Cu;
    // 0x743b4c: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x743b4cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x743b50: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x743b50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x743b54: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x743b54u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_743b58:
    // 0x743b58: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x743b58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x743b5c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x743B5Cu;
    {
        const bool branch_taken_0x743b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743B5Cu;
        // 0x743b60: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743b5c) {
            ctx->pc = 0x743B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743b40;
        }
    }
    ctx->pc = 0x743B64u;
    // 0x743b64: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x743B64u;
    {
        const bool branch_taken_0x743b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x743B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743B64u;
        // 0x743b68: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743b64) {
            ctx->pc = 0x743B7Cu;
            goto label_743b7c;
        }
    }
    ctx->pc = 0x743B6Cu;
label_743b6c:
    // 0x743b6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x743b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x743b70: 0x26310002  addiu       $s1, $s1, 0x2
    ctx->pc = 0x743b70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x743b74: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x743b74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_743b78:
    // 0x743b78: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x743b78u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_743b7c:
    // 0x743b7c: 0x255102b  sltu        $v0, $s2, $s5
    ctx->pc = 0x743b7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x743b80: 0x1440ffc5  bnez        $v0, . + 4 + (-0x3B << 2)
    ctx->pc = 0x743B80u;
    {
        const bool branch_taken_0x743b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x743B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743B80u;
        // 0x743b84: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x743b80) {
            ctx->pc = 0x743A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_743a98;
        }
    }
    ctx->pc = 0x743B88u;
label_743b88:
    // 0x743b88: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x743b88u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x743b8c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x743b8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x743b90: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x743b90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x743b94: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x743b94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x743b98: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x743b98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x743b9c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x743b9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x743ba0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x743ba0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x743ba4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x743ba4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x743ba8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x743ba8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x743bac: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x743bacu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x743bb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x743bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x743bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x743BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x743BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x743BB4u;
        // 0x743bb8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x743BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x743BBCu;
    // 0x743bbc: 0x0  nop
    ctx->pc = 0x743bbcu;
    // NOP
}
