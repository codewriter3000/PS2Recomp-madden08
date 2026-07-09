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

// Function: FUN_001fe878
// Address: 0x1fe878 - 0x1fe940
void FUN_001fe878_0x1fe878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001fe878_0x1fe878");
#endif

    ctx->pc = 0x1fe878u;

    // 0x1fe878: 0x24020027  addiu       $v0, $zero, 0x27
    ctx->pc = 0x1fe878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1fe87c: 0x10a20014  beq         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1FE87Cu;
    {
        const bool branch_taken_0x1fe87c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1FE880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE87Cu;
        // 0x1fe880: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe87c) {
            ctx->pc = 0x1FE8D0u;
            goto label_1fe8d0;
        }
    }
    ctx->pc = 0x1FE884u;
    // 0x1fe884: 0x28a20028  slti        $v0, $a1, 0x28
    ctx->pc = 0x1fe884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)40) ? 1 : 0);
    // 0x1fe888: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1FE888u;
    {
        const bool branch_taken_0x1fe888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1FE88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE888u;
        // 0x1fe88c: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fe888) {
            ctx->pc = 0x1FE8A0u;
            goto label_1fe8a0;
        }
    }
    ctx->pc = 0x1FE890u;
    // 0x1fe890: 0x50a20008  beql        $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FE890u;
    {
        const bool branch_taken_0x1fe890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fe890) {
            ctx->pc = 0x1FE894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE890u;
            // 0x1fe894: 0xc4e10004  lwc1        $f1, 0x4($a3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE8B4u;
            goto label_1fe8b4;
        }
    }
    ctx->pc = 0x1FE898u;
    // 0x1fe898: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x1FE898u;
    {
        const bool branch_taken_0x1fe898 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe898) {
            ctx->pc = 0x1FE930u;
            goto label_1fe930;
        }
    }
    ctx->pc = 0x1FE8A0u;
label_1fe8a0:
    // 0x1fe8a0: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x1fe8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x1fe8a4: 0x50a2001a  beql        $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1FE8A4u;
    {
        const bool branch_taken_0x1fe8a4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1fe8a4) {
            ctx->pc = 0x1FE8A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE8A4u;
            // 0x1fe8a8: 0xc4e10004  lwc1        $f1, 0x4($a3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE910u;
            goto label_1fe910;
        }
    }
    ctx->pc = 0x1FE8ACu;
    // 0x1fe8ac: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1FE8ACu;
    {
        const bool branch_taken_0x1fe8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe8ac) {
            ctx->pc = 0x1FE930u;
            goto label_1fe930;
        }
    }
    ctx->pc = 0x1FE8B4u;
label_1fe8b4:
    // 0x1fe8b4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1fe8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1fe8b8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1fe8b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1fe8bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe8bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe8c0: 0x0  nop
    ctx->pc = 0x1fe8c0u;
    // NOP
    // 0x1fe8c4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe8c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe8c8: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x1FE8C8u;
    {
        const bool branch_taken_0x1fe8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe8c8) {
            ctx->pc = 0x1FE924u;
            goto label_1fe924;
        }
    }
    ctx->pc = 0x1FE8D0u;
label_1fe8d0:
    // 0x1fe8d0: 0xc4e10004  lwc1        $f1, 0x4($a3)
    ctx->pc = 0x1fe8d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x1fe8d4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x1fe8d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x1fe8d8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1fe8d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1fe8dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe8dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe8e0: 0x0  nop
    ctx->pc = 0x1fe8e0u;
    // NOP
    // 0x1fe8e4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fe8e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe8e8: 0x0  nop
    ctx->pc = 0x1fe8e8u;
    // NOP
    // 0x1fe8ec: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x1FE8ECu;
    {
        const bool branch_taken_0x1fe8ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe8ec) {
            ctx->pc = 0x1FE930u;
            goto label_1fe930;
        }
    }
    ctx->pc = 0x1FE8F4u;
    // 0x1fe8f4: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x1fe8f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x1fe8f8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1fe8f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1fe8fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe8fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe900: 0x0  nop
    ctx->pc = 0x1fe900u;
    // NOP
    // 0x1fe904: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x1fe904u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x1fe908: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x1FE908u;
    {
        const bool branch_taken_0x1fe908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1fe908) {
            ctx->pc = 0x1FE924u;
            goto label_1fe924;
        }
    }
    ctx->pc = 0x1FE910u;
label_1fe910:
    // 0x1fe910: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x1fe910u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x1fe914: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x1fe914u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x1fe918: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1fe918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1fe91c: 0x0  nop
    ctx->pc = 0x1fe91cu;
    // NOP
    // 0x1fe920: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x1fe920u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_1fe924:
    // 0x1fe924: 0x0  nop
    ctx->pc = 0x1fe924u;
    // NOP
    // 0x1fe928: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE928u;
    {
        const bool branch_taken_0x1fe928 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x1fe928) {
            ctx->pc = 0x1FE92Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE928u;
            // 0x1fe92c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE930u;
            goto label_1fe930;
        }
    }
    ctx->pc = 0x1FE930u;
label_1fe930:
    // 0x1fe930: 0x55000001  bnel        $t0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1FE930u;
    {
        const bool branch_taken_0x1fe930 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fe930) {
            ctx->pc = 0x1FE934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FE930u;
            // 0x1fe934: 0xa1030000  sb          $v1, 0x0($t0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FE938u;
            goto label_1fe938;
        }
    }
    ctx->pc = 0x1FE938u;
label_1fe938:
    // 0x1fe938: 0x3e00008  jr          $ra
    ctx->pc = 0x1FE938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FE93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FE938u;
        // 0x1fe93c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FE938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FE940u;
}
