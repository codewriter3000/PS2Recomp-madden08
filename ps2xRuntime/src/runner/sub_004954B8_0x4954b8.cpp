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

// Function: sub_004954B8
// Address: 0x4954b8 - 0x495550
void sub_004954B8_0x4954b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004954B8_0x4954b8");
#endif

    ctx->pc = 0x4954b8u;

    // 0x4954b8: 0x94830b98  lhu         $v1, 0xB98($a0)
    ctx->pc = 0x4954b8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2968)));
    // 0x4954bc: 0x94a70b98  lhu         $a3, 0xB98($a1)
    ctx->pc = 0x4954bcu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2968)));
    // 0x4954c0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4954c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4954c4: 0xc4810b18  lwc1        $f1, 0xB18($a0)
    ctx->pc = 0x4954c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4954c8: 0x31d03  sra         $v1, $v1, 20
    ctx->pc = 0x4954c8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 20));
    // 0x4954cc: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x4954ccu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x4954d0: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x4954d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x4954d4: 0x73d03  sra         $a3, $a3, 20
    ctx->pc = 0x4954d4u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 20));
    // 0x4954d8: 0x34fc2  srl         $t1, $v1, 31
    ctx->pc = 0x4954d8u;
    SET_GPR_S32(ctx, 9, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x4954dc: 0x94880bae  lhu         $t0, 0xBAE($a0)
    ctx->pc = 0x4954dcu;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2990)));
    // 0x4954e0: 0xc4a00b18  lwc1        $f0, 0xB18($a1)
    ctx->pc = 0x4954e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 2840)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4954e4: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x4954e4u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x4954e8: 0x94a20bb0  lhu         $v0, 0xBB0($a1)
    ctx->pc = 0x4954e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2992)));
    // 0x4954ec: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x4954ecu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x4954f0: 0x757c2  srl         $t2, $a3, 31
    ctx->pc = 0x4954f0u;
    SET_GPR_S32(ctx, 10, (int32_t)SRL32(GPR_U32(ctx, 7), 31));
    // 0x4954f4: 0x460008a4  .word       0x460008A4                   # cvt.w.s     $f2, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4954f4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x4954f8: 0x44051000  mfc1        $a1, $f2
    ctx->pc = 0x4954f8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x4954fc: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x4954fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x495500: 0x73c03  sra         $a3, $a3, 16
    ctx->pc = 0x495500u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 16));
    // 0x495504: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x495504u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x495508: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x495508u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x49550c: 0xea3821  addu        $a3, $a3, $t2
    ctx->pc = 0x49550cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 10)));
    // 0x495510: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x495510u;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x495514: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x495514u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x495518: 0x84503  sra         $t0, $t0, 20
    ctx->pc = 0x495518u;
    SET_GPR_S32(ctx, 8, SRA32(GPR_S32(ctx, 8), 20));
    // 0x49551c: 0x31843  sra         $v1, $v1, 1
    ctx->pc = 0x49551cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 1));
    // 0x495520: 0x21503  sra         $v0, $v0, 20
    ctx->pc = 0x495520u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 20));
    // 0x495524: 0x73843  sra         $a3, $a3, 1
    ctx->pc = 0x495524u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 1));
    // 0x495528: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x495528u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x49552c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x49552cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x495530: 0x52903  sra         $a1, $a1, 4
    ctx->pc = 0x495530u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 4));
    // 0x495534: 0x42103  sra         $a0, $a0, 4
    ctx->pc = 0x495534u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 4));
    // 0x495538: 0x1054021  addu        $t0, $t0, $a1
    ctx->pc = 0x495538u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 5)));
    // 0x49553c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x49553cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x495540: 0x481023  subu        $v0, $v0, $t0
    ctx->pc = 0x495540u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x495544: 0x3e00008  jr          $ra
    ctx->pc = 0x495544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x495548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495544u;
        // 0x495548: 0xc21021  addu        $v0, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x495544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49554Cu;
    // 0x49554c: 0x0  nop
    ctx->pc = 0x49554cu;
    // NOP
}
