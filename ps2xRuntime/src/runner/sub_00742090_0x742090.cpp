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

// Function: sub_00742090
// Address: 0x742090 - 0x742130
void sub_00742090_0x742090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00742090_0x742090");
#endif

    switch (ctx->pc) {
        case 0x7420b0u: goto label_7420b0;
        default: break;
    }

    ctx->pc = 0x742090u;

    // 0x742090: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x742090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x742094: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x742094u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x742098: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x742098u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x74209c: 0xe7b50018  swc1        $f21, 0x18($sp)
    ctx->pc = 0x74209cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x7420a0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7420a0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7420a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7420a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7420a8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x7420A8u;
    SET_GPR_U32(ctx, 31, 0x7420B0u);
    ctx->pc = 0x7420ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7420A8u;
    // 0x7420ac: 0x46146d41  sub.s       $f21, $f13, $f20 (Delay Slot)
    ctx->f[21] = FPU_SUB_S(ctx->f[13], ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x7420A8u, 0x7420B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7420B0u;
label_7420b0:
    // 0x7420b0: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x7420b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x7420b4: 0x3421fffc  ori         $at, $at, 0xFFFC
    ctx->pc = 0x7420b4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65532);
    // 0x7420b8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7420b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7420bc: 0x46000346  mov.s       $f13, $f0
    ctx->pc = 0x7420bcu;
    ctx->f[13] = FPU_MOV_S(ctx->f[0]);
    // 0x7420c0: 0x460d0836  c.le.s      $f1, $f13
    ctx->pc = 0x7420c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[13])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7420c4: 0x0  nop
    ctx->pc = 0x7420c4u;
    // NOP
    // 0x7420c8: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x7420C8u;
    {
        const bool branch_taken_0x7420c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7420c8) {
            ctx->pc = 0x7420E0u;
            goto label_7420e0;
        }
    }
    ctx->pc = 0x7420D0u;
    // 0x7420d0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7420d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7420d4: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x7420d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x7420d8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7420D8u;
    {
        const bool branch_taken_0x7420d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7420DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7420D8u;
        // 0x7420dc: 0x460da802  mul.s       $f0, $f21, $f13 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[13]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7420d8) {
            ctx->pc = 0x74210Cu;
            goto label_74210c;
        }
    }
    ctx->pc = 0x7420E0u;
label_7420e0:
    // 0x7420e0: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x7420e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x7420e4: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x7420e4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x7420e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7420e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7420ec: 0x0  nop
    ctx->pc = 0x7420ecu;
    // NOP
    // 0x7420f0: 0x46006836  c.le.s      $f13, $f0
    ctx->pc = 0x7420f0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[13], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7420f4: 0x0  nop
    ctx->pc = 0x7420f4u;
    // NOP
    // 0x7420f8: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x7420F8u;
    {
        const bool branch_taken_0x7420f8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x7420f8) {
            ctx->pc = 0x7420FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7420F8u;
            // 0x7420fc: 0x460da802  mul.s       $f0, $f21, $f13 (Delay Slot)
            ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[13]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x74210Cu;
            goto label_74210c;
        }
    }
    ctx->pc = 0x742100u;
    // 0x742100: 0x44806800  mtc1        $zero, $f13
    ctx->pc = 0x742100u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x742104: 0x0  nop
    ctx->pc = 0x742104u;
    // NOP
    // 0x742108: 0x460da802  mul.s       $f0, $f21, $f13
    ctx->pc = 0x742108u;
    ctx->f[0] = FPU_MUL_S(ctx->f[21], ctx->f[13]);
label_74210c:
    // 0x74210c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74210cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x742110: 0xc7b50018  lwc1        $f21, 0x18($sp)
    ctx->pc = 0x742110u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x742114: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x742114u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x742118: 0xc7b40010  lwc1        $f20, 0x10($sp)
    ctx->pc = 0x742118u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x74211c: 0x3e00008  jr          $ra
    ctx->pc = 0x74211Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74211Cu;
        // 0x742120: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74211Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x742124u;
    // 0x742124: 0x0  nop
    ctx->pc = 0x742124u;
    // NOP
    // 0x742128: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x742128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x74212c: 0x0  nop
    ctx->pc = 0x74212cu;
    // NOP
}
