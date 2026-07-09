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

// Function: sub_0057E5F0
// Address: 0x57e5f0 - 0x57e668
void sub_0057E5F0_0x57e5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057E5F0_0x57e5f0");
#endif

    switch (ctx->pc) {
        case 0x57e62cu: goto label_57e62c;
        default: break;
    }

    ctx->pc = 0x57e5f0u;

    // 0x57e5f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x57e5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57e5f4: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x57e5f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x57e5f8: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x57e5f8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x57e5fc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57e5fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57e600: 0xffa40000  sd          $a0, 0x0($sp)
    ctx->pc = 0x57e600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 4));
    // 0x57e604: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57e604u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57e608: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x57e608u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57e60c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x57e60cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x57e610: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x57e610u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x57e614: 0xaf809390  sw          $zero, -0x6C70($gp)
    ctx->pc = 0x57e614u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939536), GPR_U32(ctx, 0));
    // 0x57e618: 0xe7829388  swc1        $f2, -0x6C78($gp)
    ctx->pc = 0x57e618u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939528), bits); }
    // 0x57e61c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x57e61cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x57e620: 0xe4216afc  swc1        $f1, 0x6AFC($at)
    ctx->pc = 0x57e620u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x906AFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906AFCu, _value); } while (0); }
    // 0x57e624: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x57E624u;
    SET_GPR_U32(ctx, 31, 0x57E62Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x57E624u, 0x57E62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57E62Cu;
label_57e62c:
    // 0x57e62c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x57E62Cu;
    {
        const bool branch_taken_0x57e62c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57E630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E62Cu;
        // 0x57e630: 0xc7809388  lwc1        $f0, -0x6C78($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294939528)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x57e62c) {
            ctx->pc = 0x57E658u;
            goto label_57e658;
        }
    }
    ctx->pc = 0x57E634u;
    // 0x57e634: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x57e634u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x57e638: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x57e638u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x57e63c: 0xc4216afc  lwc1        $f1, 0x6AFC($at)
    ctx->pc = 0x57e63cu;
    { uint32_t bits = FAST_READ32(0x906AFCu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57e640: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x57e640u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x57e644: 0xaf829390  sw          $v0, -0x6C70($gp)
    ctx->pc = 0x57e644u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939536), GPR_U32(ctx, 2));
    // 0x57e648: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x57e648u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x57e64c: 0xe7809388  swc1        $f0, -0x6C78($gp)
    ctx->pc = 0x57e64cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294939528), bits); }
    // 0x57e650: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x57e650u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x57e654: 0xe4216afc  swc1        $f1, 0x6AFC($at)
    ctx->pc = 0x57e654u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x906AFCu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x906AFCu, _value); } while (0); }
label_57e658:
    // 0x57e658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57e658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57e65c: 0x3e00008  jr          $ra
    ctx->pc = 0x57E65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57E660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57E65Cu;
        // 0x57e660: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57E65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57E664u;
    // 0x57e664: 0x0  nop
    ctx->pc = 0x57e664u;
    // NOP
}
