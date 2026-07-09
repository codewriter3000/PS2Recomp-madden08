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

// Function: FUN_0052c4b0
// Address: 0x52c4b0 - 0x52c590
void FUN_0052c4b0_0x52c4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052c4b0_0x52c4b0");
#endif

    switch (ctx->pc) {
        case 0x52c4d8u: goto label_52c4d8;
        case 0x52c4ecu: goto label_52c4ec;
        default: break;
    }

    ctx->pc = 0x52c4b0u;

    // 0x52c4b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x52c4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x52c4b4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x52c4b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x52c4b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x52c4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52c4bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x52c4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c4c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x52c4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x52c4c4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x52c4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x52c4c8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x52c4c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c4cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52c4ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52c4d0: 0xc147480  jal         func_51D200
    ctx->pc = 0x52C4D0u;
    SET_GPR_U32(ctx, 31, 0x52C4D8u);
    ctx->pc = 0x52C4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C4D0u;
    // 0x52c4d4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x52C4D0u, 0x52C4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C4D8u;
label_52c4d8:
    // 0x52c4d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52c4d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c4dc: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x52C4DCu;
    {
        const bool branch_taken_0x52c4dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x52c4dc) {
            ctx->pc = 0x52C568u;
            goto label_52c568;
        }
    }
    ctx->pc = 0x52C4E4u;
    // 0x52c4e4: 0xc14b164  jal         func_52C590
    ctx->pc = 0x52C4E4u;
    SET_GPR_U32(ctx, 31, 0x52C4ECu);
    ctx->pc = 0x52C4E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52C4E4u;
    // 0x52c4e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52C590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C590u, 0x52C4E4u, 0x52C4ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52C4ECu;
label_52c4ec:
    // 0x52c4ec: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x52C4ECu;
    {
        const bool branch_taken_0x52c4ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52c4ec) {
            ctx->pc = 0x52C568u;
            goto label_52c568;
        }
    }
    ctx->pc = 0x52C4F4u;
    // 0x52c4f4: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x52c4f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x52c4f8: 0x3c0140a2  lui         $at, 0x40A2
    ctx->pc = 0x52c4f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16546 << 16));
    // 0x52c4fc: 0x34218f5c  ori         $at, $at, 0x8F5C
    ctx->pc = 0x52c4fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36700);
    // 0x52c500: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52c500u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52c504: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x52c504u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x52c508: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x52c508u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52c50c: 0x0  nop
    ctx->pc = 0x52c50cu;
    // NOP
    // 0x52c510: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x52C510u;
    {
        const bool branch_taken_0x52c510 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x52C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C510u;
        // 0x52c514: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52c510) {
            ctx->pc = 0x52C568u;
            goto label_52c568;
        }
    }
    ctx->pc = 0x52C518u;
    // 0x52c518: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52c518u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52c51c: 0x0  nop
    ctx->pc = 0x52c51cu;
    // NOP
    // 0x52c520: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x52c520u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x52c524: 0x0  nop
    ctx->pc = 0x52c524u;
    // NOP
    // 0x52c528: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x52C528u;
    {
        const bool branch_taken_0x52c528 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x52c528) {
            ctx->pc = 0x52C52Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52C528u;
            // 0x52c52c: 0x46011081  sub.s       $f2, $f2, $f1 (Delay Slot)
            ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x52C534u;
            goto label_52c534;
        }
    }
    ctx->pc = 0x52C530u;
    // 0x52c530: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x52c530u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
label_52c534:
    // 0x52c534: 0x3c013d3d  lui         $at, 0x3D3D
    ctx->pc = 0x52c534u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15677 << 16));
    // 0x52c538: 0x3421bf2b  ori         $at, $at, 0xBF2B
    ctx->pc = 0x52c538u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)48939);
    // 0x52c53c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x52c53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x52c540: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x52c540u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x52c544: 0x3c01c963  lui         $at, 0xC963
    ctx->pc = 0x52c544u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)51555 << 16));
    // 0x52c548: 0x34218e39  ori         $at, $at, 0x8E39
    ctx->pc = 0x52c548u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)36409);
    // 0x52c54c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52c54cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x52c550: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x52c550u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x52c554: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x52c554u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x52c558: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x52c558u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x52c55c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x52c55cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x52c560: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x52c560u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x52c564: 0x439024  and         $s2, $v0, $v1
    ctx->pc = 0x52c564u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_52c568:
    // 0x52c568: 0x56200001  bnel        $s1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x52C568u;
    {
        const bool branch_taken_0x52c568 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x52c568) {
            ctx->pc = 0x52C56Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52C568u;
            // 0x52c56c: 0xa2330000  sb          $s3, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52C570u;
            goto label_52c570;
        }
    }
    ctx->pc = 0x52C570u;
label_52c570:
    // 0x52c570: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x52c570u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52c574: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x52c574u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52c578: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x52c578u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52c57c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x52c57cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52c580: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x52c580u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52c584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52c584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52c588: 0x3e00008  jr          $ra
    ctx->pc = 0x52C588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52C588u;
        // 0x52c58c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52C588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52C590u;
}
