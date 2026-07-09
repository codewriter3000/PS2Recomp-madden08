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

// Function: FUN_007ee1e0
// Address: 0x7ee1e0 - 0x7ee2d8
void FUN_007ee1e0_0x7ee1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ee1e0_0x7ee1e0");
#endif

    switch (ctx->pc) {
        case 0x7ee2ccu: goto label_7ee2cc;
        default: break;
    }

    ctx->pc = 0x7ee1e0u;

    // 0x7ee1e0: 0x8f835a30  lw          $v1, 0x5A30($gp)
    ctx->pc = 0x7ee1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23088)));
    // 0x7ee1e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee1e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee1e8: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7ee1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7ee1ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee1f0: 0x2442b130  addiu       $v0, $v0, -0x4ED0
    ctx->pc = 0x7ee1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947120));
    // 0x7ee1f4: 0x31940  sll         $v1, $v1, 5
    ctx->pc = 0x7ee1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x7ee1f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7ee1f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7ee1fc: 0xc4810000  lwc1        $f1, 0x0($a0)
    ctx->pc = 0x7ee1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee200: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x7ee200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee204: 0x24620020  addiu       $v0, $v1, 0x20
    ctx->pc = 0x7ee204u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x7ee208: 0xc4620004  lwc1        $f2, 0x4($v1)
    ctx->pc = 0x7ee208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ee20c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ee20cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ee210: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7ee210u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7ee214: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7ee214u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7ee218: 0xe4600020  swc1        $f0, 0x20($v1)
    ctx->pc = 0x7ee218u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 32), bits); }
    // 0x7ee21c: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x7ee21cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee220: 0x46011082  mul.s       $f2, $f2, $f1
    ctx->pc = 0x7ee220u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[1]);
    // 0x7ee224: 0xe4420004  swc1        $f2, 0x4($v0)
    ctx->pc = 0x7ee224u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x7ee228: 0xc4810008  lwc1        $f1, 0x8($a0)
    ctx->pc = 0x7ee228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee22c: 0xc4600008  lwc1        $f0, 0x8($v1)
    ctx->pc = 0x7ee22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee230: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ee230u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ee234: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x7ee234u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x7ee238: 0xc481000c  lwc1        $f1, 0xC($a0)
    ctx->pc = 0x7ee238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee23c: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x7ee23cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee240: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ee240u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ee244: 0xe440000c  swc1        $f0, 0xC($v0)
    ctx->pc = 0x7ee244u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x7ee248: 0x46001836  c.le.s      $f3, $f0
    ctx->pc = 0x7ee248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ee24c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7ee24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee250: 0xc4610010  lwc1        $f1, 0x10($v1)
    ctx->pc = 0x7ee250u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee254: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7ee254u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7ee258: 0xe4410010  swc1        $f1, 0x10($v0)
    ctx->pc = 0x7ee258u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x7ee25c: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x7ee25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee260: 0xc4600014  lwc1        $f0, 0x14($v1)
    ctx->pc = 0x7ee260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee264: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ee264u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ee268: 0xe4400014  swc1        $f0, 0x14($v0)
    ctx->pc = 0x7ee268u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x7ee26c: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7ee26cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee270: 0xc4610018  lwc1        $f1, 0x18($v1)
    ctx->pc = 0x7ee270u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee274: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x7ee274u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x7ee278: 0xe4410018  swc1        $f1, 0x18($v0)
    ctx->pc = 0x7ee278u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x7ee27c: 0xc460001c  lwc1        $f0, 0x1C($v1)
    ctx->pc = 0x7ee27cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee280: 0xc4a1000c  lwc1        $f1, 0xC($a1)
    ctx->pc = 0x7ee280u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ee284: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x7ee284u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x7ee288: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x7EE288u;
    {
        const bool branch_taken_0x7ee288 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x7EE28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE288u;
        // 0x7ee28c: 0xe440001c  swc1        $f0, 0x1C($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee288) {
            ctx->pc = 0x7EE294u;
            goto label_7ee294;
        }
    }
    ctx->pc = 0x7EE290u;
    // 0x7ee290: 0xe443000c  swc1        $f3, 0xC($v0)
    ctx->pc = 0x7ee290u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
label_7ee294:
    // 0x7ee294: 0xc440000c  lwc1        $f0, 0xC($v0)
    ctx->pc = 0x7ee294u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ee298: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x7ee298u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7ee29c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x7ee29cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ee2a0: 0x0  nop
    ctx->pc = 0x7ee2a0u;
    // NOP
    // 0x7ee2a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7EE2A4u;
    {
        const bool branch_taken_0x7ee2a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ee2a4) {
            ctx->pc = 0x7EE2A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EE2A4u;
            // 0x7ee2a8: 0xe441000c  swc1        $f1, 0xC($v0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EE2ACu;
            goto label_7ee2ac;
        }
    }
    ctx->pc = 0x7EE2ACu;
label_7ee2ac:
    // 0x7ee2ac: 0x8f835a30  lw          $v1, 0x5A30($gp)
    ctx->pc = 0x7ee2acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23088)));
    // 0x7ee2b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7ee2b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ee2b4: 0x8f821fa8  lw          $v0, 0x1FA8($gp)
    ctx->pc = 0x7ee2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8104)));
    // 0x7ee2b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x7ee2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x7ee2bc: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x7ee2bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x7ee2c0: 0xaf835a30  sw          $v1, 0x5A30($gp)
    ctx->pc = 0x7ee2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23088), GPR_U32(ctx, 3));
    // 0x7ee2c4: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7EE2C4u;
    SET_GPR_U32(ctx, 31, 0x7EE2CCu);
    ctx->pc = 0x7EE2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE2C4u;
    // 0x7ee2c8: 0xaf821fa8  sw          $v0, 0x1FA8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 8104), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7EE2C4u, 0x7EE2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE2CCu;
label_7ee2cc:
    // 0x7ee2cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee2ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee2d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE2D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE2D0u;
        // 0x7ee2d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE2D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE2D8u;
}
