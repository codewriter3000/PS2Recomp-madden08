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

// Function: FUN_0077baf0
// Address: 0x77baf0 - 0x77be40
void FUN_0077baf0_0x77baf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077baf0_0x77baf0");
#endif

    switch (ctx->pc) {
        case 0x77bc18u: goto label_77bc18;
        case 0x77bd60u: goto label_77bd60;
        default: break;
    }

    ctx->pc = 0x77baf0u;

    // 0x77baf0: 0xa0582d  daddu       $t3, $a1, $zero
    ctx->pc = 0x77baf0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77baf4: 0x24090080  addiu       $t1, $zero, 0x80
    ctx->pc = 0x77baf4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x77baf8: 0x316800ff  andi        $t0, $t3, 0xFF
    ctx->pc = 0x77baf8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x77bafc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x77bafcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x77bb00: 0x34a5ff00  ori         $a1, $a1, 0xFF00
    ctx->pc = 0x77bb00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65280);
    // 0x77bb04: 0x2d030081  sltiu       $v1, $t0, 0x81
    ctx->pc = 0x77bb04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x77bb08: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x77bb08u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bb0c: 0x34cf0080  ori         $t7, $a2, 0x80
    ctx->pc = 0x77bb0cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)128);
    // 0x77bb10: 0x103680b  movn        $t5, $t0, $v1
    ctx->pc = 0x77bb10u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 8));
    // 0x77bb14: 0x1651024  and         $v0, $t3, $a1
    ctx->pc = 0x77bb14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) & GPR_U64(ctx, 5));
    // 0x77bb18: 0x4d5825  or          $t3, $v0, $t5
    ctx->pc = 0x77bb18u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 2) | GPR_U64(ctx, 13));
    // 0x77bb1c: 0x31e300ff  andi        $v1, $t7, 0xFF
    ctx->pc = 0x77bb1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x77bb20: 0x2c620081  sltiu       $v0, $v1, 0x81
    ctx->pc = 0x77bb20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x77bb24: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x77bb24u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bb28: 0x62680b  movn        $t5, $v1, $v0
    ctx->pc = 0x77bb28u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 3));
    // 0x77bb2c: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x77bb2cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x77bb30: 0x1e51024  and         $v0, $t7, $a1
    ctx->pc = 0x77bb30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & GPR_U64(ctx, 5));
    // 0x77bb34: 0x3163ff00  andi        $v1, $t3, 0xFF00
    ctx->pc = 0x77bb34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65280);
    // 0x77bb38: 0x4d7825  or          $t7, $v0, $t5
    ctx->pc = 0x77bb38u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) | GPR_U64(ctx, 13));
    // 0x77bb3c: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x77bb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x77bb40: 0xf1602  srl         $v0, $t7, 24
    ctx->pc = 0x77bb40u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 15), 24));
    // 0x77bb44: 0x34f90080  ori         $t9, $a3, 0x80
    ctx->pc = 0x77bb44u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)128);
    // 0x77bb48: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x77bb48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x77bb4c: 0x332a00ff  andi        $t2, $t9, 0xFF
    ctx->pc = 0x77bb4cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)255);
    // 0x77bb50: 0x31023  negu        $v0, $v1
    ctx->pc = 0x77bb50u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x77bb54: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x77bb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x77bb58: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x77bb58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x77bb5c: 0x316800ff  andi        $t0, $t3, 0xFF
    ctx->pc = 0x77bb5cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)255);
    // 0x77bb60: 0x2d420081  sltiu       $v0, $t2, 0x81
    ctx->pc = 0x77bb60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)129) ? 1 : 0);
    // 0x77bb64: 0x3c1300ff  lui         $s3, 0xFF
    ctx->pc = 0x77bb64u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)255 << 16));
    // 0x77bb68: 0x120682d  daddu       $t5, $t1, $zero
    ctx->pc = 0x77bb68u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bb6c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x77bb6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x77bb70: 0x142680b  movn        $t5, $t2, $v0
    ctx->pc = 0x77bb70u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 13, GPR_VEC(ctx, 10));
    // 0x77bb74: 0x8f023  negu        $fp, $t0
    ctx->pc = 0x77bb74u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x77bb78: 0x1733824  and         $a3, $t3, $s3
    ctx->pc = 0x77bb78u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) & GPR_U64(ctx, 19));
    // 0x77bb7c: 0xb3602  srl         $a2, $t3, 24
    ctx->pc = 0x77bb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 11), 24));
    // 0x77bb80: 0x73c02  srl         $a3, $a3, 16
    ctx->pc = 0x77bb80u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 16));
    // 0x77bb84: 0x1f31024  and         $v0, $t7, $s3
    ctx->pc = 0x77bb84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 15) & GPR_U64(ctx, 19));
    // 0x77bb88: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x77bb88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x77bb8c: 0x31e9ff00  andi        $t1, $t7, 0xFF00
    ctx->pc = 0x77bb8cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)65280);
    // 0x77bb90: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x77bb90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x77bb94: 0x850c0  sll         $t2, $t0, 3
    ctx->pc = 0x77bb94u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x77bb98: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x77bb98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x77bb9c: 0x758c0  sll         $t3, $a3, 3
    ctx->pc = 0x77bb9cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x77bba0: 0xafbe0010  sw          $fp, 0x10($sp)
    ctx->pc = 0x77bba0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 30));
    // 0x77bba4: 0x660c0  sll         $t4, $a2, 3
    ctx->pc = 0x77bba4u;
    SET_GPR_S32(ctx, 12, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x77bba8: 0x7f023  negu        $fp, $a3
    ctx->pc = 0x77bba8u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 7)));
    // 0x77bbac: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x77bbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x77bbb0: 0x31f400ff  andi        $s4, $t7, 0xFF
    ctx->pc = 0x77bbb0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 15) & (uint64_t)(uint16_t)255);
    // 0x77bbb4: 0x6b823  negu        $s7, $a2
    ctx->pc = 0x77bbb4u;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x77bbb8: 0x3252824  and         $a1, $t9, $a1
    ctx->pc = 0x77bbb8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 25) & GPR_U64(ctx, 5));
    // 0x77bbbc: 0x2b402  srl         $s6, $v0, 16
    ctx->pc = 0x77bbbcu;
    SET_GPR_S32(ctx, 22, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x77bbc0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x77bbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x77bbc4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x77bbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x77bbc8: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x77bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x77bbcc: 0x9aa02  srl         $s5, $t1, 8
    ctx->pc = 0x77bbccu;
    SET_GPR_S32(ctx, 21, (int32_t)SRL32(GPR_U32(ctx, 9), 8));
    // 0x77bbd0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x77bbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x77bbd4: 0xadc825  or          $t9, $a1, $t5
    ctx->pc = 0x77bbd4u;
    SET_GPR_U64(ctx, 25, GPR_U64(ctx, 5) | GPR_U64(ctx, 13));
    // 0x77bbd8: 0xafa90008  sw          $t1, 0x8($sp)
    ctx->pc = 0x77bbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 9));
    // 0x77bbdc: 0x1485021  addu        $t2, $t2, $t0
    ctx->pc = 0x77bbdcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 8)));
    // 0x77bbe0: 0x1675821  addu        $t3, $t3, $a3
    ctx->pc = 0x77bbe0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x77bbe4: 0x1863021  addu        $a2, $t4, $a2
    ctx->pc = 0x77bbe4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 6)));
    // 0x77bbe8: 0xafb40004  sw          $s4, 0x4($sp)
    ctx->pc = 0x77bbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    // 0x77bbec: 0x80c02d  daddu       $t8, $a0, $zero
    ctx->pc = 0x77bbecu;
    SET_GPR_U64(ctx, 24, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bbf0: 0xafbe0020  sw          $fp, 0x20($sp)
    ctx->pc = 0x77bbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 30));
    // 0x77bbf4: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x77bbf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77bbf8: 0x24070009  addiu       $a3, $zero, 0x9
    ctx->pc = 0x77bbf8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x77bbfc: 0x3c12ff00  lui         $s2, 0xFF00
    ctx->pc = 0x77bbfcu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65280 << 16));
    // 0x77bc00: 0x240d0009  addiu       $t5, $zero, 0x9
    ctx->pc = 0x77bc00u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x77bc04: 0x702d  daddu       $t6, $zero, $zero
    ctx->pc = 0x77bc04u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bc08: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x77bc08u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bc0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x77bc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bc10: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x77bc10u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bc14: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x77bc14u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_77bc18:
    // 0x77bc18: 0x1691021  addu        $v0, $t3, $t1
    ctx->pc = 0x77bc18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 9)));
    // 0x77bc1c: 0x1101821  addu        $v1, $t0, $s0
    ctx->pc = 0x77bc1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x77bc20: 0x4d001b  divu        $zero, $v0, $t5
    ctx->pc = 0x77bc20u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77bc24: 0xcc2821  addu        $a1, $a2, $t4
    ctx->pc = 0x77bc24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x77bc28: 0x1512021  addu        $a0, $t2, $s1
    ctx->pc = 0x77bc28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 17)));
    // 0x77bc2c: 0x51ae0001  beql        $t5, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BC2Cu;
    {
        const bool branch_taken_0x77bc2c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x77bc2c) {
            ctx->pc = 0x77BC30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BC2Cu;
            // 0x77bc30: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BC34u;
            goto label_77bc34;
        }
    }
    ctx->pc = 0x77BC34u;
label_77bc34:
    // 0x77bc34: 0x8fbe0010  lw          $fp, 0x10($sp)
    ctx->pc = 0x77bc34u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77bc38: 0x51ae0001  beql        $t5, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BC38u;
    {
        const bool branch_taken_0x77bc38 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x77bc38) {
            ctx->pc = 0x77BC3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BC38u;
            // 0x77bc3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BC40u;
            goto label_77bc40;
        }
    }
    ctx->pc = 0x77BC40u;
label_77bc40:
    // 0x77bc40: 0x51ae0001  beql        $t5, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BC40u;
    {
        const bool branch_taken_0x77bc40 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x77bc40) {
            ctx->pc = 0x77BC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BC40u;
            // 0x77bc44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BC48u;
            goto label_77bc48;
        }
    }
    ctx->pc = 0x77BC48u;
label_77bc48:
    // 0x77bc48: 0xd73021  addu        $a2, $a2, $s7
    ctx->pc = 0x77bc48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
    // 0x77bc4c: 0x15e5021  addu        $t2, $t2, $fp
    ctx->pc = 0x77bc4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 30)));
    // 0x77bc50: 0x51ae0001  beql        $t5, $t6, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BC50u;
    {
        const bool branch_taken_0x77bc50 = (GPR_U64(ctx, 13) == GPR_U64(ctx, 14));
        if (branch_taken_0x77bc50) {
            ctx->pc = 0x77BC54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BC50u;
            // 0x77bc54: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BC58u;
            goto label_77bc58;
        }
    }
    ctx->pc = 0x77BC58u;
label_77bc58:
    // 0x77bc58: 0x8fbe0014  lw          $fp, 0x14($sp)
    ctx->pc = 0x77bc58u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x77bc5c: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x77bc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x77bc60: 0x2158021  addu        $s0, $s0, $s5
    ctx->pc = 0x77bc60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x77bc64: 0x1364821  addu        $t1, $t1, $s6
    ctx->pc = 0x77bc64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 22)));
    // 0x77bc68: 0x11e4021  addu        $t0, $t0, $fp
    ctx->pc = 0x77bc68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 30)));
    // 0x77bc6c: 0x8fbe0020  lw          $fp, 0x20($sp)
    ctx->pc = 0x77bc6cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77bc70: 0x17e5821  addu        $t3, $t3, $fp
    ctx->pc = 0x77bc70u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 30)));
    // 0x77bc74: 0x8fbe0004  lw          $fp, 0x4($sp)
    ctx->pc = 0x77bc74u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x77bc78: 0x23e8821  addu        $s1, $s1, $fp
    ctx->pc = 0x77bc78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 30)));
    // 0x77bc7c: 0x8fbe0000  lw          $fp, 0x0($sp)
    ctx->pc = 0x77bc7cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77bc80: 0x19e6021  addu        $t4, $t4, $fp
    ctx->pc = 0x77bc80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 30)));
    // 0x77bc84: 0x1012  mflo        $v0
    ctx->pc = 0x77bc84u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x77bc88: 0x6d001b  divu        $zero, $v1, $t5
    ctx->pc = 0x77bc88u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x77bc8c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x77bc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x77bc90: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x77bc90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x77bc94: 0x1812  mflo        $v1
    ctx->pc = 0x77bc94u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x77bc98: 0xad001b  divu        $zero, $a1, $t5
    ctx->pc = 0x77bc98u;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x77bc9c: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x77bc9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x77bca0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x77bca0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x77bca4: 0x731824  and         $v1, $v1, $s3
    ctx->pc = 0x77bca4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 19));
    // 0x77bca8: 0x2812  mflo        $a1
    ctx->pc = 0x77bca8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x77bcac: 0x8d001b  divu        $zero, $a0, $t5
    ctx->pc = 0x77bcacu;
    { uint32_t divisor = GPR_U32(ctx, 13); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x77bcb0: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x77bcb0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x77bcb4: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x77bcb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x77bcb8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77bcb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77bcbc: 0x2012  mflo        $a0
    ctx->pc = 0x77bcbcu;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x77bcc0: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x77bcc0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x77bcc4: 0x922024  and         $a0, $a0, $s2
    ctx->pc = 0x77bcc4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 18));
    // 0x77bcc8: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x77bcc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x77bccc: 0xaf020000  sw          $v0, 0x0($t8)
    ctx->pc = 0x77bcccu;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 2));
    // 0x77bcd0: 0x4e1ffd1  bgez        $a3, . + 4 + (-0x2F << 2)
    ctx->pc = 0x77BCD0u;
    {
        const bool branch_taken_0x77bcd0 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x77BCD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77BCD0u;
        // 0x77bcd4: 0x27180004  addiu       $t8, $t8, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77bcd0) {
            ctx->pc = 0x77BC18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77bc18;
        }
    }
    ctx->pc = 0x77BCD8u;
    // 0x77bcd8: 0x3c1500ff  lui         $s5, 0xFF
    ctx->pc = 0x77bcd8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)255 << 16));
    // 0x77bcdc: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x77bcdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x77bce0: 0x1f51824  and         $v1, $t7, $s5
    ctx->pc = 0x77bce0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 15) & GPR_U64(ctx, 21));
    // 0x77bce4: 0x3324ff00  andi        $a0, $t9, 0xFF00
    ctx->pc = 0x77bce4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)65280);
    // 0x77bce8: 0x24202  srl         $t0, $v0, 8
    ctx->pc = 0x77bce8u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x77bcec: 0x31c02  srl         $v1, $v1, 16
    ctx->pc = 0x77bcecu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x77bcf0: 0x31023  negu        $v0, $v1
    ctx->pc = 0x77bcf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x77bcf4: 0x49202  srl         $s2, $a0, 8
    ctx->pc = 0x77bcf4u;
    SET_GPR_S32(ctx, 18, (int32_t)SRL32(GPR_U32(ctx, 4), 8));
    // 0x77bcf8: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x77bcf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x77bcfc: 0x82080  sll         $a0, $t0, 2
    ctx->pc = 0x77bcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x77bd00: 0x3351024  and         $v0, $t9, $s5
    ctx->pc = 0x77bd00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 25) & GPR_U64(ctx, 21));
    // 0x77bd04: 0xf2e02  srl         $a1, $t7, 24
    ctx->pc = 0x77bd04u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 15), 24));
    // 0x77bd08: 0x8f023  negu        $fp, $t0
    ctx->pc = 0x77bd08u;
    SET_GPR_S32(ctx, 30, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x77bd0c: 0x29c02  srl         $s3, $v0, 16
    ctx->pc = 0x77bd0cu;
    SET_GPR_S32(ctx, 19, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x77bd10: 0x33080  sll         $a2, $v1, 2
    ctx->pc = 0x77bd10u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x77bd14: 0x884821  addu        $t1, $a0, $t0
    ctx->pc = 0x77bd14u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x77bd18: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x77bd18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x77bd1c: 0x53880  sll         $a3, $a1, 2
    ctx->pc = 0x77bd1cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x77bd20: 0xc34021  addu        $t0, $a2, $v1
    ctx->pc = 0x77bd20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x77bd24: 0x333100ff  andi        $s1, $t9, 0xFF
    ctx->pc = 0x77bd24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 25) & (uint64_t)(uint16_t)255);
    // 0x77bd28: 0x198602  srl         $s0, $t9, 24
    ctx->pc = 0x77bd28u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 25), 24));
    // 0x77bd2c: 0x545021  addu        $t2, $v0, $s4
    ctx->pc = 0x77bd2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x77bd30: 0xe53021  addu        $a2, $a3, $a1
    ctx->pc = 0x77bd30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x77bd34: 0x14b023  negu        $s6, $s4
    ctx->pc = 0x77bd34u;
    SET_GPR_S32(ctx, 22, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 20)));
    // 0x77bd38: 0xafbe000c  sw          $fp, 0xC($sp)
    ctx->pc = 0x77bd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 30));
    // 0x77bd3c: 0x5b823  negu        $s7, $a1
    ctx->pc = 0x77bd3cu;
    SET_GPR_S32(ctx, 23, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x77bd40: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x77bd40u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x77bd44: 0x3c14ff00  lui         $s4, 0xFF00
    ctx->pc = 0x77bd44u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)65280 << 16));
    // 0x77bd48: 0x240b0006  addiu       $t3, $zero, 0x6
    ctx->pc = 0x77bd48u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x77bd4c: 0xc82d  daddu       $t9, $zero, $zero
    ctx->pc = 0x77bd4cu;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bd50: 0x220782d  daddu       $t7, $s1, $zero
    ctx->pc = 0x77bd50u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bd54: 0x240702d  daddu       $t6, $s2, $zero
    ctx->pc = 0x77bd54u;
    SET_GPR_U64(ctx, 14, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bd58: 0x260682d  daddu       $t5, $s3, $zero
    ctx->pc = 0x77bd58u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77bd5c: 0x200602d  daddu       $t4, $s0, $zero
    ctx->pc = 0x77bd5cu;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_77bd60:
    // 0x77bd60: 0x10d1021  addu        $v0, $t0, $t5
    ctx->pc = 0x77bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 13)));
    // 0x77bd64: 0x12e1821  addu        $v1, $t1, $t6
    ctx->pc = 0x77bd64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 14)));
    // 0x77bd68: 0x4b001b  divu        $zero, $v0, $t3
    ctx->pc = 0x77bd68u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x77bd6c: 0xcc2821  addu        $a1, $a2, $t4
    ctx->pc = 0x77bd6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
    // 0x77bd70: 0x14f2021  addu        $a0, $t2, $t7
    ctx->pc = 0x77bd70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 15)));
    // 0x77bd74: 0x51790001  beql        $t3, $t9, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BD74u;
    {
        const bool branch_taken_0x77bd74 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 25));
        if (branch_taken_0x77bd74) {
            ctx->pc = 0x77BD78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BD74u;
            // 0x77bd78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BD7Cu;
            goto label_77bd7c;
        }
    }
    ctx->pc = 0x77BD7Cu;
label_77bd7c:
    // 0x77bd7c: 0x51790001  beql        $t3, $t9, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BD7Cu;
    {
        const bool branch_taken_0x77bd7c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 25));
        if (branch_taken_0x77bd7c) {
            ctx->pc = 0x77BD80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BD7Cu;
            // 0x77bd80: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BD84u;
            goto label_77bd84;
        }
    }
    ctx->pc = 0x77BD84u;
label_77bd84:
    // 0x77bd84: 0x1565021  addu        $t2, $t2, $s6
    ctx->pc = 0x77bd84u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 22)));
    // 0x77bd88: 0x8fbe000c  lw          $fp, 0xC($sp)
    ctx->pc = 0x77bd88u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x77bd8c: 0x51790001  beql        $t3, $t9, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BD8Cu;
    {
        const bool branch_taken_0x77bd8c = (GPR_U64(ctx, 11) == GPR_U64(ctx, 25));
        if (branch_taken_0x77bd8c) {
            ctx->pc = 0x77BD90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BD8Cu;
            // 0x77bd90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BD94u;
            goto label_77bd94;
        }
    }
    ctx->pc = 0x77BD94u;
label_77bd94:
    // 0x77bd94: 0x51790001  beql        $t3, $t9, . + 4 + (0x1 << 2)
    ctx->pc = 0x77BD94u;
    {
        const bool branch_taken_0x77bd94 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 25));
        if (branch_taken_0x77bd94) {
            ctx->pc = 0x77BD98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x77BD94u;
            // 0x77bd98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x77BD9Cu;
            goto label_77bd9c;
        }
    }
    ctx->pc = 0x77BD9Cu;
label_77bd9c:
    // 0x77bd9c: 0xd73021  addu        $a2, $a2, $s7
    ctx->pc = 0x77bd9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 23)));
    // 0x77bda0: 0x13e4821  addu        $t1, $t1, $fp
    ctx->pc = 0x77bda0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 30)));
    // 0x77bda4: 0x24e7ffff  addiu       $a3, $a3, -0x1
    ctx->pc = 0x77bda4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
    // 0x77bda8: 0x8fbe0020  lw          $fp, 0x20($sp)
    ctx->pc = 0x77bda8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77bdac: 0x1f17821  addu        $t7, $t7, $s1
    ctx->pc = 0x77bdacu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 17)));
    // 0x77bdb0: 0x1d27021  addu        $t6, $t6, $s2
    ctx->pc = 0x77bdb0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 18)));
    // 0x77bdb4: 0x1b36821  addu        $t5, $t5, $s3
    ctx->pc = 0x77bdb4u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 19)));
    // 0x77bdb8: 0x11e4021  addu        $t0, $t0, $fp
    ctx->pc = 0x77bdb8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 30)));
    // 0x77bdbc: 0x1906021  addu        $t4, $t4, $s0
    ctx->pc = 0x77bdbcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 16)));
    // 0x77bdc0: 0x1012  mflo        $v0
    ctx->pc = 0x77bdc0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x77bdc4: 0x6b001b  divu        $zero, $v1, $t3
    ctx->pc = 0x77bdc4u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x77bdc8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x77bdc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x77bdcc: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x77bdccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x77bdd0: 0x1812  mflo        $v1
    ctx->pc = 0x77bdd0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x77bdd4: 0xab001b  divu        $zero, $a1, $t3
    ctx->pc = 0x77bdd4u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 5) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,5); } }
    // 0x77bdd8: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x77bdd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x77bddc: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x77bddcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x77bde0: 0x751824  and         $v1, $v1, $s5
    ctx->pc = 0x77bde0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 21));
    // 0x77bde4: 0x2812  mflo        $a1
    ctx->pc = 0x77bde4u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x77bde8: 0x8b001b  divu        $zero, $a0, $t3
    ctx->pc = 0x77bde8u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x77bdec: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x77bdecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x77bdf0: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x77bdf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x77bdf4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x77bdf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x77bdf8: 0x2012  mflo        $a0
    ctx->pc = 0x77bdf8u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x77bdfc: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x77bdfcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x77be00: 0x942024  and         $a0, $a0, $s4
    ctx->pc = 0x77be00u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 20));
    // 0x77be04: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x77be04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x77be08: 0xaf020000  sw          $v0, 0x0($t8)
    ctx->pc = 0x77be08u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 0), GPR_U32(ctx, 2));
    // 0x77be0c: 0x4e1ffd4  bgez        $a3, . + 4 + (-0x2C << 2)
    ctx->pc = 0x77BE0Cu;
    {
        const bool branch_taken_0x77be0c = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x77BE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77BE0Cu;
        // 0x77be10: 0x27180004  addiu       $t8, $t8, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77be0c) {
            ctx->pc = 0x77BD60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77bd60;
        }
    }
    ctx->pc = 0x77BE14u;
    // 0x77be14: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x77be14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x77be18: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x77be18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x77be1c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x77be1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x77be20: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x77be20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x77be24: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x77be24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x77be28: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x77be28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x77be2c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x77be2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x77be30: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x77be30u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x77be34: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x77be34u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77be38: 0x3e00008  jr          $ra
    ctx->pc = 0x77BE38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77BE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77BE38u;
        // 0x77be3c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77BE38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77BE40u;
}
