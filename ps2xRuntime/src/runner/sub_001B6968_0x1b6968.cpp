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

// Function: sub_001B6968
// Address: 0x1b6968 - 0x1b6ca8
void sub_001B6968_0x1b6968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B6968_0x1b6968");
#endif

    switch (ctx->pc) {
        case 0x1b69c8u: goto label_1b69c8;
        case 0x1b69d8u: goto label_1b69d8;
        case 0x1b69e8u: goto label_1b69e8;
        case 0x1b6a48u: goto label_1b6a48;
        case 0x1b6b40u: goto label_1b6b40;
        case 0x1b6c20u: goto label_1b6c20;
        default: break;
    }

    ctx->pc = 0x1b6968u;

    // 0x1b6968: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1b6968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1b696c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1b696cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1b6970: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1b6970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1b6974: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1b6974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6978: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1b6978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1b697c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1b697cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1b6980: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1b6980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1b6984: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1b6984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1b6988: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1b6988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1b698c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1b698cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1b6990: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1b6990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1b6994: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x1b6994u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x1b6998: 0x94820010  lhu         $v0, 0x10($a0)
    ctx->pc = 0x1b6998u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x1b699c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1b699cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1b69a0: 0x24420005  addiu       $v0, $v0, 0x5
    ctx->pc = 0x1b69a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
    // 0x1b69a4: 0x94830016  lhu         $v1, 0x16($a0)
    ctx->pc = 0x1b69a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1b69a8: 0x304affff  andi        $t2, $v0, 0xFFFF
    ctx->pc = 0x1b69a8u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b69ac: 0x8c840004  lw          $a0, 0x4($a0)
    ctx->pc = 0x1b69acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x1b69b0: 0x31420001  andi        $v0, $t2, 0x1
    ctx->pc = 0x1b69b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)1);
    // 0x1b69b4: 0x31900  sll         $v1, $v1, 4
    ctx->pc = 0x1b69b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
    // 0x1b69b8: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x1b69b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x1b69bc: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1b69bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b69c0: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x1b69c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x1b69c4: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1b69c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_1b69c8:
    // 0x1b69c8: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b69c8u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b69cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1b69ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1b69d0: 0xafa30014  sw          $v1, 0x14($sp)
    ctx->pc = 0x1b69d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 3));
    // 0x1b69d4: 0x0  nop
    ctx->pc = 0x1b69d4u;
    // NOP
label_1b69d8:
    // 0x1b69d8: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1b69d8u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b69dc: 0xf98c0  sll         $s3, $t7, 3
    ctx->pc = 0x1b69dcu;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 15), 3));
    // 0x1b69e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1b69e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b69e4: 0x0  nop
    ctx->pc = 0x1b69e4u;
    // NOP
label_1b69e8:
    // 0x1b69e8: 0x25850001  addiu       $a1, $t4, 0x1
    ctx->pc = 0x1b69e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 12), 1));
    // 0x1b69ec: 0x3089ffff  andi        $t1, $a0, 0xFFFF
    ctx->pc = 0x1b69ecu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b69f0: 0x2d220004  sltiu       $v0, $t1, 0x4
    ctx->pc = 0x1b69f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b69f4: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x1B69F4u;
    {
        const bool branch_taken_0x1b69f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B69F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B69F4u;
        // 0x1b69f8: 0xafa5000c  sw          $a1, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b69f4) {
            ctx->pc = 0x1B6AE0u;
            goto label_1b6ae0;
        }
    }
    ctx->pc = 0x1B69FCu;
    // 0x1b69fc: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x1b69fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b6a00: 0xc1040  sll         $v0, $t4, 1
    ctx->pc = 0x1b6a00u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1b6a04: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1b6a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1b6a08: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x1b6a08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x1b6a0c: 0x76940  sll         $t5, $a3, 5
    ctx->pc = 0x1b6a0cu;
    SET_GPR_S32(ctx, 13, (int32_t)SLL32(GPR_U32(ctx, 7), 5));
    // 0x1b6a10: 0x2471f028  addiu       $s1, $v1, -0xFD8
    ctx->pc = 0x1b6a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963240));
    // 0x1b6a14: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1b6a14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1b6a18: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1b6a18u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1b6a1c: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x1b6a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x1b6a20: 0x260c82d  daddu       $t9, $s3, $zero
    ctx->pc = 0x1b6a20u;
    SET_GPR_U64(ctx, 25, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a24: 0x51c021  addu        $t8, $v0, $s1
    ctx->pc = 0x1b6a24u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b6a28: 0x249e3728  addiu       $fp, $a0, 0x3728
    ctx->pc = 0x1b6a28u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 4), 14120));
    // 0x1b6a2c: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x1b6a2cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b6a30: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1b6a30u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6a34: 0x2796d748  addiu       $s6, $gp, -0x28B8
    ctx->pc = 0x1b6a34u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956872));
    // 0x1b6a38: 0x24b53748  addiu       $s5, $a1, 0x3748
    ctx->pc = 0x1b6a38u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), 14152));
    // 0x1b6a3c: 0xc70c0  sll         $t6, $t4, 3
    ctx->pc = 0x1b6a3cu;
    SET_GPR_S32(ctx, 14, (int32_t)SLL32(GPR_U32(ctx, 12), 3));
    // 0x1b6a40: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x1b6a40u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b6a44: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x1b6a44u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_1b6a48:
    // 0x1b6a48: 0x14b001b  divu        $zero, $t2, $t3
    ctx->pc = 0x1b6a48u;
    { uint32_t divisor = GPR_U32(ctx, 11); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x1b6a4c: 0x92040  sll         $a0, $t1, 1
    ctx->pc = 0x1b6a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), 1));
    // 0x1b6a50: 0x25260002  addiu       $a2, $t1, 0x2
    ctx->pc = 0x1b6a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), 2));
    // 0x1b6a54: 0x51770001  beql        $t3, $s7, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B6A54u;
    {
        const bool branch_taken_0x1b6a54 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 23));
        if (branch_taken_0x1b6a54) {
            ctx->pc = 0x1B6A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6A54u;
            // 0x1b6a58: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6A5Cu;
            goto label_1b6a5c;
        }
    }
    ctx->pc = 0x1B6A5Cu;
label_1b6a5c:
    // 0x1b6a5c: 0x30c9ffff  andi        $t1, $a2, 0xFFFF
    ctx->pc = 0x1b6a5cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x1b6a60: 0x102900  sll         $a1, $s0, 4
    ctx->pc = 0x1b6a60u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1b6a64: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x1b6a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b6a68: 0x8e2021  addu        $a0, $a0, $t6
    ctx->pc = 0x1b6a68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 14)));
    // 0x1b6a6c: 0x3070ffff  andi        $s0, $v1, 0xFFFF
    ctx->pc = 0x1b6a6cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6a70: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b6a70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b6a74: 0x97080000  lhu         $t0, 0x0($t8)
    ctx->pc = 0x1b6a74u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 24), 0)));
    // 0x1b6a78: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x1b6a78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x1b6a7c: 0x2d270004  sltiu       $a3, $t1, 0x4
    ctx->pc = 0x1b6a7cu;
    SET_GPR_U64(ctx, 7, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6a80: 0x1010  mfhi        $v0
    ctx->pc = 0x1b6a80u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1b6a84: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1b6a84u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b6a88: 0x591021  addu        $v0, $v0, $t9
    ctx->pc = 0x1b6a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x1b6a8c: 0x5e1021  addu        $v0, $v0, $fp
    ctx->pc = 0x1b6a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1b6a90: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x1b6a90u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6a94: 0xd61821  addu        $v1, $a2, $s6
    ctx->pc = 0x1b6a94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 22)));
    // 0x1b6a98: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1b6a98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1b6a9c: 0x630c0  sll         $a2, $a2, 3
    ctx->pc = 0x1b6a9cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1b6aa0: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x1b6aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b6aa4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x1b6aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1b6aa8: 0x952021  addu        $a0, $a0, $s5
    ctx->pc = 0x1b6aa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x1b6aac: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x1b6aacu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b6ab0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1b6ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1b6ab4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6ab4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6ab8: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1b6ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b6abc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x1b6abcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x1b6ac0: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1b6ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1b6ac4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b6ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b6ac8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1b6ac8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6acc: 0xaca80000  sw          $t0, 0x0($a1)
    ctx->pc = 0x1b6accu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 8));
    // 0x1b6ad0: 0xaca30004  sw          $v1, 0x4($a1)
    ctx->pc = 0x1b6ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
    // 0x1b6ad4: 0xacb20008  sw          $s2, 0x8($a1)
    ctx->pc = 0x1b6ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 18));
    // 0x1b6ad8: 0x14e0ffdb  bnez        $a3, . + 4 + (-0x25 << 2)
    ctx->pc = 0x1B6AD8u;
    {
        const bool branch_taken_0x1b6ad8 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6AD8u;
        // 0x1b6adc: 0xacb4000c  sw          $s4, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6ad8) {
            ctx->pc = 0x1B6A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6a48;
        }
    }
    ctx->pc = 0x1B6AE0u;
label_1b6ae0:
    // 0x1b6ae0: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x1b6ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1b6ae4: 0xc5840  sll         $t3, $t4, 1
    ctx->pc = 0x1b6ae4u;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 12), 1));
    // 0x1b6ae8: 0x1e26818  mult        $t5, $t7, $v0
    ctx->pc = 0x1b6ae8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 15) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 13, (int32_t)result); }
    // 0x1b6aec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1b6aecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6af0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1b6af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1b6af4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x1b6af4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x1b6af8: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x1b6af8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x1b6afc: 0x1671821  addu        $v1, $t3, $a3
    ctx->pc = 0x1b6afcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 7)));
    // 0x1b6b00: 0x24940  sll         $t1, $v0, 5
    ctx->pc = 0x1b6b00u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x1b6b04: 0x2498f028  addiu       $t8, $a0, -0xFD8
    ctx->pc = 0x1b6b04u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963240));
    // 0x1b6b08: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x1b6b08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x1b6b0c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x1b6b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x1b6b10: 0x24b93728  addiu       $t9, $a1, 0x3728
    ctx->pc = 0x1b6b10u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 5), 14120));
    // 0x1b6b14: 0x24513788  addiu       $s1, $v0, 0x3788
    ctx->pc = 0x1b6b14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14216));
    // 0x1b6b18: 0x784021  addu        $t0, $v1, $t8
    ctx->pc = 0x1b6b18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 24)));
    // 0x1b6b1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1b6b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b20: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1b6b20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1b6b24: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1b6b24u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6b28: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x1b6b28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1b6b2c: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x1b6b2cu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6b30: 0x2414001f  addiu       $s4, $zero, 0x1F
    ctx->pc = 0x1b6b30u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b6b34: 0x2412000f  addiu       $s2, $zero, 0xF
    ctx->pc = 0x1b6b34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1b6b38: 0x145001b  divu        $zero, $t2, $a1
    ctx->pc = 0x1b6b38u;
    { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x1b6b3c: 0x0  nop
    ctx->pc = 0x1b6b3cu;
    // NOP
label_1b6b40:
    // 0x1b6b40: 0x50ac0001  beql        $a1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B6B40u;
    {
        const bool branch_taken_0x1b6b40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 12));
        if (branch_taken_0x1b6b40) {
            ctx->pc = 0x1B6B44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6B40u;
            // 0x1b6b44: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6B48u;
            goto label_1b6b48;
        }
    }
    ctx->pc = 0x1B6B48u;
label_1b6b48:
    // 0x1b6b48: 0x1010  mfhi        $v0
    ctx->pc = 0x1b6b48u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1b6b4c: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x1b6b4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x1b6b50: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x1b6b50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x1b6b54: 0x591021  addu        $v0, $v0, $t9
    ctx->pc = 0x1b6b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 25)));
    // 0x1b6b58: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x1b6b58u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6b5c: 0x10c3001c  beq         $a2, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x1B6B5Cu;
    {
        const bool branch_taken_0x1b6b5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 3));
        ctx->pc = 0x1B6B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B5Cu;
        // 0x1b6b60: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6b5c) {
            ctx->pc = 0x1B6BD0u;
            goto label_1b6bd0;
        }
    }
    ctx->pc = 0x1B6B64u;
    // 0x1b6b64: 0x144001b  divu        $zero, $t2, $a0
    ctx->pc = 0x1b6b64u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x1b6b68: 0x508c0001  beql        $a0, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x1B6B68u;
    {
        const bool branch_taken_0x1b6b68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 12));
        if (branch_taken_0x1b6b68) {
            ctx->pc = 0x1B6B6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6B68u;
            // 0x1b6b6c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6B70u;
            goto label_1b6b70;
        }
    }
    ctx->pc = 0x1B6B70u;
label_1b6b70:
    // 0x1b6b70: 0x1010  mfhi        $v0
    ctx->pc = 0x1b6b70u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x1b6b74: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1b6b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1b6b78: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x1b6b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x1b6b7c: 0x4d1021  addu        $v0, $v0, $t5
    ctx->pc = 0x1b6b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 13)));
    // 0x1b6b80: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x1b6b80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x1b6b84: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b6b84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6b88: 0x146e0011  bne         $v1, $t6, . + 4 + (0x11 << 2)
    ctx->pc = 0x1B6B88u;
    {
        const bool branch_taken_0x1b6b88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 14));
        ctx->pc = 0x1B6B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6B88u;
        // 0x1b6b8c: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6b88) {
            ctx->pc = 0x1B6BD0u;
            goto label_1b6bd0;
        }
    }
    ctx->pc = 0x1B6B90u;
    // 0x1b6b90: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x1b6b90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b6b94: 0x101900  sll         $v1, $s0, 4
    ctx->pc = 0x1b6b94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x1b6b98: 0x95080000  lhu         $t0, 0x0($t0)
    ctx->pc = 0x1b6b98u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x1b6b9c: 0x610c0  sll         $v0, $a2, 3
    ctx->pc = 0x1b6b9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x1b6ba0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1b6ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1b6ba4: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x1b6ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x1b6ba8: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x1b6ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1b6bac: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x1b6bacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 8));
    // 0x1b6bb0: 0x581021  addu        $v0, $v0, $t8
    ctx->pc = 0x1b6bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 24)));
    // 0x1b6bb4: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x1b6bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1b6bb8: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x1b6bb8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b6bbc: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x1b6bbcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1b6bc0: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x1b6bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
    // 0x1b6bc4: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x1b6bc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 5));
    // 0x1b6bc8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1B6BC8u;
    {
        const bool branch_taken_0x1b6bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BC8u;
        // 0x1b6bcc: 0xac74000c  sw          $s4, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6bc8) {
            ctx->pc = 0x1B6BE0u;
            goto label_1b6be0;
        }
    }
    ctx->pc = 0x1B6BD0u;
label_1b6bd0:
    // 0x1b6bd0: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1b6bd0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6bd4: 0x2cc30004  sltiu       $v1, $a2, 0x4
    ctx->pc = 0x1b6bd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6bd8: 0x5460ffd9  bnel        $v1, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x1B6BD8u;
    {
        const bool branch_taken_0x1b6bd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b6bd8) {
            ctx->pc = 0x1B6BDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B6BD8u;
            // 0x1b6bdc: 0x145001b  divu        $zero, $t2, $a1 (Delay Slot)
            { uint32_t divisor = GPR_U32(ctx, 5); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B6B40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6b40;
        }
    }
    ctx->pc = 0x1B6BE0u;
label_1b6be0:
    // 0x1b6be0: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x1b6be0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1b6be4: 0x30acffff  andi        $t4, $a1, 0xFFFF
    ctx->pc = 0x1b6be4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1b6be8: 0x2d820004  sltiu       $v0, $t4, 0x4
    ctx->pc = 0x1b6be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 12) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6bec: 0x1440ff7e  bnez        $v0, . + 4 + (-0x82 << 2)
    ctx->pc = 0x1B6BECu;
    {
        const bool branch_taken_0x1b6bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6BECu;
        // 0x1b6bf0: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6bec) {
            ctx->pc = 0x1B69E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b69e8;
        }
    }
    ctx->pc = 0x1B6BF4u;
    // 0x1b6bf4: 0x2787d748  addiu       $a3, $gp, -0x28B8
    ctx->pc = 0x1b6bf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294956872));
    // 0x1b6bf8: 0x25e30001  addiu       $v1, $t7, 0x1
    ctx->pc = 0x1b6bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b6bfc: 0x1e72021  addu        $a0, $t7, $a3
    ctx->pc = 0x1b6bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 7)));
    // 0x1b6c00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1b6c00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b6c04: 0x306fffff  andi        $t7, $v1, 0xFFFF
    ctx->pc = 0x1b6c04u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6c08: 0x2de30004  sltiu       $v1, $t7, 0x4
    ctx->pc = 0x1b6c08u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6c0c: 0x1460ff72  bnez        $v1, . + 4 + (-0x8E << 2)
    ctx->pc = 0x1B6C0Cu;
    {
        const bool branch_taken_0x1b6c0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C0Cu;
        // 0x1b6c10: 0xa0820000  sb          $v0, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c0c) {
            ctx->pc = 0x1B69D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b69d8;
        }
    }
    ctx->pc = 0x1B6C14u;
    // 0x1b6c14: 0x782d  daddu       $t7, $zero, $zero
    ctx->pc = 0x1b6c14u;
    SET_GPR_U64(ctx, 15, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c18: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1b6c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b6c1c: 0x0  nop
    ctx->pc = 0x1b6c1cu;
    // NOP
label_1b6c20:
    // 0x1b6c20: 0x25e20001  addiu       $v0, $t7, 0x1
    ctx->pc = 0x1b6c20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 15), 1));
    // 0x1b6c24: 0x1e41821  addu        $v1, $t7, $a0
    ctx->pc = 0x1b6c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), GPR_U32(ctx, 4)));
    // 0x1b6c28: 0x304fffff  andi        $t7, $v0, 0xFFFF
    ctx->pc = 0x1b6c28u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6c2c: 0x2de20004  sltiu       $v0, $t7, 0x4
    ctx->pc = 0x1b6c2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 15) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x1b6c30: 0x0  nop
    ctx->pc = 0x1b6c30u;
    // NOP
    // 0x1b6c34: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1B6C34u;
    {
        const bool branch_taken_0x1b6c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C34u;
        // 0x1b6c38: 0xa0600000  sb          $zero, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c34) {
            ctx->pc = 0x1B6C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b6c20;
        }
    }
    ctx->pc = 0x1B6C3Cu;
    // 0x1b6c3c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x1b6c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b6c40: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1b6c40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b6c44: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1b6c44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1b6c48: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1b6c48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1b6c4c: 0x1440ff5e  bnez        $v0, . + 4 + (-0xA2 << 2)
    ctx->pc = 0x1B6C4Cu;
    {
        const bool branch_taken_0x1b6c4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B6C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C4Cu;
        // 0x1b6c50: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b6c4c) {
            ctx->pc = 0x1B69C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b69c8;
        }
    }
    ctx->pc = 0x1B6C54u;
    // 0x1b6c54: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x1b6c54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6c58: 0x24020088  addiu       $v0, $zero, 0x88
    ctx->pc = 0x1b6c58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x1b6c5c: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x1b6c5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b6c60: 0x94830016  lhu         $v1, 0x16($a0)
    ctx->pc = 0x1b6c60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x1b6c64: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1b6c64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1b6c68: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1b6c68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1b6c6c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1b6c6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1b6c70: 0x3064ffff  andi        $a0, $v1, 0xFFFF
    ctx->pc = 0x1b6c70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x1b6c74: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1b6c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1b6c78: 0x388400c0  xori        $a0, $a0, 0xC0
    ctx->pc = 0x1b6c78u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)192);
    // 0x1b6c7c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1b6c7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1b6c80: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1b6c80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b6c84: 0x4100a  movz        $v0, $zero, $a0
    ctx->pc = 0x1b6c84u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x1b6c88: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1b6c88u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b6c8c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1b6c8cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b6c90: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1b6c90u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b6c94: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1b6c94u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b6c98: 0xa4a30016  sh          $v1, 0x16($a1)
    ctx->pc = 0x1b6c98u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 22), (uint16_t)GPR_U32(ctx, 3));
    // 0x1b6c9c: 0x3e00008  jr          $ra
    ctx->pc = 0x1B6C9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B6CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B6C9Cu;
        // 0x1b6ca0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B6C9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B6CA4u;
    // 0x1b6ca4: 0x0  nop
    ctx->pc = 0x1b6ca4u;
    // NOP
}
