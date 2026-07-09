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

// Function: FUN_00420f88
// Address: 0x420f88 - 0x421084
void FUN_00420f88_0x420f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00420f88_0x420f88");
#endif

    switch (ctx->pc) {
        case 0x420fc0u: goto label_420fc0;
        case 0x421014u: goto label_421014;
        case 0x42101cu: goto label_42101c;
        case 0x421028u: goto label_421028;
        case 0x421030u: goto label_421030;
        case 0x421038u: goto label_421038;
        case 0x421054u: goto label_421054;
        case 0x421060u: goto label_421060;
        case 0x421068u: goto label_421068;
        case 0x421070u: goto label_421070;
        default: break;
    }

    ctx->pc = 0x420f88u;

    // 0x420f88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x420f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x420f8c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x420f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x420f90: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x420f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x420f94: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x420f94u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x420f98: 0x24503938  addiu       $s0, $v0, 0x3938
    ctx->pc = 0x420f98u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 14648));
    // 0x420f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x420f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x420fa0: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x420fa0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x420fa4: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x420fa4u;
    { uint32_t bits = FAST_READ32(0x94393Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x420fa8: 0x46010032  c.eq.s      $f0, $f1
    ctx->pc = 0x420fa8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420fac: 0x0  nop
    ctx->pc = 0x420facu;
    // NOP
    // 0x420fb0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x420FB0u;
    {
        const bool branch_taken_0x420fb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x420FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420FB0u;
        // 0x420fb4: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x420fb0) {
            ctx->pc = 0x420FC0u;
            goto label_420fc0;
        }
    }
    ctx->pc = 0x420FB8u;
    // 0x420fb8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x420FB8u;
    SET_GPR_U32(ctx, 31, 0x420FC0u);
    ctx->pc = 0x420FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420FB8u;
    // 0x420fbc: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x420FB8u, 0x420FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420FC0u;
label_420fc0:
    // 0x420fc0: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x420fc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x420fc4: 0x3c0142f0  lui         $at, 0x42F0
    ctx->pc = 0x420fc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17136 << 16));
    // 0x420fc8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420fc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420fcc: 0x0  nop
    ctx->pc = 0x420fccu;
    // NOP
    // 0x420fd0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x420fd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420fd4: 0x0  nop
    ctx->pc = 0x420fd4u;
    // NOP
    // 0x420fd8: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x420FD8u;
    {
        const bool branch_taken_0x420fd8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x420fd8) {
            ctx->pc = 0x420FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x420FD8u;
            // 0x420fdc: 0x9202001f  lbu         $v0, 0x1F($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 31)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421044u;
            goto label_421044;
        }
    }
    ctx->pc = 0x420FE0u;
    // 0x420fe0: 0x46140840  add.s       $f1, $f1, $f20
    ctx->pc = 0x420fe0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[20]);
    // 0x420fe4: 0x3c0142b4  lui         $at, 0x42B4
    ctx->pc = 0x420fe4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17076 << 16));
    // 0x420fe8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x420fe8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x420fec: 0x0  nop
    ctx->pc = 0x420fecu;
    // NOP
    // 0x420ff0: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x420ff0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x420ff4: 0x0  nop
    ctx->pc = 0x420ff4u;
    // NOP
    // 0x420ff8: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x420FF8u;
    {
        const bool branch_taken_0x420ff8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x420FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x420FF8u;
        // 0x420ffc: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x420ff8) {
            ctx->pc = 0x421070u;
            goto label_421070;
        }
    }
    ctx->pc = 0x421000u;
    // 0x421000: 0x9202001e  lbu         $v0, 0x1E($s0)
    ctx->pc = 0x421000u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 30)));
    // 0x421004: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x421004u;
    {
        const bool branch_taken_0x421004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x421004) {
            ctx->pc = 0x421008u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x421004u;
            // 0x421008: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x421074u;
            goto label_421074;
        }
    }
    ctx->pc = 0x42100Cu;
    // 0x42100c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x42100Cu;
    SET_GPR_U32(ctx, 31, 0x421014u);
    ctx->pc = 0x421010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42100Cu;
    // 0x421010: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x42100Cu, 0x421014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421014u;
label_421014:
    // 0x421014: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421014u;
    SET_GPR_U32(ctx, 31, 0x42101Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421014u, 0x42101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42101Cu;
label_42101c:
    // 0x42101c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x42101cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421020: 0xc14fdb6  jal         func_53F6D8
    ctx->pc = 0x421020u;
    SET_GPR_U32(ctx, 31, 0x421028u);
    ctx->pc = 0x421024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421020u;
    // 0x421024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F6D8u, 0x421020u, 0x421028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421028u;
label_421028:
    // 0x421028: 0xc154890  jal         func_552240
    ctx->pc = 0x421028u;
    SET_GPR_U32(ctx, 31, 0x421030u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x421028u, 0x421030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421030u;
label_421030:
    // 0x421030: 0xc154994  jal         func_552650
    ctx->pc = 0x421030u;
    SET_GPR_U32(ctx, 31, 0x421038u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x421030u, 0x421038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421038u;
label_421038:
    // 0x421038: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x421038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x42103c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x42103Cu;
    {
        const bool branch_taken_0x42103c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x421040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42103Cu;
        // 0x421040: 0xa202001e  sb          $v0, 0x1E($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 30), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42103c) {
            ctx->pc = 0x421070u;
            goto label_421070;
        }
    }
    ctx->pc = 0x421044u;
label_421044:
    // 0x421044: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x421044u;
    {
        const bool branch_taken_0x421044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x421048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421044u;
        // 0x421048: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421044) {
            ctx->pc = 0x421074u;
            goto label_421074;
        }
    }
    ctx->pc = 0x42104Cu;
    // 0x42104c: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x42104Cu;
    SET_GPR_U32(ctx, 31, 0x421054u);
    ctx->pc = 0x421050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42104Cu;
    // 0x421050: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x42104Cu, 0x421054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421054u;
label_421054:
    // 0x421054: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x421054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421058: 0xc14af18  jal         func_52BC60
    ctx->pc = 0x421058u;
    SET_GPR_U32(ctx, 31, 0x421060u);
    ctx->pc = 0x42105Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421058u;
    // 0x42105c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BC60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BC60u, 0x421058u, 0x421060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421060u;
label_421060:
    // 0x421060: 0xc148c2a  jal         func_5230A8
    ctx->pc = 0x421060u;
    SET_GPR_U32(ctx, 31, 0x421068u);
    ctx->pc = 0x421064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421060u;
    // 0x421064: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5230A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5230A8u, 0x421060u, 0x421068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421068u;
label_421068:
    // 0x421068: 0xc1060fa  jal         func_4183E8
    ctx->pc = 0x421068u;
    SET_GPR_U32(ctx, 31, 0x421070u);
    ctx->pc = 0x4183E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4183E8u, 0x421068u, 0x421070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421070u;
label_421070:
    // 0x421070: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x421070u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_421074:
    // 0x421074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x421074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x421078: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x421078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42107c: 0x3e00008  jr          $ra
    ctx->pc = 0x42107Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x421080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42107Cu;
        // 0x421080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42107Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421084u;
}
