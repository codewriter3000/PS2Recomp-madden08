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

// Function: sub_00842A00
// Address: 0x842a00 - 0x842fc8
void sub_00842A00_0x842a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00842A00_0x842a00");
#endif

    switch (ctx->pc) {
        case 0x842a5cu: goto label_842a5c;
        case 0x842a90u: goto label_842a90;
        case 0x842ac0u: goto label_842ac0;
        case 0x842b20u: goto label_842b20;
        case 0x842b88u: goto label_842b88;
        case 0x842bd0u: goto label_842bd0;
        case 0x842becu: goto label_842bec;
        case 0x842c04u: goto label_842c04;
        case 0x842c1cu: goto label_842c1c;
        case 0x842c34u: goto label_842c34;
        case 0x842c40u: goto label_842c40;
        case 0x842c78u: goto label_842c78;
        case 0x842c90u: goto label_842c90;
        case 0x842cf0u: goto label_842cf0;
        case 0x842d18u: goto label_842d18;
        case 0x842d20u: goto label_842d20;
        case 0x842d90u: goto label_842d90;
        case 0x842db0u: goto label_842db0;
        case 0x842de0u: goto label_842de0;
        case 0x842e70u: goto label_842e70;
        case 0x842ef0u: goto label_842ef0;
        default: break;
    }

    ctx->pc = 0x842a00u;

    // 0x842a00: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x842a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x842a04: 0x8f824de4  lw          $v0, 0x4DE4($gp)
    ctx->pc = 0x842a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19940)));
    // 0x842a08: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x842a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x842a0c: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x842a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x842a10: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x842a10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842a14: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x842a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x842a18: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x842a18u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842a1c: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x842a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x842a20: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x842a20u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842a24: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x842a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x842a28: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x842a28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x842a2c: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x842a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x842a30: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x842a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x842a34: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x842a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x842a38: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x842a38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x842a3c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x842a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x842a40: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x842a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x842a44: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x842a44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x842a48: 0xafaa000c  sw          $t2, 0xC($sp)
    ctx->pc = 0x842a48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 10));
    // 0x842a4c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x842A4Cu;
    {
        const bool branch_taken_0x842a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x842A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842A4Cu;
        // 0x842a50: 0xafab0010  sw          $t3, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842a4c) {
            ctx->pc = 0x842A64u;
            goto label_842a64;
        }
    }
    ctx->pc = 0x842A54u;
    // 0x842a54: 0xc2108e0  jal         func_842380
    ctx->pc = 0x842A54u;
    SET_GPR_U32(ctx, 31, 0x842A5Cu);
    ctx->pc = 0x842380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x842380u, 0x842A54u, 0x842A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842A5Cu;
label_842a5c:
    // 0x842a5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x842a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842a60: 0xaf824de4  sw          $v0, 0x4DE4($gp)
    ctx->pc = 0x842a60u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19940), GPR_U32(ctx, 2));
label_842a64:
    // 0x842a64: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x842a64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x842a68: 0x27c3000f  addiu       $v1, $fp, 0xF
    ctx->pc = 0x842a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 15));
    // 0x842a6c: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x842a6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x842a70: 0x26a4000f  addiu       $a0, $s5, 0xF
    ctx->pc = 0x842a70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 15));
    // 0x842a74: 0x62f024  and         $fp, $v1, $v0
    ctx->pc = 0x842a74u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x842a78: 0x82a824  and         $s5, $a0, $v0
    ctx->pc = 0x842a78u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x842a7c: 0x1016c0  sll         $v0, $s0, 27
    ctx->pc = 0x842a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 27));
    // 0x842a80: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x842a80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x842a84: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x842a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x842a88: 0xc2106aa  jal         func_841AA8
    ctx->pc = 0x842A88u;
    SET_GPR_U32(ctx, 31, 0x842A90u);
    ctx->pc = 0x842A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842A88u;
    // 0x842a8c: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x841AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841AA8u, 0x842A88u, 0x842A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842A90u;
label_842a90:
    // 0x842a90: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x842a90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x842a94: 0x3c070098  lui         $a3, 0x98
    ctx->pc = 0x842a94u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)152 << 16));
    // 0x842a98: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x842a98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x842a9c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x842a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842aa0: 0x30630003  andi        $v1, $v1, 0x3
    ctx->pc = 0x842aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)3);
    // 0x842aa4: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x842aa4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x842aa8: 0x3084001f  andi        $a0, $a0, 0x1F
    ctx->pc = 0x842aa8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)31);
    // 0x842aac: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x842aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x842ab0: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x842ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
    // 0x842ab4: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x842ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x842ab8: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842ab8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842abc: 0x0  nop
    ctx->pc = 0x842abcu;
    // NOP
label_842ac0:
    // 0x842ac0: 0x8f835af0  lw          $v1, 0x5AF0($gp)
    ctx->pc = 0x842ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x842ac4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842ac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842ac8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x842ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x842acc: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x842accu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
    // 0x842ad0: 0x14660009  bne         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x842AD0u;
    {
        const bool branch_taken_0x842ad0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x842AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842AD0u;
        // 0x842ad4: 0xaf835af0  sw          $v1, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842ad0) {
            ctx->pc = 0x842AF8u;
            goto label_842af8;
        }
    }
    ctx->pc = 0x842AD8u;
    // 0x842ad8: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842adc: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842ae0: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842ae0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842ae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842ae8: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842ae8u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842aec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842af0: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842af0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842af4: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842af4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842af8:
    // 0x842af8: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x842af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842afc: 0x4a1fff0  bgez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x842AFCu;
    {
        const bool branch_taken_0x842afc = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x842B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842AFCu;
        // 0x842b00: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842afc) {
            ctx->pc = 0x842AC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842ac0;
        }
    }
    ctx->pc = 0x842B04u;
    // 0x842b04: 0x152903  sra         $a1, $s5, 4
    ctx->pc = 0x842b04u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 21), 4));
    // 0x842b08: 0x1e3103  sra         $a2, $fp, 4
    ctx->pc = 0x842b08u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 30), 4));
    // 0x842b0c: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x842b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x842b10: 0xafa60024  sw          $a2, 0x24($sp)
    ctx->pc = 0x842b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
    // 0x842b14: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x842b14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x842b18: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x842b18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842b1c: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842b1cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_842b20:
    // 0x842b20: 0x8f835af0  lw          $v1, 0x5AF0($gp)
    ctx->pc = 0x842b20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x842b24: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842b28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x842b28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x842b2c: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x842b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
    // 0x842b30: 0x14660009  bne         $v1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x842B30u;
    {
        const bool branch_taken_0x842b30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 6));
        ctx->pc = 0x842B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842B30u;
        // 0x842b34: 0xaf835af0  sw          $v1, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842b30) {
            ctx->pc = 0x842B58u;
            goto label_842b58;
        }
    }
    ctx->pc = 0x842B38u;
    // 0x842b38: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842b3c: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842b40: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842b40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842b44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842b44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842b48: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842b48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842b4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842b50: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842b50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842b54: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842b54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842b58:
    // 0x842b58: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x842b58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842b5c: 0x4a1fff0  bgez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x842B5Cu;
    {
        const bool branch_taken_0x842b5c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x842B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842B5Cu;
        // 0x842b60: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842b5c) {
            ctx->pc = 0x842B20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842b20;
        }
    }
    ctx->pc = 0x842B64u;
    // 0x842b64: 0x24e2b500  addiu       $v0, $a3, -0x4B00
    ctx->pc = 0x842b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294948096));
    // 0x842b68: 0xace0b500  sw          $zero, -0x4B00($a3)
    ctx->pc = 0x842b68u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4294948096), GPR_U32(ctx, 0));
    // 0x842b6c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x842b6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x842b70: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x842b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842b74: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x842b74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x842b78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x842b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842b7c: 0x1aa0003c  blez        $s5, . + 4 + (0x3C << 2)
    ctx->pc = 0x842B7Cu;
    {
        const bool branch_taken_0x842b7c = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x842B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842B7Cu;
        // 0x842b80: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842b7c) {
            ctx->pc = 0x842C70u;
            goto label_842c70;
        }
    }
    ctx->pc = 0x842B84u;
    // 0x842b84: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x842b84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_842b88:
    // 0x842b88: 0x1bc00035  blez        $fp, . + 4 + (0x35 << 2)
    ctx->pc = 0x842B88u;
    {
        const bool branch_taken_0x842b88 = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x842B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842B88u;
        // 0x842b8c: 0x24b70010  addiu       $s7, $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842b88) {
            ctx->pc = 0x842C60u;
            goto label_842c60;
        }
    }
    ctx->pc = 0x842B90u;
    // 0x842b90: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x842b90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x842b94: 0x152140  sll         $a0, $s5, 5
    ctx->pc = 0x842b94u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 5));
    // 0x842b98: 0x24830020  addiu       $v1, $a0, 0x20
    ctx->pc = 0x842b98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x842b9c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x842b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x842ba0: 0xc42021  addu        $a0, $a2, $a0
    ctx->pc = 0x842ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x842ba4: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x842ba4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x842ba8: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x842ba8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x842bac: 0xa3a021  addu        $s4, $a1, $v1
    ctx->pc = 0x842bacu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x842bb0: 0xa49821  addu        $s3, $a1, $a0
    ctx->pc = 0x842bb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x842bb4: 0x61083  sra         $v0, $a2, 2
    ctx->pc = 0x842bb4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 6), 2));
    // 0x842bb8: 0x2b100  sll         $s6, $v0, 4
    ctx->pc = 0x842bb8u;
    SET_GPR_S32(ctx, 22, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x842bbc: 0x24a60020  addiu       $a2, $a1, 0x20
    ctx->pc = 0x842bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x842bc0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x842bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x842bc4: 0xc29021  addu        $s2, $a2, $v0
    ctx->pc = 0x842bc4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x842bc8: 0xa28821  addu        $s1, $a1, $v0
    ctx->pc = 0x842bc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x842bcc: 0x0  nop
    ctx->pc = 0x842bccu;
    // NOP
label_842bd0:
    // 0x842bd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x842bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842bd4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x842bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842bd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x842bd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842bdc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x842bdcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842be0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x842be0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842be4: 0xc2105ce  jal         func_841738
    ctx->pc = 0x842BE4u;
    SET_GPR_U32(ctx, 31, 0x842BECu);
    ctx->pc = 0x842BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842BE4u;
    // 0x842be8: 0x26100010  addiu       $s0, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x841738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841738u, 0x842BE4u, 0x842BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842BECu;
label_842bec:
    // 0x842bec: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x842becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842bf0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x842bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842bf4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x842bf4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842bf8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x842bf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842bfc: 0xc2105ce  jal         func_841738
    ctx->pc = 0x842BFCu;
    SET_GPR_U32(ctx, 31, 0x842C04u);
    ctx->pc = 0x842C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842BFCu;
    // 0x842c00: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x841738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841738u, 0x842BFCu, 0x842C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842C04u;
label_842c04:
    // 0x842c04: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x842c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842c08: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x842c08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842c0c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x842c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x842c10: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x842c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x842c14: 0xc2105ce  jal         func_841738
    ctx->pc = 0x842C14u;
    SET_GPR_U32(ctx, 31, 0x842C1Cu);
    ctx->pc = 0x842C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842C14u;
    // 0x842c18: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x841738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841738u, 0x842C14u, 0x842C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842C1Cu;
label_842c1c:
    // 0x842c1c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x842c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842c20: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x842c20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842c24: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x842c24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x842c28: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x842c28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x842c2c: 0xc2105ce  jal         func_841738
    ctx->pc = 0x842C2Cu;
    SET_GPR_U32(ctx, 31, 0x842C34u);
    ctx->pc = 0x842C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842C2Cu;
    // 0x842c30: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x841738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841738u, 0x842C2Cu, 0x842C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842C34u;
label_842c34:
    // 0x842c34: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x842c34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x842c38: 0xc210968  jal         func_8425A0
    ctx->pc = 0x842C38u;
    SET_GPR_U32(ctx, 31, 0x842C40u);
    ctx->pc = 0x842C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x842C38u;
    // 0x842c3c: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8425A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8425A0u, 0x842C38u, 0x842C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842C40u;
label_842c40:
    // 0x842c40: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x842c40u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x842c44: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x842c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x842c48: 0x21e182a  slt         $v1, $s0, $fp
    ctx->pc = 0x842c48u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x842c4c: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x842c4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x842c50: 0x282a021  addu        $s4, $s4, $v0
    ctx->pc = 0x842c50u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x842c54: 0x2629821  addu        $s3, $s3, $v0
    ctx->pc = 0x842c54u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x842c58: 0x1460ffdd  bnez        $v1, . + 4 + (-0x23 << 2)
    ctx->pc = 0x842C58u;
    {
        const bool branch_taken_0x842c58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x842C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842C58u;
        // 0x842c5c: 0x2429021  addu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842c58) {
            ctx->pc = 0x842BD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842bd0;
        }
    }
    ctx->pc = 0x842C60u;
label_842c60:
    // 0x842c60: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x842c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842c64: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x842c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x842c68: 0x5440ffc7  bnel        $v0, $zero, . + 4 + (-0x39 << 2)
    ctx->pc = 0x842C68u;
    {
        const bool branch_taken_0x842c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x842c68) {
            ctx->pc = 0x842C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x842C68u;
            // 0x842c6c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x842B88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842b88;
        }
    }
    ctx->pc = 0x842C70u;
label_842c70:
    // 0x842c70: 0xc2106b0  jal         func_841AC0
    ctx->pc = 0x842C70u;
    SET_GPR_U32(ctx, 31, 0x842C78u);
    ctx->pc = 0x841AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841AC0u, 0x842C70u, 0x842C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842C78u;
label_842c78:
    // 0x842c78: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x842c78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842c7c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x842c7cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842c80: 0x3c068000  lui         $a2, 0x8000
    ctx->pc = 0x842c80u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32768 << 16));
    // 0x842c84: 0x2405001f  addiu       $a1, $zero, 0x1F
    ctx->pc = 0x842c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x842c88: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842c88u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842c8c: 0x0  nop
    ctx->pc = 0x842c8cu;
    // NOP
label_842c90:
    // 0x842c90: 0x30c30134  andi        $v1, $a2, 0x134
    ctx->pc = 0x842c90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)308);
    // 0x842c94: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842c98: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x842C98u;
    {
        const bool branch_taken_0x842c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x842C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842C98u;
        // 0x842c9c: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842c98) {
            ctx->pc = 0x842CA8u;
            goto label_842ca8;
        }
    }
    ctx->pc = 0x842CA0u;
    // 0x842ca0: 0x481025  or          $v0, $v0, $t0
    ctx->pc = 0x842ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 8));
    // 0x842ca4: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x842ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_842ca8:
    // 0x842ca8: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x842cac: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x842cacu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x842cb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842cb4: 0x14470009  bne         $v0, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x842CB4u;
    {
        const bool branch_taken_0x842cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x842CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842CB4u;
        // 0x842cb8: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842cb4) {
            ctx->pc = 0x842CDCu;
            goto label_842cdc;
        }
    }
    ctx->pc = 0x842CBCu;
    // 0x842cbc: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842cc0: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842cc4: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842cc4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842cc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842ccc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842cccu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842cd0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842cd4: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842cd8: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842cdc:
    // 0x842cdc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x842cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842ce0: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842CE0u;
    {
        const bool branch_taken_0x842ce0 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x842CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842CE0u;
        // 0x842ce4: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842ce0) {
            ctx->pc = 0x842C90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842c90;
        }
    }
    ctx->pc = 0x842CE8u;
    // 0x842ce8: 0xc2106cc  jal         func_841B30
    ctx->pc = 0x842CE8u;
    SET_GPR_U32(ctx, 31, 0x842CF0u);
    ctx->pc = 0x841B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841B30u, 0x842CE8u, 0x842CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842CF0u;
label_842cf0:
    // 0x842cf0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x842cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x842cf4: 0x24430007  addiu       $v1, $v0, 0x7
    ctx->pc = 0x842cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x842cf8: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x842cf8u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x842cfc: 0x44180b  movn        $v1, $v0, $a0
    ctx->pc = 0x842cfcu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 2));
    // 0x842d00: 0x330c3  sra         $a2, $v1, 3
    ctx->pc = 0x842d00u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 3), 3));
    // 0x842d04: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x842d04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x842d08: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x842D08u;
    {
        const bool branch_taken_0x842d08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x842D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842D08u;
        // 0x842d0c: 0x8fa30018  lw          $v1, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842d08) {
            ctx->pc = 0x842D74u;
            goto label_842d74;
        }
    }
    ctx->pc = 0x842D10u;
    // 0x842d10: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x842d10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842d14: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x842d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
label_842d18:
    // 0x842d18: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x842d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x842d1c: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842d1cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
label_842d20:
    // 0x842d20: 0x8f835af0  lw          $v1, 0x5AF0($gp)
    ctx->pc = 0x842d20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x842d24: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842d24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842d28: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x842d28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x842d2c: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x842d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
    // 0x842d30: 0x14670009  bne         $v1, $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x842D30u;
    {
        const bool branch_taken_0x842d30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        ctx->pc = 0x842D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842D30u;
        // 0x842d34: 0xaf835af0  sw          $v1, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842d30) {
            ctx->pc = 0x842D58u;
            goto label_842d58;
        }
    }
    ctx->pc = 0x842D38u;
    // 0x842d38: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842d38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842d3c: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842d40: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842d40u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842d44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842d48: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842d48u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842d4c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842d50: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842d50u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842d54: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842d54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842d58:
    // 0x842d58: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x842d58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842d5c: 0x4a1fff0  bgez        $a1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x842D5Cu;
    {
        const bool branch_taken_0x842d5c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x842D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842D5Cu;
        // 0x842d60: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842d5c) {
            ctx->pc = 0x842D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842d20;
        }
    }
    ctx->pc = 0x842D64u;
    // 0x842d64: 0x30c2000f  andi        $v0, $a2, 0xF
    ctx->pc = 0x842d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x842d68: 0x5440ffeb  bnel        $v0, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842D68u;
    {
        const bool branch_taken_0x842d68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x842d68) {
            ctx->pc = 0x842D6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x842D68u;
            // 0x842d6c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x842D18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842d18;
        }
    }
    ctx->pc = 0x842D70u;
    // 0x842d70: 0x8fa30018  lw          $v1, 0x18($sp)
    ctx->pc = 0x842d70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_842d74:
    // 0x842d74: 0x1060005c  beqz        $v1, . + 4 + (0x5C << 2)
    ctx->pc = 0x842D74u;
    {
        const bool branch_taken_0x842d74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x842d74) {
            ctx->pc = 0x842EE8u;
            goto label_842ee8;
        }
    }
    ctx->pc = 0x842D7Cu;
    // 0x842d7c: 0x1bc0005a  blez        $fp, . + 4 + (0x5A << 2)
    ctx->pc = 0x842D7Cu;
    {
        const bool branch_taken_0x842d7c = (GPR_S32(ctx, 30) <= 0);
        ctx->pc = 0x842D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842D7Cu;
        // 0x842d80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842d7c) {
            ctx->pc = 0x842EE8u;
            goto label_842ee8;
        }
    }
    ctx->pc = 0x842D84u;
    // 0x842d84: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x842d84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x842d88: 0x44083  sra         $t0, $a0, 2
    ctx->pc = 0x842d88u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 4), 2));
    // 0x842d8c: 0x2081018  mult        $v0, $s0, $t0
    ctx->pc = 0x842d8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_842d90:
    // 0x842d90: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x842d90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x842d94: 0x260d0001  addiu       $t5, $s0, 0x1
    ctx->pc = 0x842d94u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x842d98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x842d98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842d9c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x842d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x842da0: 0x1aa0004d  blez        $s5, . + 4 + (0x4D << 2)
    ctx->pc = 0x842DA0u;
    {
        const bool branch_taken_0x842da0 = (GPR_S32(ctx, 21) <= 0);
        ctx->pc = 0x842DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842DA0u;
        // 0x842da4: 0xc25021  addu        $t2, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842da0) {
            ctx->pc = 0x842ED8u;
            goto label_842ed8;
        }
    }
    ctx->pc = 0x842DA8u;
    // 0x842da8: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x842da8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842dac: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x842dacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_842db0:
    // 0x842db0: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x842DB0u;
    {
        const bool branch_taken_0x842db0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x842DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842DB0u;
        // 0x842db4: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842db0) {
            ctx->pc = 0x842E40u;
            goto label_842e40;
        }
    }
    ctx->pc = 0x842DB8u;
    // 0x842db8: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x842db8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x842dbc: 0x24a90001  addiu       $t1, $a1, 0x1
    ctx->pc = 0x842dbcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x842dc0: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x842dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x842dc4: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x842dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x842dc8: 0x90470003  lbu         $a3, 0x3($v0)
    ctx->pc = 0x842dc8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x842dcc: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x842dccu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842dd0: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x842dd0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842dd4: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x842dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x842dd8: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842dd8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842ddc: 0x0  nop
    ctx->pc = 0x842ddcu;
    // NOP
label_842de0:
    // 0x842de0: 0xe61824  and         $v1, $a3, $a2
    ctx->pc = 0x842de0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & GPR_U64(ctx, 6));
    // 0x842de4: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842de4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842de8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x842DE8u;
    {
        const bool branch_taken_0x842de8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x842DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842DE8u;
        // 0x842dec: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842de8) {
            ctx->pc = 0x842DF8u;
            goto label_842df8;
        }
    }
    ctx->pc = 0x842DF0u;
    // 0x842df0: 0x4c1025  or          $v0, $v0, $t4
    ctx->pc = 0x842df0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x842df4: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x842df4u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_842df8:
    // 0x842df8: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842df8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x842dfc: 0x63042  srl         $a2, $a2, 1
    ctx->pc = 0x842dfcu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 1));
    // 0x842e00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842e04: 0x144b0009  bne         $v0, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x842E04u;
    {
        const bool branch_taken_0x842e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x842E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842E04u;
        // 0x842e08: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842e04) {
            ctx->pc = 0x842E2Cu;
            goto label_842e2c;
        }
    }
    ctx->pc = 0x842E0Cu;
    // 0x842e0c: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842e10: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842e14: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842e14u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842e18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842e18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842e1c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842e1cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842e20: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842e20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842e24: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842e24u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842e28: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842e28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842e2c:
    // 0x842e2c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x842e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x842e30: 0x4a1ffeb  bgez        $a1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842E30u;
    {
        const bool branch_taken_0x842e30 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x842E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842E30u;
        // 0x842e34: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842e30) {
            ctx->pc = 0x842DE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842de0;
        }
    }
    ctx->pc = 0x842E38u;
    // 0x842e38: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x842E38u;
    {
        const bool branch_taken_0x842e38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x842E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842E38u;
        // 0x842e3c: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842e38) {
            ctx->pc = 0x842ECCu;
            goto label_842ecc;
        }
    }
    ctx->pc = 0x842E40u;
label_842e40:
    // 0x842e40: 0x146e0021  bne         $v1, $t6, . + 4 + (0x21 << 2)
    ctx->pc = 0x842E40u;
    {
        const bool branch_taken_0x842e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 14));
        ctx->pc = 0x842E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842E40u;
        // 0x842e44: 0x24a90001  addiu       $t1, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842e40) {
            ctx->pc = 0x842EC8u;
            goto label_842ec8;
        }
    }
    ctx->pc = 0x842E48u;
    // 0x842e48: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x842e48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x842e4c: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x842e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842e50: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x842e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x842e54: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x842e54u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x842e58: 0x90430003  lbu         $v1, 0x3($v0)
    ctx->pc = 0x842e58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3)));
    // 0x842e5c: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x842e5cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x842e60: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x842e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x842e64: 0x32902  srl         $a1, $v1, 4
    ctx->pc = 0x842e64u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 4));
    // 0x842e68: 0xdf825ae8  ld          $v0, 0x5AE8($gp)
    ctx->pc = 0x842e68u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842e6c: 0x0  nop
    ctx->pc = 0x842e6cu;
    // NOP
label_842e70:
    // 0x842e70: 0xa71824  and         $v1, $a1, $a3
    ctx->pc = 0x842e70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x842e74: 0x21078  dsll        $v0, $v0, 1
    ctx->pc = 0x842e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 1);
    // 0x842e78: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x842E78u;
    {
        const bool branch_taken_0x842e78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x842E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842E78u;
        // 0x842e7c: 0xff825ae8  sd          $v0, 0x5AE8($gp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842e78) {
            ctx->pc = 0x842E88u;
            goto label_842e88;
        }
    }
    ctx->pc = 0x842E80u;
    // 0x842e80: 0x4c1025  or          $v0, $v0, $t4
    ctx->pc = 0x842e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 12));
    // 0x842e84: 0xff825ae8  sd          $v0, 0x5AE8($gp)
    ctx->pc = 0x842e84u;
    WRITE64(ADD32(GPR_U32(ctx, 28), 23272), GPR_U64(ctx, 2));
label_842e88:
    // 0x842e88: 0x8f825af0  lw          $v0, 0x5AF0($gp)
    ctx->pc = 0x842e88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23280)));
    // 0x842e8c: 0x73842  srl         $a3, $a3, 1
    ctx->pc = 0x842e8cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 1));
    // 0x842e90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842e90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842e94: 0x144b0009  bne         $v0, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x842E94u;
    {
        const bool branch_taken_0x842e94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x842E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842E94u;
        // 0x842e98: 0xaf825af0  sw          $v0, 0x5AF0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842e94) {
            ctx->pc = 0x842EBCu;
            goto label_842ebc;
        }
    }
    ctx->pc = 0x842E9Cu;
    // 0x842e9c: 0x8f825af4  lw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23284)));
    // 0x842ea0: 0x8f835ae4  lw          $v1, 0x5AE4($gp)
    ctx->pc = 0x842ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23268)));
    // 0x842ea4: 0x93845ae8  lbu         $a0, 0x5AE8($gp)
    ctx->pc = 0x842ea4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 23272)));
    // 0x842ea8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x842ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x842eac: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x842eacu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x842eb0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x842eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x842eb4: 0xaf825af4  sw          $v0, 0x5AF4($gp)
    ctx->pc = 0x842eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23284), GPR_U32(ctx, 2));
    // 0x842eb8: 0xaf805af0  sw          $zero, 0x5AF0($gp)
    ctx->pc = 0x842eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23280), GPR_U32(ctx, 0));
label_842ebc:
    // 0x842ebc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x842ebcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x842ec0: 0x4c1ffeb  bgez        $a2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x842EC0u;
    {
        const bool branch_taken_0x842ec0 = (GPR_S32(ctx, 6) >= 0);
        ctx->pc = 0x842EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842EC0u;
        // 0x842ec4: 0xdf825ae8  ld          $v0, 0x5AE8($gp) (Delay Slot)
        SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 28), 23272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842ec0) {
            ctx->pc = 0x842E70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842e70;
        }
    }
    ctx->pc = 0x842EC8u;
label_842ec8:
    // 0x842ec8: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x842ec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_842ecc:
    // 0x842ecc: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x842eccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x842ed0: 0x1440ffb7  bnez        $v0, . + 4 + (-0x49 << 2)
    ctx->pc = 0x842ED0u;
    {
        const bool branch_taken_0x842ed0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x842ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842ED0u;
        // 0x842ed4: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x842ed0) {
            ctx->pc = 0x842DB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842db0;
        }
    }
    ctx->pc = 0x842ED8u;
label_842ed8:
    // 0x842ed8: 0x1a0802d  daddu       $s0, $t5, $zero
    ctx->pc = 0x842ed8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842edc: 0x21e102a  slt         $v0, $s0, $fp
    ctx->pc = 0x842edcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 30)) ? 1 : 0);
    // 0x842ee0: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x842EE0u;
    {
        const bool branch_taken_0x842ee0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x842EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842EE0u;
        // 0x842ee4: 0x2081018  mult        $v0, $s0, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x842ee0) {
            ctx->pc = 0x842D90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_842d90;
        }
    }
    ctx->pc = 0x842EE8u;
label_842ee8:
    // 0x842ee8: 0xc2106cc  jal         func_841B30
    ctx->pc = 0x842EE8u;
    SET_GPR_U32(ctx, 31, 0x842EF0u);
    ctx->pc = 0x841B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x841B30u, 0x842EE8u, 0x842EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x842EF0u;
label_842ef0:
    // 0x842ef0: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x842ef0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x842ef4: 0x24460007  addiu       $a2, $v0, 0x7
    ctx->pc = 0x842ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x842ef8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x842ef8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x842efc: 0x2442000e  addiu       $v0, $v0, 0xE
    ctx->pc = 0x842efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 14));
    // 0x842f00: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x842f00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x842f04: 0xa6282a  slt         $a1, $a1, $a2
    ctx->pc = 0x842f04u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x842f08: 0xc5100b  movn        $v0, $a2, $a1
    ctx->pc = 0x842f08u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 6));
    // 0x842f0c: 0x3c04000f  lui         $a0, 0xF
    ctx->pc = 0x842f0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)15 << 16));
    // 0x842f10: 0x230c3  sra         $a2, $v0, 3
    ctx->pc = 0x842f10u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 2), 3));
    // 0x842f14: 0x3c05fff0  lui         $a1, 0xFFF0
    ctx->pc = 0x842f14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65520 << 16));
    // 0x842f18: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x842f18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x842f1c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x842f1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x842f20: 0xc42024  and         $a0, $a2, $a0
    ctx->pc = 0x842f20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & GPR_U64(ctx, 4));
    // 0x842f24: 0x3c0207ff  lui         $v0, 0x7FF
    ctx->pc = 0x842f24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2047 << 16));
    // 0x842f28: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x842f28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x842f2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x842f2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x842f30: 0x8fa50028  lw          $a1, 0x28($sp)
    ctx->pc = 0x842f30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x842f34: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x842f34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x842f38: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x842f38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x842f3c: 0x3c04ffcf  lui         $a0, 0xFFCF
    ctx->pc = 0x842f3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65487 << 16));
    // 0x842f40: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x842f40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x842f44: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x842f44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x842f48: 0x22d00  sll         $a1, $v0, 20
    ctx->pc = 0x842f48u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 2), 20));
    // 0x842f4c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x842f4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x842f50: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x842f50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x842f54: 0x3c02f83f  lui         $v0, 0xF83F
    ctx->pc = 0x842f54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63551 << 16));
    // 0x842f58: 0x8fa5002c  lw          $a1, 0x2C($sp)
    ctx->pc = 0x842f58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x842f5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x842f5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x842f60: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x842f60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x842f64: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x842f64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x842f68: 0x52580  sll         $a0, $a1, 22
    ctx->pc = 0x842f68u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 22));
    // 0x842f6c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x842f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x842f70: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x842f70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x842f74: 0x24054d47  addiu       $a1, $zero, 0x4D47
    ctx->pc = 0x842f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19783));
    // 0x842f78: 0x8fa40024  lw          $a0, 0x24($sp)
    ctx->pc = 0x842f78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x842f7c: 0xa4450000  sh          $a1, 0x0($v0)
    ctx->pc = 0x842f7cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 5));
    // 0x842f80: 0xa0440003  sb          $a0, 0x3($v0)
    ctx->pc = 0x842f80u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 4));
    // 0x842f84: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x842f84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x842f88: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x842f88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x842f8c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x842f8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x842f90: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x842f90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x842f94: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x842f94u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x842f98: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x842f98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x842f9c: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x842f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x842fa0: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x842fa0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x842fa4: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x842fa4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x842fa8: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x842fa8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x842fac: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x842facu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x842fb0: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x842fb0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x842fb4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x842fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x842fb8: 0xa0a60002  sb          $a2, 0x2($a1)
    ctx->pc = 0x842fb8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x842fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x842FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x842FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x842FBCu;
        // 0x842fc0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x842FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x842FC4u;
    // 0x842fc4: 0x0  nop
    ctx->pc = 0x842fc4u;
    // NOP
}
