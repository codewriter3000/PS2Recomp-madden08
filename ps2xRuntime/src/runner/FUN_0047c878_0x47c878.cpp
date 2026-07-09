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

// Function: FUN_0047c878
// Address: 0x47c878 - 0x47c8f0
void FUN_0047c878_0x47c878(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c878_0x47c878");
#endif

    switch (ctx->pc) {
        case 0x47c8e4u: goto label_47c8e4;
        default: break;
    }

    ctx->pc = 0x47c878u;

    // 0x47c878: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47c878u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47c87c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x47c87cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47c880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c884: 0xc73814  dsllv       $a3, $a3, $a2
    ctx->pc = 0x47c884u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x47c888: 0x64e7ffff  daddiu      $a3, $a3, -0x1
    ctx->pc = 0x47c888u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)4294967295);
    // 0x47c88c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x47c88cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c890: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x47c890u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x47c894: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47c894u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x47c898: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x47c898u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x47c89c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x47c89cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47c8a0: 0x474024  and         $t0, $v0, $a3
    ctx->pc = 0x47c8a0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x47c8a4: 0x64840  sll         $t1, $a2, 1
    ctx->pc = 0x47c8a4u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x47c8a8: 0x1284014  dsllv       $t0, $t0, $t1
    ctx->pc = 0x47c8a8u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << (GPR_U32(ctx, 9) & 0x3F));
    // 0x47c8ac: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x47c8acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x47c8b0: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47c8b0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x47c8b4: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x47c8b4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x47c8b8: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x47c8b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c8bc: 0x471824  and         $v1, $v0, $a3
    ctx->pc = 0x47c8bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x47c8c0: 0xc31814  dsllv       $v1, $v1, $a2
    ctx->pc = 0x47c8c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x47c8c4: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x47c8c4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x47c8c8: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47c8c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x47c8cc: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x47c8ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x47c8d0: 0x473824  and         $a3, $v0, $a3
    ctx->pc = 0x47c8d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x47c8d4: 0x1034025  or          $t0, $t0, $v1
    ctx->pc = 0x47c8d4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 3));
    // 0x47c8d8: 0x1072825  or          $a1, $t0, $a3
    ctx->pc = 0x47c8d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x47c8dc: 0xc1d2590  jal         func_749640
    ctx->pc = 0x47C8DCu;
    SET_GPR_U32(ctx, 31, 0x47C8E4u);
    ctx->pc = 0x47C8E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C8DCu;
    // 0x47c8e0: 0x1263021  addu        $a2, $t1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x47C8DCu, 0x47C8E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C8E4u;
label_47c8e4:
    // 0x47c8e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c8e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x47C8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C8E8u;
        // 0x47c8ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C8F0u;
}
