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

// Function: FUN_0072a620
// Address: 0x72a620 - 0x72ab38
void FUN_0072a620_0x72a620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072a620_0x72a620");
#endif

    ctx->pc = 0x72a620u;

    // 0x72a620: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x72a620u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x72a624: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a624u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a628: 0x24020800  addiu       $v0, $zero, 0x800
    ctx->pc = 0x72a628u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x72a62c: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x72a62cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72a630: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a630u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a634: 0x0  nop
    ctx->pc = 0x72a634u;
    // NOP
    // 0x72a638: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x72A638u;
    {
        const bool branch_taken_0x72a638 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A638u;
        // 0x72a63c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a638) {
            ctx->pc = 0x72A660u;
            goto label_72a660;
        }
    }
    ctx->pc = 0x72A640u;
    // 0x72a640: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x72a640u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x72a644: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a644u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a648: 0x0  nop
    ctx->pc = 0x72a648u;
    // NOP
    // 0x72a64c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a64cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a650: 0x0  nop
    ctx->pc = 0x72a650u;
    // NOP
    // 0x72a654: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x72A654u;
    {
        const bool branch_taken_0x72a654 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A654u;
        // 0x72a658: 0x24020804  addiu       $v0, $zero, 0x804 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2052));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a654) {
            ctx->pc = 0x72A660u;
            goto label_72a660;
        }
    }
    ctx->pc = 0x72A65Cu;
    // 0x72a65c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a65cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a660:
    // 0x72a660: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x72a660u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x72a664: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a664u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a668: 0x0  nop
    ctx->pc = 0x72a668u;
    // NOP
    // 0x72a66c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a66cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a670: 0x0  nop
    ctx->pc = 0x72a670u;
    // NOP
    // 0x72a674: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A674u;
    {
        const bool branch_taken_0x72a674 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a674) {
            ctx->pc = 0x72A6A4u;
            goto label_72a6a4;
        }
    }
    ctx->pc = 0x72A67Cu;
    // 0x72a67c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x72a67cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x72a680: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a680u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a684: 0x0  nop
    ctx->pc = 0x72a684u;
    // NOP
    // 0x72a688: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x72a688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a68c: 0x0  nop
    ctx->pc = 0x72a68cu;
    // NOP
    // 0x72a690: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A690u;
    {
        const bool branch_taken_0x72a690 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a690) {
            ctx->pc = 0x72A6A4u;
            goto label_72a6a4;
        }
    }
    ctx->pc = 0x72A698u;
    // 0x72a698: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a698u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a69c: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x72a69cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x72a6a0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a6a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a6a4:
    // 0x72a6a4: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x72a6a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x72a6a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a6a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a6ac: 0x0  nop
    ctx->pc = 0x72a6acu;
    // NOP
    // 0x72a6b0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a6b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a6b4: 0x0  nop
    ctx->pc = 0x72a6b4u;
    // NOP
    // 0x72a6b8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A6B8u;
    {
        const bool branch_taken_0x72a6b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a6b8) {
            ctx->pc = 0x72A6E8u;
            goto label_72a6e8;
        }
    }
    ctx->pc = 0x72A6C0u;
    // 0x72a6c0: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x72a6c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x72a6c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a6c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a6c8: 0x0  nop
    ctx->pc = 0x72a6c8u;
    // NOP
    // 0x72a6cc: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a6ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a6d0: 0x0  nop
    ctx->pc = 0x72a6d0u;
    // NOP
    // 0x72a6d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A6D4u;
    {
        const bool branch_taken_0x72a6d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A6D4u;
        // 0x72a6d8: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a6d4) {
            ctx->pc = 0x72A6E8u;
            goto label_72a6e8;
        }
    }
    ctx->pc = 0x72A6DCu;
    // 0x72a6dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a6dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a6e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72a6e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72a6e4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a6e8:
    // 0x72a6e8: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x72a6e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x72a6ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a6ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a6f0: 0x0  nop
    ctx->pc = 0x72a6f0u;
    // NOP
    // 0x72a6f4: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a6f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a6f8: 0x0  nop
    ctx->pc = 0x72a6f8u;
    // NOP
    // 0x72a6fc: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A6FCu;
    {
        const bool branch_taken_0x72a6fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a6fc) {
            ctx->pc = 0x72A72Cu;
            goto label_72a72c;
        }
    }
    ctx->pc = 0x72A704u;
    // 0x72a704: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x72a704u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x72a708: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a708u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a70c: 0x0  nop
    ctx->pc = 0x72a70cu;
    // NOP
    // 0x72a710: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a710u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a714: 0x0  nop
    ctx->pc = 0x72a714u;
    // NOP
    // 0x72a718: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A718u;
    {
        const bool branch_taken_0x72a718 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A718u;
        // 0x72a71c: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a718) {
            ctx->pc = 0x72A72Cu;
            goto label_72a72c;
        }
    }
    ctx->pc = 0x72A720u;
    // 0x72a720: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a720u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a724: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72a724u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72a728: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a728u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a72c:
    // 0x72a72c: 0x3c01c120  lui         $at, 0xC120
    ctx->pc = 0x72a72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49440 << 16));
    // 0x72a730: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a734: 0x0  nop
    ctx->pc = 0x72a734u;
    // NOP
    // 0x72a738: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a738u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a73c: 0x0  nop
    ctx->pc = 0x72a73cu;
    // NOP
    // 0x72a740: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A740u;
    {
        const bool branch_taken_0x72a740 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a740) {
            ctx->pc = 0x72A770u;
            goto label_72a770;
        }
    }
    ctx->pc = 0x72A748u;
    // 0x72a748: 0x3c01c198  lui         $at, 0xC198
    ctx->pc = 0x72a748u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49560 << 16));
    // 0x72a74c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a74cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a750: 0x0  nop
    ctx->pc = 0x72a750u;
    // NOP
    // 0x72a754: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a754u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a758: 0x0  nop
    ctx->pc = 0x72a758u;
    // NOP
    // 0x72a75c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A75Cu;
    {
        const bool branch_taken_0x72a75c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A75Cu;
        // 0x72a760: 0x3c030100  lui         $v1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a75c) {
            ctx->pc = 0x72A770u;
            goto label_72a770;
        }
    }
    ctx->pc = 0x72A764u;
    // 0x72a764: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a764u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a768: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72a768u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72a76c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a76cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a770:
    // 0x72a770: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x72a770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x72a774: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a778: 0x0  nop
    ctx->pc = 0x72a778u;
    // NOP
    // 0x72a77c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a77cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a780: 0x0  nop
    ctx->pc = 0x72a780u;
    // NOP
    // 0x72a784: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A784u;
    {
        const bool branch_taken_0x72a784 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A784u;
        // 0x72a788: 0x3c030200  lui         $v1, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a784) {
            ctx->pc = 0x72A798u;
            goto label_72a798;
        }
    }
    ctx->pc = 0x72A78Cu;
    // 0x72a78c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a78cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a790: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72a790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72a794: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a794u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a798:
    // 0x72a798: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x72a798u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x72a79c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a79cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a7a0: 0x0  nop
    ctx->pc = 0x72a7a0u;
    // NOP
    // 0x72a7a4: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a7a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a7a8: 0x0  nop
    ctx->pc = 0x72a7a8u;
    // NOP
    // 0x72a7ac: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A7ACu;
    {
        const bool branch_taken_0x72a7ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a7ac) {
            ctx->pc = 0x72A7C0u;
            goto label_72a7c0;
        }
    }
    ctx->pc = 0x72A7B4u;
    // 0x72a7b4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a7b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a7b8: 0x34420008  ori         $v0, $v0, 0x8
    ctx->pc = 0x72a7b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
    // 0x72a7bc: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a7c0:
    // 0x72a7c0: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x72a7c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x72a7c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a7c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a7c8: 0x0  nop
    ctx->pc = 0x72a7c8u;
    // NOP
    // 0x72a7cc: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a7ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a7d0: 0x0  nop
    ctx->pc = 0x72a7d0u;
    // NOP
    // 0x72a7d4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A7D4u;
    {
        const bool branch_taken_0x72a7d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a7d4) {
            ctx->pc = 0x72A804u;
            goto label_72a804;
        }
    }
    ctx->pc = 0x72A7DCu;
    // 0x72a7dc: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x72a7dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x72a7e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a7e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a7e4: 0x0  nop
    ctx->pc = 0x72a7e4u;
    // NOP
    // 0x72a7e8: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a7e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a7ec: 0x0  nop
    ctx->pc = 0x72a7ecu;
    // NOP
    // 0x72a7f0: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A7F0u;
    {
        const bool branch_taken_0x72a7f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a7f0) {
            ctx->pc = 0x72A804u;
            goto label_72a804;
        }
    }
    ctx->pc = 0x72A7F8u;
    // 0x72a7f8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a7f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a7fc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x72a7fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x72a800: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a800u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a804:
    // 0x72a804: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x72a804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x72a808: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a808u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a80c: 0x0  nop
    ctx->pc = 0x72a80cu;
    // NOP
    // 0x72a810: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x72a810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a814: 0x0  nop
    ctx->pc = 0x72a814u;
    // NOP
    // 0x72a818: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A818u;
    {
        const bool branch_taken_0x72a818 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a818) {
            ctx->pc = 0x72A82Cu;
            goto label_72a82c;
        }
    }
    ctx->pc = 0x72A820u;
    // 0x72a820: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a820u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a824: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x72a824u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x72a828: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a828u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a82c:
    // 0x72a82c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x72a82cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x72a830: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a830u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a834: 0x0  nop
    ctx->pc = 0x72a834u;
    // NOP
    // 0x72a838: 0x460d0034  c.lt.s      $f0, $f13
    ctx->pc = 0x72a838u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a83c: 0x0  nop
    ctx->pc = 0x72a83cu;
    // NOP
    // 0x72a840: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A840u;
    {
        const bool branch_taken_0x72a840 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a840) {
            ctx->pc = 0x72A854u;
            goto label_72a854;
        }
    }
    ctx->pc = 0x72A848u;
    // 0x72a848: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a84c: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x72a84cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x72a850: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a850u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a854:
    // 0x72a854: 0x3c01bf00  lui         $at, 0xBF00
    ctx->pc = 0x72a854u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48896 << 16));
    // 0x72a858: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a858u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a85c: 0x0  nop
    ctx->pc = 0x72a85cu;
    // NOP
    // 0x72a860: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a860u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a864: 0x0  nop
    ctx->pc = 0x72a864u;
    // NOP
    // 0x72a868: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A868u;
    {
        const bool branch_taken_0x72a868 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a868) {
            ctx->pc = 0x72A898u;
            goto label_72a898;
        }
    }
    ctx->pc = 0x72A870u;
    // 0x72a870: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x72a870u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x72a874: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a874u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a878: 0x0  nop
    ctx->pc = 0x72a878u;
    // NOP
    // 0x72a87c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a87cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a880: 0x0  nop
    ctx->pc = 0x72a880u;
    // NOP
    // 0x72a884: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A884u;
    {
        const bool branch_taken_0x72a884 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a884) {
            ctx->pc = 0x72A898u;
            goto label_72a898;
        }
    }
    ctx->pc = 0x72A88Cu;
    // 0x72a88c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a88cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a890: 0x34421000  ori         $v0, $v0, 0x1000
    ctx->pc = 0x72a890u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4096);
    // 0x72a894: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a894u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a898:
    // 0x72a898: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x72a898u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x72a89c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a89cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a8a0: 0x0  nop
    ctx->pc = 0x72a8a0u;
    // NOP
    // 0x72a8a4: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a8a4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a8a8: 0x0  nop
    ctx->pc = 0x72a8a8u;
    // NOP
    // 0x72a8ac: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A8ACu;
    {
        const bool branch_taken_0x72a8ac = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a8ac) {
            ctx->pc = 0x72A8DCu;
            goto label_72a8dc;
        }
    }
    ctx->pc = 0x72A8B4u;
    // 0x72a8b4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x72a8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x72a8b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a8bc: 0x0  nop
    ctx->pc = 0x72a8bcu;
    // NOP
    // 0x72a8c0: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72a8c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a8c4: 0x0  nop
    ctx->pc = 0x72a8c4u;
    // NOP
    // 0x72a8c8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A8C8u;
    {
        const bool branch_taken_0x72a8c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a8c8) {
            ctx->pc = 0x72A8DCu;
            goto label_72a8dc;
        }
    }
    ctx->pc = 0x72A8D0u;
    // 0x72a8d0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a8d4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x72a8d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x72a8d8: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a8dc:
    // 0x72a8dc: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x72a8dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x72a8e0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a8e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a8e4: 0x0  nop
    ctx->pc = 0x72a8e4u;
    // NOP
    // 0x72a8e8: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x72a8e8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a8ec: 0x0  nop
    ctx->pc = 0x72a8ecu;
    // NOP
    // 0x72a8f0: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A8F0u;
    {
        const bool branch_taken_0x72a8f0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a8f0) {
            ctx->pc = 0x72A920u;
            goto label_72a920;
        }
    }
    ctx->pc = 0x72A8F8u;
    // 0x72a8f8: 0x3c014160  lui         $at, 0x4160
    ctx->pc = 0x72a8f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16736 << 16));
    // 0x72a8fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a8fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a900: 0x0  nop
    ctx->pc = 0x72a900u;
    // NOP
    // 0x72a904: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x72a904u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a908: 0x0  nop
    ctx->pc = 0x72a908u;
    // NOP
    // 0x72a90c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A90Cu;
    {
        const bool branch_taken_0x72a90c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a90c) {
            ctx->pc = 0x72A920u;
            goto label_72a920;
        }
    }
    ctx->pc = 0x72A914u;
    // 0x72a914: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a918: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x72a918u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x72a91c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a91cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a920:
    // 0x72a920: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x72a920u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x72a924: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a924u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a928: 0x0  nop
    ctx->pc = 0x72a928u;
    // NOP
    // 0x72a92c: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a92cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a930: 0x0  nop
    ctx->pc = 0x72a930u;
    // NOP
    // 0x72a934: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A934u;
    {
        const bool branch_taken_0x72a934 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a934) {
            ctx->pc = 0x72A964u;
            goto label_72a964;
        }
    }
    ctx->pc = 0x72A93Cu;
    // 0x72a93c: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x72a93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x72a940: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a944: 0x0  nop
    ctx->pc = 0x72a944u;
    // NOP
    // 0x72a948: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x72a948u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a94c: 0x0  nop
    ctx->pc = 0x72a94cu;
    // NOP
    // 0x72a950: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A950u;
    {
        const bool branch_taken_0x72a950 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a950) {
            ctx->pc = 0x72A964u;
            goto label_72a964;
        }
    }
    ctx->pc = 0x72A958u;
    // 0x72a958: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a95c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x72a95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x72a960: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a960u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a964:
    // 0x72a964: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x72a964u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x72a968: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a968u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a96c: 0x0  nop
    ctx->pc = 0x72a96cu;
    // NOP
    // 0x72a970: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x72a970u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a974: 0x0  nop
    ctx->pc = 0x72a974u;
    // NOP
    // 0x72a978: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x72A978u;
    {
        const bool branch_taken_0x72a978 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a978) {
            ctx->pc = 0x72A9A4u;
            goto label_72a9a4;
        }
    }
    ctx->pc = 0x72A980u;
    // 0x72a980: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x72a980u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a984: 0x0  nop
    ctx->pc = 0x72a984u;
    // NOP
    // 0x72a988: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x72a988u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a98c: 0x0  nop
    ctx->pc = 0x72a98cu;
    // NOP
    // 0x72a990: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A990u;
    {
        const bool branch_taken_0x72a990 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A990u;
        // 0x72a994: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a990) {
            ctx->pc = 0x72A9A4u;
            goto label_72a9a4;
        }
    }
    ctx->pc = 0x72A998u;
    // 0x72a998: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a99c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72a99cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72a9a0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a9a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a9a4:
    // 0x72a9a4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x72a9a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x72a9a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a9a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a9ac: 0x0  nop
    ctx->pc = 0x72a9acu;
    // NOP
    // 0x72a9b0: 0x460d0036  c.le.s      $f0, $f13
    ctx->pc = 0x72a9b0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a9b4: 0x0  nop
    ctx->pc = 0x72a9b4u;
    // NOP
    // 0x72a9b8: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72A9B8u;
    {
        const bool branch_taken_0x72a9b8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72a9b8) {
            ctx->pc = 0x72A9E8u;
            goto label_72a9e8;
        }
    }
    ctx->pc = 0x72A9C0u;
    // 0x72a9c0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72a9c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72a9c4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a9c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a9c8: 0x0  nop
    ctx->pc = 0x72a9c8u;
    // NOP
    // 0x72a9cc: 0x46006834  c.lt.s      $f13, $f0
    ctx->pc = 0x72a9ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a9d0: 0x0  nop
    ctx->pc = 0x72a9d0u;
    // NOP
    // 0x72a9d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A9D4u;
    {
        const bool branch_taken_0x72a9d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72A9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A9D4u;
        // 0x72a9d8: 0x3c030002  lui         $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a9d4) {
            ctx->pc = 0x72A9E8u;
            goto label_72a9e8;
        }
    }
    ctx->pc = 0x72A9DCu;
    // 0x72a9dc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72a9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72a9e0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72a9e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72a9e4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72a9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72a9e8:
    // 0x72a9e8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x72a9e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x72a9ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72a9ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72a9f0: 0x0  nop
    ctx->pc = 0x72a9f0u;
    // NOP
    // 0x72a9f4: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72a9f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72a9f8: 0x0  nop
    ctx->pc = 0x72a9f8u;
    // NOP
    // 0x72a9fc: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72A9FCu;
    {
        const bool branch_taken_0x72a9fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A9FCu;
        // 0x72aa00: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a9fc) {
            ctx->pc = 0x72AA10u;
            goto label_72aa10;
        }
    }
    ctx->pc = 0x72AA04u;
    // 0x72aa04: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72aa04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72aa08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72aa08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72aa0c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72aa0cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72aa10:
    // 0x72aa10: 0x10a0003d  beqz        $a1, . + 4 + (0x3D << 2)
    ctx->pc = 0x72AA10u;
    {
        const bool branch_taken_0x72aa10 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x72aa10) {
            ctx->pc = 0x72AB08u;
            goto label_72ab08;
        }
    }
    ctx->pc = 0x72AA18u;
    // 0x72aa18: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72aa18u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aa1c: 0x0  nop
    ctx->pc = 0x72aa1cu;
    // NOP
    // 0x72aa20: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72AA20u;
    {
        const bool branch_taken_0x72aa20 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72aa20) {
            ctx->pc = 0x72AA34u;
            goto label_72aa34;
        }
    }
    ctx->pc = 0x72AA28u;
    // 0x72aa28: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72aa28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72aa2c: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x72aa2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x72aa30: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72aa30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72aa34:
    // 0x72aa34: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x72aa34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x72aa38: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72aa38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72aa3c: 0x0  nop
    ctx->pc = 0x72aa3cu;
    // NOP
    // 0x72aa40: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72aa40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aa44: 0x0  nop
    ctx->pc = 0x72aa44u;
    // NOP
    // 0x72aa48: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72AA48u;
    {
        const bool branch_taken_0x72aa48 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72aa48) {
            ctx->pc = 0x72AA78u;
            goto label_72aa78;
        }
    }
    ctx->pc = 0x72AA50u;
    // 0x72aa50: 0x3c014160  lui         $at, 0x4160
    ctx->pc = 0x72aa50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16736 << 16));
    // 0x72aa54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72aa54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72aa58: 0x0  nop
    ctx->pc = 0x72aa58u;
    // NOP
    // 0x72aa5c: 0x46006036  c.le.s      $f12, $f0
    ctx->pc = 0x72aa5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aa60: 0x0  nop
    ctx->pc = 0x72aa60u;
    // NOP
    // 0x72aa64: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72AA64u;
    {
        const bool branch_taken_0x72aa64 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72aa64) {
            ctx->pc = 0x72AA78u;
            goto label_72aa78;
        }
    }
    ctx->pc = 0x72AA6Cu;
    // 0x72aa6c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72aa6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72aa70: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x72aa70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x72aa74: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72aa74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72aa78:
    // 0x72aa78: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x72aa78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x72aa7c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72aa7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72aa80: 0x0  nop
    ctx->pc = 0x72aa80u;
    // NOP
    // 0x72aa84: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72aa84u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aa88: 0x0  nop
    ctx->pc = 0x72aa88u;
    // NOP
    // 0x72aa8c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72AA8Cu;
    {
        const bool branch_taken_0x72aa8c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72aa8c) {
            ctx->pc = 0x72AAA0u;
            goto label_72aaa0;
        }
    }
    ctx->pc = 0x72AA94u;
    // 0x72aa94: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72aa94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72aa98: 0x34420080  ori         $v0, $v0, 0x80
    ctx->pc = 0x72aa98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
    // 0x72aa9c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72aa9cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72aaa0:
    // 0x72aaa0: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x72aaa0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x72aaa4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72aaa4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72aaa8: 0x0  nop
    ctx->pc = 0x72aaa8u;
    // NOP
    // 0x72aaac: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72aaacu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aab0: 0x0  nop
    ctx->pc = 0x72aab0u;
    // NOP
    // 0x72aab4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x72AAB4u;
    {
        const bool branch_taken_0x72aab4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x72aab4) {
            ctx->pc = 0x72AAE4u;
            goto label_72aae4;
        }
    }
    ctx->pc = 0x72AABCu;
    // 0x72aabc: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72aabcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72aac0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72aac0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72aac4: 0x0  nop
    ctx->pc = 0x72aac4u;
    // NOP
    // 0x72aac8: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x72aac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aacc: 0x0  nop
    ctx->pc = 0x72aaccu;
    // NOP
    // 0x72aad0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x72AAD0u;
    {
        const bool branch_taken_0x72aad0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AAD0u;
        // 0x72aad4: 0x3c030008  lui         $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aad0) {
            ctx->pc = 0x72AAECu;
            goto label_72aaec;
        }
    }
    ctx->pc = 0x72AAD8u;
    // 0x72aad8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72aad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x72aadc: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72aadcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72aae0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72aae0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72aae4:
    // 0x72aae4: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72aae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72aae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72aae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_72aaec:
    // 0x72aaec: 0x0  nop
    ctx->pc = 0x72aaecu;
    // NOP
    // 0x72aaf0: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72aaf0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72aaf4: 0x0  nop
    ctx->pc = 0x72aaf4u;
    // NOP
    // 0x72aaf8: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x72AAF8u;
    {
        const bool branch_taken_0x72aaf8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72AAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AAF8u;
        // 0x72aafc: 0x3c030010  lui         $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72aaf8) {
            ctx->pc = 0x72AB30u;
            goto label_72ab30;
        }
    }
    ctx->pc = 0x72AB00u;
    // 0x72ab00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x72AB00u;
    {
        const bool branch_taken_0x72ab00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AB00u;
        // 0x72ab04: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ab00) {
            ctx->pc = 0x72AB28u;
            goto label_72ab28;
        }
    }
    ctx->pc = 0x72AB08u;
label_72ab08:
    // 0x72ab08: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x72ab08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x72ab0c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x72ab0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x72ab10: 0x0  nop
    ctx->pc = 0x72ab10u;
    // NOP
    // 0x72ab14: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x72ab14u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x72ab18: 0x0  nop
    ctx->pc = 0x72ab18u;
    // NOP
    // 0x72ab1c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x72AB1Cu;
    {
        const bool branch_taken_0x72ab1c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x72AB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72AB1Cu;
        // 0x72ab20: 0x3c030020  lui         $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ab1c) {
            ctx->pc = 0x72AB30u;
            goto label_72ab30;
        }
    }
    ctx->pc = 0x72AB24u;
    // 0x72ab24: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x72ab24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_72ab28:
    // 0x72ab28: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x72ab28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x72ab2c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x72ab2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_72ab30:
    // 0x72ab30: 0x3e00008  jr          $ra
    ctx->pc = 0x72AB30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72AB30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72AB38u;
}
