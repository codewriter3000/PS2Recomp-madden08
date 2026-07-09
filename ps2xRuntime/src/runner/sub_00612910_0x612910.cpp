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

// Function: sub_00612910
// Address: 0x612910 - 0x612a30
void sub_00612910_0x612910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00612910_0x612910");
#endif

    ctx->pc = 0x612910u;

    // 0x612910: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x612910u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612914: 0x0  nop
    ctx->pc = 0x612914u;
    // NOP
    // 0x612918: 0x460c0036  c.le.s      $f0, $f12
    ctx->pc = 0x612918u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61291c: 0x0  nop
    ctx->pc = 0x61291cu;
    // NOP
    // 0x612920: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x612920u;
    {
        const bool branch_taken_0x612920 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612920u;
        // 0x612924: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612920) {
            ctx->pc = 0x612938u;
            goto label_612938;
        }
    }
    ctx->pc = 0x612928u;
    // 0x612928: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x612928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61292c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61292cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612930: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x612930u;
    {
        const bool branch_taken_0x612930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x612934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612930u;
        // 0x612934: 0x46006329  min.s       $f12, $f12, $f0 (Delay Slot)
        ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x612930) {
            ctx->pc = 0x61293Cu;
            goto label_61293c;
        }
    }
    ctx->pc = 0x612938u;
label_612938:
    // 0x612938: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x612938u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
label_61293c:
    // 0x61293c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x61293cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x612940: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x612940u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x612944: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x612944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x612948: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x612948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61294c: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x61294cu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612950: 0x0  nop
    ctx->pc = 0x612950u;
    // NOP
    // 0x612954: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x612954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x612958: 0x44821000  mtc1        $v0, $f2
    ctx->pc = 0x612958u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61295c: 0x0  nop
    ctx->pc = 0x61295cu;
    // NOP
    // 0x612960: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x612960u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x612964: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x612964u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x612968: 0x460c0841  sub.s       $f1, $f1, $f12
    ctx->pc = 0x612968u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[12]);
    // 0x61296c: 0x90c20002  lbu         $v0, 0x2($a2)
    ctx->pc = 0x61296cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x612970: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x612970u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x612974: 0x90c40003  lbu         $a0, 0x3($a2)
    ctx->pc = 0x612974u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x612978: 0x44822000  mtc1        $v0, $f4
    ctx->pc = 0x612978u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x61297c: 0x0  nop
    ctx->pc = 0x61297cu;
    // NOP
    // 0x612980: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x612980u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x612984: 0x46020882  mul.s       $f2, $f1, $f2
    ctx->pc = 0x612984u;
    ctx->f[2] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x612988: 0x44831800  mtc1        $v1, $f3
    ctx->pc = 0x612988u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x61298c: 0x0  nop
    ctx->pc = 0x61298cu;
    // NOP
    // 0x612990: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x612990u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x612994: 0x46040902  mul.s       $f4, $f1, $f4
    ctx->pc = 0x612994u;
    ctx->f[4] = FPU_MUL_S(ctx->f[1], ctx->f[4]);
    // 0x612998: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x612998u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x61299c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x61299cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6129a0: 0x0  nop
    ctx->pc = 0x6129a0u;
    // NOP
    // 0x6129a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6129a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6129a8: 0x460308c2  mul.s       $f3, $f1, $f3
    ctx->pc = 0x6129a8u;
    ctx->f[3] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x6129ac: 0x46001164  .word       0x46001164                   # cvt.w.s     $f5, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6129acu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[5], &tmp, sizeof(tmp)); }
    // 0x6129b0: 0x44032800  mfc1        $v1, $f5
    ctx->pc = 0x6129b0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[5], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x6129b4: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x6129b4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6129b8: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x6129b8u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6129bc: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x6129bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x6129c0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x6129c0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6129c4: 0x0  nop
    ctx->pc = 0x6129c4u;
    // NOP
    // 0x6129c8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6129c8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6129cc: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x6129ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x6129d0: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x6129d0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x6129d4: 0x46001824  .word       0x46001824                   # cvt.w.s     $f0, $f3 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6129d4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[3]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6129d8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6129d8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6129dc: 0xa0c20001  sb          $v0, 0x1($a2)
    ctx->pc = 0x6129dcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x6129e0: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x6129e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x6129e4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x6129e4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6129e8: 0x0  nop
    ctx->pc = 0x6129e8u;
    // NOP
    // 0x6129ec: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x6129ecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x6129f0: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x6129f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x6129f4: 0x46002100  add.s       $f4, $f4, $f0
    ctx->pc = 0x6129f4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[0]);
    // 0x6129f8: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6129f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6129fc: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6129fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x612a00: 0xa0c20002  sb          $v0, 0x2($a2)
    ctx->pc = 0x612a00u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x612a04: 0x90a30003  lbu         $v1, 0x3($a1)
    ctx->pc = 0x612a04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x612a08: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x612a08u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612a0c: 0x0  nop
    ctx->pc = 0x612a0cu;
    // NOP
    // 0x612a10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x612a10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x612a14: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x612a14u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x612a18: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x612a18u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x612a1c: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x612a1cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x612a20: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x612a20u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x612a24: 0x3e00008  jr          $ra
    ctx->pc = 0x612A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612A24u;
        // 0x612a28: 0xa0c20003  sb          $v0, 0x3($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x612A2Cu;
    // 0x612a2c: 0x0  nop
    ctx->pc = 0x612a2cu;
    // NOP
}
