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

// Function: sub_005091A8
// Address: 0x5091a8 - 0x509230
void sub_005091A8_0x5091a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005091A8_0x5091a8");
#endif

    switch (ctx->pc) {
        case 0x5091c8u: goto label_5091c8;
        case 0x5091d8u: goto label_5091d8;
        case 0x5091e0u: goto label_5091e0;
        default: break;
    }

    ctx->pc = 0x5091a8u;

    // 0x5091a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5091a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5091ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5091acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5091b0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x5091b0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x5091b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5091b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5091b8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x5091b8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x5091bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5091bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5091c0: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5091C0u;
    SET_GPR_U32(ctx, 31, 0x5091C8u);
    ctx->pc = 0x5091C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5091C0u;
    // 0x5091c4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5091C0u, 0x5091C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5091C8u;
label_5091c8:
    // 0x5091c8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5091c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5091cc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5091ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5091d0: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x5091D0u;
    SET_GPR_U32(ctx, 31, 0x5091D8u);
    ctx->pc = 0x5091D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5091D0u;
    // 0x5091d4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x5091D0u, 0x5091D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5091D8u;
label_5091d8:
    // 0x5091d8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x5091D8u;
    SET_GPR_U32(ctx, 31, 0x5091E0u);
    ctx->pc = 0x5091DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5091D8u;
    // 0x5091dc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x5091D8u, 0x5091E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5091E0u;
label_5091e0:
    // 0x5091e0: 0x0  nop
    ctx->pc = 0x5091e0u;
    // NOP
    // 0x5091e4: 0x0  nop
    ctx->pc = 0x5091e4u;
    // NOP
    // 0x5091e8: 0x46140003  div.s       $f0, $f0, $f20
    ctx->pc = 0x5091e8u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[20];
    // 0x5091ec: 0x3c013ea6  lui         $at, 0x3EA6
    ctx->pc = 0x5091ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16038 << 16));
    // 0x5091f0: 0x3421dfc3  ori         $at, $at, 0xDFC3
    ctx->pc = 0x5091f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)57283);
    // 0x5091f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5091f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5091f8: 0x3c013f8b  lui         $at, 0x3F8B
    ctx->pc = 0x5091f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16267 << 16));
    // 0x5091fc: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x5091fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x509200: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x509200u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x509204: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x509204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x509208: 0xc4239ff4  lwc1        $f3, -0x600C($at)
    ctx->pc = 0x509208u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x50920c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x50920cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x509210: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x509210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x509214: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x509214u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x509218: 0x46010029  min.s       $f0, $f0, $f1
    ctx->pc = 0x509218u;
    ctx->f[0] = std::min(ctx->f[0], ctx->f[1]);
    // 0x50921c: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x50921cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x509220: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x509220u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x509224: 0x3e00008  jr          $ra
    ctx->pc = 0x509224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x509228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x509224u;
        // 0x509228: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x509224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50922Cu;
    // 0x50922c: 0x0  nop
    ctx->pc = 0x50922cu;
    // NOP
}
