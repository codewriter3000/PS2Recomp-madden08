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

// Function: sub_0063FEA8
// Address: 0x63fea8 - 0x6400a8
void sub_0063FEA8_0x63fea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063FEA8_0x63fea8");
#endif

    switch (ctx->pc) {
        case 0x640040u: goto label_640040;
        default: break;
    }

    ctx->pc = 0x63fea8u;

    // 0x63fea8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x63fea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x63feac: 0x61202  srl         $v0, $a2, 8
    ctx->pc = 0x63feacu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 8));
    // 0x63feb0: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x63feb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x63feb4: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x63feb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63feb8: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x63feb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x63febc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x63febcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fec0: 0x80602d  daddu       $t4, $a0, $zero
    ctx->pc = 0x63fec0u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fec4: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x63fec4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fec8: 0x2c620061  sltiu       $v0, $v1, 0x61
    ctx->pc = 0x63fec8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)97) ? 1 : 0);
    // 0x63fecc: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x63FECCu;
    {
        const bool branch_taken_0x63fecc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63FED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FECCu;
        // 0x63fed0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fecc) {
            ctx->pc = 0x63FEE8u;
            goto label_63fee8;
        }
    }
    ctx->pc = 0x63FED4u;
    // 0x63fed4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63fed4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63fed8: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x63fed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x63fedc: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x63fedcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63fee0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x63FEE0u;
    {
        const bool branch_taken_0x63fee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FEE0u;
        // 0x63fee4: 0x9043ff9f  lbu         $v1, -0x61($v0) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967199)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fee0) {
            ctx->pc = 0x63FEF8u;
            goto label_63fef8;
        }
    }
    ctx->pc = 0x63FEE8u;
label_63fee8:
    // 0x63fee8: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x63fee8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x63feec: 0x24420560  addiu       $v0, $v0, 0x560
    ctx->pc = 0x63feecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1376));
    // 0x63fef0: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x63fef0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63fef4: 0x9043ffbf  lbu         $v1, -0x41($v0)
    ctx->pc = 0x63fef4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294967231)));
label_63fef8:
    // 0x63fef8: 0x4600064  bltz        $v1, . + 4 + (0x64 << 2)
    ctx->pc = 0x63FEF8u;
    {
        const bool branch_taken_0x63fef8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x63FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FEF8u;
        // 0x63fefc: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fef8) {
            ctx->pc = 0x64008Cu;
            goto label_64008c;
        }
    }
    ctx->pc = 0x63FF00u;
    // 0x63ff00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x63ff00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x63ff04: 0x24420510  addiu       $v0, $v0, 0x510
    ctx->pc = 0x63ff04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1296));
    // 0x63ff08: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x63ff08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x63ff0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x63ff0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63ff10: 0xafa60028  sw          $a2, 0x28($sp)
    ctx->pc = 0x63ff10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 6));
    // 0x63ff14: 0x8c6a0000  lw          $t2, 0x0($v1)
    ctx->pc = 0x63ff14u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63ff18: 0x27a20030  addiu       $v0, $sp, 0x30
    ctx->pc = 0x63ff18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x63ff1c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x63ff1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x63ff20: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x63ff20u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x63ff24: 0xafaa0024  sw          $t2, 0x24($sp)
    ctx->pc = 0x63ff24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 10));
    // 0x63ff28: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x63ff28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x63ff2c: 0xac440004  sw          $a0, 0x4($v0)
    ctx->pc = 0x63ff2cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 4));
    // 0x63ff30: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x63ff30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
    // 0x63ff34: 0x15630011  bne         $t3, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x63FF34u;
    {
        const bool branch_taken_0x63ff34 = (GPR_U64(ctx, 11) != GPR_U64(ctx, 3));
        ctx->pc = 0x63FF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FF34u;
        // 0x63ff38: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ff34) {
            ctx->pc = 0x63FF7Cu;
            goto label_63ff7c;
        }
    }
    ctx->pc = 0x63FF3Cu;
    // 0x63ff3c: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x63ff3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x63ff40: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x63ff40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x63ff44: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x63ff44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x63ff48: 0x3c044e57  lui         $a0, 0x4E57
    ctx->pc = 0x63ff48u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)20055 << 16));
    // 0x63ff4c: 0x34844553  ori         $a0, $a0, 0x4553
    ctx->pc = 0x63ff4cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    // 0x63ff50: 0xaca20020  sw          $v0, 0x20($a1)
    ctx->pc = 0x63ff50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 2));
    // 0x63ff54: 0xa183c  dsll32      $v1, $t2, 0
    ctx->pc = 0x63ff54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 10) << (32 + 0));
    // 0x63ff58: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x63ff58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x63ff5c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x63ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63ff60: 0xffa30048  sd          $v1, 0x48($sp)
    ctx->pc = 0x63ff60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 3));
    // 0x63ff64: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x63ff64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63ff68: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x63ff68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x63ff6c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x63ff6cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63ff70: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x63ff70u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x63ff74: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x63FF74u;
    {
        const bool branch_taken_0x63ff74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63FF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FF74u;
        // 0x63ff78: 0xafac0058  sw          $t4, 0x58($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63ff74) {
            ctx->pc = 0x640004u;
            goto label_640004;
        }
    }
    ctx->pc = 0x63FF7Cu;
label_63ff7c:
    // 0x63ff7c: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x63ff7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x63ff80: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x63ff80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x63ff84: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x63ff84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x63ff88: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x63ff88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x63ff8c: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x63ff8cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x63ff90: 0x27a60068  addiu       $a2, $sp, 0x68
    ctx->pc = 0x63ff90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x63ff94: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x63ff94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x63ff98: 0x27a80090  addiu       $t0, $sp, 0x90
    ctx->pc = 0x63ff98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x63ff9c: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x63ff9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x63ffa0: 0xace30010  sw          $v1, 0x10($a3)
    ctx->pc = 0x63ffa0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 3));
    // 0x63ffa4: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x63ffa4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x63ffa8: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x63ffa8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x63ffac: 0xace80018  sw          $t0, 0x18($a3)
    ctx->pc = 0x63ffacu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 24), GPR_U32(ctx, 8));
    // 0x63ffb0: 0xa203c  dsll32      $a0, $t2, 0
    ctx->pc = 0x63ffb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 10) << (32 + 0));
    // 0x63ffb4: 0x3c024e57  lui         $v0, 0x4E57
    ctx->pc = 0x63ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20055 << 16));
    // 0x63ffb8: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63ffb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63ffbc: 0xacc50020  sw          $a1, 0x20($a2)
    ctx->pc = 0x63ffbcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 5));
    // 0x63ffc0: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x63ffc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x63ffc4: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x63ffc4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63ffc8: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x63ffc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x63ffcc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x63ffccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x63ffd0: 0xafa90068  sw          $t1, 0x68($sp)
    ctx->pc = 0x63ffd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 9));
    // 0x63ffd4: 0x3c025259  lui         $v0, 0x5259
    ctx->pc = 0x63ffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21081 << 16));
    // 0x63ffd8: 0x34424553  ori         $v0, $v0, 0x4553
    ctx->pc = 0x63ffd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17747);
    // 0x63ffdc: 0xacc30010  sw          $v1, 0x10($a2)
    ctx->pc = 0x63ffdcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 3));
    // 0x63ffe0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x63ffe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x63ffe4: 0xafac0080  sw          $t4, 0x80($sp)
    ctx->pc = 0x63ffe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 12));
    // 0x63ffe8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x63ffe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x63ffec: 0xad050020  sw          $a1, 0x20($t0)
    ctx->pc = 0x63ffecu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 5));
    // 0x63fff0: 0xe0182d  daddu       $v1, $a3, $zero
    ctx->pc = 0x63fff0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63fff4: 0xafa90090  sw          $t1, 0x90($sp)
    ctx->pc = 0x63fff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 9));
    // 0x63fff8: 0xffa40098  sd          $a0, 0x98($sp)
    ctx->pc = 0x63fff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 4));
    // 0x63fffc: 0xad020010  sw          $v0, 0x10($t0)
    ctx->pc = 0x63fffcu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
    // 0x640000: 0xafab00a8  sw          $t3, 0xA8($sp)
    ctx->pc = 0x640000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 11));
label_640004:
    // 0x640004: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x640004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x640008: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x640008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x64000c: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x64000cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x640010: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x640010u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x640014: 0x27a3000c  addiu       $v1, $sp, 0xC
    ctx->pc = 0x640014u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x640018: 0xafa70004  sw          $a3, 0x4($sp)
    ctx->pc = 0x640018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
    // 0x64001c: 0xafaa0000  sw          $t2, 0x0($sp)
    ctx->pc = 0x64001cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 10));
    // 0x640020: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x640020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640024: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x640024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x640028: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x640028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64002c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x64002cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x640030: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x640030u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640034: 0xac670004  sw          $a3, 0x4($v1)
    ctx->pc = 0x640034u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 7));
    // 0x640038: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x640038u;
    SET_GPR_U32(ctx, 31, 0x640040u);
    ctx->pc = 0x64003Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x640038u;
    // 0x64003c: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x640038u, 0x640040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x640040u;
label_640040:
    // 0x640040: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x640040u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640044: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x640044u;
    {
        const bool branch_taken_0x640044 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x640048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640044u;
        // 0x640048: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640044) {
            ctx->pc = 0x640068u;
            goto label_640068;
        }
    }
    ctx->pc = 0x64004Cu;
    // 0x64004c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x64004cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x640050: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x640050u;
    {
        const bool branch_taken_0x640050 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x640054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640050u;
        // 0x640054: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640050) {
            ctx->pc = 0x640068u;
            goto label_640068;
        }
    }
    ctx->pc = 0x640058u;
    // 0x640058: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x640058u;
    {
        const bool branch_taken_0x640058 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x64005Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640058u;
        // 0x64005c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640058) {
            ctx->pc = 0x640068u;
            goto label_640068;
        }
    }
    ctx->pc = 0x640060u;
    // 0x640060: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x640060u;
    {
        const bool branch_taken_0x640060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x640064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640060u;
        // 0x640064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640060) {
            ctx->pc = 0x640070u;
            goto label_640070;
        }
    }
    ctx->pc = 0x640068u;
label_640068:
    // 0x640068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x640068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x64006c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x64006cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_640070:
    // 0x640070: 0x54820008  bnel        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x640070u;
    {
        const bool branch_taken_0x640070 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x640070) {
            ctx->pc = 0x640074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x640070u;
            // 0x640074: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x640094u;
            goto label_640094;
        }
    }
    ctx->pc = 0x640078u;
    // 0x640078: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x640078u;
    {
        const bool branch_taken_0x640078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x640078) {
            ctx->pc = 0x64007Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x640078u;
            // 0x64007c: 0x24030084  addiu       $v1, $zero, 0x84 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
            ctx->in_delay_slot = false;
            ctx->pc = 0x640090u;
            goto label_640090;
        }
    }
    ctx->pc = 0x640080u;
    // 0x640080: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x640080u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x640084: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x640084u;
    {
        const bool branch_taken_0x640084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x640088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x640084u;
        // 0x640088: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x640084) {
            ctx->pc = 0x640090u;
            goto label_640090;
        }
    }
    ctx->pc = 0x64008Cu;
label_64008c:
    // 0x64008c: 0x24030083  addiu       $v1, $zero, 0x83
    ctx->pc = 0x64008cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 131));
label_640090:
    // 0x640090: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x640090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_640094:
    // 0x640094: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x640094u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x640098: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x640098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x64009c: 0x3e00008  jr          $ra
    ctx->pc = 0x64009Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6400A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64009Cu;
        // 0x6400a0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64009Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6400A4u;
    // 0x6400a4: 0x0  nop
    ctx->pc = 0x6400a4u;
    // NOP
}
