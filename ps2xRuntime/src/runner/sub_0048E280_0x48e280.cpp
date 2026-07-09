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

// Function: sub_0048E280
// Address: 0x48e280 - 0x48e318
void sub_0048E280_0x48e280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048E280_0x48e280");
#endif

    switch (ctx->pc) {
        case 0x48e2bcu: goto label_48e2bc;
        default: break;
    }

    ctx->pc = 0x48e280u;

    // 0x48e280: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x48e280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48e284: 0x8f8389e4  lw          $v1, -0x761C($gp)
    ctx->pc = 0x48e284u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937060)));
    // 0x48e288: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x48e288u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x48e28c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x48e28cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x48e290: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48e290u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48e294: 0x1060001a  beqz        $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x48E294u;
    {
        const bool branch_taken_0x48e294 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E294u;
        // 0x48e298: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e294) {
            ctx->pc = 0x48E300u;
            goto label_48e300;
        }
    }
    ctx->pc = 0x48E29Cu;
    // 0x48e29c: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x48e29cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x48e2a0: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x48E2A0u;
    {
        const bool branch_taken_0x48e2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E2A0u;
        // 0x48e2a4: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e2a0) {
            ctx->pc = 0x48E304u;
            goto label_48e304;
        }
    }
    ctx->pc = 0x48E2A8u;
    // 0x48e2a8: 0x9062001e  lbu         $v0, 0x1E($v1)
    ctx->pc = 0x48e2a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 30)));
    // 0x48e2ac: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x48E2ACu;
    {
        const bool branch_taken_0x48e2ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48E2B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E2ACu;
        // 0x48e2b0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48e2ac) {
            ctx->pc = 0x48E308u;
            goto label_48e308;
        }
    }
    ctx->pc = 0x48E2B4u;
    // 0x48e2b4: 0xc1237d8  jal         func_48DF60
    ctx->pc = 0x48E2B4u;
    SET_GPR_U32(ctx, 31, 0x48E2BCu);
    ctx->pc = 0x48DF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48DF60u, 0x48E2B4u, 0x48E2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48E2BCu;
label_48e2bc:
    // 0x48e2bc: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x48e2bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x48e2c0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x48e2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x48e2c4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x48e2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x48e2c8: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x48e2c8u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x48e2cc: 0x0  nop
    ctx->pc = 0x48e2ccu;
    // NOP
    // 0x48e2d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x48e2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x48e2d4: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x48e2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x48e2d8: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x48e2d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x48e2dc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x48e2dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x48e2e0: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x48e2e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x48e2e4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x48e2e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x48e2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x48e2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x48e2ec: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x48e2ecu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x48e2f0: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x48e2f0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x48e2f4: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x48e2f4u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x48e2f8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x48e2f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x48e2fc: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x48e2fcu;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_48e300:
    // 0x48e300: 0x4600a006  mov.s       $f0, $f20
    ctx->pc = 0x48e300u;
    ctx->f[0] = FPU_MOV_S(ctx->f[20]);
label_48e304:
    // 0x48e304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48e304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_48e308:
    // 0x48e308: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x48e308u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x48e30c: 0x3e00008  jr          $ra
    ctx->pc = 0x48E30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48E30Cu;
        // 0x48e310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48E30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48E314u;
    // 0x48e314: 0x0  nop
    ctx->pc = 0x48e314u;
    // NOP
}
