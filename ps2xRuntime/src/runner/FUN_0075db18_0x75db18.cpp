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

// Function: FUN_0075db18
// Address: 0x75db18 - 0x75dc00
void FUN_0075db18_0x75db18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075db18_0x75db18");
#endif

    switch (ctx->pc) {
        case 0x75db78u: goto label_75db78;
        case 0x75db8cu: goto label_75db8c;
        case 0x75dbd8u: goto label_75dbd8;
        default: break;
    }

    ctx->pc = 0x75db18u;

    // 0x75db18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x75db18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x75db1c: 0xe7b50028  swc1        $f21, 0x28($sp)
    ctx->pc = 0x75db1cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x75db20: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x75db20u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x75db24: 0x46007d46  mov.s       $f21, $f15
    ctx->pc = 0x75db24u;
    ctx->f[21] = FPU_MOV_S(ctx->f[15]);
    // 0x75db28: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x75db28u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x75db2c: 0xe7b70038  swc1        $f23, 0x38($sp)
    ctx->pc = 0x75db2cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x75db30: 0x4615a000  add.s       $f0, $f20, $f21
    ctx->pc = 0x75db30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x75db34: 0x46006dc6  mov.s       $f23, $f13
    ctx->pc = 0x75db34u;
    ctx->f[23] = FPU_MOV_S(ctx->f[13]);
    // 0x75db38: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75db38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75db3c: 0xe7b90048  swc1        $f25, 0x48($sp)
    ctx->pc = 0x75db3cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x75db40: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x75db40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75db44: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x75db44u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75db48: 0xe7b60030  swc1        $f22, 0x30($sp)
    ctx->pc = 0x75db48u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x75db4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75db4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75db50: 0x46007586  mov.s       $f22, $f14
    ctx->pc = 0x75db50u;
    ctx->f[22] = FPU_MOV_S(ctx->f[14]);
    // 0x75db54: 0xe7b80040  swc1        $f24, 0x40($sp)
    ctx->pc = 0x75db54u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x75db58: 0x45000013  bc1f        . + 4 + (0x13 << 2)
    ctx->pc = 0x75DB58u;
    {
        const bool branch_taken_0x75db58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75DB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DB58u;
        // 0x75db5c: 0x46008646  mov.s       $f25, $f16 (Delay Slot)
        ctx->f[25] = FPU_MOV_S(ctx->f[16]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x75db58) {
            ctx->pc = 0x75DBA8u;
            goto label_75dba8;
        }
    }
    ctx->pc = 0x75DB60u;
    // 0x75db60: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75db60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75db64: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75db64u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75db68: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x75db68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x75db6c: 0x0  nop
    ctx->pc = 0x75db6cu;
    // NOP
    // 0x75db70: 0x4618b341  sub.s       $f13, $f22, $f24
    ctx->pc = 0x75db70u;
    ctx->f[13] = FPU_SUB_S(ctx->f[22], ctx->f[24]);
    // 0x75db74: 0x0  nop
    ctx->pc = 0x75db74u;
    // NOP
label_75db78:
    // 0x75db78: 0x46000386  mov.s       $f14, $f0
    ctx->pc = 0x75db78u;
    ctx->f[14] = FPU_MOV_S(ctx->f[0]);
    // 0x75db7c: 0x4618b3c0  add.s       $f15, $f22, $f24
    ctx->pc = 0x75db7cu;
    ctx->f[15] = FPU_ADD_S(ctx->f[22], ctx->f[24]);
    // 0x75db80: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75db80u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75db84: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75DB84u;
    SET_GPR_U32(ctx, 31, 0x75DB8Cu);
    ctx->pc = 0x75DB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DB84u;
    // 0x75db88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75DB84u, 0x75DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DB8Cu;
label_75db8c:
    // 0x75db8c: 0x4619a800  add.s       $f0, $f21, $f25
    ctx->pc = 0x75db8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[25]);
    // 0x75db90: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x75db90u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x75db94: 0x4615a000  add.s       $f0, $f20, $f21
    ctx->pc = 0x75db94u;
    ctx->f[0] = FPU_ADD_S(ctx->f[20], ctx->f[21]);
    // 0x75db98: 0x46170034  c.lt.s      $f0, $f23
    ctx->pc = 0x75db98u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75db9c: 0x0  nop
    ctx->pc = 0x75db9cu;
    // NOP
    // 0x75dba0: 0x4503fff5  bc1tl       . + 4 + (-0xB << 2)
    ctx->pc = 0x75DBA0u;
    {
        const bool branch_taken_0x75dba0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x75dba0) {
            ctx->pc = 0x75DBA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75DBA0u;
            // 0x75dba4: 0x4618b341  sub.s       $f13, $f22, $f24 (Delay Slot)
            ctx->f[13] = FPU_SUB_S(ctx->f[22], ctx->f[24]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x75DB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75db78;
        }
    }
    ctx->pc = 0x75DBA8u;
label_75dba8:
    // 0x75dba8: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x75dba8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x75dbac: 0x0  nop
    ctx->pc = 0x75dbacu;
    // NOP
    // 0x75dbb0: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x75DBB0u;
    {
        const bool branch_taken_0x75dbb0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x75DBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DBB0u;
        // 0x75dbb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75dbb0) {
            ctx->pc = 0x75DBD8u;
            goto label_75dbd8;
        }
    }
    ctx->pc = 0x75DBB8u;
    // 0x75dbb8: 0x3c013f0e  lui         $at, 0x3F0E
    ctx->pc = 0x75dbb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16142 << 16));
    // 0x75dbbc: 0x3421392e  ori         $at, $at, 0x392E
    ctx->pc = 0x75dbbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)14638);
    // 0x75dbc0: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75dbc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75dbc4: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x75dbc4u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x75dbc8: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x75dbc8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x75dbcc: 0x460db3c0  add.s       $f15, $f22, $f13
    ctx->pc = 0x75dbccu;
    ctx->f[15] = FPU_ADD_S(ctx->f[22], ctx->f[13]);
    // 0x75dbd0: 0xc1d7598  jal         func_75D660
    ctx->pc = 0x75DBD0u;
    SET_GPR_U32(ctx, 31, 0x75DBD8u);
    ctx->pc = 0x75DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75DBD0u;
    // 0x75dbd4: 0x460db341  sub.s       $f13, $f22, $f13 (Delay Slot)
    ctx->f[13] = FPU_SUB_S(ctx->f[22], ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D660u, 0x75DBD0u, 0x75DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75DBD8u;
label_75dbd8:
    // 0x75dbd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x75dbd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75dbdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75dbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75dbe0: 0xc7b90048  lwc1        $f25, 0x48($sp)
    ctx->pc = 0x75dbe0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75dbe4: 0xc7b80040  lwc1        $f24, 0x40($sp)
    ctx->pc = 0x75dbe4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75dbe8: 0xc7b70038  lwc1        $f23, 0x38($sp)
    ctx->pc = 0x75dbe8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75dbec: 0xc7b60030  lwc1        $f22, 0x30($sp)
    ctx->pc = 0x75dbecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75dbf0: 0xc7b50028  lwc1        $f21, 0x28($sp)
    ctx->pc = 0x75dbf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75dbf4: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x75dbf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75dbf8: 0x3e00008  jr          $ra
    ctx->pc = 0x75DBF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75DBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75DBF8u;
        // 0x75dbfc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75DBF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75DC00u;
}
