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

// Function: sub_006D9B78
// Address: 0x6d9b78 - 0x6d9e80
void sub_006D9B78_0x6d9b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D9B78_0x6d9b78");
#endif

    switch (ctx->pc) {
        case 0x6d9e4cu: goto label_6d9e4c;
        default: break;
    }

    ctx->pc = 0x6d9b78u;

    // 0x6d9b78: 0x27bdfd20  addiu       $sp, $sp, -0x2E0
    ctx->pc = 0x6d9b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966560));
    // 0x6d9b7c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x6d9b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x6d9b80: 0x7fb002d0  sq          $s0, 0x2D0($sp)
    ctx->pc = 0x6d9b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 720), GPR_VEC(ctx, 16));
    // 0x6d9b84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6d9b84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9b88: 0x7fb102c0  sq          $s1, 0x2C0($sp)
    ctx->pc = 0x6d9b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 17));
    // 0x6d9b8c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x6d9b8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x6d9b90: 0x7fb202b0  sq          $s2, 0x2B0($sp)
    ctx->pc = 0x6d9b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 18));
    // 0x6d9b94: 0x7fb302a0  sq          $s3, 0x2A0($sp)
    ctx->pc = 0x6d9b94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 19));
    // 0x6d9b98: 0x7fb40290  sq          $s4, 0x290($sp)
    ctx->pc = 0x6d9b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 20));
    // 0x6d9b9c: 0x7fb50280  sq          $s5, 0x280($sp)
    ctx->pc = 0x6d9b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 21));
    // 0x6d9ba0: 0x7fb60270  sq          $s6, 0x270($sp)
    ctx->pc = 0x6d9ba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 22));
    // 0x6d9ba4: 0x7fb70260  sq          $s7, 0x260($sp)
    ctx->pc = 0x6d9ba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 23));
    // 0x6d9ba8: 0x7fbe0250  sq          $fp, 0x250($sp)
    ctx->pc = 0x6d9ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 30));
    // 0x6d9bac: 0xffbf0240  sd          $ra, 0x240($sp)
    ctx->pc = 0x6d9bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 576), GPR_U64(ctx, 31));
    // 0x6d9bb0: 0x10a300a6  beq         $a1, $v1, . + 4 + (0xA6 << 2)
    ctx->pc = 0x6D9BB0u;
    {
        const bool branch_taken_0x6d9bb0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x6D9BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9BB0u;
        // 0x6d9bb4: 0xafa40230  sw          $a0, 0x230($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 560), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d9bb0) {
            ctx->pc = 0x6D9E4Cu;
            goto label_6d9e4c;
        }
    }
    ctx->pc = 0x6D9BB8u;
    // 0x6d9bb8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d9bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d9bbc: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x6d9bbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x6d9bc0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x6d9bc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x6d9bc4: 0x5583c  dsll32      $t3, $a1, 0
    ctx->pc = 0x6d9bc4u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 5) << (32 + 0));
    // 0x6d9bc8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x6d9bc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x6d9bcc: 0x27a6000c  addiu       $a2, $sp, 0xC
    ctx->pc = 0x6d9bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x6d9bd0: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6d9bd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6d9bd4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6d9bd4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d9bd8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x6d9bd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x6d9bdc: 0x3c027843  lui         $v0, 0x7843
    ctx->pc = 0x6d9bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30787 << 16));
    // 0x6d9be0: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x6d9be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x6d9be4: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x6d9be4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
    // 0x6d9be8: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d9be8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9bec: 0x3c036b43  lui         $v1, 0x6B43
    ctx->pc = 0x6d9becu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27459 << 16));
    // 0x6d9bf0: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x6d9bf0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x6d9bf4: 0x3c046343  lui         $a0, 0x6343
    ctx->pc = 0x6d9bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25411 << 16));
    // 0x6d9bf8: 0x34845350  ori         $a0, $a0, 0x5350
    ctx->pc = 0x6d9bf8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21328);
    // 0x6d9bfc: 0x3c057543  lui         $a1, 0x7543
    ctx->pc = 0x6d9bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30019 << 16));
    // 0x6d9c00: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x6d9c00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x6d9c04: 0xffa20208  sd          $v0, 0x208($sp)
    ctx->pc = 0x6d9c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 520), GPR_U64(ctx, 2));
    // 0x6d9c08: 0x2416000a  addiu       $s6, $zero, 0xA
    ctx->pc = 0x6d9c08u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6d9c0c: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x6d9c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x6d9c10: 0x1642025  or          $a0, $t3, $a0
    ctx->pc = 0x6d9c10u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x6d9c14: 0x1652825  or          $a1, $t3, $a1
    ctx->pc = 0x6d9c14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 11) | GPR_U64(ctx, 5));
    // 0x6d9c18: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x6d9c18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6d9c1c: 0xffa30200  sd          $v1, 0x200($sp)
    ctx->pc = 0x6d9c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 512), GPR_U64(ctx, 3));
    // 0x6d9c20: 0xffa40210  sd          $a0, 0x210($sp)
    ctx->pc = 0x6d9c20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 4));
    // 0x6d9c24: 0x27b00048  addiu       $s0, $sp, 0x48
    ctx->pc = 0x6d9c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x6d9c28: 0xffa50218  sd          $a1, 0x218($sp)
    ctx->pc = 0x6d9c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 536), GPR_U64(ctx, 5));
    // 0x6d9c2c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x6d9c2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x6d9c30: 0xffa60220  sd          $a2, 0x220($sp)
    ctx->pc = 0x6d9c30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 6));
    // 0x6d9c34: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6d9c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6d9c38: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x6d9c38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x6d9c3c: 0x3c0d0004  lui         $t5, 0x4
    ctx->pc = 0x6d9c3cu;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)4 << 16));
    // 0x6d9c40: 0xafb60020  sw          $s6, 0x20($sp)
    ctx->pc = 0x6d9c40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
    // 0x6d9c44: 0x35ad0010  ori         $t5, $t5, 0x10
    ctx->pc = 0x6d9c44u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)16);
    // 0x6d9c48: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x6d9c48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x6d9c4c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6d9c4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6d9c50: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x6d9c50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6d9c54: 0xad100008  sw          $s0, 0x8($t0)
    ctx->pc = 0x6d9c54u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 16));
    // 0x6d9c58: 0x27b40070  addiu       $s4, $sp, 0x70
    ctx->pc = 0x6d9c58u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x6d9c5c: 0xad020010  sw          $v0, 0x10($t0)
    ctx->pc = 0x6d9c5cu;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 2));
    // 0x6d9c60: 0x24180004  addiu       $t8, $zero, 0x4
    ctx->pc = 0x6d9c60u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6d9c64: 0xae0d0020  sw          $t5, 0x20($s0)
    ctx->pc = 0x6d9c64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 13));
    // 0x6d9c68: 0x3c150010  lui         $s5, 0x10
    ctx->pc = 0x6d9c68u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    // 0x6d9c6c: 0x44070000  mfc1        $a3, $f0
    ctx->pc = 0x6d9c6cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x6d9c70: 0x36b50018  ori         $s5, $s5, 0x18
    ctx->pc = 0x6d9c70u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)24);
    // 0x6d9c74: 0xafa60048  sw          $a2, 0x48($sp)
    ctx->pc = 0x6d9c74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 6));
    // 0x6d9c78: 0x3c037952  lui         $v1, 0x7952
    ctx->pc = 0x6d9c78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)31058 << 16));
    // 0x6d9c7c: 0x34635355  ori         $v1, $v1, 0x5355
    ctx->pc = 0x6d9c7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21333);
    // 0x6d9c80: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x6d9c80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x6d9c84: 0xe0b82d  daddu       $s7, $a3, $zero
    ctx->pc = 0x6d9c84u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9c88: 0xae180010  sw          $t8, 0x10($s0)
    ctx->pc = 0x6d9c88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 24));
    // 0x6d9c8c: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x6d9c8cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6d9c90: 0xafb70060  sw          $s7, 0x60($sp)
    ctx->pc = 0x6d9c90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 23));
    // 0x6d9c94: 0x1631825  or          $v1, $t3, $v1
    ctx->pc = 0x6d9c94u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 11) | GPR_U64(ctx, 3));
    // 0x6d9c98: 0xae950020  sw          $s5, 0x20($s4)
    ctx->pc = 0x6d9c98u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 21));
    // 0x6d9c9c: 0x3c027461  lui         $v0, 0x7461
    ctx->pc = 0x6d9c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29793 << 16));
    // 0x6d9ca0: 0x34427073  ori         $v0, $v0, 0x7073
    ctx->pc = 0x6d9ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28787);
    // 0x6d9ca4: 0xffa30078  sd          $v1, 0x78($sp)
    ctx->pc = 0x6d9ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 120), GPR_U64(ctx, 3));
    // 0x6d9ca8: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d9ca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9cac: 0xafac0070  sw          $t4, 0x70($sp)
    ctx->pc = 0x6d9cacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 12));
    // 0x6d9cb0: 0x27a300c0  addiu       $v1, $sp, 0xC0
    ctx->pc = 0x6d9cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x6d9cb4: 0xae8c0010  sw          $t4, 0x10($s4)
    ctx->pc = 0x6d9cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 12));
    // 0x6d9cb8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x6d9cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6d9cbc: 0xffa20088  sd          $v0, 0x88($sp)
    ctx->pc = 0x6d9cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 2));
    // 0x6d9cc0: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x6d9cc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6d9cc4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x6d9cc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x6d9cc8: 0x27a500e8  addiu       $a1, $sp, 0xE8
    ctx->pc = 0x6d9cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x6d9ccc: 0xafb60020  sw          $s6, 0x20($sp)
    ctx->pc = 0x6d9cccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
    // 0x6d9cd0: 0x3c04796b  lui         $a0, 0x796B
    ctx->pc = 0x6d9cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)31083 << 16));
    // 0x6d9cd4: 0x34845355  ori         $a0, $a0, 0x5355
    ctx->pc = 0x6d9cd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21333);
    // 0x6d9cd8: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x6d9cd8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x6d9cdc: 0x1642025  or          $a0, $t3, $a0
    ctx->pc = 0x6d9cdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 11) | GPR_U64(ctx, 4));
    // 0x6d9ce0: 0xad060010  sw          $a2, 0x10($t0)
    ctx->pc = 0x6d9ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 6));
    // 0x6d9ce4: 0x3c02724b  lui         $v0, 0x724B
    ctx->pc = 0x6d9ce4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29259 << 16));
    // 0x6d9ce8: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9ce8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9cec: 0xac6d0020  sw          $t5, 0x20($v1)
    ctx->pc = 0x6d9cecu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 13));
    // 0x6d9cf0: 0x1621025  or          $v0, $t3, $v0
    ctx->pc = 0x6d9cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9cf4: 0xafa700c0  sw          $a3, 0xC0($sp)
    ctx->pc = 0x6d9cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 7));
    // 0x6d9cf8: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x6d9cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x6d9cfc: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x6d9cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x6d9d00: 0x27b20138  addiu       $s2, $sp, 0x138
    ctx->pc = 0x6d9d00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x6d9d04: 0xac780010  sw          $t8, 0x10($v1)
    ctx->pc = 0x6d9d04u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 24));
    // 0x6d9d08: 0x3c077972  lui         $a3, 0x7972
    ctx->pc = 0x6d9d08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)31090 << 16));
    // 0x6d9d0c: 0x34e75355  ori         $a3, $a3, 0x5355
    ctx->pc = 0x6d9d0cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)21333);
    // 0x6d9d10: 0xafb700d8  sw          $s7, 0xD8($sp)
    ctx->pc = 0x6d9d10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 23));
    // 0x6d9d14: 0x1673825  or          $a3, $t3, $a3
    ctx->pc = 0x6d9d14u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 11) | GPR_U64(ctx, 7));
    // 0x6d9d18: 0xacb50020  sw          $s5, 0x20($a1)
    ctx->pc = 0x6d9d18u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 21));
    // 0x6d9d1c: 0x3c0a7270  lui         $t2, 0x7270
    ctx->pc = 0x6d9d1cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)29296 << 16));
    // 0x6d9d20: 0x354a5355  ori         $t2, $t2, 0x5355
    ctx->pc = 0x6d9d20u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)21333);
    // 0x6d9d24: 0xffa400f0  sd          $a0, 0xF0($sp)
    ctx->pc = 0x6d9d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 4));
    // 0x6d9d28: 0x16a5025  or          $t2, $t3, $t2
    ctx->pc = 0x6d9d28u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 11) | GPR_U64(ctx, 10));
    // 0x6d9d2c: 0xafac00e8  sw          $t4, 0xE8($sp)
    ctx->pc = 0x6d9d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 12));
    // 0x6d9d30: 0x3c090004  lui         $t1, 0x4
    ctx->pc = 0x6d9d30u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)4 << 16));
    // 0x6d9d34: 0xacac0010  sw          $t4, 0x10($a1)
    ctx->pc = 0x6d9d34u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 12));
    // 0x6d9d38: 0x3529000f  ori         $t1, $t1, 0xF
    ctx->pc = 0x6d9d38u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)15);
    // 0x6d9d3c: 0xffa20100  sd          $v0, 0x100($sp)
    ctx->pc = 0x6d9d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 2));
    // 0x6d9d40: 0x27b30160  addiu       $s3, $sp, 0x160
    ctx->pc = 0x6d9d40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x6d9d44: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x6d9d44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x6d9d48: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6d9d48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6d9d4c: 0xafb60048  sw          $s6, 0x48($sp)
    ctx->pc = 0x6d9d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 22));
    // 0x6d9d50: 0x3c0f7466  lui         $t7, 0x7466
    ctx->pc = 0x6d9d50u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)29798 << 16));
    // 0x6d9d54: 0x35ef5355  ori         $t7, $t7, 0x5355
    ctx->pc = 0x6d9d54u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)21333);
    // 0x6d9d58: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x6d9d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x6d9d5c: 0x16f7825  or          $t7, $t3, $t7
    ctx->pc = 0x6d9d5cu;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 11) | GPR_U64(ctx, 15));
    // 0x6d9d60: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x6d9d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x6d9d64: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6d9d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6d9d68: 0xaccd0020  sw          $t5, 0x20($a2)
    ctx->pc = 0x6d9d68u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 13));
    // 0x6d9d6c: 0x3c0e6d46  lui         $t6, 0x6D46
    ctx->pc = 0x6d9d6cu;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)27974 << 16));
    // 0x6d9d70: 0x35ce5355  ori         $t6, $t6, 0x5355
    ctx->pc = 0x6d9d70u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 14) | (uint64_t)(uint16_t)21333);
    // 0x6d9d74: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x6d9d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
    // 0x6d9d78: 0x3c107a70  lui         $s0, 0x7A70
    ctx->pc = 0x6d9d78u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)31344 << 16));
    // 0x6d9d7c: 0x36105355  ori         $s0, $s0, 0x5355
    ctx->pc = 0x6d9d7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21333);
    // 0x6d9d80: 0xacd80010  sw          $t8, 0x10($a2)
    ctx->pc = 0x6d9d80u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 24));
    // 0x6d9d84: 0x16e7025  or          $t6, $t3, $t6
    ctx->pc = 0x6d9d84u;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) | GPR_U64(ctx, 14));
    // 0x6d9d88: 0xacd20008  sw          $s2, 0x8($a2)
    ctx->pc = 0x6d9d88u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 18));
    // 0x6d9d8c: 0x1708025  or          $s0, $t3, $s0
    ctx->pc = 0x6d9d8cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 11) | GPR_U64(ctx, 16));
    // 0x6d9d90: 0xafb70128  sw          $s7, 0x128($sp)
    ctx->pc = 0x6d9d90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 23));
    // 0x6d9d94: 0x3c027066  lui         $v0, 0x7066
    ctx->pc = 0x6d9d94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28774 << 16));
    // 0x6d9d98: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x6d9d98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x6d9d9c: 0xae550020  sw          $s5, 0x20($s2)
    ctx->pc = 0x6d9d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 21));
    // 0x6d9da0: 0x1625825  or          $t3, $t3, $v0
    ctx->pc = 0x6d9da0u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | GPR_U64(ctx, 2));
    // 0x6d9da4: 0xffa70140  sd          $a3, 0x140($sp)
    ctx->pc = 0x6d9da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 7));
    // 0x6d9da8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6d9da8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d9dac: 0xafac0138  sw          $t4, 0x138($sp)
    ctx->pc = 0x6d9dacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 12));
    // 0x6d9db0: 0x24190064  addiu       $t9, $zero, 0x64
    ctx->pc = 0x6d9db0u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6d9db4: 0x8fa40230  lw          $a0, 0x230($sp)
    ctx->pc = 0x6d9db4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x6d9db8: 0x27be0098  addiu       $fp, $sp, 0x98
    ctx->pc = 0x6d9db8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x6d9dbc: 0xae4c0010  sw          $t4, 0x10($s2)
    ctx->pc = 0x6d9dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 12));
    // 0x6d9dc0: 0x27a30188  addiu       $v1, $sp, 0x188
    ctx->pc = 0x6d9dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 392));
    // 0x6d9dc4: 0xffaa0150  sd          $t2, 0x150($sp)
    ctx->pc = 0x6d9dc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 336), GPR_U64(ctx, 10));
    // 0x6d9dc8: 0x27b101b0  addiu       $s1, $sp, 0x1B0
    ctx->pc = 0x6d9dc8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x6d9dcc: 0xae890020  sw          $t1, 0x20($s4)
    ctx->pc = 0x6d9dccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 32), GPR_U32(ctx, 9));
    // 0x6d9dd0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d9dd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9dd4: 0xafb60070  sw          $s6, 0x70($sp)
    ctx->pc = 0x6d9dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 22));
    // 0x6d9dd8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6d9dd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9ddc: 0xae8c0010  sw          $t4, 0x10($s4)
    ctx->pc = 0x6d9ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 12));
    // 0x6d9de0: 0x27a70200  addiu       $a3, $sp, 0x200
    ctx->pc = 0x6d9de0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x6d9de4: 0xae930008  sw          $s3, 0x8($s4)
    ctx->pc = 0x6d9de4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 19));
    // 0x6d9de8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6d9de8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9dec: 0xffaf0088  sd          $t7, 0x88($sp)
    ctx->pc = 0x6d9decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 15));
    // 0x6d9df0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6d9df0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d9df4: 0xae6d0020  sw          $t5, 0x20($s3)
    ctx->pc = 0x6d9df4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 13));
    // 0x6d9df8: 0xffae0168  sd          $t6, 0x168($sp)
    ctx->pc = 0x6d9df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 360), GPR_U64(ctx, 14));
    // 0x6d9dfc: 0xafac0160  sw          $t4, 0x160($sp)
    ctx->pc = 0x6d9dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 12));
    // 0x6d9e00: 0xae620010  sw          $v0, 0x10($s3)
    ctx->pc = 0x6d9e00u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 16), GPR_U32(ctx, 2));
    // 0x6d9e04: 0xafb90178  sw          $t9, 0x178($sp)
    ctx->pc = 0x6d9e04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 376), GPR_U32(ctx, 25));
    // 0x6d9e08: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6d9e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x6d9e0c: 0xafb60098  sw          $s6, 0x98($sp)
    ctx->pc = 0x6d9e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 22));
    // 0x6d9e10: 0xafa000b8  sw          $zero, 0xB8($sp)
    ctx->pc = 0x6d9e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 0));
    // 0x6d9e14: 0xafc20010  sw          $v0, 0x10($fp)
    ctx->pc = 0x6d9e14u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 16), GPR_U32(ctx, 2));
    // 0x6d9e18: 0xafc30008  sw          $v1, 0x8($fp)
    ctx->pc = 0x6d9e18u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 3));
    // 0x6d9e1c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6d9e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6d9e20: 0xac6d0020  sw          $t5, 0x20($v1)
    ctx->pc = 0x6d9e20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 13));
    // 0x6d9e24: 0xafa20188  sw          $v0, 0x188($sp)
    ctx->pc = 0x6d9e24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 392), GPR_U32(ctx, 2));
    // 0x6d9e28: 0xac780010  sw          $t8, 0x10($v1)
    ctx->pc = 0x6d9e28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 24));
    // 0x6d9e2c: 0xac710008  sw          $s1, 0x8($v1)
    ctx->pc = 0x6d9e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 17));
    // 0x6d9e30: 0xafb701a0  sw          $s7, 0x1A0($sp)
    ctx->pc = 0x6d9e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 23));
    // 0x6d9e34: 0xae350020  sw          $s5, 0x20($s1)
    ctx->pc = 0x6d9e34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 21));
    // 0x6d9e38: 0xffb001b8  sd          $s0, 0x1B8($sp)
    ctx->pc = 0x6d9e38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 16));
    // 0x6d9e3c: 0xafac01b0  sw          $t4, 0x1B0($sp)
    ctx->pc = 0x6d9e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 12));
    // 0x6d9e40: 0xae2c0010  sw          $t4, 0x10($s1)
    ctx->pc = 0x6d9e40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 12));
    // 0x6d9e44: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x6D9E44u;
    SET_GPR_U32(ctx, 31, 0x6D9E4Cu);
    ctx->pc = 0x6D9E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D9E44u;
    // 0x6d9e48: 0xffab01c8  sd          $t3, 0x1C8($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 456), GPR_U64(ctx, 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x6D9E44u, 0x6D9E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D9E4Cu;
label_6d9e4c:
    // 0x6d9e4c: 0x7bb002d0  lq          $s0, 0x2D0($sp)
    ctx->pc = 0x6d9e4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x6d9e50: 0x7bb102c0  lq          $s1, 0x2C0($sp)
    ctx->pc = 0x6d9e50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x6d9e54: 0x7bb202b0  lq          $s2, 0x2B0($sp)
    ctx->pc = 0x6d9e54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x6d9e58: 0x7bb302a0  lq          $s3, 0x2A0($sp)
    ctx->pc = 0x6d9e58u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x6d9e5c: 0x7bb40290  lq          $s4, 0x290($sp)
    ctx->pc = 0x6d9e5cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x6d9e60: 0x7bb50280  lq          $s5, 0x280($sp)
    ctx->pc = 0x6d9e60u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x6d9e64: 0x7bb60270  lq          $s6, 0x270($sp)
    ctx->pc = 0x6d9e64u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x6d9e68: 0x7bb70260  lq          $s7, 0x260($sp)
    ctx->pc = 0x6d9e68u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x6d9e6c: 0x7bbe0250  lq          $fp, 0x250($sp)
    ctx->pc = 0x6d9e6cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x6d9e70: 0xdfbf0240  ld          $ra, 0x240($sp)
    ctx->pc = 0x6d9e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x6d9e74: 0x3e00008  jr          $ra
    ctx->pc = 0x6D9E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D9E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D9E74u;
        // 0x6d9e78: 0x27bd02e0  addiu       $sp, $sp, 0x2E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D9E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D9E7Cu;
    // 0x6d9e7c: 0x0  nop
    ctx->pc = 0x6d9e7cu;
    // NOP
}
