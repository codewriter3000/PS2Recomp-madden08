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

// Function: FUN_0048e3c0
// Address: 0x48e3c0 - 0x48e468
void FUN_0048e3c0_0x48e3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0048e3c0_0x48e3c0");
#endif

    switch (ctx->pc) {
        case 0x48e3fcu: goto label_48e3fc;
        default: break;
    }

    ctx->pc = 0x48e3c0u;

    // 0x48e3c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48e3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48e3c4: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e3c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48e3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x48e3cc: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e3ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e3d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e3d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e3d4: 0x1060001f  beqz        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x48E3D4u;
    {
        const bool branch_taken_0x48e3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E3D4u;
        // 0x48e3d8: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e3d4) {
            ctx->pc = 0x48E454u;
            goto label_48e454;
        }
    }
    ctx->pc = 0x48E3DCu;
    // 0x48e3dc: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e3dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e3e0: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x48E3E0u;
    {
        const bool branch_taken_0x48e3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E3E0u;
        // 0x48e3e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e3e0) {
            ctx->pc = 0x48E458u;
            goto label_48e458;
        }
    }
    ctx->pc = 0x48E3E8u;
    // 0x48e3e8: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e3e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e3ec: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x48E3ECu;
    {
        const bool branch_taken_0x48e3ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E3ECu;
        // 0x48e3f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e3ec) {
            ctx->pc = 0x48E458u;
            goto label_48e458;
        }
    }
    ctx->pc = 0x48E3F4u;
    // 0x48e3f4: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E3F4u;
    SET_GPR_U32(ctx, 31, 0x48E3FCu);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E3F4u, 0x48E3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E3FCu;
label_48e3fc:
    // 0x48e3fc: 0x90430009  lbu         $v1, 0x9($v0)
    ctx->pc = 0x48e3fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x48e400: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x48e400u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e404: 0x0  nop
    ctx->pc = 0x48e404u;
    // NOP
    // 0x48e408: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48e408u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48e40c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e410: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x48e410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48e414: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x48e414u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e418: 0x0  nop
    ctx->pc = 0x48e418u;
    // NOP
    // 0x48e41c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x48e41cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x48e420: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e420u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e424: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e424u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e428: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x48e428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x48e42c: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x48e42cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x48e430: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48e430u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48e434: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e434u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e438: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x48e438u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x48e43c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x48e43cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x48e440: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x48e440u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x48e444: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x48e444u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x48e448: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x48e448u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x48e44c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x48e44cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x48e450: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x48e450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
label_48e454:
    // 0x48e454: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x48e454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_48e458:
    // 0x48e458: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x48e458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48e45c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48e460: 0x3e00008  jr          $ra
    ctx->pc = 0x48E460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E460u;
        // 0x48e464: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E468u;
}
