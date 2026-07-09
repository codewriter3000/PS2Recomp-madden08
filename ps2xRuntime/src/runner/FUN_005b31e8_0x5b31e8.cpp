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

// Function: FUN_005b31e8
// Address: 0x5b31e8 - 0x5b35f0
void FUN_005b31e8_0x5b31e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b31e8_0x5b31e8");
#endif

    switch (ctx->pc) {
        case 0x5b3270u: goto label_5b3270;
        default: break;
    }

    ctx->pc = 0x5b31e8u;

    // 0x5b31e8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5b31e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b31ec: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x5b31ecu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x5b31f0: 0x51040  sll         $v0, $a1, 1
    ctx->pc = 0x5b31f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x5b31f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b31f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b31f8: 0x46002086  mov.s       $f2, $f4
    ctx->pc = 0x5b31f8u;
    ctx->f[2] = FPU_MOV_S(ctx->f[4]);
    // 0x5b31fc: 0x944a0020  lhu         $t2, 0x20($v0)
    ctx->pc = 0x5b31fcu;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x5b3200: 0x46002146  mov.s       $f5, $f4
    ctx->pc = 0x5b3200u;
    ctx->f[5] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3204: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x5b3204u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5b3208: 0x46002006  mov.s       $f0, $f4
    ctx->pc = 0x5b3208u;
    ctx->f[0] = FPU_MOV_S(ctx->f[4]);
    // 0x5b320c: 0x46002206  mov.s       $f8, $f4
    ctx->pc = 0x5b320cu;
    ctx->f[8] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3210: 0x460021c6  mov.s       $f7, $f4
    ctx->pc = 0x5b3210u;
    ctx->f[7] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3214: 0x46002186  mov.s       $f6, $f4
    ctx->pc = 0x5b3214u;
    ctx->f[6] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3218: 0x46002386  mov.s       $f14, $f4
    ctx->pc = 0x5b3218u;
    ctx->f[14] = FPU_MOV_S(ctx->f[4]);
    // 0x5b321c: 0x46002346  mov.s       $f13, $f4
    ctx->pc = 0x5b321cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3220: 0x46002306  mov.s       $f12, $f4
    ctx->pc = 0x5b3220u;
    ctx->f[12] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3224: 0x460022c6  mov.s       $f11, $f4
    ctx->pc = 0x5b3224u;
    ctx->f[11] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3228: 0x46002286  mov.s       $f10, $f4
    ctx->pc = 0x5b3228u;
    ctx->f[10] = FPU_MOV_S(ctx->f[4]);
    // 0x5b322c: 0x46002246  mov.s       $f9, $f4
    ctx->pc = 0x5b322cu;
    ctx->f[9] = FPU_MOV_S(ctx->f[4]);
    // 0x5b3230: 0x2d420009  sltiu       $v0, $t2, 0x9
    ctx->pc = 0x5b3230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x5b3234: 0x144000ec  bnez        $v0, . + 4 + (0xEC << 2)
    ctx->pc = 0x5B3234u;
    {
        const bool branch_taken_0x5b3234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B3238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3234u;
        // 0x5b3238: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3234) {
            ctx->pc = 0x5B35E8u;
            goto label_5b35e8;
        }
    }
    ctx->pc = 0x5B323Cu;
    // 0x5b323c: 0x11400056  beqz        $t2, . + 4 + (0x56 << 2)
    ctx->pc = 0x5B323Cu;
    {
        const bool branch_taken_0x5b323c = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B323Cu;
        // 0x5b3240: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b323c) {
            ctx->pc = 0x5B3398u;
            goto label_5b3398;
        }
    }
    ctx->pc = 0x5B3244u;
    // 0x5b3244: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b3244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b3248: 0x3c014039  lui         $at, 0x4039
    ctx->pc = 0x5b3248u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16441 << 16));
    // 0x5b324c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5b324cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5b3250: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x5b3250u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x5b3254: 0xa24818  mult        $t1, $a1, $v0
    ctx->pc = 0x5b3254u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x5b3258: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5b3258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5b325c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5b325cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5b3260: 0x240b002c  addiu       $t3, $zero, 0x2C
    ctx->pc = 0x5b3260u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x5b3264: 0x248d0270  addiu       $t5, $a0, 0x270
    ctx->pc = 0x5b3264u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 4), 624));
    // 0x5b3268: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x5b3268u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5b326c: 0x10b1818  mult        $v1, $t0, $t3
    ctx->pc = 0x5b326cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b3270:
    // 0x5b3270: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x5b3270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5b3274: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x5b3274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b3278: 0x1a21021  addu        $v0, $t5, $v0
    ctx->pc = 0x5b3278u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x5b327c: 0x9063027c  lbu         $v1, 0x27C($v1)
    ctx->pc = 0x5b327cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 636)));
    // 0x5b3280: 0x106c0007  beq         $v1, $t4, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B3280u;
    {
        const bool branch_taken_0x5b3280 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 12));
        ctx->pc = 0x5B3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3280u;
        // 0x5b3284: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3280) {
            ctx->pc = 0x5B32A0u;
            goto label_5b32a0;
        }
    }
    ctx->pc = 0x5B3288u;
    // 0x5b3288: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5B3288u;
    {
        const bool branch_taken_0x5b3288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B328Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3288u;
        // 0x5b328c: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3288) {
            ctx->pc = 0x5B32ACu;
            goto label_5b32ac;
        }
    }
    ctx->pc = 0x5B3290u;
    // 0x5b3290: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5B3290u;
    {
        const bool branch_taken_0x5b3290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3290u;
        // 0x5b3294: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3290) {
            ctx->pc = 0x5B32ACu;
            goto label_5b32ac;
        }
    }
    ctx->pc = 0x5B3298u;
    // 0x5b3298: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B3298u;
    {
        const bool branch_taken_0x5b3298 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B329Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3298u;
        // 0x5b329c: 0x10b1818  mult        $v1, $t0, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3298) {
            ctx->pc = 0x5B32B0u;
            goto label_5b32b0;
        }
    }
    ctx->pc = 0x5B32A0u;
label_5b32a0:
    // 0x5b32a0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x5b32a0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b32a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5B32A4u;
    {
        const bool branch_taken_0x5b32a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B32A4u;
        // 0x5b32a8: 0x10b1818  mult        $v1, $t0, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b32a4) {
            ctx->pc = 0x5B32CCu;
            goto label_5b32cc;
        }
    }
    ctx->pc = 0x5B32ACu;
label_5b32ac:
    // 0x5b32ac: 0x10b1818  mult        $v1, $t0, $t3
    ctx->pc = 0x5b32acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b32b0:
    // 0x5b32b0: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x5b32b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5b32b4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b32b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b32b8: 0x8043027b  lb          $v1, 0x27B($v0)
    ctx->pc = 0x5b32b8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 635)));
    // 0x5b32bc: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x5b32bcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b32c0: 0x0  nop
    ctx->pc = 0x5b32c0u;
    // NOP
    // 0x5b32c4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5b32c4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5b32c8: 0x10b1818  mult        $v1, $t0, $t3
    ctx->pc = 0x5b32c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5b32cc:
    // 0x5b32cc: 0x691021  addu        $v0, $v1, $t1
    ctx->pc = 0x5b32ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x5b32d0: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b32d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b32d4: 0x9043027d  lbu         $v1, 0x27D($v0)
    ctx->pc = 0x5b32d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 637)));
    // 0x5b32d8: 0x146c0012  bne         $v1, $t4, . + 4 + (0x12 << 2)
    ctx->pc = 0x5B32D8u;
    {
        const bool branch_taken_0x5b32d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 12));
        if (branch_taken_0x5b32d8) {
            ctx->pc = 0x5B3324u;
            goto label_5b3324;
        }
    }
    ctx->pc = 0x5B32E0u;
    // 0x5b32e0: 0x46017834  c.lt.s      $f15, $f1
    ctx->pc = 0x5b32e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[15], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b32e4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b32e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b32e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b32e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b32ec: 0x45000025  bc1f        . + 4 + (0x25 << 2)
    ctx->pc = 0x5B32ECu;
    {
        const bool branch_taken_0x5b32ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B32F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B32ECu;
        // 0x5b32f0: 0x46010000  add.s       $f0, $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b32ec) {
            ctx->pc = 0x5B3384u;
            goto label_5b3384;
        }
    }
    ctx->pc = 0x5B32F4u;
    // 0x5b32f4: 0x30a20002  andi        $v0, $a1, 0x2
    ctx->pc = 0x5b32f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)2);
    // 0x5b32f8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B32F8u;
    {
        const bool branch_taken_0x5b32f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B32FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B32F8u;
        // 0x5b32fc: 0x46012940  add.s       $f5, $f5, $f1 (Delay Slot)
        ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b32f8) {
            ctx->pc = 0x5B3304u;
            goto label_5b3304;
        }
    }
    ctx->pc = 0x5B3300u;
    // 0x5b3300: 0x46013180  add.s       $f6, $f6, $f1
    ctx->pc = 0x5b3300u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[1]);
label_5b3304:
    // 0x5b3304: 0x30a20004  andi        $v0, $a1, 0x4
    ctx->pc = 0x5b3304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)4);
    // 0x5b3308: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3308u;
    {
        const bool branch_taken_0x5b3308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b3308) {
            ctx->pc = 0x5B330Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3308u;
            // 0x5b330c: 0x46014200  add.s       $f8, $f8, $f1 (Delay Slot)
            ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3310u;
            goto label_5b3310;
        }
    }
    ctx->pc = 0x5B3310u;
label_5b3310:
    // 0x5b3310: 0x30a20008  andi        $v0, $a1, 0x8
    ctx->pc = 0x5b3310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x5b3314: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x5B3314u;
    {
        const bool branch_taken_0x5b3314 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b3314) {
            ctx->pc = 0x5B3318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3314u;
            // 0x5b3318: 0x460139c0  add.s       $f7, $f7, $f1 (Delay Slot)
            ctx->f[7] = FPU_ADD_S(ctx->f[7], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3384u;
            goto label_5b3384;
        }
    }
    ctx->pc = 0x5B331Cu;
    // 0x5b331c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5B331Cu;
    {
        const bool branch_taken_0x5b331c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B331Cu;
        // 0x5b3320: 0x25020001  addiu       $v0, $t0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b331c) {
            ctx->pc = 0x5B3388u;
            goto label_5b3388;
        }
    }
    ctx->pc = 0x5B3324u;
label_5b3324:
    // 0x5b3324: 0x46011834  c.lt.s      $f3, $f1
    ctx->pc = 0x5b3324u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3328: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5b3328u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5b332c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b332cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3330: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5B3330u;
    {
        const bool branch_taken_0x5b3330 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3330u;
        // 0x5b3334: 0x46011080  add.s       $f2, $f2, $f1 (Delay Slot)
        ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3330) {
            ctx->pc = 0x5B3384u;
            goto label_5b3384;
        }
    }
    ctx->pc = 0x5B3338u;
    // 0x5b3338: 0x30a20080  andi        $v0, $a1, 0x80
    ctx->pc = 0x5b3338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x5b333c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B333Cu;
    {
        const bool branch_taken_0x5b333c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B333Cu;
        // 0x5b3340: 0x46012100  add.s       $f4, $f4, $f1 (Delay Slot)
        ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b333c) {
            ctx->pc = 0x5B3348u;
            goto label_5b3348;
        }
    }
    ctx->pc = 0x5B3344u;
    // 0x5b3344: 0x46016300  add.s       $f12, $f12, $f1
    ctx->pc = 0x5b3344u;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
label_5b3348:
    // 0x5b3348: 0x30a20100  andi        $v0, $a1, 0x100
    ctx->pc = 0x5b3348u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
    // 0x5b334c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B334Cu;
    {
        const bool branch_taken_0x5b334c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b334c) {
            ctx->pc = 0x5B3350u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B334Cu;
            // 0x5b3350: 0x46017380  add.s       $f14, $f14, $f1 (Delay Slot)
            ctx->f[14] = FPU_ADD_S(ctx->f[14], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3354u;
            goto label_5b3354;
        }
    }
    ctx->pc = 0x5B3354u;
label_5b3354:
    // 0x5b3354: 0x30a20200  andi        $v0, $a1, 0x200
    ctx->pc = 0x5b3354u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x5b3358: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3358u;
    {
        const bool branch_taken_0x5b3358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b3358) {
            ctx->pc = 0x5B335Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3358u;
            // 0x5b335c: 0x46016b40  add.s       $f13, $f13, $f1 (Delay Slot)
            ctx->f[13] = FPU_ADD_S(ctx->f[13], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3360u;
            goto label_5b3360;
        }
    }
    ctx->pc = 0x5B3360u;
label_5b3360:
    // 0x5b3360: 0x30a20010  andi        $v0, $a1, 0x10
    ctx->pc = 0x5b3360u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)16);
    // 0x5b3364: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3364u;
    {
        const bool branch_taken_0x5b3364 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b3364) {
            ctx->pc = 0x5B3368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3364u;
            // 0x5b3368: 0x46014a40  add.s       $f9, $f9, $f1 (Delay Slot)
            ctx->f[9] = FPU_ADD_S(ctx->f[9], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B336Cu;
            goto label_5b336c;
        }
    }
    ctx->pc = 0x5B336Cu;
label_5b336c:
    // 0x5b336c: 0x30a20020  andi        $v0, $a1, 0x20
    ctx->pc = 0x5b336cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)32);
    // 0x5b3370: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B3370u;
    {
        const bool branch_taken_0x5b3370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b3370) {
            ctx->pc = 0x5B3374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B3370u;
            // 0x5b3374: 0x46015280  add.s       $f10, $f10, $f1 (Delay Slot)
            ctx->f[10] = FPU_ADD_S(ctx->f[10], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3378u;
            goto label_5b3378;
        }
    }
    ctx->pc = 0x5B3378u;
label_5b3378:
    // 0x5b3378: 0x30a20040  andi        $v0, $a1, 0x40
    ctx->pc = 0x5b3378u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)64);
    // 0x5b337c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B337Cu;
    {
        const bool branch_taken_0x5b337c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b337c) {
            ctx->pc = 0x5B3380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B337Cu;
            // 0x5b3380: 0x46015ac0  add.s       $f11, $f11, $f1 (Delay Slot)
            ctx->f[11] = FPU_ADD_S(ctx->f[11], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B3384u;
            goto label_5b3384;
        }
    }
    ctx->pc = 0x5B3384u;
label_5b3384:
    // 0x5b3384: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x5b3384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_5b3388:
    // 0x5b3388: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x5b3388u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5b338c: 0x10a182b  sltu        $v1, $t0, $t2
    ctx->pc = 0x5b338cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 10)) ? 1 : 0);
    // 0x5b3390: 0x1460ffb7  bnez        $v1, . + 4 + (-0x49 << 2)
    ctx->pc = 0x5B3390u;
    {
        const bool branch_taken_0x5b3390 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B3394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3390u;
        // 0x5b3394: 0x10b1818  mult        $v1, $t0, $t3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 11); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3390) {
            ctx->pc = 0x5B3270u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b3270;
        }
    }
    ctx->pc = 0x5B3398u;
label_5b3398:
    // 0x5b3398: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x5b3398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x5b339c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b339cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b33a0: 0x0  nop
    ctx->pc = 0x5b33a0u;
    // NOP
    // 0x5b33a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b33a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b33a8: 0x0  nop
    ctx->pc = 0x5b33a8u;
    // NOP
    // 0x5b33ac: 0x4500008e  bc1f        . + 4 + (0x8E << 2)
    ctx->pc = 0x5B33ACu;
    {
        const bool branch_taken_0x5b33ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b33ac) {
            ctx->pc = 0x5B35E8u;
            goto label_5b35e8;
        }
    }
    ctx->pc = 0x5B33B4u;
    // 0x5b33b4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x5b33b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b33b8: 0x0  nop
    ctx->pc = 0x5b33b8u;
    // NOP
    // 0x5b33bc: 0x4500008a  bc1f        . + 4 + (0x8A << 2)
    ctx->pc = 0x5B33BCu;
    {
        const bool branch_taken_0x5b33bc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b33bc) {
            ctx->pc = 0x5B35E8u;
            goto label_5b35e8;
        }
    }
    ctx->pc = 0x5B33C4u;
    // 0x5b33c4: 0x0  nop
    ctx->pc = 0x5b33c4u;
    // NOP
    // 0x5b33c8: 0x0  nop
    ctx->pc = 0x5b33c8u;
    // NOP
    // 0x5b33cc: 0x460028c3  div.s       $f3, $f5, $f0
    ctx->pc = 0x5b33ccu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[5] * 0.0f); } else ctx->f[3] = ctx->f[5] / ctx->f[0];
    // 0x5b33d0: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x5b33d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x5b33d4: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5b33d4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5b33d8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b33d8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b33dc: 0x0  nop
    ctx->pc = 0x5b33dcu;
    // NOP
    // 0x5b33e0: 0x0  nop
    ctx->pc = 0x5b33e0u;
    // NOP
    // 0x5b33e4: 0x46022083  div.s       $f2, $f4, $f2
    ctx->pc = 0x5b33e4u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[4] * 0.0f); } else ctx->f[2] = ctx->f[4] / ctx->f[2];
    // 0x5b33e8: 0x46021801  sub.s       $f0, $f3, $f2
    ctx->pc = 0x5b33e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x5b33ec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5b33ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5b33f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b33f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b33f4: 0x0  nop
    ctx->pc = 0x5b33f4u;
    // NOP
    // 0x5b33f8: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x5B33F8u;
    {
        const bool branch_taken_0x5b33f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b33f8) {
            ctx->pc = 0x5B3418u;
            goto label_5b3418;
        }
    }
    ctx->pc = 0x5B3400u;
    // 0x5b3400: 0x46031034  c.lt.s      $f2, $f3
    ctx->pc = 0x5b3400u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3404: 0x0  nop
    ctx->pc = 0x5b3404u;
    // NOP
    // 0x5b3408: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5B3408u;
    {
        const bool branch_taken_0x5b3408 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3408u;
        // 0x5b340c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3408) {
            ctx->pc = 0x5B3414u;
            goto label_5b3414;
        }
    }
    ctx->pc = 0x5B3410u;
    // 0x5b3410: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b3410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b3414:
    // 0x5b3414: 0xa0c20000  sb          $v0, 0x0($a2)
    ctx->pc = 0x5b3414u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 2));
label_5b3418:
    // 0x5b3418: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b3418u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b341c: 0x0  nop
    ctx->pc = 0x5b341cu;
    // NOP
    // 0x5b3420: 0x46002832  c.eq.s      $f5, $f0
    ctx->pc = 0x5b3420u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[5], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3424: 0x0  nop
    ctx->pc = 0x5b3424u;
    // NOP
    // 0x5b3428: 0x45010024  bc1t        . + 4 + (0x24 << 2)
    ctx->pc = 0x5B3428u;
    {
        const bool branch_taken_0x5b3428 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3428) {
            ctx->pc = 0x5B34BCu;
            goto label_5b34bc;
        }
    }
    ctx->pc = 0x5B3430u;
    // 0x5b3430: 0x0  nop
    ctx->pc = 0x5b3430u;
    // NOP
    // 0x5b3434: 0x0  nop
    ctx->pc = 0x5b3434u;
    // NOP
    // 0x5b3438: 0x46053003  div.s       $f0, $f6, $f5
    ctx->pc = 0x5b3438u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[6] * 0.0f); } else ctx->f[0] = ctx->f[6] / ctx->f[5];
    // 0x5b343c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b343cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b3440: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b3440u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b3444: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b3444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3448: 0x0  nop
    ctx->pc = 0x5b3448u;
    // NOP
    // 0x5b344c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b344cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3450: 0x0  nop
    ctx->pc = 0x5b3450u;
    // NOP
    // 0x5b3454: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B3454u;
    {
        const bool branch_taken_0x5b3454 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3454) {
            ctx->pc = 0x5B3468u;
            goto label_5b3468;
        }
    }
    ctx->pc = 0x5B345Cu;
    // 0x5b345c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b345cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b3460: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B3460u;
    {
        const bool branch_taken_0x5b3460 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3460u;
        // 0x5b3464: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3460) {
            ctx->pc = 0x5B34B4u;
            goto label_5b34b4;
        }
    }
    ctx->pc = 0x5B3468u;
label_5b3468:
    // 0x5b3468: 0x0  nop
    ctx->pc = 0x5b3468u;
    // NOP
    // 0x5b346c: 0x0  nop
    ctx->pc = 0x5b346cu;
    // NOP
    // 0x5b3470: 0x46053803  div.s       $f0, $f7, $f5
    ctx->pc = 0x5b3470u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[7] * 0.0f); } else ctx->f[0] = ctx->f[7] / ctx->f[5];
    // 0x5b3474: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b3474u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3478: 0x0  nop
    ctx->pc = 0x5b3478u;
    // NOP
    // 0x5b347c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B347Cu;
    {
        const bool branch_taken_0x5b347c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b347c) {
            ctx->pc = 0x5B3490u;
            goto label_5b3490;
        }
    }
    ctx->pc = 0x5B3484u;
    // 0x5b3484: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b3484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b3488: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5B3488u;
    {
        const bool branch_taken_0x5b3488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B348Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3488u;
        // 0x5b348c: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3488) {
            ctx->pc = 0x5B34B4u;
            goto label_5b34b4;
        }
    }
    ctx->pc = 0x5B3490u;
label_5b3490:
    // 0x5b3490: 0x0  nop
    ctx->pc = 0x5b3490u;
    // NOP
    // 0x5b3494: 0x0  nop
    ctx->pc = 0x5b3494u;
    // NOP
    // 0x5b3498: 0x46054003  div.s       $f0, $f8, $f5
    ctx->pc = 0x5b3498u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[8] * 0.0f); } else ctx->f[0] = ctx->f[8] / ctx->f[5];
    // 0x5b349c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b349cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b34a0: 0x0  nop
    ctx->pc = 0x5b34a0u;
    // NOP
    // 0x5b34a4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B34A4u;
    {
        const bool branch_taken_0x5b34a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b34a4) {
            ctx->pc = 0x5B34B8u;
            goto label_5b34b8;
        }
    }
    ctx->pc = 0x5B34ACu;
    // 0x5b34ac: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b34acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b34b0: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x5b34b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
label_5b34b4:
    // 0x5b34b4: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5b34b4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5b34b8:
    // 0x5b34b8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5b34b8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_5b34bc:
    // 0x5b34bc: 0x0  nop
    ctx->pc = 0x5b34bcu;
    // NOP
    // 0x5b34c0: 0x46002032  c.eq.s      $f4, $f0
    ctx->pc = 0x5b34c0u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[4], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b34c4: 0x0  nop
    ctx->pc = 0x5b34c4u;
    // NOP
    // 0x5b34c8: 0x45010047  bc1t        . + 4 + (0x47 << 2)
    ctx->pc = 0x5B34C8u;
    {
        const bool branch_taken_0x5b34c8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b34c8) {
            ctx->pc = 0x5B35E8u;
            goto label_5b35e8;
        }
    }
    ctx->pc = 0x5B34D0u;
    // 0x5b34d0: 0x0  nop
    ctx->pc = 0x5b34d0u;
    // NOP
    // 0x5b34d4: 0x0  nop
    ctx->pc = 0x5b34d4u;
    // NOP
    // 0x5b34d8: 0x46044803  div.s       $f0, $f9, $f4
    ctx->pc = 0x5b34d8u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[9] * 0.0f); } else ctx->f[0] = ctx->f[9] / ctx->f[4];
    // 0x5b34dc: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b34dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b34e0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b34e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b34e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b34e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b34e8: 0x0  nop
    ctx->pc = 0x5b34e8u;
    // NOP
    // 0x5b34ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b34ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b34f0: 0x0  nop
    ctx->pc = 0x5b34f0u;
    // NOP
    // 0x5b34f4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B34F4u;
    {
        const bool branch_taken_0x5b34f4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b34f4) {
            ctx->pc = 0x5B3508u;
            goto label_5b3508;
        }
    }
    ctx->pc = 0x5B34FCu;
    // 0x5b34fc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b34fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b3500: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x5B3500u;
    {
        const bool branch_taken_0x5b3500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B3504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3500u;
        // 0x5b3504: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3500) {
            ctx->pc = 0x5B3554u;
            goto label_5b3554;
        }
    }
    ctx->pc = 0x5B3508u;
label_5b3508:
    // 0x5b3508: 0x0  nop
    ctx->pc = 0x5b3508u;
    // NOP
    // 0x5b350c: 0x0  nop
    ctx->pc = 0x5b350cu;
    // NOP
    // 0x5b3510: 0x46045003  div.s       $f0, $f10, $f4
    ctx->pc = 0x5b3510u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[10] * 0.0f); } else ctx->f[0] = ctx->f[10] / ctx->f[4];
    // 0x5b3514: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b3514u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3518: 0x0  nop
    ctx->pc = 0x5b3518u;
    // NOP
    // 0x5b351c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B351Cu;
    {
        const bool branch_taken_0x5b351c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b351c) {
            ctx->pc = 0x5B3530u;
            goto label_5b3530;
        }
    }
    ctx->pc = 0x5B3524u;
    // 0x5b3524: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b3524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b3528: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5B3528u;
    {
        const bool branch_taken_0x5b3528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B352Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B3528u;
        // 0x5b352c: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b3528) {
            ctx->pc = 0x5B3554u;
            goto label_5b3554;
        }
    }
    ctx->pc = 0x5B3530u;
label_5b3530:
    // 0x5b3530: 0x0  nop
    ctx->pc = 0x5b3530u;
    // NOP
    // 0x5b3534: 0x0  nop
    ctx->pc = 0x5b3534u;
    // NOP
    // 0x5b3538: 0x46045803  div.s       $f0, $f11, $f4
    ctx->pc = 0x5b3538u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[11] * 0.0f); } else ctx->f[0] = ctx->f[11] / ctx->f[4];
    // 0x5b353c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b353cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3540: 0x0  nop
    ctx->pc = 0x5b3540u;
    // NOP
    // 0x5b3544: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B3544u;
    {
        const bool branch_taken_0x5b3544 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b3544) {
            ctx->pc = 0x5B3558u;
            goto label_5b3558;
        }
    }
    ctx->pc = 0x5B354Cu;
    // 0x5b354c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b354cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b3550: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x5b3550u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
label_5b3554:
    // 0x5b3554: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5b3554u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5b3558:
    // 0x5b3558: 0x0  nop
    ctx->pc = 0x5b3558u;
    // NOP
    // 0x5b355c: 0x0  nop
    ctx->pc = 0x5b355cu;
    // NOP
    // 0x5b3560: 0x46046003  div.s       $f0, $f12, $f4
    ctx->pc = 0x5b3560u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[0] = ctx->f[12] / ctx->f[4];
    // 0x5b3564: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x5b3564u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x5b3568: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5b3568u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5b356c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5b356cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5b3570: 0x0  nop
    ctx->pc = 0x5b3570u;
    // NOP
    // 0x5b3574: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b3574u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b3578: 0x0  nop
    ctx->pc = 0x5b3578u;
    // NOP
    // 0x5b357c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5B357Cu;
    {
        const bool branch_taken_0x5b357c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b357c) {
            ctx->pc = 0x5B3594u;
            goto label_5b3594;
        }
    }
    ctx->pc = 0x5B3584u;
    // 0x5b3584: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b3584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b3588: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x5b3588u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x5b358c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B358Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B3590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B358Cu;
        // 0x5b3590: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B358Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B3594u;
label_5b3594:
    // 0x5b3594: 0x0  nop
    ctx->pc = 0x5b3594u;
    // NOP
    // 0x5b3598: 0x0  nop
    ctx->pc = 0x5b3598u;
    // NOP
    // 0x5b359c: 0x46046803  div.s       $f0, $f13, $f4
    ctx->pc = 0x5b359cu;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[13] * 0.0f); } else ctx->f[0] = ctx->f[13] / ctx->f[4];
    // 0x5b35a0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b35a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b35a4: 0x0  nop
    ctx->pc = 0x5b35a4u;
    // NOP
    // 0x5b35a8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x5B35A8u;
    {
        const bool branch_taken_0x5b35a8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b35a8) {
            ctx->pc = 0x5B35C0u;
            goto label_5b35c0;
        }
    }
    ctx->pc = 0x5B35B0u;
    // 0x5b35b0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b35b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b35b4: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x5b35b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x5b35b8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B35B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B35BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B35B8u;
        // 0x5b35bc: 0xace20000  sw          $v0, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B35B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B35C0u;
label_5b35c0:
    // 0x5b35c0: 0x0  nop
    ctx->pc = 0x5b35c0u;
    // NOP
    // 0x5b35c4: 0x0  nop
    ctx->pc = 0x5b35c4u;
    // NOP
    // 0x5b35c8: 0x46047003  div.s       $f0, $f14, $f4
    ctx->pc = 0x5b35c8u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[14] * 0.0f); } else ctx->f[0] = ctx->f[14] / ctx->f[4];
    // 0x5b35cc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5b35ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b35d0: 0x0  nop
    ctx->pc = 0x5b35d0u;
    // NOP
    // 0x5b35d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x5B35D4u;
    {
        const bool branch_taken_0x5b35d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5b35d4) {
            ctx->pc = 0x5B35E8u;
            goto label_5b35e8;
        }
    }
    ctx->pc = 0x5B35DCu;
    // 0x5b35dc: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x5b35dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x5b35e0: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x5b35e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x5b35e4: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x5b35e4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
label_5b35e8:
    // 0x5b35e8: 0x3e00008  jr          $ra
    ctx->pc = 0x5B35E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B35E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B35F0u;
}
