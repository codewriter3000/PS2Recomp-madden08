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

// Function: sub_00741340
// Address: 0x741340 - 0x741410
void sub_00741340_0x741340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00741340_0x741340");
#endif

    ctx->pc = 0x741340u;

    // 0x741340: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x741340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x741344: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x741344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x741348: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x741348u;
    {
        const bool branch_taken_0x741348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74134Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741348u;
        // 0x74134c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741348) {
            ctx->pc = 0x741364u;
            goto label_741364;
        }
    }
    ctx->pc = 0x741350u;
    // 0x741350: 0x908200bd  lbu         $v0, 0xBD($a0)
    ctx->pc = 0x741350u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 189)));
    // 0x741354: 0x24050061  addiu       $a1, $zero, 0x61
    ctx->pc = 0x741354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 97));
    // 0x741358: 0x240300e1  addiu       $v1, $zero, 0xE1
    ctx->pc = 0x741358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 225));
    // 0x74135c: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x74135cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x741360: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x741360u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_741364:
    // 0x741364: 0xc4810010  lwc1        $f1, 0x10($a0)
    ctx->pc = 0x741364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x741368: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x741368u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x74136c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x74136cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x741370: 0x0  nop
    ctx->pc = 0x741370u;
    // NOP
    // 0x741374: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x741374u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x741378: 0x0  nop
    ctx->pc = 0x741378u;
    // NOP
    // 0x74137c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x74137Cu;
    {
        const bool branch_taken_0x74137c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x74137c) {
            ctx->pc = 0x741380u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x74137Cu;
            // 0x741380: 0x34a50100  ori         $a1, $a1, 0x100 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)256);
            ctx->in_delay_slot = false;
            ctx->pc = 0x741384u;
            goto label_741384;
        }
    }
    ctx->pc = 0x741384u;
label_741384:
    // 0x741384: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x741384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x741388: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x741388u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x74138c: 0x0  nop
    ctx->pc = 0x74138cu;
    // NOP
    // 0x741390: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x741390u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x741394: 0x0  nop
    ctx->pc = 0x741394u;
    // NOP
    // 0x741398: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x741398u;
    {
        const bool branch_taken_0x741398 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x741398) {
            ctx->pc = 0x74139Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x741398u;
            // 0x74139c: 0x34a50002  ori         $a1, $a1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)2);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7413A0u;
            goto label_7413a0;
        }
    }
    ctx->pc = 0x7413A0u;
label_7413a0:
    // 0x7413a0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x7413a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x7413a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7413a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7413a8: 0x0  nop
    ctx->pc = 0x7413a8u;
    // NOP
    // 0x7413ac: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7413acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7413b0: 0x0  nop
    ctx->pc = 0x7413b0u;
    // NOP
    // 0x7413b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7413B4u;
    {
        const bool branch_taken_0x7413b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7413b4) {
            ctx->pc = 0x7413B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7413B4u;
            // 0x7413b8: 0x34a50004  ori         $a1, $a1, 0x4 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)4);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7413BCu;
            goto label_7413bc;
        }
    }
    ctx->pc = 0x7413BCu;
label_7413bc:
    // 0x7413bc: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x7413bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x7413c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7413c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7413c4: 0x0  nop
    ctx->pc = 0x7413c4u;
    // NOP
    // 0x7413c8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7413c8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7413cc: 0x0  nop
    ctx->pc = 0x7413ccu;
    // NOP
    // 0x7413d0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7413D0u;
    {
        const bool branch_taken_0x7413d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7413d0) {
            ctx->pc = 0x7413D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7413D0u;
            // 0x7413d4: 0x34a50008  ori         $a1, $a1, 0x8 (Delay Slot)
            SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7413D8u;
            goto label_7413d8;
        }
    }
    ctx->pc = 0x7413D8u;
label_7413d8:
    // 0x7413d8: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x7413d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7413dc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x7413dcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x7413e0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x7413e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x7413e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7413e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7413e8: 0x0  nop
    ctx->pc = 0x7413e8u;
    // NOP
    // 0x7413ec: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x7413ecu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7413f0: 0x0  nop
    ctx->pc = 0x7413f0u;
    // NOP
    // 0x7413f4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x7413F4u;
    {
        const bool branch_taken_0x7413f4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7413F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7413F4u;
        // 0x7413f8: 0x3c020800  lui         $v0, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2048 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7413f4) {
            ctx->pc = 0x741404u;
            goto label_741404;
        }
    }
    ctx->pc = 0x7413FCu;
    // 0x7413fc: 0x34420040  ori         $v0, $v0, 0x40
    ctx->pc = 0x7413fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
    // 0x741400: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x741400u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
label_741404:
    // 0x741404: 0x3e00008  jr          $ra
    ctx->pc = 0x741404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741404u;
        // 0x741408: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74140Cu;
    // 0x74140c: 0x0  nop
    ctx->pc = 0x74140cu;
    // NOP
}
