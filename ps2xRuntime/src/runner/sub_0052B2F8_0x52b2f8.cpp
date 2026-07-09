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

// Function: sub_0052B2F8
// Address: 0x52b2f8 - 0x52b360
void sub_0052B2F8_0x52b2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052B2F8_0x52b2f8");
#endif

    switch (ctx->pc) {
        case 0x52b320u: goto label_52b320;
        case 0x52b328u: goto label_52b328;
        default: break;
    }

    ctx->pc = 0x52b2f8u;

    // 0x52b2f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x52b2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52b2fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x52b2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x52b300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x52b300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x52b304: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x52b304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b30c: 0x261100f8  addiu       $s1, $s0, 0xF8
    ctx->pc = 0x52b30cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 248));
    // 0x52b310: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x52b310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b314: 0xc62c0018  lwc1        $f12, 0x18($s1)
    ctx->pc = 0x52b314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x52b318: 0xc14ad0c  jal         func_52B430
    ctx->pc = 0x52B318u;
    SET_GPR_U32(ctx, 31, 0x52B320u);
    ctx->pc = 0x52B31Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B318u;
    // 0x52b31c: 0x26050138  addiu       $a1, $s0, 0x138 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52B430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52B430u, 0x52B318u, 0x52B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B320u;
label_52b320:
    // 0x52b320: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x52B320u;
    SET_GPR_U32(ctx, 31, 0x52B328u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x52B320u, 0x52B328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B328u;
label_52b328:
    // 0x52b328: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x52B328u;
    {
        const bool branch_taken_0x52b328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52b328) {
            ctx->pc = 0x52B32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52B328u;
            // 0x52b32c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52B34Cu;
            goto label_52b34c;
        }
    }
    ctx->pc = 0x52B330u;
    // 0x52b330: 0xc60000f8  lwc1        $f0, 0xF8($s0)
    ctx->pc = 0x52b330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52b334: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x52b334u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x52b338: 0xe60000f8  swc1        $f0, 0xF8($s0)
    ctx->pc = 0x52b338u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 248), bits); }
    // 0x52b33c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x52b33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52b340: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x52b340u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x52b344: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x52b344u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x52b348: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x52b348u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_52b34c:
    // 0x52b34c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x52b34cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b350: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b350u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b354: 0x3e00008  jr          $ra
    ctx->pc = 0x52B354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B354u;
        // 0x52b358: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B354u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B35Cu;
    // 0x52b35c: 0x0  nop
    ctx->pc = 0x52b35cu;
    // NOP
}
