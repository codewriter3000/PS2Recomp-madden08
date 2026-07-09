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

// Function: FUN_00520028
// Address: 0x520028 - 0x5200d4
void FUN_00520028_0x520028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00520028_0x520028");
#endif

    switch (ctx->pc) {
        case 0x52007cu: goto label_52007c;
        case 0x52008cu: goto label_52008c;
        case 0x52009cu: goto label_52009c;
        default: break;
    }

    ctx->pc = 0x520028u;

    // 0x520028: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x520028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x52002c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x52002cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x520030: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x520030u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x520034: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x520034u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x520038: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x520038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52003c: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x52003cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x520040: 0xc606000c  lwc1        $f6, 0xC($s0)
    ctx->pc = 0x520040u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x520044: 0xc6000010  lwc1        $f0, 0x10($s0)
    ctx->pc = 0x520044u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x520048: 0xc6010014  lwc1        $f1, 0x14($s0)
    ctx->pc = 0x520048u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52004c: 0xc6020018  lwc1        $f2, 0x18($s0)
    ctx->pc = 0x52004cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x520050: 0xc603001c  lwc1        $f3, 0x1C($s0)
    ctx->pc = 0x520050u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x520054: 0xc6040020  lwc1        $f4, 0x20($s0)
    ctx->pc = 0x520054u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x520058: 0xc6050024  lwc1        $f5, 0x24($s0)
    ctx->pc = 0x520058u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x52005c: 0xe6060028  swc1        $f6, 0x28($s0)
    ctx->pc = 0x52005cu;
    { float f = ctx->f[6]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 40), bits); }
    // 0x520060: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x520060u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x520064: 0xe6010030  swc1        $f1, 0x30($s0)
    ctx->pc = 0x520064u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 48), bits); }
    // 0x520068: 0xe6020034  swc1        $f2, 0x34($s0)
    ctx->pc = 0x520068u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 52), bits); }
    // 0x52006c: 0xe6030038  swc1        $f3, 0x38($s0)
    ctx->pc = 0x52006cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 56), bits); }
    // 0x520070: 0xe604003c  swc1        $f4, 0x3C($s0)
    ctx->pc = 0x520070u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 60), bits); }
    // 0x520074: 0xc147460  jal         func_51D180
    ctx->pc = 0x520074u;
    SET_GPR_U32(ctx, 31, 0x52007Cu);
    ctx->pc = 0x520078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520074u;
    // 0x520078: 0xe6050040  swc1        $f5, 0x40($s0) (Delay Slot)
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 64), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x520074u, 0x52007Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52007Cu;
label_52007c:
    // 0x52007c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52007Cu;
    {
        const bool branch_taken_0x52007c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x520080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52007Cu;
        // 0x520080: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52007c) {
            ctx->pc = 0x520094u;
            goto label_520094;
        }
    }
    ctx->pc = 0x520084u;
    // 0x520084: 0xc147d3e  jal         func_51F4F8
    ctx->pc = 0x520084u;
    SET_GPR_U32(ctx, 31, 0x52008Cu);
    ctx->pc = 0x520088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520084u;
    // 0x520088: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51F4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51F4F8u, 0x520084u, 0x52008Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52008Cu;
label_52008c:
    // 0x52008c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x52008Cu;
    {
        const bool branch_taken_0x52008c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52008c) {
            ctx->pc = 0x52009Cu;
            goto label_52009c;
        }
    }
    ctx->pc = 0x520094u;
label_520094:
    // 0x520094: 0xc147fb8  jal         func_51FEE0
    ctx->pc = 0x520094u;
    SET_GPR_U32(ctx, 31, 0x52009Cu);
    ctx->pc = 0x520098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x520094u;
    // 0x520098: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FEE0u, 0x520094u, 0x52009Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52009Cu;
label_52009c:
    // 0x52009c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x52009cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5200a0: 0x2602007c  addiu       $v0, $s0, 0x7C
    ctx->pc = 0x5200a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
    // 0x5200a4: 0x26030088  addiu       $v1, $s0, 0x88
    ctx->pc = 0x5200a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 136));
    // 0x5200a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5200a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5200ac: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x5200acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x5200b0: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5200b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5200b4: 0xe600007c  swc1        $f0, 0x7C($s0)
    ctx->pc = 0x5200b4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 124), bits); }
    // 0x5200b8: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x5200b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x5200bc: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x5200bcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5200c0: 0xe6000088  swc1        $f0, 0x88($s0)
    ctx->pc = 0x5200c0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 136), bits); }
    // 0x5200c4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5200c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5200c8: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5200c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5200cc: 0x3e00008  jr          $ra
    ctx->pc = 0x5200CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5200D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5200CCu;
        // 0x5200d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5200CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5200D4u;
}
