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

// Function: FUN_004f1700
// Address: 0x4f1700 - 0x4f1768
void FUN_004f1700_0x4f1700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f1700_0x4f1700");
#endif

    ctx->pc = 0x4f1700u;

    // 0x4f1700: 0x94820ba8  lhu         $v0, 0xBA8($a0)
    ctx->pc = 0x4f1700u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2984)));
    // 0x4f1704: 0x84850ba0  lh          $a1, 0xBA0($a0)
    ctx->pc = 0x4f1704u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2976)));
    // 0x4f1708: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4f1708u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4f170c: 0x3c013b2b  lui         $at, 0x3B2B
    ctx->pc = 0x4f170cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15147 << 16));
    // 0x4f1710: 0x34218f6a  ori         $at, $at, 0x8F6A
    ctx->pc = 0x4f1710u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36714);
    // 0x4f1714: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1714u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1718: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x4f1718u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x4f171c: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4f171cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f1720: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4f1720u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4f1724: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4f1724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f1728: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x4f1728u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4f172c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4f172cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4f1730: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4f1730u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f1734: 0x0  nop
    ctx->pc = 0x4f1734u;
    // NOP
    // 0x4f1738: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4f1738u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4f173c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4f173cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4f1740: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4f1740u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f1744: 0x0  nop
    ctx->pc = 0x4f1744u;
    // NOP
    // 0x4f1748: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F1748u;
    {
        const bool branch_taken_0x4f1748 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f1748) {
            ctx->pc = 0x4F1760u;
            goto label_4f1760;
        }
    }
    ctx->pc = 0x4F1750u;
    // 0x4f1750: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f1750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f1754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f1754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f1758: 0x3e00008  jr          $ra
    ctx->pc = 0x4F1758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F175Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1758u;
        // 0x4f175c: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F1758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F1760u;
label_4f1760:
    // 0x4f1760: 0x3e00008  jr          $ra
    ctx->pc = 0x4F1760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F1764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1760u;
        // 0x4f1764: 0x46001006  mov.s       $f0, $f2 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[2]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F1760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F1768u;
}
