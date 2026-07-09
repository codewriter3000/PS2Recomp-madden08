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

// Function: FUN_0060b508
// Address: 0x60b508 - 0x60b568
void FUN_0060b508_0x60b508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060b508_0x60b508");
#endif

    ctx->pc = 0x60b508u;

    // 0x60b508: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x60b508u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x60b50c: 0x52840  sll         $a1, $a1, 1
    ctx->pc = 0x60b50cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x60b510: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x60b510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x60b514: 0x94a70000  lhu         $a3, 0x0($a1)
    ctx->pc = 0x60b514u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x60b518: 0x44870000  mtc1        $a3, $f0
    ctx->pc = 0x60b518u;
    { uint32_t bits = GPR_U32(ctx, 7); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x60b51c: 0x0  nop
    ctx->pc = 0x60b51cu;
    // NOP
    // 0x60b520: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x60b520u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x60b524: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x60b524u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x60b528: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x60b528u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x60b52c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x60b52cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x60b530: 0x3048ffff  andi        $t0, $v0, 0xFFFF
    ctx->pc = 0x60b530u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x60b534: 0xe8182b  sltu        $v1, $a3, $t0
    ctx->pc = 0x60b534u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x60b538: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x60B538u;
    {
        const bool branch_taken_0x60b538 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60B53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B538u;
        // 0x60b53c: 0x30c600ff  andi        $a2, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b538) {
            ctx->pc = 0x60B548u;
            goto label_60b548;
        }
    }
    ctx->pc = 0x60B540u;
    // 0x60b540: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x60B540u;
    {
        const bool branch_taken_0x60b540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60B544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B540u;
        // 0x60b544: 0xe81023  subu        $v0, $a3, $t0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60b540) {
            ctx->pc = 0x60B54Cu;
            goto label_60b54c;
        }
    }
    ctx->pc = 0x60B548u;
label_60b548:
    // 0x60b548: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x60b548u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60b54c:
    // 0x60b54c: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x60b54cu;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x60b550: 0x61840  sll         $v1, $a2, 1
    ctx->pc = 0x60b550u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 1));
    // 0x60b554: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x60b554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x60b558: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x60b558u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x60b55c: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x60b55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x60b560: 0x3e00008  jr          $ra
    ctx->pc = 0x60B560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60B564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60B560u;
        // 0x60b564: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60B560u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60B568u;
}
