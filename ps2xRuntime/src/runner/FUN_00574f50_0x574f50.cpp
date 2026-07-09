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

// Function: FUN_00574f50
// Address: 0x574f50 - 0x575000
void FUN_00574f50_0x574f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00574f50_0x574f50");
#endif

    ctx->pc = 0x574f50u;

    // 0x574f50: 0xc4c40b18  lwc1        $f4, 0xB18($a2)
    ctx->pc = 0x574f50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x574f54: 0xc4a30b18  lwc1        $f3, 0xB18($a1)
    ctx->pc = 0x574f54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x574f58: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x574f58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x574f5c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x574f5cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x574f60: 0x46032001  sub.s       $f0, $f4, $f3
    ctx->pc = 0x574f60u;
    ctx->f[0] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x574f64: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x574f64u;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x574f68: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x574f68u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574f6c: 0x0  nop
    ctx->pc = 0x574f6cu;
    // NOP
    // 0x574f70: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x574F70u;
    {
        const bool branch_taken_0x574f70 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x574f70) {
            ctx->pc = 0x574F8Cu;
            goto label_574f8c;
        }
    }
    ctx->pc = 0x574F78u;
    // 0x574f78: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x574f78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x574f7c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x574f7cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x574f80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x574f80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x574f84: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x574F84u;
    {
        const bool branch_taken_0x574f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x574f84) {
            ctx->pc = 0x574FE8u;
            goto label_574fe8;
        }
    }
    ctx->pc = 0x574F8Cu;
label_574f8c:
    // 0x574f8c: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x574f8cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x574f90: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x574f90u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x574f94: 0x0  nop
    ctx->pc = 0x574f94u;
    // NOP
    // 0x574f98: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x574f98u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574f9c: 0x0  nop
    ctx->pc = 0x574f9cu;
    // NOP
    // 0x574fa0: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x574FA0u;
    {
        const bool branch_taken_0x574fa0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x574fa0) {
            ctx->pc = 0x574FBCu;
            goto label_574fbc;
        }
    }
    ctx->pc = 0x574FA8u;
    // 0x574fa8: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x574fa8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x574fac: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x574facu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x574fb0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x574fb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x574fb4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x574FB4u;
    {
        const bool branch_taken_0x574fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x574fb4) {
            ctx->pc = 0x574FE8u;
            goto label_574fe8;
        }
    }
    ctx->pc = 0x574FBCu;
label_574fbc:
    // 0x574fbc: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x574fbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x574fc0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x574fc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x574fc4: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x574fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x574fc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x574fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x574fcc: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x574fccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574fd0: 0x0  nop
    ctx->pc = 0x574fd0u;
    // NOP
    // 0x574fd4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x574FD4u;
    {
        const bool branch_taken_0x574fd4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x574fd4) {
            ctx->pc = 0x574FE8u;
            goto label_574fe8;
        }
    }
    ctx->pc = 0x574FDCu;
    // 0x574fdc: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x574fdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x574fe0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x574fe0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x574fe4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x574fe4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
label_574fe8:
    // 0x574fe8: 0x46041834  c.lt.s      $f3, $f4
    ctx->pc = 0x574fe8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[4])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x574fec: 0x0  nop
    ctx->pc = 0x574fecu;
    // NOP
    // 0x574ff0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x574FF0u;
    {
        const bool branch_taken_0x574ff0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x574ff0) {
            ctx->pc = 0x574FF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x574FF0u;
            // 0x574ff4: 0x46000847  neg.s       $f1, $f1 (Delay Slot)
            ctx->f[1] = FPU_NEG_S(ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x574FF8u;
            goto label_574ff8;
        }
    }
    ctx->pc = 0x574FF8u;
label_574ff8:
    // 0x574ff8: 0x3e00008  jr          $ra
    ctx->pc = 0x574FF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x574FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x574FF8u;
        // 0x574ffc: 0x46000806  mov.s       $f0, $f1 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x574FF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x575000u;
}
