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

// Function: FUN_004b3c30
// Address: 0x4b3c30 - 0x4b3c88
void FUN_004b3c30_0x4b3c30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b3c30_0x4b3c30");
#endif

    switch (ctx->pc) {
        case 0x4b3c64u: goto label_4b3c64;
        default: break;
    }

    ctx->pc = 0x4b3c30u;

    // 0x4b3c30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4b3c30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4b3c34: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x4b3c34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b3c38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b3c38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b3c3c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4b3c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4b3c40: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x4b3c40u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4b3c44: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4b3c44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4b3c48: 0xc4d401cc  lwc1        $f20, 0x1CC($a2)
    ctx->pc = 0x4b3c48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b3c4c: 0x8cc701c8  lw          $a3, 0x1C8($a2)
    ctx->pc = 0x4b3c4cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
    // 0x4b3c50: 0x8cc201d0  lw          $v0, 0x1D0($a2)
    ctx->pc = 0x4b3c50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 464)));
    // 0x4b3c54: 0x8c850014  lw          $a1, 0x14($a0)
    ctx->pc = 0x4b3c54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4b3c58: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x4b3c58u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x4b3c5c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4B3C5Cu;
    SET_GPR_U32(ctx, 31, 0x4B3C64u);
    ctx->pc = 0x4B3C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B3C5Cu;
    // 0x4b3c60: 0x432024  and         $a0, $v0, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4B3C5Cu, 0x4B3C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B3C64u;
label_4b3c64:
    // 0x4b3c64: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4b3c64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x4b3c68: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4b3c68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4b3c6c: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4B3C6Cu;
    {
        const bool branch_taken_0x4b3c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4b3c6c) {
            ctx->pc = 0x4B3C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B3C6Cu;
            // 0x4b3c70: 0x4600a507  neg.s       $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_NEG_S(ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B3C74u;
            goto label_4b3c74;
        }
    }
    ctx->pc = 0x4B3C74u;
label_4b3c74:
    // 0x4b3c74: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x4b3c74u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
    // 0x4b3c78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b3c78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b3c7c: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x4b3c7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b3c80: 0x3e00008  jr          $ra
    ctx->pc = 0x4B3C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B3C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B3C80u;
        // 0x4b3c84: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B3C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B3C88u;
}
