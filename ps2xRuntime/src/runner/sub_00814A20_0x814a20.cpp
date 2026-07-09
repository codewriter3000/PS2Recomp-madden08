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

// Function: sub_00814A20
// Address: 0x814a20 - 0x814dd8
void sub_00814A20_0x814a20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00814A20_0x814a20");
#endif

    switch (ctx->pc) {
        case 0x814a68u: goto label_814a68;
        case 0x814ab0u: goto label_814ab0;
        case 0x814ac8u: goto label_814ac8;
        case 0x814af0u: goto label_814af0;
        case 0x814cb8u: goto label_814cb8;
        case 0x814cf4u: goto label_814cf4;
        case 0x814d08u: goto label_814d08;
        case 0x814d68u: goto label_814d68;
        case 0x814d90u: goto label_814d90;
        default: break;
    }

    ctx->pc = 0x814a20u;

label_814a20:
    // 0x814a20: 0x27bdfe90  addiu       $sp, $sp, -0x170
    ctx->pc = 0x814a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966928));
    // 0x814a24: 0x80582d  daddu       $t3, $a0, $zero
    ctx->pc = 0x814a24u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814a28: 0x7fb10150  sq          $s1, 0x150($sp)
    ctx->pc = 0x814a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 17));
    // 0x814a2c: 0xa0602d  daddu       $t4, $a1, $zero
    ctx->pc = 0x814a2cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814a30: 0x7fb30130  sq          $s3, 0x130($sp)
    ctx->pc = 0x814a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 19));
    // 0x814a34: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x814a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814a38: 0x7fb40120  sq          $s4, 0x120($sp)
    ctx->pc = 0x814a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 20));
    // 0x814a3c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x814a3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814a40: 0x7fb50110  sq          $s5, 0x110($sp)
    ctx->pc = 0x814a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 21));
    // 0x814a44: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x814a44u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814a48: 0x7fb00160  sq          $s0, 0x160($sp)
    ctx->pc = 0x814a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 16));
    // 0x814a4c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x814a4cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814a50: 0x7fb20140  sq          $s2, 0x140($sp)
    ctx->pc = 0x814a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 18));
    // 0x814a54: 0x1a80000f  blez        $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x814A54u;
    {
        const bool branch_taken_0x814a54 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x814A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814A54u;
        // 0x814a58: 0xffbf0100  sd          $ra, 0x100($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814a54) {
            ctx->pc = 0x814A94u;
            goto label_814a94;
        }
    }
    ctx->pc = 0x814A5Cu;
    // 0x814a5c: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x814a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x814a60: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x814a60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814a64: 0x0  nop
    ctx->pc = 0x814a64u;
    // NOP
label_814a68:
    // 0x814a68: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x814a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x814a6c: 0x2508ffff  addiu       $t0, $t0, -0x1
    ctx->pc = 0x814a6cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967295));
    // 0x814a70: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x814a70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x814a74: 0x461818  mult        $v1, $v0, $a2
    ctx->pc = 0x814a74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x814a78: 0x6c1021  addu        $v0, $v1, $t4
    ctx->pc = 0x814a78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 12)));
    // 0x814a7c: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x814a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x814a80: 0x8c440020  lw          $a0, 0x20($v0)
    ctx->pc = 0x814a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x814a84: 0xaca30080  sw          $v1, 0x80($a1)
    ctx->pc = 0x814a84u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 128), GPR_U32(ctx, 3));
    // 0x814a88: 0xaca40000  sw          $a0, 0x0($a1)
    ctx->pc = 0x814a88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 4));
    // 0x814a8c: 0x1500fff6  bnez        $t0, . + 4 + (-0xA << 2)
    ctx->pc = 0x814A8Cu;
    {
        const bool branch_taken_0x814a8c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x814A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814A8Cu;
        // 0x814a90: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814a8c) {
            ctx->pc = 0x814A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814a68;
        }
    }
    ctx->pc = 0x814A94u;
label_814a94:
    // 0x814a94: 0x8d900018  lw          $s0, 0x18($t4)
    ctx->pc = 0x814a94u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 24)));
    // 0x814a98: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x814a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x814a9c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x814a9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x814aa0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x814aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x814aa4: 0x12020055  beq         $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x814AA4u;
    {
        const bool branch_taken_0x814aa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x814AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814AA4u;
        // 0x814aa8: 0x8d92001c  lw          $s2, 0x1C($t4) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814aa4) {
            ctx->pc = 0x814BFCu;
            goto label_814bfc;
        }
    }
    ctx->pc = 0x814AACu;
    // 0x814aac: 0x0  nop
    ctx->pc = 0x814aacu;
    // NOP
label_814ab0:
    // 0x814ab0: 0x96270000  lhu         $a3, 0x0($s1)
    ctx->pc = 0x814ab0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x814ab4: 0x160302d  daddu       $a2, $t3, $zero
    ctx->pc = 0x814ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ab8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x814ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814abc: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x814abcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ac0: 0xc2045b6  jal         func_8116D8
    ctx->pc = 0x814AC0u;
    SET_GPR_U32(ctx, 31, 0x814AC8u);
    ctx->pc = 0x814AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814AC0u;
    // 0x814ac4: 0x30e70040  andi        $a3, $a3, 0x40 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)64);
    ctx->in_delay_slot = false;
    ctx->pc = 0x8116D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8116D8u, 0x814AC0u, 0x814AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814AC8u;
label_814ac8:
    // 0x814ac8: 0x260effff  addiu       $t6, $s0, -0x1
    ctx->pc = 0x814ac8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x814acc: 0x264d0014  addiu       $t5, $s2, 0x14
    ctx->pc = 0x814accu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x814ad0: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x814ad0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ad4: 0x1a800041  blez        $s4, . + 4 + (0x41 << 2)
    ctx->pc = 0x814AD4u;
    {
        const bool branch_taken_0x814ad4 = (GPR_S32(ctx, 20) <= 0);
        ctx->pc = 0x814AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814AD4u;
        // 0x814ad8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814ad4) {
            ctx->pc = 0x814BDCu;
            goto label_814bdc;
        }
    }
    ctx->pc = 0x814ADCu;
    // 0x814adc: 0x268cffff  addiu       $t4, $s4, -0x1
    ctx->pc = 0x814adcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x814ae0: 0x3c0a3000  lui         $t2, 0x3000
    ctx->pc = 0x814ae0u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)12288 << 16));
    // 0x814ae4: 0x3c090400  lui         $t1, 0x400
    ctx->pc = 0x814ae4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)1024 << 16));
    // 0x814ae8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x814ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814aec: 0x0  nop
    ctx->pc = 0x814aecu;
    // NOP
label_814af0:
    // 0x814af0: 0x8cc20080  lw          $v0, 0x80($a2)
    ctx->pc = 0x814af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
    // 0x814af4: 0x10c182a  slt         $v1, $t0, $t4
    ctx->pc = 0x814af4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 12)) ? 1 : 0);
    // 0x814af8: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x814AF8u;
    {
        const bool branch_taken_0x814af8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814AF8u;
        // 0x814afc: 0x94470000  lhu         $a3, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814af8) {
            ctx->pc = 0x814B2Cu;
            goto label_814b2c;
        }
    }
    ctx->pc = 0x814B00u;
    // 0x814b00: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x814b00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x814b04: 0xea1825  or          $v1, $a3, $t2
    ctx->pc = 0x814b04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 10));
    // 0x814b08: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x814b08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x814b0c: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x814b0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x814b10: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x814b10u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x814b14: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x814b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x814b18: 0xad640004  sw          $a0, 0x4($t3)
    ctx->pc = 0x814b18u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 4));
    // 0x814b1c: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x814b1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x814b20: 0xad60000c  sw          $zero, 0xC($t3)
    ctx->pc = 0x814b20u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 0));
    // 0x814b24: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x814B24u;
    {
        const bool branch_taken_0x814b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814B24u;
        // 0x814b28: 0xad620008  sw          $v0, 0x8($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814b24) {
            ctx->pc = 0x814BA0u;
            goto label_814ba0;
        }
    }
    ctx->pc = 0x814B2Cu;
label_814b2c:
    // 0x814b2c: 0x52600014  beql        $s3, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x814B2Cu;
    {
        const bool branch_taken_0x814b2c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x814b2c) {
            ctx->pc = 0x814B30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814B2Cu;
            // 0x814b30: 0x96220000  lhu         $v0, 0x0($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814B80u;
            goto label_814b80;
        }
    }
    ctx->pc = 0x814B34u;
    // 0x814b34: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x814b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x814b38: 0xad730004  sw          $s3, 0x4($t3)
    ctx->pc = 0x814b38u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 19));
    // 0x814b3c: 0x6a1025  or          $v0, $v1, $t2
    ctx->pc = 0x814b3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x814b40: 0xad690008  sw          $t1, 0x8($t3)
    ctx->pc = 0x814b40u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 9));
    // 0x814b44: 0xad620000  sw          $v0, 0x0($t3)
    ctx->pc = 0x814b44u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 2));
    // 0x814b48: 0x32900  sll         $a1, $v1, 4
    ctx->pc = 0x814b48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x814b4c: 0xad60000c  sw          $zero, 0xC($t3)
    ctx->pc = 0x814b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 0));
    // 0x814b50: 0xe31823  subu        $v1, $a3, $v1
    ctx->pc = 0x814b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x814b54: 0x2659821  addu        $s3, $s3, $a1
    ctx->pc = 0x814b54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
    // 0x814b58: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x814b58u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x814b5c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x814b5cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x814b60: 0x6a1825  or          $v1, $v1, $t2
    ctx->pc = 0x814b60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 10));
    // 0x814b64: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x814b64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x814b68: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x814b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x814b6c: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x814b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x814b70: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x814b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x814b74: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x814b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x814b78: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x814B78u;
    {
        const bool branch_taken_0x814b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814B78u;
        // 0x814b7c: 0xad650004  sw          $a1, 0x4($t3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814b78) {
            ctx->pc = 0x814B98u;
            goto label_814b98;
        }
    }
    ctx->pc = 0x814B80u;
label_814b80:
    // 0x814b80: 0xea1825  or          $v1, $a3, $t2
    ctx->pc = 0x814b80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) | GPR_U64(ctx, 10));
    // 0x814b84: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x814b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x814b88: 0x304203ff  andi        $v0, $v0, 0x3FF
    ctx->pc = 0x814b88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1023);
    // 0x814b8c: 0xad630000  sw          $v1, 0x0($t3)
    ctx->pc = 0x814b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 0), GPR_U32(ctx, 3));
    // 0x814b90: 0x491025  or          $v0, $v0, $t1
    ctx->pc = 0x814b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 9));
    // 0x814b94: 0xad640004  sw          $a0, 0x4($t3)
    ctx->pc = 0x814b94u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 4), GPR_U32(ctx, 4));
label_814b98:
    // 0x814b98: 0xad620008  sw          $v0, 0x8($t3)
    ctx->pc = 0x814b98u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 2));
    // 0x814b9c: 0xad60000c  sw          $zero, 0xC($t3)
    ctx->pc = 0x814b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 12), GPR_U32(ctx, 0));
label_814ba0:
    // 0x814ba0: 0x256b0010  addiu       $t3, $t3, 0x10
    ctx->pc = 0x814ba0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 16));
    // 0x814ba4: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x814ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x814ba8: 0x72900  sll         $a1, $a3, 4
    ctx->pc = 0x814ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 4));
    // 0x814bac: 0x8cc40080  lw          $a0, 0x80($a2)
    ctx->pc = 0x814bacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 128)));
    // 0x814bb0: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x814bb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x814bb4: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x814bb4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x814bb8: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x814bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x814bbc: 0x24840014  addiu       $a0, $a0, 0x14
    ctx->pc = 0x814bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    // 0x814bc0: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x814bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
    // 0x814bc4: 0x3042fff8  andi        $v0, $v0, 0xFFF8
    ctx->pc = 0x814bc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65528);
    // 0x814bc8: 0xacc40080  sw          $a0, 0x80($a2)
    ctx->pc = 0x814bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 128), GPR_U32(ctx, 4));
    // 0x814bcc: 0xa6220000  sh          $v0, 0x0($s1)
    ctx->pc = 0x814bccu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x814bd0: 0x114102a  slt         $v0, $t0, $s4
    ctx->pc = 0x814bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x814bd4: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x814BD4u;
    {
        const bool branch_taken_0x814bd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x814BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814BD4u;
        // 0x814bd8: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814bd4) {
            ctx->pc = 0x814AF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814af0;
        }
    }
    ctx->pc = 0x814BDCu;
label_814bdc:
    // 0x814bdc: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x814bdcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x814be0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x814be0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x814be4: 0x1a0902d  daddu       $s2, $t5, $zero
    ctx->pc = 0x814be4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814be8: 0x1c0802d  daddu       $s0, $t6, $zero
    ctx->pc = 0x814be8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 14) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814bec: 0x38420040  xori        $v0, $v0, 0x40
    ctx->pc = 0x814becu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)64);
    // 0x814bf0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x814bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x814bf4: 0x1603ffae  bne         $s0, $v1, . + 4 + (-0x52 << 2)
    ctx->pc = 0x814BF4u;
    {
        const bool branch_taken_0x814bf4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 3));
        ctx->pc = 0x814BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814BF4u;
        // 0x814bf8: 0xa6220000  sh          $v0, 0x0($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814bf4) {
            ctx->pc = 0x814AB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814ab0;
        }
    }
    ctx->pc = 0x814BFCu;
label_814bfc:
    // 0x814bfc: 0x7bb00160  lq          $s0, 0x160($sp)
    ctx->pc = 0x814bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x814c00: 0x160102d  daddu       $v0, $t3, $zero
    ctx->pc = 0x814c00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814c04: 0x7bb10150  lq          $s1, 0x150($sp)
    ctx->pc = 0x814c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x814c08: 0x7bb20140  lq          $s2, 0x140($sp)
    ctx->pc = 0x814c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x814c0c: 0x7bb30130  lq          $s3, 0x130($sp)
    ctx->pc = 0x814c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x814c10: 0x7bb40120  lq          $s4, 0x120($sp)
    ctx->pc = 0x814c10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x814c14: 0x7bb50110  lq          $s5, 0x110($sp)
    ctx->pc = 0x814c14u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x814c18: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x814c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x814c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x814C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814C1Cu;
        // 0x814c20: 0x27bd0170  addiu       $sp, $sp, 0x170 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814C24u;
    // 0x814c24: 0x0  nop
    ctx->pc = 0x814c24u;
    // NOP
    // 0x814c28: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x814c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x814c2c: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x814c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x814c30: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x814c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x814c34: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x814c34u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814c38: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x814c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x814c3c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x814c3cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814c40: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x814c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x814c44: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x814c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x814c48: 0x7fb60140  sq          $s6, 0x140($sp)
    ctx->pc = 0x814c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 22));
    // 0x814c4c: 0x7fb70130  sq          $s7, 0x130($sp)
    ctx->pc = 0x814c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 23));
    // 0x814c50: 0x7fbe0120  sq          $fp, 0x120($sp)
    ctx->pc = 0x814c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 30));
    // 0x814c54: 0xffbf0110  sd          $ra, 0x110($sp)
    ctx->pc = 0x814c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
    // 0x814c58: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x814c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x814c5c: 0x8e900010  lw          $s0, 0x10($s4)
    ctx->pc = 0x814c5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x814c60: 0xafa50104  sw          $a1, 0x104($sp)
    ctx->pc = 0x814c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 5));
    // 0x814c64: 0x8e8300c0  lw          $v1, 0xC0($s4)
    ctx->pc = 0x814c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 192)));
    // 0x814c68: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x814C68u;
    {
        const bool branch_taken_0x814c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814C68u;
        // 0x814c6c: 0x8e8400c4  lw          $a0, 0xC4($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 196)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814c68) {
            ctx->pc = 0x814C84u;
            goto label_814c84;
        }
    }
    ctx->pc = 0x814C70u;
    // 0x814c70: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x814c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x814c74: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x814c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x814c78: 0x8c420008  lw          $v0, 0x8($v0)
    ctx->pc = 0x814c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x814c7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x814C7Cu;
    {
        const bool branch_taken_0x814c7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814C7Cu;
        // 0x814c80: 0xafa2010c  sw          $v0, 0x10C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814c7c) {
            ctx->pc = 0x814C88u;
            goto label_814c88;
        }
    }
    ctx->pc = 0x814C84u;
label_814c84:
    // 0x814c84: 0xafa0010c  sw          $zero, 0x10C($sp)
    ctx->pc = 0x814c84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 268), GPR_U32(ctx, 0));
label_814c88:
    // 0x814c88: 0x8e8200c8  lw          $v0, 0xC8($s4)
    ctx->pc = 0x814c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 200)));
    // 0x814c8c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x814C8Cu;
    {
        const bool branch_taken_0x814c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x814C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814C8Cu;
        // 0x814c90: 0xafa00108  sw          $zero, 0x108($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814c8c) {
            ctx->pc = 0x814C9Cu;
            goto label_814c9c;
        }
    }
    ctx->pc = 0x814C94u;
    // 0x814c94: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x814c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x814c98: 0xafa20108  sw          $v0, 0x108($sp)
    ctx->pc = 0x814c98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 2));
label_814c9c:
    // 0x814c9c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x814c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x814ca0: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x814ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x814ca4: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x814CA4u;
    {
        const bool branch_taken_0x814ca4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x814CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814CA4u;
        // 0x814ca8: 0x2691007c  addiu       $s1, $s4, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814ca4) {
            ctx->pc = 0x814CB0u;
            goto label_814cb0;
        }
    }
    ctx->pc = 0x814CACu;
    // 0x814cac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x814cacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_814cb0:
    // 0x814cb0: 0xc205216  jal         func_814858
    ctx->pc = 0x814CB0u;
    SET_GPR_U32(ctx, 31, 0x814CB8u);
    ctx->pc = 0x814CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814CB0u;
    // 0x814cb4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814858u, 0x814CB0u, 0x814CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814CB8u;
label_814cb8:
    // 0x814cb8: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x814cb8u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814cbc: 0x12e0003a  beqz        $s7, . + 4 + (0x3A << 2)
    ctx->pc = 0x814CBCu;
    {
        const bool branch_taken_0x814cbc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x814CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814CBCu;
        // 0x814cc0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814cbc) {
            ctx->pc = 0x814DA8u;
            goto label_814da8;
        }
    }
    ctx->pc = 0x814CC4u;
    // 0x814cc4: 0x8e820014  lw          $v0, 0x14($s4)
    ctx->pc = 0x814cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x814cc8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x814CC8u;
    {
        const bool branch_taken_0x814cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x814cc8) {
            ctx->pc = 0x814CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x814CC8u;
            // 0x814ccc: 0x8e1e002c  lw          $fp, 0x2C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x814CD8u;
            goto label_814cd8;
        }
    }
    ctx->pc = 0x814CD0u;
    // 0x814cd0: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x814cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x814cd4: 0x8c5e002c  lw          $fp, 0x2C($v0)
    ctx->pc = 0x814cd4u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_814cd8:
    // 0x814cd8: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x814cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x814cdc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x814cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ce0: 0xa7a20100  sh          $v0, 0x100($sp)
    ctx->pc = 0x814ce0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 256), (uint16_t)GPR_U32(ctx, 2));
    // 0x814ce4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x814ce4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814ce8: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x814ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814cec: 0xc205258  jal         func_814960
    ctx->pc = 0x814CECu;
    SET_GPR_U32(ctx, 31, 0x814CF4u);
    ctx->pc = 0x814CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814CECu;
    // 0x814cf0: 0x24070090  addiu       $a3, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814960u, 0x814CECu, 0x814CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814CF4u;
label_814cf4:
    // 0x814cf4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x814cf4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814cf8: 0x8e830078  lw          $v1, 0x78($s4)
    ctx->pc = 0x814cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x814cfc: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x814CFCu;
    {
        const bool branch_taken_0x814cfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814CFCu;
        // 0x814d00: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814cfc) {
            ctx->pc = 0x814DA4u;
            goto label_814da4;
        }
    }
    ctx->pc = 0x814D04u;
    // 0x814d04: 0x220a82d  daddu       $s5, $s1, $zero
    ctx->pc = 0x814d04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_814d08:
    // 0x814d08: 0x96a20000  lhu         $v0, 0x0($s5)
    ctx->pc = 0x814d08u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x814d0c: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x814d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x814d10: 0x8e830014  lw          $v1, 0x14($s4)
    ctx->pc = 0x814d10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    // 0x814d14: 0x442018  mult        $a0, $v0, $a0
    ctx->pc = 0x814d14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x814d18: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x814D18u;
    {
        const bool branch_taken_0x814d18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D18u;
        // 0x814d1c: 0x9e9821  addu        $s3, $a0, $fp (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 30)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d18) {
            ctx->pc = 0x814D34u;
            goto label_814d34;
        }
    }
    ctx->pc = 0x814D20u;
    // 0x814d20: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x814d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x814d24: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x814d24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x814d28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x814d28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x814d2c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x814D2Cu;
    {
        const bool branch_taken_0x814d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D2Cu;
        // 0x814d30: 0x8c510000  lw          $s1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d2c) {
            ctx->pc = 0x814D38u;
            goto label_814d38;
        }
    }
    ctx->pc = 0x814D34u;
label_814d34:
    // 0x814d34: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x814d34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_814d38:
    // 0x814d38: 0x8fa50108  lw          $a1, 0x108($sp)
    ctx->pc = 0x814d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x814d3c: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x814D3Cu;
    {
        const bool branch_taken_0x814d3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x814D40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D3Cu;
        // 0x814d40: 0x27b00100  addiu       $s0, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d3c) {
            ctx->pc = 0x814D6Cu;
            goto label_814d6c;
        }
    }
    ctx->pc = 0x814D44u;
    // 0x814d44: 0x96620014  lhu         $v0, 0x14($s3)
    ctx->pc = 0x814d44u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 20)));
    // 0x814d48: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x814d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d4c: 0x8fa30108  lw          $v1, 0x108($sp)
    ctx->pc = 0x814d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x814d50: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x814d50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d54: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x814d54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x814d58: 0x8fa50104  lw          $a1, 0x104($sp)
    ctx->pc = 0x814d58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x814d5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x814d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x814d60: 0xc2045a6  jal         func_811698
    ctx->pc = 0x814D60u;
    SET_GPR_U32(ctx, 31, 0x814D68u);
    ctx->pc = 0x814D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814D60u;
    // 0x814d64: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811698u, 0x814D60u, 0x814D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x814D68u;
label_814d68:
    // 0x814d68: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x814d68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_814d6c:
    // 0x814d6c: 0x8faa010c  lw          $t2, 0x10C($sp)
    ctx->pc = 0x814d6cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x814d70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x814d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d74: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x814d74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d78: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x814d78u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d7c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x814d7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d80: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x814d80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d84: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x814d84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x814d88: 0xc205288  jal         func_814A20
    ctx->pc = 0x814D88u;
    SET_GPR_U32(ctx, 31, 0x814D90u);
    ctx->pc = 0x814D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x814D88u;
    // 0x814d8c: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814A20u;
    goto label_814a20;
    ctx->pc = 0x814D90u;
label_814d90:
    // 0x814d90: 0x26b50002  addiu       $s5, $s5, 0x2
    ctx->pc = 0x814d90u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 2));
    // 0x814d94: 0x8e830078  lw          $v1, 0x78($s4)
    ctx->pc = 0x814d94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 120)));
    // 0x814d98: 0x2c3182b  sltu        $v1, $s6, $v1
    ctx->pc = 0x814d98u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x814d9c: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x814D9Cu;
    {
        const bool branch_taken_0x814d9c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x814DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814D9Cu;
        // 0x814da0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x814d9c) {
            ctx->pc = 0x814D08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_814d08;
        }
    }
    ctx->pc = 0x814DA4u;
label_814da4:
    // 0x814da4: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x814da4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_814da8:
    // 0x814da8: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x814da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x814dac: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x814dacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x814db0: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x814db0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x814db4: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x814db4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x814db8: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x814db8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x814dbc: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x814dbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x814dc0: 0x7bb60140  lq          $s6, 0x140($sp)
    ctx->pc = 0x814dc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x814dc4: 0x7bb70130  lq          $s7, 0x130($sp)
    ctx->pc = 0x814dc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x814dc8: 0x7bbe0120  lq          $fp, 0x120($sp)
    ctx->pc = 0x814dc8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x814dcc: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x814dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x814dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x814DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x814DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x814DD0u;
        // 0x814dd4: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x814DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x814DD8u;
}
