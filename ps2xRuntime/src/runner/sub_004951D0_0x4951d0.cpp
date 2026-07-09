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

// Function: sub_004951D0
// Address: 0x4951d0 - 0x495248
void sub_004951D0_0x4951d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004951D0_0x4951d0");
#endif

    switch (ctx->pc) {
        case 0x49520cu: goto label_49520c;
        default: break;
    }

    ctx->pc = 0x4951d0u;

    // 0x4951d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4951d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4951d4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x4951d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x4951d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4951d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4951dc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x4951dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x4951e0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x4951e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x4951e4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x4951e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4951e8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x4951e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x4951ec: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x4951ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4951f0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x4951f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x4951f4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x4951f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4951f8: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x4951f8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x4951fc: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4951fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x495200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x495200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x495204: 0xc127a4a  jal         func_49E928
    ctx->pc = 0x495204u;
    SET_GPR_U32(ctx, 31, 0x49520Cu);
    ctx->pc = 0x495208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x495204u;
    // 0x495208: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E928u, 0x495204u, 0x49520Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49520Cu;
label_49520c:
    // 0x49520c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x49520cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x495210: 0xae130000  sw          $s3, 0x0($s0)
    ctx->pc = 0x495210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 19));
    // 0x495214: 0xe6140004  swc1        $f20, 0x4($s0)
    ctx->pc = 0x495214u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x495218: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x495218u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x49521c: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x49521cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x495220: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x495220u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x495224: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x495224u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x495228: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x495228u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49522c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x49522cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x495230: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x495230u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x495234: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x495234u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x495238: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x495238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49523c: 0x3e00008  jr          $ra
    ctx->pc = 0x49523Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x495240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49523Cu;
        // 0x495240: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49523Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x495244u;
    // 0x495244: 0x0  nop
    ctx->pc = 0x495244u;
    // NOP
}
