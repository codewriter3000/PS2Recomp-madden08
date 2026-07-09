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

// Function: FUN_00476748
// Address: 0x476748 - 0x476838
void FUN_00476748_0x476748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00476748_0x476748");
#endif

    switch (ctx->pc) {
        case 0x47676cu: goto label_47676c;
        case 0x4767a0u: goto label_4767a0;
        default: break;
    }

    ctx->pc = 0x476748u;

    // 0x476748: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x476748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47674c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47674cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x476750: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x476750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x476754: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x476754u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476758: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x476758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47675c: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x47675cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x476760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x476760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x476764: 0xc11d890  jal         func_476240
    ctx->pc = 0x476764u;
    SET_GPR_U32(ctx, 31, 0x47676Cu);
    ctx->pc = 0x476768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x476764u;
    // 0x476768: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476240u, 0x476764u, 0x47676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47676Cu;
label_47676c:
    // 0x47676c: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x47676Cu;
    {
        const bool branch_taken_0x47676c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x476770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47676Cu;
        // 0x476770: 0x24021904  addiu       $v0, $zero, 0x1904 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6404));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47676c) {
            ctx->pc = 0x47681Cu;
            goto label_47681c;
        }
    }
    ctx->pc = 0x476774u;
    // 0x476774: 0x8f848304  lw          $a0, -0x7CFC($gp)
    ctx->pc = 0x476774u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935300)));
    // 0x476778: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x476778u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x47677c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x47677cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x476780: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x476780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x476784: 0x18600025  blez        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x476784u;
    {
        const bool branch_taken_0x476784 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x476788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476784u;
        // 0x476788: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476784) {
            ctx->pc = 0x47681Cu;
            goto label_47681c;
        }
    }
    ctx->pc = 0x47678Cu;
    // 0x47678c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x47678cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x476790: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x476790u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x476794: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x476794u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x476798: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x476798u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47679c: 0x24850004  addiu       $a1, $a0, 0x4
    ctx->pc = 0x47679cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_4767a0:
    // 0x4767a0: 0x8ca20028  lw          $v0, 0x28($a1)
    ctx->pc = 0x4767a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 40)));
    // 0x4767a4: 0x54470019  bnel        $v0, $a3, . + 4 + (0x19 << 2)
    ctx->pc = 0x4767A4u;
    {
        const bool branch_taken_0x4767a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x4767a4) {
            ctx->pc = 0x4767A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4767A4u;
            // 0x4767a8: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47680Cu;
            goto label_47680c;
        }
    }
    ctx->pc = 0x4767ACu;
    // 0x4767ac: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4767ACu;
    {
        const bool branch_taken_0x4767ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4767B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4767ACu;
        // 0x4767b0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4767ac) {
            ctx->pc = 0x476808u;
            goto label_476808;
        }
    }
    ctx->pc = 0x4767B4u;
    // 0x4767b4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4767b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4767b8: 0x8ca20030  lw          $v0, 0x30($a1)
    ctx->pc = 0x4767b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x4767bc: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x4767bcu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x4767c0: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4767C0u;
    {
        const bool branch_taken_0x4767c0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4767C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4767C0u;
        // 0x4767c4: 0x46030042  mul.s       $f1, $f0, $f3 (Delay Slot)
        ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4767c0) {
            ctx->pc = 0x4767DCu;
            goto label_4767dc;
        }
    }
    ctx->pc = 0x4767C8u;
    // 0x4767c8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4767c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4767cc: 0x0  nop
    ctx->pc = 0x4767ccu;
    // NOP
    // 0x4767d0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4767d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4767d4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4767D4u;
    {
        const bool branch_taken_0x4767d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4767D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4767D4u;
        // 0x4767d8: 0x46000802  mul.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4767d4) {
            ctx->pc = 0x4767FCu;
            goto label_4767fc;
        }
    }
    ctx->pc = 0x4767DCu;
label_4767dc:
    // 0x4767dc: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x4767dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x4767e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4767e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4767e4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4767e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4767e8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4767e8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4767ec: 0x0  nop
    ctx->pc = 0x4767ecu;
    // NOP
    // 0x4767f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4767f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4767f4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4767f4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x4767f8: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4767f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
label_4767fc:
    // 0x4767fc: 0x46001000  add.s       $f0, $f2, $f0
    ctx->pc = 0x4767fcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x476800: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x476800u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x476804: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x476804u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_476808:
    // 0x476808: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x476808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_47680c:
    // 0x47680c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x47680cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x476810: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x476810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x476814: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x476814u;
    {
        const bool branch_taken_0x476814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x476818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476814u;
        // 0x476818: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x476814) {
            ctx->pc = 0x4767A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4767a0;
        }
    }
    ctx->pc = 0x47681Cu;
label_47681c:
    // 0x47681c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x47681cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x476820: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x476820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x476824: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x476824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x476828: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x476828u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47682c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47682cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x476830: 0x3e00008  jr          $ra
    ctx->pc = 0x476830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x476834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x476830u;
        // 0x476834: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x476830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x476838u;
}
