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

// Function: sub_007C23C0
// Address: 0x7c23c0 - 0x7c2410
void sub_007C23C0_0x7c23c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C23C0_0x7c23c0");
#endif

    ctx->pc = 0x7c23c0u;

    // 0x7c23c0: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x7c23c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x7c23c4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7c23c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7c23c8: 0x34630008  ori         $v1, $v1, 0x8
    ctx->pc = 0x7c23c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8);
    // 0x7c23cc: 0x34420101  ori         $v0, $v0, 0x101
    ctx->pc = 0x7c23ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)257);
    // 0x7c23d0: 0x3c056c08  lui         $a1, 0x6C08
    ctx->pc = 0x7c23d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27656 << 16));
    // 0x7c23d4: 0xfc830000  sd          $v1, 0x0($a0)
    ctx->pc = 0x7c23d4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 3));
    // 0x7c23d8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x7c23d8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x7c23dc: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x7c23dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x7c23e0: 0x24840010  addiu       $a0, $a0, 0x10
    ctx->pc = 0x7c23e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x7c23e4: 0xf8950000  sqc2        $vf21, 0x0($a0)
    ctx->pc = 0x7c23e4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[21]));
    // 0x7c23e8: 0xf8960010  sqc2        $vf22, 0x10($a0)
    ctx->pc = 0x7c23e8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[22]));
    // 0x7c23ec: 0xf8970020  sqc2        $vf23, 0x20($a0)
    ctx->pc = 0x7c23ecu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[23]));
    // 0x7c23f0: 0xf8980030  sqc2        $vf24, 0x30($a0)
    ctx->pc = 0x7c23f0u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[24]));
    // 0x7c23f4: 0xf8930040  sqc2        $vf19, 0x40($a0)
    ctx->pc = 0x7c23f4u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 64), _mm_castps_si128(ctx->vu0_vf[19]));
    // 0x7c23f8: 0xf8940050  sqc2        $vf20, 0x50($a0)
    ctx->pc = 0x7c23f8u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 80), _mm_castps_si128(ctx->vu0_vf[20]));
    // 0x7c23fc: 0xf8990060  sqc2        $vf25, 0x60($a0)
    ctx->pc = 0x7c23fcu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 96), _mm_castps_si128(ctx->vu0_vf[25]));
    // 0x7c2400: 0xf89a0070  sqc2        $vf26, 0x70($a0)
    ctx->pc = 0x7c2400u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 112), _mm_castps_si128(ctx->vu0_vf[26]));
    // 0x7c2404: 0x3e00008  jr          $ra
    ctx->pc = 0x7C2404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C2408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2404u;
        // 0x7c2408: 0x24820080  addiu       $v0, $a0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C2404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C240Cu;
    // 0x7c240c: 0x0  nop
    ctx->pc = 0x7c240cu;
    // NOP
}
