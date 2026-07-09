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

// Function: FUN_005b2950
// Address: 0x5b2950 - 0x5b2cc8
void FUN_005b2950_0x5b2950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b2950_0x5b2950");
#endif

    switch (ctx->pc) {
        case 0x5b29e0u: goto label_5b29e0;
        default: break;
    }

    ctx->pc = 0x5b2950u;

    // 0x5b2950: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x5b2950u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b2954: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b2954u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b2958: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x5b2958u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
    // 0x5b295c: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5b295cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b2960: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b2960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b2964: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x5b2964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x5b2968: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b2968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b296c: 0x94430020  lhu         $v1, 0x20($v0)
    ctx->pc = 0x5b296cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b2970: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x5b2970u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5b2974: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x5b2974u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b2978: 0x0  nop
    ctx->pc = 0x5b2978u;
    // NOP
    // 0x5b297c: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x5b297cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x5b2980: 0x46001106  mov.s       $f4, $f2
    ctx->pc = 0x5b2980u;
    ctx->f[4] = FPU_MOV_S(ctx->f[2]);
    // 0x5b2984: 0x460011c6  mov.s       $f7, $f2
    ctx->pc = 0x5b2984u;
    ctx->f[7] = FPU_MOV_S(ctx->f[2]);
    // 0x5b2988: 0x46001186  mov.s       $f6, $f2
    ctx->pc = 0x5b2988u;
    ctx->f[6] = FPU_MOV_S(ctx->f[2]);
    // 0x5b298c: 0x46001146  mov.s       $f5, $f2
    ctx->pc = 0x5b298cu;
    ctx->f[5] = FPU_MOV_S(ctx->f[2]);
    // 0x5b2990: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x5b2990u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2994: 0x46001346  mov.s       $f13, $f2
    ctx->pc = 0x5b2994u;
    ctx->f[13] = FPU_MOV_S(ctx->f[2]);
    // 0x5b2998: 0x46001306  mov.s       $f12, $f2
    ctx->pc = 0x5b2998u;
    ctx->f[12] = FPU_MOV_S(ctx->f[2]);
    // 0x5b299c: 0x460012c6  mov.s       $f11, $f2
    ctx->pc = 0x5b299cu;
    ctx->f[11] = FPU_MOV_S(ctx->f[2]);
    // 0x5b29a0: 0x46001286  mov.s       $f10, $f2
    ctx->pc = 0x5b29a0u;
    ctx->f[10] = FPU_MOV_S(ctx->f[2]);
    // 0x5b29a4: 0x46001246  mov.s       $f9, $f2
    ctx->pc = 0x5b29a4u;
    ctx->f[9] = FPU_MOV_S(ctx->f[2]);
    // 0x5b29a8: 0x450000c5  bc1f        . + 4 + (0xC5 << 2)
    ctx->pc = 0x5B29A8u;
    {
        const bool branch_taken_0x5b29a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B29ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B29A8u;
        // 0x5b29ac: 0x46001206  mov.s       $f8, $f2 (Delay Slot)
        ctx->f[8] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b29a8) {
            ctx->pc = 0x5B2CC0u;
            goto label_5b2cc0;
        }
    }
    ctx->pc = 0x5B29B0u;
    // 0x5b29b0: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x5b29b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b29b4: 0x0  nop
    ctx->pc = 0x5b29b4u;
    // NOP
    // 0x5b29b8: 0x4500003d  bc1f        . + 4 + (0x3D << 2)
    ctx->pc = 0x5B29B8u;
    {
        const bool branch_taken_0x5b29b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B29BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B29B8u;
        // 0x5b29bc: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b29b8) {
            ctx->pc = 0x5B2AB0u;
            goto label_5b2ab0;
        }
    }
    ctx->pc = 0x5B29C0u;
    // 0x5b29c0: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b29c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b29c4: 0x240e002c  addiu       $t6, $zero, 0x2C
    ctx->pc = 0x5b29c4u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b29c8: 0xa25818  mult        $t3, $a1, $v0
    ctx->pc = 0x5b29c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 11, (int32_t)result); }
    // 0x5b29cc: 0x248a0270  addiu       $t2, $a0, 0x270
    ctx->pc = 0x5b29ccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 624));
    // 0x5b29d0: 0x240d0002  addiu       $t5, $zero, 0x2
    ctx->pc = 0x5b29d0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5b29d4: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x5b29d4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5b29d8: 0x12e1818  mult        $v1, $t1, $t6
    ctx->pc = 0x5b29d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b29dc: 0x0  nop
    ctx->pc = 0x5b29dcu;
    // NOP
label_5b29e0:
    // 0x5b29e0: 0x6b1021  addu        $v0, $v1, $t3
    ctx->pc = 0x5b29e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 11)));
    // 0x5b29e4: 0x824021  addu        $t0, $a0, $v0
    ctx->pc = 0x5b29e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b29e8: 0x1421021  addu        $v0, $t2, $v0
    ctx->pc = 0x5b29e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x5b29ec: 0x9103027d  lbu         $v1, 0x27D($t0)
    ctx->pc = 0x5b29ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 637)));
    // 0x5b29f0: 0x146d001a  bne         $v1, $t5, . + 4 + (0x1A << 2)
    ctx->pc = 0x5B29F0u;
    {
        const bool branch_taken_0x5b29f0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 13));
        ctx->pc = 0x5B29F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B29F0u;
        // 0x5b29f4: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b29f0) {
            ctx->pc = 0x5B2A5Cu;
            goto label_5b2a5c;
        }
    }
    ctx->pc = 0x5B29F8u;
    // 0x5b29f8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b29f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b29fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b29fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b2a00: 0x9102027c  lbu         $v0, 0x27C($t0)
    ctx->pc = 0x5b2a00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 636)));
    // 0x5b2a04: 0x104c0021  beq         $v0, $t4, . + 4 + (0x21 << 2)
    ctx->pc = 0x5B2A04u;
    {
        const bool branch_taken_0x5b2a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 12));
        ctx->pc = 0x5B2A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2A04u;
        // 0x5b2a08: 0x46001080  add.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2a04) {
            ctx->pc = 0x5B2A8Cu;
            goto label_5b2a8c;
        }
    }
    ctx->pc = 0x5B2A0Cu;
    // 0x5b2a0c: 0x30a20010  andi        $v0, $a1, 0x10
    ctx->pc = 0x5b2a0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x5b2a10: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B2A10u;
    {
        const bool branch_taken_0x5b2a10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a10) {
            ctx->pc = 0x5B2A14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A10u;
            // 0x5b2a14: 0x46004200  add.s       $f8, $f8, $f0 (Delay Slot)
            ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A18u;
            goto label_5b2a18;
        }
    }
    ctx->pc = 0x5B2A18u;
label_5b2a18:
    // 0x5b2a18: 0x30a20020  andi        $v0, $a1, 0x20
    ctx->pc = 0x5b2a18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x5b2a1c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B2A1Cu;
    {
        const bool branch_taken_0x5b2a1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a1c) {
            ctx->pc = 0x5B2A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A1Cu;
            // 0x5b2a20: 0x46004a40  add.s       $f9, $f9, $f0 (Delay Slot)
            ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A24u;
            goto label_5b2a24;
        }
    }
    ctx->pc = 0x5B2A24u;
label_5b2a24:
    // 0x5b2a24: 0x30a20040  andi        $v0, $a1, 0x40
    ctx->pc = 0x5b2a24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x5b2a28: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B2A28u;
    {
        const bool branch_taken_0x5b2a28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a28) {
            ctx->pc = 0x5B2A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A28u;
            // 0x5b2a2c: 0x46005280  add.s       $f10, $f10, $f0 (Delay Slot)
            ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A30u;
            goto label_5b2a30;
        }
    }
    ctx->pc = 0x5B2A30u;
label_5b2a30:
    // 0x5b2a30: 0x30a20080  andi        $v0, $a1, 0x80
    ctx->pc = 0x5b2a30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x5b2a34: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B2A34u;
    {
        const bool branch_taken_0x5b2a34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a34) {
            ctx->pc = 0x5B2A38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A34u;
            // 0x5b2a38: 0x46005ac0  add.s       $f11, $f11, $f0 (Delay Slot)
            ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A3Cu;
            goto label_5b2a3c;
        }
    }
    ctx->pc = 0x5B2A3Cu;
label_5b2a3c:
    // 0x5b2a3c: 0x30a20100  andi        $v0, $a1, 0x100
    ctx->pc = 0x5b2a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
    // 0x5b2a40: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B2A40u;
    {
        const bool branch_taken_0x5b2a40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a40) {
            ctx->pc = 0x5B2A44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A40u;
            // 0x5b2a44: 0x46006b40  add.s       $f13, $f13, $f0 (Delay Slot)
            ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A48u;
            goto label_5b2a48;
        }
    }
    ctx->pc = 0x5B2A48u;
label_5b2a48:
    // 0x5b2a48: 0x30a20200  andi        $v0, $a1, 0x200
    ctx->pc = 0x5b2a48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x5b2a4c: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x5B2A4Cu;
    {
        const bool branch_taken_0x5b2a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a4c) {
            ctx->pc = 0x5B2A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A4Cu;
            // 0x5b2a50: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
            ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A8Cu;
            goto label_5b2a8c;
        }
    }
    ctx->pc = 0x5B2A54u;
    // 0x5b2a54: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5B2A54u;
    {
        const bool branch_taken_0x5b2a54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2A54u;
        // 0x5b2a58: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2a54) {
            ctx->pc = 0x5B2A90u;
            goto label_5b2a90;
        }
    }
    ctx->pc = 0x5B2A5Cu;
label_5b2a5c:
    // 0x5b2a5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b2a5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b2a60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b2a60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b2a64: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x5b2a64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x5b2a68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B2A68u;
    {
        const bool branch_taken_0x5b2a68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2A68u;
        // 0x5b2a6c: 0x46002100  add.s       $f4, $f4, $f0 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2a68) {
            ctx->pc = 0x5B2A74u;
            goto label_5b2a74;
        }
    }
    ctx->pc = 0x5B2A70u;
    // 0x5b2a70: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x5b2a70u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
label_5b2a74:
    // 0x5b2a74: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x5b2a74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x5b2a78: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B2A78u;
    {
        const bool branch_taken_0x5b2a78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a78) {
            ctx->pc = 0x5B2A7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A78u;
            // 0x5b2a7c: 0x460039c0  add.s       $f7, $f7, $f0 (Delay Slot)
            ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A80u;
            goto label_5b2a80;
        }
    }
    ctx->pc = 0x5B2A80u;
label_5b2a80:
    // 0x5b2a80: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x5b2a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x5b2a84: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B2A84u;
    {
        const bool branch_taken_0x5b2a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b2a84) {
            ctx->pc = 0x5B2A88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B2A84u;
            // 0x5b2a88: 0x46003180  add.s       $f6, $f6, $f0 (Delay Slot)
            ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B2A8Cu;
            goto label_5b2a8c;
        }
    }
    ctx->pc = 0x5B2A8Cu;
label_5b2a8c:
    // 0x5b2a8c: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x5b2a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_5b2a90:
    // 0x5b2a90: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x5b2a90u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b2a94: 0x44890000  mtc1        $t1, $f0
    ctx->pc = 0x5b2a94u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b2a98: 0x0  nop
    ctx->pc = 0x5b2a98u;
    // NOP
    // 0x5b2a9c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5b2a9cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5b2aa0: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x5b2aa0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2aa4: 0x0  nop
    ctx->pc = 0x5b2aa4u;
    // NOP
    // 0x5b2aa8: 0x4501ffcd  bc1t        . + 4 + (-0x33 << 2)
    ctx->pc = 0x5B2AA8u;
    {
        const bool branch_taken_0x5b2aa8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B2AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2AA8u;
        // 0x5b2aac: 0x12e1818  mult        $v1, $t1, $t6 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 14); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2aa8) {
            ctx->pc = 0x5B29E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b29e0;
        }
    }
    ctx->pc = 0x5B2AB0u;
label_5b2ab0:
    // 0x5b2ab0: 0x0  nop
    ctx->pc = 0x5b2ab0u;
    // NOP
    // 0x5b2ab4: 0x0  nop
    ctx->pc = 0x5b2ab4u;
    // NOP
    // 0x5b2ab8: 0x46032003  div.s       $f0, $f4, $f3
    ctx->pc = 0x5b2ab8u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[0] = ctx->f[4] / ctx->f[3];
    // 0x5b2abc: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x5b2abcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x5b2ac0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x5b2ac0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x5b2ac4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b2ac4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b2ac8: 0x0  nop
    ctx->pc = 0x5b2ac8u;
    // NOP
    // 0x5b2acc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2accu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2ad0: 0x0  nop
    ctx->pc = 0x5b2ad0u;
    // NOP
    // 0x5b2ad4: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5B2AD4u;
    {
        const bool branch_taken_0x5b2ad4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B2AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2AD4u;
        // 0x5b2ad8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2ad4) {
            ctx->pc = 0x5B2AF8u;
            goto label_5b2af8;
        }
    }
    ctx->pc = 0x5B2ADCu;
    // 0x5b2adc: 0x0  nop
    ctx->pc = 0x5b2adcu;
    // NOP
    // 0x5b2ae0: 0x0  nop
    ctx->pc = 0x5b2ae0u;
    // NOP
    // 0x5b2ae4: 0x46031003  div.s       $f0, $f2, $f3
    ctx->pc = 0x5b2ae4u;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[0] = ctx->f[2] / ctx->f[3];
    // 0x5b2ae8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2ae8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2aec: 0x0  nop
    ctx->pc = 0x5b2aecu;
    // NOP
    // 0x5b2af0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B2AF0u;
    {
        const bool branch_taken_0x5b2af0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B2AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2AF0u;
        // 0x5b2af4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2af0) {
            ctx->pc = 0x5B2AFCu;
            goto label_5b2afc;
        }
    }
    ctx->pc = 0x5B2AF8u;
label_5b2af8:
    // 0x5b2af8: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x5b2af8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_5b2afc:
    // 0x5b2afc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b2afcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b2b00: 0x0  nop
    ctx->pc = 0x5b2b00u;
    // NOP
    // 0x5b2b04: 0x46002032  c.eq.s      $f4, $f0
    ctx->pc = 0x5b2b04u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2b08: 0x0  nop
    ctx->pc = 0x5b2b08u;
    // NOP
    // 0x5b2b0c: 0x45010023  bc1t        . + 4 + (0x23 << 2)
    ctx->pc = 0x5B2B0Cu;
    {
        const bool branch_taken_0x5b2b0c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2b0c) {
            ctx->pc = 0x5B2B9Cu;
            goto label_5b2b9c;
        }
    }
    ctx->pc = 0x5B2B14u;
    // 0x5b2b14: 0x0  nop
    ctx->pc = 0x5b2b14u;
    // NOP
    // 0x5b2b18: 0x0  nop
    ctx->pc = 0x5b2b18u;
    // NOP
    // 0x5b2b1c: 0x46042803  div.s       $f0, $f5, $f4
    ctx->pc = 0x5b2b1cu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[0] = ctx->f[5] / ctx->f[4];
    // 0x5b2b20: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b2b20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b2b24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b2b24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b2b28: 0x0  nop
    ctx->pc = 0x5b2b28u;
    // NOP
    // 0x5b2b2c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2b2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2b30: 0x0  nop
    ctx->pc = 0x5b2b30u;
    // NOP
    // 0x5b2b34: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2B34u;
    {
        const bool branch_taken_0x5b2b34 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2b34) {
            ctx->pc = 0x5B2B48u;
            goto label_5b2b48;
        }
    }
    ctx->pc = 0x5B2B3Cu;
    // 0x5b2b3c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2b3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2b40: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B2B40u;
    {
        const bool branch_taken_0x5b2b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2B40u;
        // 0x5b2b44: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2b40) {
            ctx->pc = 0x5B2B94u;
            goto label_5b2b94;
        }
    }
    ctx->pc = 0x5B2B48u;
label_5b2b48:
    // 0x5b2b48: 0x0  nop
    ctx->pc = 0x5b2b48u;
    // NOP
    // 0x5b2b4c: 0x0  nop
    ctx->pc = 0x5b2b4cu;
    // NOP
    // 0x5b2b50: 0x46043003  div.s       $f0, $f6, $f4
    ctx->pc = 0x5b2b50u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[6] * 0.0f); } else ctx->f[0] = ctx->f[6] / ctx->f[4];
    // 0x5b2b54: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2b54u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2b58: 0x0  nop
    ctx->pc = 0x5b2b58u;
    // NOP
    // 0x5b2b5c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2B5Cu;
    {
        const bool branch_taken_0x5b2b5c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2b5c) {
            ctx->pc = 0x5B2B70u;
            goto label_5b2b70;
        }
    }
    ctx->pc = 0x5B2B64u;
    // 0x5b2b64: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2b64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2b68: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5B2B68u;
    {
        const bool branch_taken_0x5b2b68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2B68u;
        // 0x5b2b6c: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2b68) {
            ctx->pc = 0x5B2B94u;
            goto label_5b2b94;
        }
    }
    ctx->pc = 0x5B2B70u;
label_5b2b70:
    // 0x5b2b70: 0x0  nop
    ctx->pc = 0x5b2b70u;
    // NOP
    // 0x5b2b74: 0x0  nop
    ctx->pc = 0x5b2b74u;
    // NOP
    // 0x5b2b78: 0x46043803  div.s       $f0, $f7, $f4
    ctx->pc = 0x5b2b78u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[7] * 0.0f); } else ctx->f[0] = ctx->f[7] / ctx->f[4];
    // 0x5b2b7c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2b7cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2b80: 0x0  nop
    ctx->pc = 0x5b2b80u;
    // NOP
    // 0x5b2b84: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2B84u;
    {
        const bool branch_taken_0x5b2b84 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2b84) {
            ctx->pc = 0x5B2B98u;
            goto label_5b2b98;
        }
    }
    ctx->pc = 0x5B2B8Cu;
    // 0x5b2b8c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2b90: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x5b2b90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_5b2b94:
    // 0x5b2b94: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5b2b94u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5b2b98:
    // 0x5b2b98: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b2b98u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b2b9c:
    // 0x5b2b9c: 0x0  nop
    ctx->pc = 0x5b2b9cu;
    // NOP
    // 0x5b2ba0: 0x46001032  c.eq.s      $f2, $f0
    ctx->pc = 0x5b2ba0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2ba4: 0x0  nop
    ctx->pc = 0x5b2ba4u;
    // NOP
    // 0x5b2ba8: 0x45010045  bc1t        . + 4 + (0x45 << 2)
    ctx->pc = 0x5B2BA8u;
    {
        const bool branch_taken_0x5b2ba8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2ba8) {
            ctx->pc = 0x5B2CC0u;
            goto label_5b2cc0;
        }
    }
    ctx->pc = 0x5B2BB0u;
    // 0x5b2bb0: 0x0  nop
    ctx->pc = 0x5b2bb0u;
    // NOP
    // 0x5b2bb4: 0x0  nop
    ctx->pc = 0x5b2bb4u;
    // NOP
    // 0x5b2bb8: 0x46024003  div.s       $f0, $f8, $f2
    ctx->pc = 0x5b2bb8u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[2];
    // 0x5b2bbc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b2bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b2bc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b2bc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b2bc4: 0x0  nop
    ctx->pc = 0x5b2bc4u;
    // NOP
    // 0x5b2bc8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2bc8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2bcc: 0x0  nop
    ctx->pc = 0x5b2bccu;
    // NOP
    // 0x5b2bd0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2BD0u;
    {
        const bool branch_taken_0x5b2bd0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2bd0) {
            ctx->pc = 0x5B2BE4u;
            goto label_5b2be4;
        }
    }
    ctx->pc = 0x5B2BD8u;
    // 0x5b2bd8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2bdc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B2BDCu;
    {
        const bool branch_taken_0x5b2bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2BDCu;
        // 0x5b2be0: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2bdc) {
            ctx->pc = 0x5B2C30u;
            goto label_5b2c30;
        }
    }
    ctx->pc = 0x5B2BE4u;
label_5b2be4:
    // 0x5b2be4: 0x0  nop
    ctx->pc = 0x5b2be4u;
    // NOP
    // 0x5b2be8: 0x0  nop
    ctx->pc = 0x5b2be8u;
    // NOP
    // 0x5b2bec: 0x46024803  div.s       $f0, $f9, $f2
    ctx->pc = 0x5b2becu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[9] * 0.0f); } else ctx->f[0] = ctx->f[9] / ctx->f[2];
    // 0x5b2bf0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2bf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2bf4: 0x0  nop
    ctx->pc = 0x5b2bf4u;
    // NOP
    // 0x5b2bf8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2BF8u;
    {
        const bool branch_taken_0x5b2bf8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2bf8) {
            ctx->pc = 0x5B2C0Cu;
            goto label_5b2c0c;
        }
    }
    ctx->pc = 0x5B2C00u;
    // 0x5b2c00: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2c00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2c04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5B2C04u;
    {
        const bool branch_taken_0x5b2c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B2C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2C04u;
        // 0x5b2c08: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2c04) {
            ctx->pc = 0x5B2C30u;
            goto label_5b2c30;
        }
    }
    ctx->pc = 0x5B2C0Cu;
label_5b2c0c:
    // 0x5b2c0c: 0x0  nop
    ctx->pc = 0x5b2c0cu;
    // NOP
    // 0x5b2c10: 0x0  nop
    ctx->pc = 0x5b2c10u;
    // NOP
    // 0x5b2c14: 0x46025003  div.s       $f0, $f10, $f2
    ctx->pc = 0x5b2c14u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[10] * 0.0f); } else ctx->f[0] = ctx->f[10] / ctx->f[2];
    // 0x5b2c18: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2c18u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2c1c: 0x0  nop
    ctx->pc = 0x5b2c1cu;
    // NOP
    // 0x5b2c20: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2C20u;
    {
        const bool branch_taken_0x5b2c20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2c20) {
            ctx->pc = 0x5B2C34u;
            goto label_5b2c34;
        }
    }
    ctx->pc = 0x5B2C28u;
    // 0x5b2c28: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2c2c: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5b2c2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_5b2c30:
    // 0x5b2c30: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5b2c30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5b2c34:
    // 0x5b2c34: 0x0  nop
    ctx->pc = 0x5b2c34u;
    // NOP
    // 0x5b2c38: 0x0  nop
    ctx->pc = 0x5b2c38u;
    // NOP
    // 0x5b2c3c: 0x46025803  div.s       $f0, $f11, $f2
    ctx->pc = 0x5b2c3cu;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[11] * 0.0f); } else ctx->f[0] = ctx->f[11] / ctx->f[2];
    // 0x5b2c40: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5b2c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5b2c44: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b2c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b2c48: 0x0  nop
    ctx->pc = 0x5b2c48u;
    // NOP
    // 0x5b2c4c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2c4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2c50: 0x0  nop
    ctx->pc = 0x5b2c50u;
    // NOP
    // 0x5b2c54: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5B2C54u;
    {
        const bool branch_taken_0x5b2c54 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2c54) {
            ctx->pc = 0x5B2C6Cu;
            goto label_5b2c6c;
        }
    }
    ctx->pc = 0x5B2C5Cu;
    // 0x5b2c5c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2c60: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x5b2c60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x5b2c64: 0x3e00008  jr          $ra
    ctx->pc = 0x5B2C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B2C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2C64u;
        // 0x5b2c68: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B2C6Cu;
label_5b2c6c:
    // 0x5b2c6c: 0x0  nop
    ctx->pc = 0x5b2c6cu;
    // NOP
    // 0x5b2c70: 0x0  nop
    ctx->pc = 0x5b2c70u;
    // NOP
    // 0x5b2c74: 0x46026003  div.s       $f0, $f12, $f2
    ctx->pc = 0x5b2c74u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[0] = ctx->f[12] / ctx->f[2];
    // 0x5b2c78: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2c78u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2c7c: 0x0  nop
    ctx->pc = 0x5b2c7cu;
    // NOP
    // 0x5b2c80: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5B2C80u;
    {
        const bool branch_taken_0x5b2c80 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2c80) {
            ctx->pc = 0x5B2C98u;
            goto label_5b2c98;
        }
    }
    ctx->pc = 0x5B2C88u;
    // 0x5b2c88: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2c8c: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x5b2c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x5b2c90: 0x3e00008  jr          $ra
    ctx->pc = 0x5B2C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B2C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2C90u;
        // 0x5b2c94: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B2C98u;
label_5b2c98:
    // 0x5b2c98: 0x0  nop
    ctx->pc = 0x5b2c98u;
    // NOP
    // 0x5b2c9c: 0x0  nop
    ctx->pc = 0x5b2c9cu;
    // NOP
    // 0x5b2ca0: 0x46026803  div.s       $f0, $f13, $f2
    ctx->pc = 0x5b2ca0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[13] * 0.0f); } else ctx->f[0] = ctx->f[13] / ctx->f[2];
    // 0x5b2ca4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b2ca4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2ca8: 0x0  nop
    ctx->pc = 0x5b2ca8u;
    // NOP
    // 0x5b2cac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B2CACu;
    {
        const bool branch_taken_0x5b2cac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b2cac) {
            ctx->pc = 0x5B2CC0u;
            goto label_5b2cc0;
        }
    }
    ctx->pc = 0x5B2CB4u;
    // 0x5b2cb4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b2cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b2cb8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x5b2cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x5b2cbc: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5b2cbcu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5b2cc0:
    // 0x5b2cc0: 0x3e00008  jr          $ra
    ctx->pc = 0x5B2CC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B2CC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B2CC8u;
}
