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

// Function: FUN_00531018
// Address: 0x531018 - 0x531098
void FUN_00531018_0x531018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00531018_0x531018");
#endif

    switch (ctx->pc) {
        case 0x531044u: goto label_531044;
        case 0x531068u: goto label_531068;
        case 0x531088u: goto label_531088;
        default: break;
    }

    ctx->pc = 0x531018u;

    // 0x531018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x531018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53101c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53101cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x531020: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x531020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x531024: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x531024u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531028: 0xc4a20008  lwc1        $f2, 0x8($a1)
    ctx->pc = 0x531028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x53102c: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x53102cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x531030: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x531030u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x531034: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x531034u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x531038: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x531038u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53103c: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x53103Cu;
    SET_GPR_U32(ctx, 31, 0x531044u);
    ctx->pc = 0x531040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53103Cu;
    // 0x531040: 0xe7a20008  swc1        $f2, 0x8($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x53103Cu, 0x531044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531044u;
label_531044:
    // 0x531044: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x531044u;
    {
        const bool branch_taken_0x531044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x531048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531044u;
        // 0x531048: 0xc7a00004  lwc1        $f0, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x531044) {
            ctx->pc = 0x531060u;
            goto label_531060;
        }
    }
    ctx->pc = 0x53104Cu;
    // 0x53104c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x53104cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x531050: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x531050u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x531054: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x531054u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x531058: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x531058u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x53105c: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x53105cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
label_531060:
    // 0x531060: 0xc1c0ef6  jal         func_703BD8
    ctx->pc = 0x531060u;
    SET_GPR_U32(ctx, 31, 0x531068u);
    ctx->pc = 0x703BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BD8u, 0x531060u, 0x531068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531068u;
label_531068:
    // 0x531068: 0x3c070086  lui         $a3, 0x86
    ctx->pc = 0x531068u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)134 << 16));
    // 0x53106c: 0x3c080086  lui         $t0, 0x86
    ctx->pc = 0x53106cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)134 << 16));
    // 0x531070: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x531070u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531074: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x531074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x531078: 0x24e7cd58  addiu       $a3, $a3, -0x32A8
    ctx->pc = 0x531078u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294954328));
    // 0x53107c: 0x2508cd40  addiu       $t0, $t0, -0x32C0
    ctx->pc = 0x53107cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294954304));
    // 0x531080: 0xc14d33a  jal         func_534CE8
    ctx->pc = 0x531080u;
    SET_GPR_U32(ctx, 31, 0x531088u);
    ctx->pc = 0x531084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x531080u;
    // 0x531084: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534CE8u, 0x531080u, 0x531088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x531088u;
label_531088:
    // 0x531088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x531088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53108c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x53108cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x531090: 0x3e00008  jr          $ra
    ctx->pc = 0x531090u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x531094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x531090u;
        // 0x531094: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x531090u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x531098u;
}
