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

// Function: sub_00769348
// Address: 0x769348 - 0x7693c0
void sub_00769348_0x769348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00769348_0x769348");
#endif

    switch (ctx->pc) {
        case 0x769384u: goto label_769384;
        default: break;
    }

    ctx->pc = 0x769348u;

    // 0x769348: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x769348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x76934c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x76934cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x769350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x769350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x769354: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x769354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x769358: 0x92040028  lbu         $a0, 0x28($s0)
    ctx->pc = 0x769358u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76935c: 0x50800014  beql        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x76935Cu;
    {
        const bool branch_taken_0x76935c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x76935c) {
            ctx->pc = 0x769360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76935Cu;
            // 0x769360: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7693B0u;
            goto label_7693b0;
        }
    }
    ctx->pc = 0x769364u;
    // 0x769364: 0x92020029  lbu         $v0, 0x29($s0)
    ctx->pc = 0x769364u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x769368: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x769368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x76936c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x76936cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x769370: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x769370u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x769374: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x769374u;
    {
        const bool branch_taken_0x769374 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x769378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x769374u;
        // 0x769378: 0xa2020029  sb          $v0, 0x29($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x769374) {
            ctx->pc = 0x7693ACu;
            goto label_7693ac;
        }
    }
    ctx->pc = 0x76937Cu;
    // 0x76937c: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x76937Cu;
    SET_GPR_U32(ctx, 31, 0x769384u);
    ctx->pc = 0x769380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76937Cu;
    // 0x769380: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x76937Cu, 0x769384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x769384u;
label_769384:
    // 0x769384: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x769384u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x769388: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x769388u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76938c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x76938cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x769390: 0xc6010020  lwc1        $f1, 0x20($s0)
    ctx->pc = 0x769390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x769394: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x769394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x769398: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x769398u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x76939c: 0xa2000029  sb          $zero, 0x29($s0)
    ctx->pc = 0x76939cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 41), (uint8_t)GPR_U32(ctx, 0));
    // 0x7693a0: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7693a0u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7693a4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x7693a4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x7693a8: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x7693a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
label_7693ac:
    // 0x7693ac: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7693acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7693b0:
    // 0x7693b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7693b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7693b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7693B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7693B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7693B4u;
        // 0x7693b8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7693B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7693BCu;
    // 0x7693bc: 0x0  nop
    ctx->pc = 0x7693bcu;
    // NOP
}
