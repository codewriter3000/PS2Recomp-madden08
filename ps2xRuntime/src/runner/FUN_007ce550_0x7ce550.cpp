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

// Function: FUN_007ce550
// Address: 0x7ce550 - 0x7ce618
void FUN_007ce550_0x7ce550(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ce550_0x7ce550");
#endif

    switch (ctx->pc) {
        case 0x7ce580u: goto label_7ce580;
        case 0x7ce5a0u: goto label_7ce5a0;
        default: break;
    }

    ctx->pc = 0x7ce550u;

    // 0x7ce550: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ce550u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ce554: 0x3c050096  lui         $a1, 0x96
    ctx->pc = 0x7ce554u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)150 << 16));
    // 0x7ce558: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ce558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ce55c: 0x24a58c88  addiu       $a1, $a1, -0x7378
    ctx->pc = 0x7ce55cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937736));
    // 0x7ce560: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ce560u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ce564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ce564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce568: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7ce568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce56c: 0xc60c0090  lwc1        $f12, 0x90($s0)
    ctx->pc = 0x7ce56cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7ce570: 0xc6000094  lwc1        $f0, 0x94($s0)
    ctx->pc = 0x7ce570u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 148)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce574: 0x46006302  mul.s       $f12, $f12, $f0
    ctx->pc = 0x7ce574u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x7ce578: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x7CE578u;
    SET_GPR_U32(ctx, 31, 0x7CE580u);
    ctx->pc = 0x7CE57Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CE578u;
    // 0x7ce57c: 0x46006307  neg.s       $f12, $f12 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x7CE578u, 0x7CE580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CE580u;
label_7ce580:
    // 0x7ce580: 0x8e0203bc  lw          $v0, 0x3BC($s0)
    ctx->pc = 0x7ce580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 956)));
    // 0x7ce584: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ce584u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ce588: 0xc7a90000  lwc1        $f9, 0x0($sp)
    ctx->pc = 0x7ce588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[9] = f; }
    // 0x7ce58c: 0xc7a80004  lwc1        $f8, 0x4($sp)
    ctx->pc = 0x7ce58cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[8] = f; }
    // 0x7ce590: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x7CE590u;
    {
        const bool branch_taken_0x7ce590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CE594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE590u;
        // 0x7ce594: 0xc7a70008  lwc1        $f7, 0x8($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[7] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ce590) {
            ctx->pc = 0x7CE608u;
            goto label_7ce608;
        }
    }
    ctx->pc = 0x7CE598u;
    // 0x7ce598: 0xc78680c0  lwc1        $f6, -0x7F40($gp)
    ctx->pc = 0x7ce598u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294934720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7ce59c: 0x8e0403c4  lw          $a0, 0x3C4($s0)
    ctx->pc = 0x7ce59cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
label_7ce5a0:
    // 0x7ce5a0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x7ce5a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ce5a4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ce5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x7ce5a8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7ce5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7ce5ac: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7ce5acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7ce5b0: 0xc4630024  lwc1        $f3, 0x24($v1)
    ctx->pc = 0x7ce5b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7ce5b4: 0xc4640028  lwc1        $f4, 0x28($v1)
    ctx->pc = 0x7ce5b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7ce5b8: 0xc465002c  lwc1        $f5, 0x2C($v1)
    ctx->pc = 0x7ce5b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7ce5bc: 0x460918c0  add.s       $f3, $f3, $f9
    ctx->pc = 0x7ce5bcu;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[9]);
    // 0x7ce5c0: 0xc4620018  lwc1        $f2, 0x18($v1)
    ctx->pc = 0x7ce5c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7ce5c4: 0x46082100  add.s       $f4, $f4, $f8
    ctx->pc = 0x7ce5c4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[8]);
    // 0x7ce5c8: 0xc461001c  lwc1        $f1, 0x1C($v1)
    ctx->pc = 0x7ce5c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7ce5cc: 0x46072940  add.s       $f5, $f5, $f7
    ctx->pc = 0x7ce5ccu;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[7]);
    // 0x7ce5d0: 0xc4600020  lwc1        $f0, 0x20($v1)
    ctx->pc = 0x7ce5d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7ce5d4: 0x46061082  mul.s       $f2, $f2, $f6
    ctx->pc = 0x7ce5d4u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[6]);
    // 0x7ce5d8: 0x46060842  mul.s       $f1, $f1, $f6
    ctx->pc = 0x7ce5d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[6]);
    // 0x7ce5dc: 0x46060002  mul.s       $f0, $f0, $f6
    ctx->pc = 0x7ce5dcu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[6]);
    // 0x7ce5e0: 0x460218c0  add.s       $f3, $f3, $f2
    ctx->pc = 0x7ce5e0u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[2]);
    // 0x7ce5e4: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x7ce5e4u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x7ce5e8: 0x46002940  add.s       $f5, $f5, $f0
    ctx->pc = 0x7ce5e8u;
    ctx->f[5] = FPU_ADD_S(ctx->f[5], ctx->f[0]);
    // 0x7ce5ec: 0xe4630024  swc1        $f3, 0x24($v1)
    ctx->pc = 0x7ce5ecu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 36), bits); }
    // 0x7ce5f0: 0xe4640028  swc1        $f4, 0x28($v1)
    ctx->pc = 0x7ce5f0u;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 40), bits); }
    // 0x7ce5f4: 0xe465002c  swc1        $f5, 0x2C($v1)
    ctx->pc = 0x7ce5f4u;
    { float f = ctx->f[5]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
    // 0x7ce5f8: 0x8e0203bc  lw          $v0, 0x3BC($s0)
    ctx->pc = 0x7ce5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 956)));
    // 0x7ce5fc: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x7ce5fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7ce600: 0x5440ffe7  bnel        $v0, $zero, . + 4 + (-0x19 << 2)
    ctx->pc = 0x7CE600u;
    {
        const bool branch_taken_0x7ce600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ce600) {
            ctx->pc = 0x7CE604u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7CE600u;
            // 0x7ce604: 0x8e0403c4  lw          $a0, 0x3C4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7CE5A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ce5a0;
        }
    }
    ctx->pc = 0x7CE608u;
label_7ce608:
    // 0x7ce608: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ce608u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ce60c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ce60cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ce610: 0x3e00008  jr          $ra
    ctx->pc = 0x7CE610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CE614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CE610u;
        // 0x7ce614: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CE610u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CE618u;
}
