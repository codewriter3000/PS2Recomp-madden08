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

// Function: sub_0051ECC8
// Address: 0x51ecc8 - 0x51ed18
void sub_0051ECC8_0x51ecc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051ECC8_0x51ecc8");
#endif

    switch (ctx->pc) {
        case 0x51ed08u: goto label_51ed08;
        default: break;
    }

    ctx->pc = 0x51ecc8u;

    // 0x51ecc8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51ecc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51eccc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x51ecccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ecd0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x51ECD0u;
    {
        const bool branch_taken_0x51ecd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51ECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51ECD0u;
        // 0x51ecd4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51ecd0) {
            ctx->pc = 0x51ED08u;
            goto label_51ed08;
        }
    }
    ctx->pc = 0x51ECD8u;
    // 0x51ecd8: 0xc4420000  lwc1        $f2, 0x0($v0)
    ctx->pc = 0x51ecd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51ecdc: 0xc4410004  lwc1        $f1, 0x4($v0)
    ctx->pc = 0x51ecdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51ece0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x51ece0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ece4: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x51ece4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51ece8: 0x460c1082  mul.s       $f2, $f2, $f12
    ctx->pc = 0x51ece8u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[12]);
    // 0x51ecec: 0x460c0842  mul.s       $f1, $f1, $f12
    ctx->pc = 0x51ececu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x51ecf0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x51ecf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51ecf4: 0x460c0002  mul.s       $f0, $f0, $f12
    ctx->pc = 0x51ecf4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    // 0x51ecf8: 0xe7a20000  swc1        $f2, 0x0($sp)
    ctx->pc = 0x51ecf8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x51ecfc: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x51ecfcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x51ed00: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x51ED00u;
    SET_GPR_U32(ctx, 31, 0x51ED08u);
    ctx->pc = 0x51ED04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51ED00u;
    // 0x51ed04: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x51ED00u, 0x51ED08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51ED08u;
label_51ed08:
    // 0x51ed08: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x51ed08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51ed0c: 0x3e00008  jr          $ra
    ctx->pc = 0x51ED0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51ED0Cu;
        // 0x51ed10: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51ED0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51ED14u;
    // 0x51ed14: 0x0  nop
    ctx->pc = 0x51ed14u;
    // NOP
}
