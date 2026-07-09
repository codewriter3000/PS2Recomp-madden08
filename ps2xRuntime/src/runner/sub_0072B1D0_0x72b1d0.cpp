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

// Function: sub_0072B1D0
// Address: 0x72b1d0 - 0x72b400
void sub_0072B1D0_0x72b1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072B1D0_0x72b1d0");
#endif

    switch (ctx->pc) {
        case 0x72b230u: goto label_72b230;
        default: break;
    }

    ctx->pc = 0x72b1d0u;

    // 0x72b1d0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x72b1d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x72b1d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b1d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b1d8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x72b1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x72b1dc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x72b1e0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b1e0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b1e4: 0x0  nop
    ctx->pc = 0x72b1e4u;
    // NOP
    // 0x72b1e8: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x72B1E8u;
    {
        const bool branch_taken_0x72b1e8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B1E8u;
        // 0x72b1ec: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b1e8) {
            ctx->pc = 0x72B1F4u;
            goto label_72b1f4;
        }
    }
    ctx->pc = 0x72B1F0u;
    // 0x72b1f0: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x72b1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_72b1f4:
    // 0x72b1f4: 0x46006045  abs.s       $f1, $f12
    ctx->pc = 0x72b1f4u;
    ctx->f[1] = FPU_ABS_S(ctx->f[12]);
    // 0x72b1f8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x72b1f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x72b1fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b1fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b200: 0x0  nop
    ctx->pc = 0x72b200u;
    // NOP
    // 0x72b204: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x72b204u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b208: 0x0  nop
    ctx->pc = 0x72b208u;
    // NOP
    // 0x72b20c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B20Cu;
    {
        const bool branch_taken_0x72b20c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B20Cu;
        // 0x72b210: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b20c) {
            ctx->pc = 0x72B220u;
            goto label_72b220;
        }
    }
    ctx->pc = 0x72B214u;
    // 0x72b214: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b218: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x72b218u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x72b21c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b21cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b220:
    // 0x72b220: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x72b220u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72b224: 0x3c080087  lui         $t0, 0x87
    ctx->pc = 0x72b224u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)135 << 16));
    // 0x72b228: 0x25060b48  addiu       $a2, $t0, 0xB48
    ctx->pc = 0x72b228u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 2888));
    // 0x72b22c: 0x0  nop
    ctx->pc = 0x72b22cu;
    // NOP
label_72b230:
    // 0x72b230: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x72b230u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x72b234: 0xc31021  addu        $v0, $a2, $v1
    ctx->pc = 0x72b234u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x72b238: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x72b238u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x72b23c: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x72B23Cu;
    {
        const bool branch_taken_0x72b23c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B23Cu;
        // 0x72b240: 0x661021  addu        $v0, $v1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b23c) {
            ctx->pc = 0x72B264u;
            goto label_72b264;
        }
    }
    ctx->pc = 0x72B244u;
    // 0x72b244: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x72b244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x72b248: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x72b248u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b24c: 0x0  nop
    ctx->pc = 0x72b24cu;
    // NOP
    // 0x72b250: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    ctx->pc = 0x72B250u;
    {
        const bool branch_taken_0x72b250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b250) {
            ctx->pc = 0x72B254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72B250u;
            // 0x72b254: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72B230u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_72b230;
        }
    }
    ctx->pc = 0x72B258u;
    // 0x72b258: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b25c: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x72b25cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x72b260: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b260u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b264:
    // 0x72b264: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x72b264u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b268: 0x0  nop
    ctx->pc = 0x72b268u;
    // NOP
    // 0x72b26c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b26cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b270: 0x0  nop
    ctx->pc = 0x72b270u;
    // NOP
    // 0x72b274: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x72B274u;
    {
        const bool branch_taken_0x72b274 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B274u;
        // 0x72b278: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b274) {
            ctx->pc = 0x72B284u;
            goto label_72b284;
        }
    }
    ctx->pc = 0x72B27Cu;
    // 0x72b27c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72B27Cu;
    {
        const bool branch_taken_0x72b27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B27Cu;
        // 0x72b280: 0x34421000  ori         $v0, $v0, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b27c) {
            ctx->pc = 0x72B288u;
            goto label_72b288;
        }
    }
    ctx->pc = 0x72B284u;
label_72b284:
    // 0x72b284: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x72b284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
label_72b288:
    // 0x72b288: 0x3c014190  lui         $at, 0x4190
    ctx->pc = 0x72b288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16784 << 16));
    // 0x72b28c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b28cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b290: 0x0  nop
    ctx->pc = 0x72b290u;
    // NOP
    // 0x72b294: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72b294u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b298: 0x0  nop
    ctx->pc = 0x72b298u;
    // NOP
    // 0x72b29c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72B29Cu;
    {
        const bool branch_taken_0x72b29c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B29Cu;
        // 0x72b2a0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b29c) {
            ctx->pc = 0x72B2CCu;
            goto label_72b2cc;
        }
    }
    ctx->pc = 0x72B2A4u;
    // 0x72b2a4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x72b2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x72b2a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b2ac: 0x0  nop
    ctx->pc = 0x72b2acu;
    // NOP
    // 0x72b2b0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b2b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b2b4: 0x0  nop
    ctx->pc = 0x72b2b4u;
    // NOP
    // 0x72b2b8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B2B8u;
    {
        const bool branch_taken_0x72b2b8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B2B8u;
        // 0x72b2bc: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b2b8) {
            ctx->pc = 0x72B2CCu;
            goto label_72b2cc;
        }
    }
    ctx->pc = 0x72B2C0u;
    // 0x72b2c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b2c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72b2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72b2c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b2cc:
    // 0x72b2cc: 0x3c0141a8  lui         $at, 0x41A8
    ctx->pc = 0x72b2ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16808 << 16));
    // 0x72b2d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b2d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b2d4: 0x0  nop
    ctx->pc = 0x72b2d4u;
    // NOP
    // 0x72b2d8: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b2d8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b2dc: 0x0  nop
    ctx->pc = 0x72b2dcu;
    // NOP
    // 0x72b2e0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B2E0u;
    {
        const bool branch_taken_0x72b2e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b2e0) {
            ctx->pc = 0x72B2F4u;
            goto label_72b2f4;
        }
    }
    ctx->pc = 0x72B2E8u;
    // 0x72b2e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b2e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b2ec: 0x34420400  ori         $v0, $v0, 0x400
    ctx->pc = 0x72b2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
    // 0x72b2f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b2f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b2f4:
    // 0x72b2f4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x72b2f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x72b2f8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b2f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b2fc: 0x0  nop
    ctx->pc = 0x72b2fcu;
    // NOP
    // 0x72b300: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72b300u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b304: 0x0  nop
    ctx->pc = 0x72b304u;
    // NOP
    // 0x72b308: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B308u;
    {
        const bool branch_taken_0x72b308 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b308) {
            ctx->pc = 0x72B31Cu;
            goto label_72b31c;
        }
    }
    ctx->pc = 0x72B310u;
    // 0x72b310: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b310u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b314: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x72b314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x72b318: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b318u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b31c:
    // 0x72b31c: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x72b31cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x72b320: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b320u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b324: 0x0  nop
    ctx->pc = 0x72b324u;
    // NOP
    // 0x72b328: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72b328u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b32c: 0x0  nop
    ctx->pc = 0x72b32cu;
    // NOP
    // 0x72b330: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72B330u;
    {
        const bool branch_taken_0x72b330 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b330) {
            ctx->pc = 0x72B360u;
            goto label_72b360;
        }
    }
    ctx->pc = 0x72B338u;
    // 0x72b338: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x72b338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x72b33c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b340: 0x0  nop
    ctx->pc = 0x72b340u;
    // NOP
    // 0x72b344: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b344u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b348: 0x0  nop
    ctx->pc = 0x72b348u;
    // NOP
    // 0x72b34c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B34Cu;
    {
        const bool branch_taken_0x72b34c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B34Cu;
        // 0x72b350: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b34c) {
            ctx->pc = 0x72B360u;
            goto label_72b360;
        }
    }
    ctx->pc = 0x72B354u;
    // 0x72b354: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b358: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72b358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72b35c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b35cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b360:
    // 0x72b360: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x72b360u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x72b364: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b364u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b368: 0x0  nop
    ctx->pc = 0x72b368u;
    // NOP
    // 0x72b36c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72b36cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b370: 0x0  nop
    ctx->pc = 0x72b370u;
    // NOP
    // 0x72b374: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72B374u;
    {
        const bool branch_taken_0x72b374 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b374) {
            ctx->pc = 0x72B3A4u;
            goto label_72b3a4;
        }
    }
    ctx->pc = 0x72B37Cu;
    // 0x72b37c: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x72b37cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x72b380: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b380u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b384: 0x0  nop
    ctx->pc = 0x72b384u;
    // NOP
    // 0x72b388: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72b388u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b38c: 0x0  nop
    ctx->pc = 0x72b38cu;
    // NOP
    // 0x72b390: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B390u;
    {
        const bool branch_taken_0x72b390 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B390u;
        // 0x72b394: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b390) {
            ctx->pc = 0x72B3A4u;
            goto label_72b3a4;
        }
    }
    ctx->pc = 0x72B398u;
    // 0x72b398: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b39c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72b39cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72b3a0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b3a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b3a4:
    // 0x72b3a4: 0x3c01c20c  lui         $at, 0xC20C
    ctx->pc = 0x72b3a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49676 << 16));
    // 0x72b3a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b3a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b3ac: 0x0  nop
    ctx->pc = 0x72b3acu;
    // NOP
    // 0x72b3b0: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x72b3b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b3b4: 0x0  nop
    ctx->pc = 0x72b3b4u;
    // NOP
    // 0x72b3b8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B3B8u;
    {
        const bool branch_taken_0x72b3b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b3b8) {
            ctx->pc = 0x72B3CCu;
            goto label_72b3cc;
        }
    }
    ctx->pc = 0x72B3C0u;
    // 0x72b3c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b3c4: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x72b3c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x72b3c8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b3cc:
    // 0x72b3cc: 0x3c01c234  lui         $at, 0xC234
    ctx->pc = 0x72b3ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49716 << 16));
    // 0x72b3d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72b3d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72b3d4: 0x0  nop
    ctx->pc = 0x72b3d4u;
    // NOP
    // 0x72b3d8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x72b3d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72b3dc: 0x0  nop
    ctx->pc = 0x72b3dcu;
    // NOP
    // 0x72b3e0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72B3E0u;
    {
        const bool branch_taken_0x72b3e0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72b3e0) {
            ctx->pc = 0x72B3F4u;
            goto label_72b3f4;
        }
    }
    ctx->pc = 0x72B3E8u;
    // 0x72b3e8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72b3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72b3ec: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x72b3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x72b3f0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72b3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72b3f4:
    // 0x72b3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x72B3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72B3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72B3FCu;
    // 0x72b3fc: 0x0  nop
    ctx->pc = 0x72b3fcu;
    // NOP
}
