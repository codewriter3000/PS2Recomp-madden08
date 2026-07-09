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

// Function: sub_0053E258
// Address: 0x53e258 - 0x53e300
void sub_0053E258_0x53e258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0053E258_0x53e258");
#endif

    switch (ctx->pc) {
        case 0x53e26cu: goto label_53e26c;
        case 0x53e280u: goto label_53e280;
        case 0x53e290u: goto label_53e290;
        case 0x53e2a4u: goto label_53e2a4;
        default: break;
    }

    ctx->pc = 0x53e258u;

    // 0x53e258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53e258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53e25c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53e25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53e260: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x53e260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x53e264: 0xc15709a  jal         func_55C268
    ctx->pc = 0x53E264u;
    SET_GPR_U32(ctx, 31, 0x53E26Cu);
    ctx->pc = 0x53E268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E264u;
    // 0x53e268: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x53E264u, 0x53E26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E26Cu;
label_53e26c:
    // 0x53e26c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x53e26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x53e270: 0x5443001f  bnel        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x53E270u;
    {
        const bool branch_taken_0x53e270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x53e270) {
            ctx->pc = 0x53E274u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E270u;
            // 0x53e274: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E2F0u;
            goto label_53e2f0;
        }
    }
    ctx->pc = 0x53E278u;
    // 0x53e278: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x53E278u;
    SET_GPR_U32(ctx, 31, 0x53E280u);
    ctx->pc = 0x53E27Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53E278u;
    // 0x53e27c: 0x2404003f  addiu       $a0, $zero, 0x3F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x53E278u, 0x53E280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E280u;
label_53e280:
    // 0x53e280: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x53E280u;
    {
        const bool branch_taken_0x53e280 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x53e280) {
            ctx->pc = 0x53E284u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E280u;
            // 0x53e284: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E2F0u;
            goto label_53e2f0;
        }
    }
    ctx->pc = 0x53E288u;
    // 0x53e288: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x53E288u;
    SET_GPR_U32(ctx, 31, 0x53E290u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x53E288u, 0x53E290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E290u;
label_53e290:
    // 0x53e290: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x53e290u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x53e294: 0x54430016  bnel        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x53E294u;
    {
        const bool branch_taken_0x53e294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x53e294) {
            ctx->pc = 0x53E298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E294u;
            // 0x53e298: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E2F0u;
            goto label_53e2f0;
        }
    }
    ctx->pc = 0x53E29Cu;
    // 0x53e29c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x53E29Cu;
    SET_GPR_U32(ctx, 31, 0x53E2A4u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x53E29Cu, 0x53E2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53E2A4u;
label_53e2a4:
    // 0x53e2a4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x53e2a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x53e2a8: 0x3c013e20  lui         $at, 0x3E20
    ctx->pc = 0x53e2a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15904 << 16));
    // 0x53e2ac: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x53e2acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x53e2b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x53e2b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x53e2b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x53e2b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x53e2b8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x53e2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x53e2bc: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x53e2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x53e2c0: 0x3c013f8c  lui         $at, 0x3F8C
    ctx->pc = 0x53e2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16268 << 16));
    // 0x53e2c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x53e2c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x53e2c8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x53e2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x53e2cc: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x53e2ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53e2d0: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x53e2d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x53e2d4: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x53e2d4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x53e2d8: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x53e2d8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x53e2dc: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x53e2dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x53e2e0: 0x0  nop
    ctx->pc = 0x53e2e0u;
    // NOP
    // 0x53e2e4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x53E2E4u;
    {
        const bool branch_taken_0x53e2e4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x53e2e4) {
            ctx->pc = 0x53E2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x53E2E4u;
            // 0x53e2e8: 0xe60001b4  swc1        $f0, 0x1B4($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x53E2ECu;
            goto label_53e2ec;
        }
    }
    ctx->pc = 0x53E2ECu;
label_53e2ec:
    // 0x53e2ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53e2ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_53e2f0:
    // 0x53e2f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53e2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53e2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x53E2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53E2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53E2F4u;
        // 0x53e2f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53E2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53E2FCu;
    // 0x53e2fc: 0x0  nop
    ctx->pc = 0x53e2fcu;
    // NOP
}
