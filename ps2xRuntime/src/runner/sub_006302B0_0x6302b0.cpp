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

// Function: sub_006302B0
// Address: 0x6302b0 - 0x630330
void sub_006302B0_0x6302b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006302B0_0x6302b0");
#endif

    switch (ctx->pc) {
        case 0x6302c8u: goto label_6302c8;
        default: break;
    }

    ctx->pc = 0x6302b0u;

    // 0x6302b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6302b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6302b4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6302b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6302b8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x6302b8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x6302bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6302bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6302c0: 0xc186744  jal         func_619D10
    ctx->pc = 0x6302C0u;
    SET_GPR_U32(ctx, 31, 0x6302C8u);
    ctx->pc = 0x6302C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6302C0u;
    // 0x6302c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x6302C0u, 0x6302C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6302C8u;
label_6302c8:
    // 0x6302c8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6302c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6302cc: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6302ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6302d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6302d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6302d4: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x6302d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x6302d8: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6302D8u;
    {
        const bool branch_taken_0x6302d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6302DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6302D8u;
        // 0x6302dc: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6302d8) {
            ctx->pc = 0x630318u;
            goto label_630318;
        }
    }
    ctx->pc = 0x6302E0u;
    // 0x6302e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6302e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6302e4: 0x5462000d  bnel        $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6302E4u;
    {
        const bool branch_taken_0x6302e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6302e4) {
            ctx->pc = 0x6302E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6302E4u;
            // 0x6302e8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63031Cu;
            goto label_63031c;
        }
    }
    ctx->pc = 0x6302ECu;
    // 0x6302ec: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x6302ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x6302f0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x6302f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x6302f4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x6302f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x6302f8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6302f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6302fc: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6302fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x630300: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x630300u;
    {
        const bool branch_taken_0x630300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x630304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630300u;
        // 0x630304: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x630300) {
            ctx->pc = 0x630318u;
            goto label_630318;
        }
    }
    ctx->pc = 0x630308u;
    // 0x630308: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x630308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x63030c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x63030cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x630310: 0x0  nop
    ctx->pc = 0x630310u;
    // NOP
    // 0x630314: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x630314u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_630318:
    // 0x630318: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x630318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_63031c:
    // 0x63031c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x63031cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x630320: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x630320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x630324: 0x3e00008  jr          $ra
    ctx->pc = 0x630324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630324u;
        // 0x630328: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63032Cu;
    // 0x63032c: 0x0  nop
    ctx->pc = 0x63032cu;
    // NOP
}
