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

// Function: sub_0061A598
// Address: 0x61a598 - 0x61a668
void sub_0061A598_0x61a598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061A598_0x61a598");
#endif

    switch (ctx->pc) {
        case 0x61a5bcu: goto label_61a5bc;
        case 0x61a610u: goto label_61a610;
        default: break;
    }

    ctx->pc = 0x61a598u;

    // 0x61a598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x61a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x61a59c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x61a59cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61a5a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x61a5a4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x61a5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a5a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x61a5a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x61a5ac: 0x1a000014  blez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x61A5ACu;
    {
        const bool branch_taken_0x61a5ac = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x61A5B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A5ACu;
        // 0x61a5b0: 0x309100ff  andi        $s1, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a5ac) {
            ctx->pc = 0x61A600u;
            goto label_61a600;
        }
    }
    ctx->pc = 0x61A5B4u;
    // 0x61a5b4: 0xc186728  jal         func_619CA0
    ctx->pc = 0x61A5B4u;
    SET_GPR_U32(ctx, 31, 0x61A5BCu);
    ctx->pc = 0x61A5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A5B4u;
    // 0x61a5b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CA0u, 0x61A5B4u, 0x61A5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A5BCu;
label_61a5bc:
    // 0x61a5bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61a5bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a5c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61a5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61a5c4: 0x5062000e  beql        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61A5C4u;
    {
        const bool branch_taken_0x61a5c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61a5c4) {
            ctx->pc = 0x61A5C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61A5C4u;
            // 0x61a5c8: 0x26100019  addiu       $s0, $s0, 0x19 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61A600u;
            goto label_61a600;
        }
    }
    ctx->pc = 0x61A5CCu;
    // 0x61a5cc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A5CCu;
    {
        const bool branch_taken_0x61a5cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A5CCu;
        // 0x61a5d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a5cc) {
            ctx->pc = 0x61A5ECu;
            goto label_61a5ec;
        }
    }
    ctx->pc = 0x61A5D4u;
    // 0x61a5d4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A5D4u;
    {
        const bool branch_taken_0x61a5d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A5D4u;
        // 0x61a5d8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a5d4) {
            ctx->pc = 0x61A5F4u;
            goto label_61a5f4;
        }
    }
    ctx->pc = 0x61A5DCu;
    // 0x61a5dc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61A5DCu;
    {
        const bool branch_taken_0x61a5dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A5DCu;
        // 0x61a5e0: 0x3a240001  xori        $a0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a5dc) {
            ctx->pc = 0x61A5FCu;
            goto label_61a5fc;
        }
    }
    ctx->pc = 0x61A5E4u;
    // 0x61a5e4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x61A5E4u;
    {
        const bool branch_taken_0x61a5e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A5E4u;
        // 0x61a5e8: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a5e4) {
            ctx->pc = 0x61A608u;
            goto label_61a608;
        }
    }
    ctx->pc = 0x61A5ECu;
label_61a5ec:
    // 0x61a5ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61A5ECu;
    {
        const bool branch_taken_0x61a5ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A5ECu;
        // 0x61a5f0: 0x2610000f  addiu       $s0, $s0, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a5ec) {
            ctx->pc = 0x61A600u;
            goto label_61a600;
        }
    }
    ctx->pc = 0x61A5F4u;
label_61a5f4:
    // 0x61a5f4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x61A5F4u;
    {
        const bool branch_taken_0x61a5f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A5F4u;
        // 0x61a5f8: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a5f4) {
            ctx->pc = 0x61A600u;
            goto label_61a600;
        }
    }
    ctx->pc = 0x61A5FCu;
label_61a5fc:
    // 0x61a5fc: 0x26100032  addiu       $s0, $s0, 0x32
    ctx->pc = 0x61a5fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
label_61a600:
    // 0x61a600: 0x3a240001  xori        $a0, $s1, 0x1
    ctx->pc = 0x61a600u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
    // 0x61a604: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x61a604u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_61a608:
    // 0x61a608: 0xc11d91a  jal         func_476468
    ctx->pc = 0x61A608u;
    SET_GPR_U32(ctx, 31, 0x61A610u);
    ctx->pc = 0x61A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61A608u;
    // 0x61a60c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x61A608u, 0x61A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61A610u;
label_61a610:
    // 0x61a610: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x61A610u;
    {
        const bool branch_taken_0x61a610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61A614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A610u;
        // 0x61a614: 0xc7a30000  lwc1        $f3, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x61a610) {
            ctx->pc = 0x61A64Cu;
            goto label_61a64c;
        }
    }
    ctx->pc = 0x61A618u;
    // 0x61a618: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x61a618u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x61a61c: 0x0  nop
    ctx->pc = 0x61a61cu;
    // NOP
    // 0x61a620: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x61a620u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x61a624: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61a624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61a628: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61a628u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61a62c: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x61a62cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x61a630: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61a630u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61a634: 0x46030001  sub.s       $f0, $f0, $f3
    ctx->pc = 0x61a634u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[3]);
    // 0x61a638: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x61a638u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x61a63c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x61a63cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x61a640: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x61a640u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61a644: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x61a644u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x61a648: 0x44100000  mfc1        $s0, $f0
    ctx->pc = 0x61a648u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 16, bits); }
label_61a64c:
    // 0x61a64c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61a64cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61a650: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x61a650u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61a654: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x61a654u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x61a658: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x61a658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61a65c: 0x3e00008  jr          $ra
    ctx->pc = 0x61A65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61A65Cu;
        // 0x61a660: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61A65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61A664u;
    // 0x61a664: 0x0  nop
    ctx->pc = 0x61a664u;
    // NOP
}
