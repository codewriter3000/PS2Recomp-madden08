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

// Function: FUN_0047c8f0
// Address: 0x47c8f0 - 0x47c988
void FUN_0047c8f0_0x47c8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047c8f0_0x47c8f0");
#endif

    switch (ctx->pc) {
        case 0x47c97cu: goto label_47c97c;
        default: break;
    }

    ctx->pc = 0x47c8f0u;

    // 0x47c8f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47c8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47c8f4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x47c8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47c8f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47c8f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47c8fc: 0xc73814  dsllv       $a3, $a3, $a2
    ctx->pc = 0x47c8fcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x47c900: 0x64e7ffff  daddiu      $a3, $a3, -0x1
    ctx->pc = 0x47c900u;
    SET_GPR_S64(ctx, 7, (int64_t)GPR_S64(ctx, 7) + (int64_t)(int32_t)4294967295);
    // 0x47c904: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x47c904u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c908: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x47c908u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x47c90c: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47c90cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x47c910: 0x44082000  mfc1        $t0, $f4
    ctx->pc = 0x47c910u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x47c914: 0x65040  sll         $t2, $a2, 1
    ctx->pc = 0x47c914u;
    SET_GPR_S32(ctx, 10, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x47c918: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x47c918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47c91c: 0x1071824  and         $v1, $t0, $a3
    ctx->pc = 0x47c91cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
    // 0x47c920: 0x1461021  addu        $v0, $t2, $a2
    ctx->pc = 0x47c920u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 6)));
    // 0x47c924: 0x431814  dsllv       $v1, $v1, $v0
    ctx->pc = 0x47c924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (GPR_U32(ctx, 2) & 0x3F));
    // 0x47c928: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x47c928u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x47c92c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47c92cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x47c930: 0x44022000  mfc1        $v0, $f4
    ctx->pc = 0x47c930u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x47c934: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x47c934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47c938: 0x474824  and         $t1, $v0, $a3
    ctx->pc = 0x47c938u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x47c93c: 0x1494814  dsllv       $t1, $t1, $t2
    ctx->pc = 0x47c93cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (GPR_U32(ctx, 10) & 0x3F));
    // 0x47c940: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x47c940u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x47c944: 0x46000124  .word       0x46000124                   # cvt.w.s     $f4, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47c944u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x47c948: 0x44082000  mfc1        $t0, $f4
    ctx->pc = 0x47c948u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 8, bits); }
    // 0x47c94c: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x47c94cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47c950: 0x1071024  and         $v0, $t0, $a3
    ctx->pc = 0x47c950u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 8) & GPR_U64(ctx, 7));
    // 0x47c954: 0xc21014  dsllv       $v0, $v0, $a2
    ctx->pc = 0x47c954u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (GPR_U32(ctx, 6) & 0x3F));
    // 0x47c958: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x47c958u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x47c95c: 0x46000924  .word       0x46000924                   # cvt.w.s     $f4, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x47c95cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[4], &tmp, sizeof(tmp)); }
    // 0x47c960: 0x44052000  mfc1        $a1, $f4
    ctx->pc = 0x47c960u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[4], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x47c964: 0x691825  or          $v1, $v1, $t1
    ctx->pc = 0x47c964u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 9));
    // 0x47c968: 0xa73824  and         $a3, $a1, $a3
    ctx->pc = 0x47c968u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & GPR_U64(ctx, 7));
    // 0x47c96c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x47c96cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x47c970: 0x63080  sll         $a2, $a2, 2
    ctx->pc = 0x47c970u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x47c974: 0xc1d2590  jal         func_749640
    ctx->pc = 0x47C974u;
    SET_GPR_U32(ctx, 31, 0x47C97Cu);
    ctx->pc = 0x47C978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47C974u;
    // 0x47c978: 0x672825  or          $a1, $v1, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x47C974u, 0x47C97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47C97Cu;
label_47c97c:
    // 0x47c97c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47c97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47c980: 0x3e00008  jr          $ra
    ctx->pc = 0x47C980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47C984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47C980u;
        // 0x47c984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47C980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47C988u;
}
