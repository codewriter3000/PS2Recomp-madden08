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

// Function: sub_0060C4C8
// Address: 0x60c4c8 - 0x60c5f0
void sub_0060C4C8_0x60c4c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060C4C8_0x60c4c8");
#endif

    ctx->pc = 0x60c4c8u;

    // 0x60c4c8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x60c4c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60c4cc: 0xc4e30004  lwc1        $f3, 0x4($a3)
    ctx->pc = 0x60c4ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x60c4d0: 0xc4c40004  lwc1        $f4, 0x4($a2)
    ctx->pc = 0x60c4d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x60c4d4: 0xc4eb0000  lwc1        $f11, 0x0($a3)
    ctx->pc = 0x60c4d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[11] = f; }
    // 0x60c4d8: 0x46030a81  sub.s       $f10, $f1, $f3
    ctx->pc = 0x60c4d8u;
    ctx->f[10] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x60c4dc: 0x46012341  sub.s       $f13, $f4, $f1
    ctx->pc = 0x60c4dcu;
    ctx->f[13] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x60c4e0: 0xc4890000  lwc1        $f9, 0x0($a0)
    ctx->pc = 0x60c4e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x60c4e4: 0x46041881  sub.s       $f2, $f3, $f4
    ctx->pc = 0x60c4e4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[3], ctx->f[4]);
    // 0x60c4e8: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x60c4e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60c4ec: 0xc4c50000  lwc1        $f5, 0x0($a2)
    ctx->pc = 0x60c4ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x60c4f0: 0x46032201  sub.s       $f8, $f4, $f3
    ctx->pc = 0x60c4f0u;
    ctx->f[8] = FPU_SUB_S(ctx->f[4], ctx->f[3]);
    // 0x60c4f4: 0x460d5b02  mul.s       $f12, $f11, $f13
    ctx->pc = 0x60c4f4u;
    ctx->f[12] = FPU_MUL_S(ctx->f[11], ctx->f[13]);
    // 0x60c4f8: 0xc4a70000  lwc1        $f7, 0x0($a1)
    ctx->pc = 0x60c4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x60c4fc: 0x46024882  mul.s       $f2, $f9, $f2
    ctx->pc = 0x60c4fcu;
    ctx->f[2] = FPU_MUL_S(ctx->f[9], ctx->f[2]);
    // 0x60c500: 0x46010181  sub.s       $f6, $f0, $f1
    ctx->pc = 0x60c500u;
    ctx->f[6] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x60c504: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x60c504u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x60c508: 0x46040101  sub.s       $f4, $f0, $f4
    ctx->pc = 0x60c508u;
    ctx->f[4] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x60c50c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x60c50cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x60c510: 0x460a2802  mul.s       $f0, $f5, $f10
    ctx->pc = 0x60c510u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[10]);
    // 0x60c514: 0x460c1080  add.s       $f2, $f2, $f12
    ctx->pc = 0x60c514u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
    // 0x60c518: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x60c518u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x60c51c: 0x46065982  mul.s       $f6, $f11, $f6
    ctx->pc = 0x60c51cu;
    ctx->f[6] = FPU_MUL_S(ctx->f[11], ctx->f[6]);
    // 0x60c520: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x60c520u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x60c524: 0x460a3a82  mul.s       $f10, $f7, $f10
    ctx->pc = 0x60c524u;
    ctx->f[10] = FPU_MUL_S(ctx->f[7], ctx->f[10]);
    // 0x60c528: 0x46083a02  mul.s       $f8, $f7, $f8
    ctx->pc = 0x60c528u;
    ctx->f[8] = FPU_MUL_S(ctx->f[7], ctx->f[8]);
    // 0x60c52c: 0x46044802  mul.s       $f0, $f9, $f4
    ctx->pc = 0x60c52cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[9], ctx->f[4]);
    // 0x60c530: 0x46032942  mul.s       $f5, $f5, $f3
    ctx->pc = 0x60c530u;
    ctx->f[5] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x60c534: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x60c534u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x60c538: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x60c538u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x60c53c: 0x46054200  add.s       $f8, $f8, $f5
    ctx->pc = 0x60c53cu;
    ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[5]);
    // 0x60c540: 0x460a3180  add.s       $f6, $f6, $f10
    ctx->pc = 0x60c540u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[10]);
    // 0x60c544: 0x46034a42  mul.s       $f9, $f9, $f3
    ctx->pc = 0x60c544u;
    ctx->f[9] = FPU_MUL_S(ctx->f[9], ctx->f[3]);
    // 0x60c548: 0x460d39c2  mul.s       $f7, $f7, $f13
    ctx->pc = 0x60c548u;
    ctx->f[7] = FPU_MUL_S(ctx->f[7], ctx->f[13]);
    // 0x60c54c: 0x46045ac2  mul.s       $f11, $f11, $f4
    ctx->pc = 0x60c54cu;
    ctx->f[11] = FPU_MUL_S(ctx->f[11], ctx->f[4]);
    // 0x60c550: 0x46026036  c.le.s      $f12, $f2
    ctx->pc = 0x60c550u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c554: 0x46093180  add.s       $f6, $f6, $f9
    ctx->pc = 0x60c554u;
    ctx->f[6] = FPU_ADD_S(ctx->f[6], ctx->f[9]);
    // 0x60c558: 0x46070840  add.s       $f1, $f1, $f7
    ctx->pc = 0x60c558u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[7]);
    // 0x60c55c: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x60C55Cu;
    {
        const bool branch_taken_0x60c55c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x60C560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C55Cu;
        // 0x60c560: 0x460b4200  add.s       $f8, $f8, $f11 (Delay Slot)
        ctx->f[8] = FPU_ADD_S(ctx->f[8], ctx->f[11]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60c55c) {
            ctx->pc = 0x60C594u;
            goto label_60c594;
        }
    }
    ctx->pc = 0x60C564u;
    // 0x60c564: 0x46016036  c.le.s      $f12, $f1
    ctx->pc = 0x60c564u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c568: 0x0  nop
    ctx->pc = 0x60c568u;
    // NOP
    // 0x60c56c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x60C56Cu;
    {
        const bool branch_taken_0x60c56c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c56c) {
            ctx->pc = 0x60C594u;
            goto label_60c594;
        }
    }
    ctx->pc = 0x60C574u;
    // 0x60c574: 0x46086036  c.le.s      $f12, $f8
    ctx->pc = 0x60c574u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[8])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c578: 0x0  nop
    ctx->pc = 0x60c578u;
    // NOP
    // 0x60c57c: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x60C57Cu;
    {
        const bool branch_taken_0x60c57c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c57c) {
            ctx->pc = 0x60C594u;
            goto label_60c594;
        }
    }
    ctx->pc = 0x60C584u;
    // 0x60c584: 0x46066036  c.le.s      $f12, $f6
    ctx->pc = 0x60c584u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[12], ctx->f[6])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c588: 0x0  nop
    ctx->pc = 0x60c588u;
    // NOP
    // 0x60c58c: 0x45010013  bc1t        . + 4 + (0x13 << 2)
    ctx->pc = 0x60C58Cu;
    {
        const bool branch_taken_0x60c58c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c58c) {
            ctx->pc = 0x60C5DCu;
            goto label_60c5dc;
        }
    }
    ctx->pc = 0x60C594u;
label_60c594:
    // 0x60c594: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x60c594u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60c598: 0x0  nop
    ctx->pc = 0x60c598u;
    // NOP
    // 0x60c59c: 0x46001036  c.le.s      $f2, $f0
    ctx->pc = 0x60c59cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c5a0: 0x0  nop
    ctx->pc = 0x60c5a0u;
    // NOP
    // 0x60c5a4: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x60C5A4u;
    {
        const bool branch_taken_0x60c5a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c5a4) {
            ctx->pc = 0x60C5E4u;
            goto label_60c5e4;
        }
    }
    ctx->pc = 0x60C5ACu;
    // 0x60c5ac: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x60c5acu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c5b0: 0x0  nop
    ctx->pc = 0x60c5b0u;
    // NOP
    // 0x60c5b4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x60C5B4u;
    {
        const bool branch_taken_0x60c5b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c5b4) {
            ctx->pc = 0x60C5E4u;
            goto label_60c5e4;
        }
    }
    ctx->pc = 0x60C5BCu;
    // 0x60c5bc: 0x46004036  c.le.s      $f8, $f0
    ctx->pc = 0x60c5bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[8], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c5c0: 0x0  nop
    ctx->pc = 0x60c5c0u;
    // NOP
    // 0x60c5c4: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x60C5C4u;
    {
        const bool branch_taken_0x60c5c4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c5c4) {
            ctx->pc = 0x60C5E4u;
            goto label_60c5e4;
        }
    }
    ctx->pc = 0x60C5CCu;
    // 0x60c5cc: 0x46003036  c.le.s      $f6, $f0
    ctx->pc = 0x60c5ccu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[6], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60c5d0: 0x0  nop
    ctx->pc = 0x60c5d0u;
    // NOP
    // 0x60c5d4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x60C5D4u;
    {
        const bool branch_taken_0x60c5d4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60c5d4) {
            ctx->pc = 0x60C5E4u;
            goto label_60c5e4;
        }
    }
    ctx->pc = 0x60C5DCu;
label_60c5dc:
    // 0x60c5dc: 0x3e00008  jr          $ra
    ctx->pc = 0x60C5DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60C5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C5DCu;
        // 0x60c5e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60C5DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60C5E4u;
label_60c5e4:
    // 0x60c5e4: 0x3e00008  jr          $ra
    ctx->pc = 0x60C5E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60C5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60C5E4u;
        // 0x60c5e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60C5E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60C5ECu;
    // 0x60c5ec: 0x0  nop
    ctx->pc = 0x60c5ecu;
    // NOP
}
