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

// Function: sub_007ED848
// Address: 0x7ed848 - 0x7ed8b8
void sub_007ED848_0x7ed848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007ED848_0x7ed848");
#endif

    switch (ctx->pc) {
        case 0x7ed85cu: goto label_7ed85c;
        default: break;
    }

    ctx->pc = 0x7ed848u;

    // 0x7ed848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ed848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ed84c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ed84cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ed850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ed850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ed854: 0xc1fb860  jal         func_7EE180
    ctx->pc = 0x7ED854u;
    SET_GPR_U32(ctx, 31, 0x7ED85Cu);
    ctx->pc = 0x7ED858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ED854u;
    // 0x7ed858: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE180u, 0x7ED854u, 0x7ED85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ED85Cu;
label_7ed85c:
    // 0x7ed85c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x7ed85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x7ed860: 0x2463cdc0  addiu       $v1, $v1, -0x3240
    ctx->pc = 0x7ed860u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954432));
    // 0x7ed864: 0xd8610000  lqc2        $vf1, 0x0($v1)
    ctx->pc = 0x7ed864u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(FAST_READ128(0x88CDC0u));
    // 0x7ed868: 0xd8530000  lqc2        $vf19, 0x0($v0)
    ctx->pc = 0x7ed868u;
    ctx->vu0_vf[19] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ed86c: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7ed86cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x7ed870: 0xd8540000  lqc2        $vf20, 0x0($v0)
    ctx->pc = 0x7ed870u;
    ctx->vu0_vf[20] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ed874: 0x32020002  andi        $v0, $s0, 0x2
    ctx->pc = 0x7ed874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)2);
    // 0x7ed878: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7ED878u;
    {
        const bool branch_taken_0x7ed878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7ED87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED878u;
        // 0x7ed87c: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ed878) {
            ctx->pc = 0x7ED888u;
            goto label_7ed888;
        }
    }
    ctx->pc = 0x7ED880u;
    // 0x7ed880: 0x2442cdd0  addiu       $v0, $v0, -0x3230
    ctx->pc = 0x7ed880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954448));
    // 0x7ed884: 0xd8410000  lqc2        $vf1, 0x0($v0)
    ctx->pc = 0x7ed884u;
    ctx->vu0_vf[1] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 2), 0)));
label_7ed888:
    // 0x7ed888: 0x4be19cea  vmul.xyzw   $vf19, $vf19, $vf1
    ctx->pc = 0x7ed888u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[19], ctx->vu0_vf[1]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[19] = PS2_VBLEND(ctx->vu0_vf[19], res, _mm_castsi128_ps(mask)); }
    // 0x7ed88c: 0x32030003  andi        $v1, $s0, 0x3
    ctx->pc = 0x7ed88cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
    // 0x7ed890: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x7ed890u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x7ed894: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x7ed894u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x7ed898: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ed898u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ed89c: 0x3100b  movn        $v0, $zero, $v1
    ctx->pc = 0x7ed89cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x7ed8a0: 0x4bf3a52a  vmul.xyzw   $vf20, $vf20, $vf19
    ctx->pc = 0x7ed8a0u;
    { __m128 res = PS2_VMUL(ctx->vu0_vf[20], ctx->vu0_vf[19]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[20] = PS2_VBLEND(ctx->vu0_vf[20], res, _mm_castsi128_ps(mask)); }
    // 0x7ed8a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ed8a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ed8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ed8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ed8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7ED8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7ED8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ED8ACu;
        // 0x7ed8b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7ED8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7ED8B4u;
    // 0x7ed8b4: 0x0  nop
    ctx->pc = 0x7ed8b4u;
    // NOP
}
