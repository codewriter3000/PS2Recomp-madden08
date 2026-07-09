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

// Function: sub_00701F90
// Address: 0x701f90 - 0x702058
void sub_00701F90_0x701f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701F90_0x701f90");
#endif

    switch (ctx->pc) {
        case 0x701fa8u: goto label_701fa8;
        case 0x701fecu: goto label_701fec;
        case 0x701ffcu: goto label_701ffc;
        case 0x702020u: goto label_702020;
        case 0x702038u: goto label_702038;
        default: break;
    }

    ctx->pc = 0x701f90u;

    // 0x701f90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x701f94: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x701f94u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x701f98: 0x8c842af8  lw          $a0, 0x2AF8($a0)
    ctx->pc = 0x701f98u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912AF8u));
    // 0x701f9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701f9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701fa0: 0xc11f060  jal         func_47C180
    ctx->pc = 0x701FA0u;
    SET_GPR_U32(ctx, 31, 0x701FA8u);
    ctx->pc = 0x47C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C180u, 0x701FA0u, 0x701FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701FA8u;
label_701fa8:
    // 0x701fa8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701fa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701fac: 0x3e00008  jr          $ra
    ctx->pc = 0x701FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701FACu;
        // 0x701fb0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701FB4u;
    // 0x701fb4: 0x0  nop
    ctx->pc = 0x701fb4u;
    // NOP
    // 0x701fb8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x701fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x701fbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x701fbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701fc0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x701fc0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701fc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x701fc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x701fc8: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x701fc8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x701fcc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x701fccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701fd0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x701fd0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x701fd4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x701fd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x701fd8: 0x8c842af8  lw          $a0, 0x2AF8($a0)
    ctx->pc = 0x701fd8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912AF8u));
    // 0x701fdc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x701fdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701fe0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701fe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701fe4: 0xc11f072  jal         func_47C1C8
    ctx->pc = 0x701FE4u;
    SET_GPR_U32(ctx, 31, 0x701FECu);
    ctx->pc = 0x701FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701FE4u;
    // 0x701fe8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C1C8u, 0x701FE4u, 0x701FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701FECu;
label_701fec:
    // 0x701fec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701ff0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x701ff0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x701ff4: 0xc1ba424  jal         func_6E9090
    ctx->pc = 0x701FF4u;
    SET_GPR_U32(ctx, 31, 0x701FFCu);
    ctx->pc = 0x701FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701FF4u;
    // 0x701ff8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9090u, 0x701FF4u, 0x701FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701FFCu;
label_701ffc:
    // 0x701ffc: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x701FFCu;
    {
        const bool branch_taken_0x701ffc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x702000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701FFCu;
        // 0x702000: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x701ffc) {
            ctx->pc = 0x70200Cu;
            goto label_70200c;
        }
    }
    ctx->pc = 0x702004u;
    // 0x702004: 0x1622000f  bne         $s1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x702004u;
    {
        const bool branch_taken_0x702004 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x702008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702004u;
        // 0x702008: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702004) {
            ctx->pc = 0x702044u;
            goto label_702044;
        }
    }
    ctx->pc = 0x70200Cu;
label_70200c:
    // 0x70200c: 0x9382c872  lbu         $v0, -0x378E($gp)
    ctx->pc = 0x70200cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953074)));
    // 0x702010: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x702010u;
    {
        const bool branch_taken_0x702010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x702014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702010u;
        // 0x702014: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x702010) {
            ctx->pc = 0x702044u;
            goto label_702044;
        }
    }
    ctx->pc = 0x702018u;
    // 0x702018: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x702018u;
    SET_GPR_U32(ctx, 31, 0x702020u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x702018u, 0x702020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702020u;
label_702020:
    // 0x702020: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x702020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702024: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x702024u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x702028: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x702028u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70202c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70202cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x702030: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x702030u;
    SET_GPR_U32(ctx, 31, 0x702038u);
    ctx->pc = 0x702034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702030u;
    // 0x702034: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x702030u, 0x702038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702038u;
label_702038:
    // 0x702038: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x702038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70203c: 0xa383c872  sb          $v1, -0x378E($gp)
    ctx->pc = 0x70203cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953074), (uint8_t)GPR_U32(ctx, 3));
    // 0x702040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x702040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_702044:
    // 0x702044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x702044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x702048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x702048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70204c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x70204cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x702050: 0x3e00008  jr          $ra
    ctx->pc = 0x702050u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x702054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702050u;
        // 0x702054: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702050u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x702058u;
}
