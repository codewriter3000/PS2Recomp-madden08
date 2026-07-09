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

// Function: FUN_0075c6a0
// Address: 0x75c6a0 - 0x75c768
void FUN_0075c6a0_0x75c6a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075c6a0_0x75c6a0");
#endif

    ctx->pc = 0x75c6a0u;

    // 0x75c6a0: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x75c6a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x75c6a4: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x75c6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x75c6a8: 0x2442ceb0  addiu       $v0, $v0, -0x3150
    ctx->pc = 0x75c6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954672));
    // 0x75c6ac: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x75c6acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x75c6b0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x75c6b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x75c6b4: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x75c6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x75c6b8: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x75c6b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x75c6bc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x75c6bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x75c6c0: 0x24c67c00  addiu       $a2, $a2, 0x7C00
    ctx->pc = 0x75c6c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 31744));
    // 0x75c6c4: 0xdc430038  ld          $v1, 0x38($v0)
    ctx->pc = 0x75c6c4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x75c6c8: 0x3c014300  lui         $at, 0x4300
    ctx->pc = 0x75c6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17152 << 16));
    // 0x75c6cc: 0x44814800  mtc1        $at, $f9
    ctx->pc = 0x75c6ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[9], &bits, sizeof(bits)); }
    // 0x75c6d0: 0xfca30030  sd          $v1, 0x30($a1)
    ctx->pc = 0x75c6d0u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 48), GPR_U64(ctx, 3));
    // 0x75c6d4: 0xc4800004  lwc1        $f0, 0x4($a0)
    ctx->pc = 0x75c6d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c6d8: 0xc481001c  lwc1        $f1, 0x1C($a0)
    ctx->pc = 0x75c6d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x75c6dc: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x75c6dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x75c6e0: 0xc4850018  lwc1        $f5, 0x18($a0)
    ctx->pc = 0x75c6e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x75c6e4: 0xc4820010  lwc1        $f2, 0x10($a0)
    ctx->pc = 0x75c6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x75c6e8: 0xc4830014  lwc1        $f3, 0x14($a0)
    ctx->pc = 0x75c6e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x75c6ec: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x75c6ecu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x75c6f0: 0x46050002  mul.s       $f0, $f0, $f5
    ctx->pc = 0x75c6f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[5]);
    // 0x75c6f4: 0x46011100  add.s       $f4, $f2, $f1
    ctx->pc = 0x75c6f4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x75c6f8: 0x46001940  add.s       $f5, $f3, $f0
    ctx->pc = 0x75c6f8u;
    ctx->f[5] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x75c6fc: 0x46011181  sub.s       $f6, $f2, $f1
    ctx->pc = 0x75c6fcu;
    ctx->f[6] = FPU_SUB_S(ctx->f[2], ctx->f[1]);
    // 0x75c700: 0xe4a40024  swc1        $f4, 0x24($a1)
    ctx->pc = 0x75c700u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 36), bits); }
    // 0x75c704: 0x460019c1  sub.s       $f7, $f3, $f0
    ctx->pc = 0x75c704u;
    ctx->f[7] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x75c708: 0x46001201  sub.s       $f8, $f2, $f0
    ctx->pc = 0x75c708u;
    ctx->f[8] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x75c70c: 0xe4a50028  swc1        $f5, 0x28($a1)
    ctx->pc = 0x75c70cu;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 40), bits); }
    // 0x75c710: 0x46011900  add.s       $f4, $f3, $f1
    ctx->pc = 0x75c710u;
    ctx->f[4] = FPU_ADD_S(ctx->f[3], ctx->f[1]);
    // 0x75c714: 0xe4a60000  swc1        $f6, 0x0($a1)
    ctx->pc = 0x75c714u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x75c718: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x75c718u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x75c71c: 0xe4a70004  swc1        $f7, 0x4($a1)
    ctx->pc = 0x75c71cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x75c720: 0x460118c1  sub.s       $f3, $f3, $f1
    ctx->pc = 0x75c720u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x75c724: 0xe4a8000c  swc1        $f8, 0xC($a1)
    ctx->pc = 0x75c724u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 12), bits); }
    // 0x75c728: 0xe4a40010  swc1        $f4, 0x10($a1)
    ctx->pc = 0x75c728u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 16), bits); }
    // 0x75c72c: 0xe4a20018  swc1        $f2, 0x18($a1)
    ctx->pc = 0x75c72cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 24), bits); }
    // 0x75c730: 0xe4a3001c  swc1        $f3, 0x1C($a1)
    ctx->pc = 0x75c730u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 28), bits); }
    // 0x75c734: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x75c734u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x75c738: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x75c738u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x75c73c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x75c73cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x75c740: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x75c740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x75c744: 0xaca30038  sw          $v1, 0x38($a1)
    ctx->pc = 0x75c744u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 3));
    // 0x75c748: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x75c748u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x75c74c: 0x46090002  mul.s       $f0, $f0, $f9
    ctx->pc = 0x75c74cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[9]);
    // 0x75c750: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x75c750u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x75c754: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x75c754u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x75c758: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x75c758u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x75c75c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x75c75cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x75c760: 0x3e00008  jr          $ra
    ctx->pc = 0x75C760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75C764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75C760u;
        // 0x75c764: 0xaca30038  sw          $v1, 0x38($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 56), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75C760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75C768u;
}
