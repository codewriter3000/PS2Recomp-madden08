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

// Function: sub_006654B0
// Address: 0x6654b0 - 0x665510
void sub_006654B0_0x6654b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006654B0_0x6654b0");
#endif

    switch (ctx->pc) {
        case 0x6654d0u: goto label_6654d0;
        case 0x6654f4u: goto label_6654f4;
        default: break;
    }

    ctx->pc = 0x6654b0u;

    // 0x6654b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6654b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6654b4: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x6654b4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6654b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6654b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6654bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6654bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6654c0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6654c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6654c4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6654c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6654c8: 0xc19938c  jal         func_664E30
    ctx->pc = 0x6654C8u;
    SET_GPR_U32(ctx, 31, 0x6654D0u);
    ctx->pc = 0x6654CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6654C8u;
    // 0x6654cc: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x664E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x664E30u, 0x6654C8u, 0x6654D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6654D0u;
label_6654d0:
    // 0x6654d0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6654D0u;
    {
        const bool branch_taken_0x6654d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6654D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6654D0u;
        // 0x6654d4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6654d0) {
            ctx->pc = 0x6654FCu;
            goto label_6654fc;
        }
    }
    ctx->pc = 0x6654D8u;
    // 0x6654d8: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x6654d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x6654dc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6654dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6654e0: 0x2c420009  sltiu       $v0, $v0, 0x9
    ctx->pc = 0x6654e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x6654e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6654E4u;
    {
        const bool branch_taken_0x6654e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6654E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6654E4u;
        // 0x6654e8: 0x93a40001  lbu         $a0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6654e4) {
            ctx->pc = 0x6654FCu;
            goto label_6654fc;
        }
    }
    ctx->pc = 0x6654ECu;
    // 0x6654ec: 0xc198d92  jal         func_663648
    ctx->pc = 0x6654ECu;
    SET_GPR_U32(ctx, 31, 0x6654F4u);
    ctx->pc = 0x6654F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6654ECu;
    // 0x6654f0: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x663648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663648u, 0x6654ECu, 0x6654F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6654F4u;
label_6654f4:
    // 0x6654f4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x6654f4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x6654f8: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x6654f8u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_6654fc:
    // 0x6654fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6654fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x665500: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x665500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x665504: 0x3e00008  jr          $ra
    ctx->pc = 0x665504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x665508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x665504u;
        // 0x665508: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x665504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66550Cu;
    // 0x66550c: 0x0  nop
    ctx->pc = 0x66550cu;
    // NOP
}
