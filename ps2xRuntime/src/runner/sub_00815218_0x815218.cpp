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

// Function: sub_00815218
// Address: 0x815218 - 0x8152a8
void sub_00815218_0x815218(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00815218_0x815218");
#endif

    switch (ctx->pc) {
        case 0x815238u: goto label_815238;
        default: break;
    }

    ctx->pc = 0x815218u;

    // 0x815218: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x815218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x81521c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x81521cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x815220: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x815220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x815224: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x815224u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x815228: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x815228u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x81522c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x81522cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x815230: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x815230u;
    SET_GPR_U32(ctx, 31, 0x815238u);
    ctx->pc = 0x815234u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x815230u;
    // 0x815234: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x815230u, 0x815238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x815238u;
label_815238:
    // 0x815238: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x815238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x81523c: 0x26020090  addiu       $v0, $s0, 0x90
    ctx->pc = 0x81523cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x815240: 0xc7a10024  lwc1        $f1, 0x24($sp)
    ctx->pc = 0x815240u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x815244: 0xc7a00028  lwc1        $f0, 0x28($sp)
    ctx->pc = 0x815244u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x815248: 0x46141082  mul.s       $f2, $f2, $f20
    ctx->pc = 0x815248u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[20]);
    // 0x81524c: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x81524cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x815250: 0x46140842  mul.s       $f1, $f1, $f20
    ctx->pc = 0x815250u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[20]);
    // 0x815254: 0xc7a40004  lwc1        $f4, 0x4($sp)
    ctx->pc = 0x815254u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x815258: 0x46140002  mul.s       $f0, $f0, $f20
    ctx->pc = 0x815258u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[20]);
    // 0x81525c: 0xc7a50008  lwc1        $f5, 0x8($sp)
    ctx->pc = 0x81525cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x815260: 0xc7a60010  lwc1        $f6, 0x10($sp)
    ctx->pc = 0x815260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x815264: 0xc7a70014  lwc1        $f7, 0x14($sp)
    ctx->pc = 0x815264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
    // 0x815268: 0xc7a80018  lwc1        $f8, 0x18($sp)
    ctx->pc = 0x815268u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x81526c: 0xe6030090  swc1        $f3, 0x90($s0)
    ctx->pc = 0x81526cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 144), bits); }
    // 0x815270: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x815270u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x815274: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x815274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x815278: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x815278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x81527c: 0xe4400028  swc1        $f0, 0x28($v0)
    ctx->pc = 0x81527cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 40), bits); }
    // 0x815280: 0xe4440010  swc1        $f4, 0x10($v0)
    ctx->pc = 0x815280u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x815284: 0xe4450020  swc1        $f5, 0x20($v0)
    ctx->pc = 0x815284u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x815288: 0xe4460004  swc1        $f6, 0x4($v0)
    ctx->pc = 0x815288u;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x81528c: 0xe4470014  swc1        $f7, 0x14($v0)
    ctx->pc = 0x81528cu;
    { float f = ctx->f[7]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x815290: 0xe4480024  swc1        $f8, 0x24($v0)
    ctx->pc = 0x815290u;
    { float f = ctx->f[8]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 36), bits); }
    // 0x815294: 0xe4420008  swc1        $f2, 0x8($v0)
    ctx->pc = 0x815294u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x815298: 0xe4410018  swc1        $f1, 0x18($v0)
    ctx->pc = 0x815298u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x81529c: 0x3e00008  jr          $ra
    ctx->pc = 0x81529Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8152A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81529Cu;
        // 0x8152a0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81529Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8152A4u;
    // 0x8152a4: 0x0  nop
    ctx->pc = 0x8152a4u;
    // NOP
}
