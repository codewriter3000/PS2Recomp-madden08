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

// Function: sub_005DD0D8
// Address: 0x5dd0d8 - 0x5dd130
void sub_005DD0D8_0x5dd0d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DD0D8_0x5dd0d8");
#endif

    switch (ctx->pc) {
        case 0x5dd0ecu: goto label_5dd0ec;
        default: break;
    }

    ctx->pc = 0x5dd0d8u;

    // 0x5dd0d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5dd0d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5dd0dc: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x5dd0dcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x5dd0e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5dd0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5dd0e4: 0xc176d0c  jal         func_5DB430
    ctx->pc = 0x5DD0E4u;
    SET_GPR_U32(ctx, 31, 0x5DD0ECu);
    ctx->pc = 0x5DD0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DD0E4u;
    // 0x5dd0e8: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB430u, 0x5DD0E4u, 0x5DD0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DD0ECu;
label_5dd0ec:
    // 0x5dd0ec: 0x1840000b  blez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5DD0ECu;
    {
        const bool branch_taken_0x5dd0ec = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5DD0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD0ECu;
        // 0x5dd0f0: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dd0ec) {
            ctx->pc = 0x5DD11Cu;
            goto label_5dd11c;
        }
    }
    ctx->pc = 0x5DD0F4u;
    // 0x5dd0f4: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x5dd0f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x5dd0f8: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5dd0f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5dd0fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5dd0fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5dd100: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5dd100u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5dd104: 0x0  nop
    ctx->pc = 0x5dd104u;
    // NOP
    // 0x5dd108: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5dd108u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5dd10c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5dd10cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5dd110: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5dd110u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5dd114: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x5dd114u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x5dd118: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x5dd118u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_5dd11c:
    // 0x5dd11c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5dd11cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5dd120: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x5dd120u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5dd124: 0x3e00008  jr          $ra
    ctx->pc = 0x5DD124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DD128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DD124u;
        // 0x5dd128: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DD124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DD12Cu;
    // 0x5dd12c: 0x0  nop
    ctx->pc = 0x5dd12cu;
    // NOP
}
