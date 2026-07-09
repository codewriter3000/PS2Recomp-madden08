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

// Function: sub_00810F68
// Address: 0x810f68 - 0x811028
void sub_00810F68_0x810f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00810F68_0x810f68");
#endif

    ctx->pc = 0x810f68u;

    // 0x810f68: 0xc4800000  lwc1        $f0, 0x0($a0)
    ctx->pc = 0x810f68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810f6c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x810f6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x810f70: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x810f70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x810f74: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x810f74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x810f78: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x810f78u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x810f7c: 0x2463d690  addiu       $v1, $v1, -0x2970
    ctx->pc = 0x810f7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956688));
    // 0x810f80: 0xc4800008  lwc1        $f0, 0x8($a0)
    ctx->pc = 0x810f80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x810f84: 0xe7a10024  swc1        $f1, 0x24($sp)
    ctx->pc = 0x810f84u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x810f88: 0xe7a00028  swc1        $f0, 0x28($sp)
    ctx->pc = 0x810f88u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x810f8c: 0xd87f0000  lqc2        $vf31, 0x0($v1)
    ctx->pc = 0x810f8cu;
    ctx->vu0_vf[31] = _mm_castsi128_ps(FAST_READ128(0x88D690u));
    // 0x810f90: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x810f90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x810f94: 0x61c00  sll         $v1, $a2, 16
    ctx->pc = 0x810f94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x810f98: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x810f98u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x810f9c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x810f9cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x810fa0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x810fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x810fa4: 0x24e74000  addiu       $a3, $a3, 0x4000
    ctx->pc = 0x810fa4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16384));
    // 0x810fa8: 0x51400  sll         $v0, $a1, 16
    ctx->pc = 0x810fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x810fac: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x810facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x810fb0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x810fb0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x810fb4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x810fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x810fb8: 0x24c64000  addiu       $a2, $a2, 0x4000
    ctx->pc = 0x810fb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16384));
    // 0x810fbc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x810fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x810fc0: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x810fc0u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x810fc4: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x810fc4u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x810fc8: 0x24a54000  addiu       $a1, $a1, 0x4000
    ctx->pc = 0x810fc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16384));
    // 0x810fcc: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x810fccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x810fd0: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x810fd0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x810fd4: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x810fd4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x810fd8: 0xafa60014  sw          $a2, 0x14($sp)
    ctx->pc = 0x810fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 6));
    // 0x810fdc: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x810fdcu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x810fe0: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x810fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x810fe4: 0x27a30010  addiu       $v1, $sp, 0x10
    ctx->pc = 0x810fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x810fe8: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x810fe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x810fec: 0xd8430000  lqc2        $vf3, 0x0($v0)
    ctx->pc = 0x810fecu;
    ctx->vu0_vf[3] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x810ff0: 0xdba10000  lqc2        $vf1, 0x0($sp)
    ctx->pc = 0x810ff0u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x810ff4: 0xd8620000  lqc2        $vf2, 0x0($v1)
    ctx->pc = 0x810ff4u;
    ctx->vu0_vf[2] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x810ff8: 0x0  nop
    ctx->pc = 0x810ff8u;
    // NOP
    // 0x810ffc: 0x0  nop
    ctx->pc = 0x810ffcu;
    // NOP
    // 0x811000: 0x0  nop
    ctx->pc = 0x811000u;
    // NOP
    // 0x811004: 0x4a0008f8  vcallms     0x118
    ctx->pc = 0x811004u;
    {     ctx->vu0_tpc = 0x118;     runtime->executeVU0Microprogram(rdram, ctx, 0x118); }
    // 0x811008: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x811008u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x81100c: 0x4a000e78  vcallms     0x1C8
    ctx->pc = 0x81100cu;
    {     ctx->vu0_tpc = 0x1C8;     runtime->executeVU0Microprogram(rdram, ctx, 0x1C8); }
    // 0x811010: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x811010u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x811014: 0x4a000038  vcallms     0x0
    ctx->pc = 0x811014u;
    {     ctx->vu0_tpc = 0x0;     runtime->executeVU0Microprogram(rdram, ctx, 0x0); }
    // 0x811018: 0x48a00001  qmtc2.i     $zero, $vf0
    ctx->pc = 0x811018u;
    ctx->vu0_vf[0] = _mm_castsi128_ps(GPR_VEC(ctx, 0));
    // 0x81101c: 0x3e00008  jr          $ra
    ctx->pc = 0x81101Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x811020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81101Cu;
        // 0x811020: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81101Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x811024u;
    // 0x811024: 0x0  nop
    ctx->pc = 0x811024u;
    // NOP
}
