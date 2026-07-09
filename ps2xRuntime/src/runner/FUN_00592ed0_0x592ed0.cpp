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

// Function: FUN_00592ed0
// Address: 0x592ed0 - 0x592f38
void FUN_00592ed0_0x592ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00592ed0_0x592ed0");
#endif

    switch (ctx->pc) {
        case 0x592efcu: goto label_592efc;
        default: break;
    }

    ctx->pc = 0x592ed0u;

    // 0x592ed0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x592ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x592ed4: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x592ed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592ed8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x592ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x592edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x592edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x592ee0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x592ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x592ee4: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x592ee4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x592ee8: 0xc4a10004  lwc1        $f1, 0x4($a1)
    ctx->pc = 0x592ee8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x592eec: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x592eecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x592ef0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x592ef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592ef4: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x592EF4u;
    SET_GPR_U32(ctx, 31, 0x592EFCu);
    ctx->pc = 0x592EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x592EF4u;
    // 0x592ef8: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x592EF4u, 0x592EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x592EFCu;
label_592efc:
    // 0x592efc: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x592EFCu;
    {
        const bool branch_taken_0x592efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x592efc) {
            ctx->pc = 0x592F00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x592EFCu;
            // 0x592f00: 0x8e020028  lw          $v0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x592F20u;
            goto label_592f20;
        }
    }
    ctx->pc = 0x592F04u;
    // 0x592f04: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x592f04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x592f08: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x592f08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x592f0c: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x592f0cu;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x592f10: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x592f10u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x592f14: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x592f14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x592f18: 0xe6010008  swc1        $f1, 0x8($s0)
    ctx->pc = 0x592f18u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
    // 0x592f1c: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x592f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_592f20:
    // 0x592f20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x592f20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x592f24: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x592f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x592f28: 0xae020028  sw          $v0, 0x28($s0)
    ctx->pc = 0x592f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 2));
    // 0x592f2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x592f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x592f30: 0x3e00008  jr          $ra
    ctx->pc = 0x592F30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x592F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x592F30u;
        // 0x592f34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x592F30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x592F38u;
}
