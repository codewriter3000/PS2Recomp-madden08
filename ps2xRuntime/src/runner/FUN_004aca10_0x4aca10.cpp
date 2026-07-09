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

// Function: FUN_004aca10
// Address: 0x4aca10 - 0x4acaf8
void FUN_004aca10_0x4aca10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aca10_0x4aca10");
#endif

    switch (ctx->pc) {
        case 0x4aca5cu: goto label_4aca5c;
        case 0x4aca70u: goto label_4aca70;
        case 0x4aca80u: goto label_4aca80;
        default: break;
    }

    ctx->pc = 0x4aca10u;

    // 0x4aca10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4aca10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4aca14: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4aca14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4aca18: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4aca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4aca1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4aca1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aca20: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4aca20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4aca24: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4aca24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aca28: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4aca28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4aca2c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4aca2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aca30: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x4aca30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x4aca34: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x4aca34u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x4aca38: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x4aca38u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4aca3c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x4aca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x4aca40: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4aca40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aca44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4aca44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4aca48: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x4aca48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x4aca4c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4aca4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4aca50: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4aca50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4aca54: 0xc1e975c  jal         func_7A5D70
    ctx->pc = 0x4ACA54u;
    SET_GPR_U32(ctx, 31, 0x4ACA5Cu);
    ctx->pc = 0x4ACA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACA54u;
    // 0x4aca58: 0x8e05032c  lw          $a1, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5D70u, 0x4ACA54u, 0x4ACA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACA5Cu;
label_4aca5c:
    // 0x4aca5c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4aca5cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aca60: 0x1260001a  beqz        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x4ACA60u;
    {
        const bool branch_taken_0x4aca60 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACA60u;
        // 0x4aca64: 0x2415007c  addiu       $s5, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aca60) {
            ctx->pc = 0x4ACACCu;
            goto label_4acacc;
        }
    }
    ctx->pc = 0x4ACA68u;
    // 0x4aca68: 0x8e040328  lw          $a0, 0x328($s0)
    ctx->pc = 0x4aca68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x4aca6c: 0x0  nop
    ctx->pc = 0x4aca6cu;
    // NOP
label_4aca70:
    // 0x4aca70: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4aca70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4aca74: 0x8e05032c  lw          $a1, 0x32C($s0)
    ctx->pc = 0x4aca74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4aca78: 0xc1e976e  jal         func_7A5DB8
    ctx->pc = 0x4ACA78u;
    SET_GPR_U32(ctx, 31, 0x4ACA80u);
    ctx->pc = 0x4ACA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACA78u;
    // 0x4aca7c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5DB8u, 0x4ACA78u, 0x4ACA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACA80u;
label_4aca80:
    // 0x4aca80: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x4aca80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4aca84: 0x8e03032c  lw          $v1, 0x32C($s0)
    ctx->pc = 0x4aca84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x4aca88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4aca88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4aca8c: 0xc4400030  lwc1        $f0, 0x30($v0)
    ctx->pc = 0x4aca8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4aca90: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4aca90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4aca94: 0x0  nop
    ctx->pc = 0x4aca94u;
    // NOP
    // 0x4aca98: 0x45020008  bc1fl       . + 4 + (0x8 << 2)
    ctx->pc = 0x4ACA98u;
    {
        const bool branch_taken_0x4aca98 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4aca98) {
            ctx->pc = 0x4ACA9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ACA98u;
            // 0x4aca9c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ACABCu;
            goto label_4acabc;
        }
    }
    ctx->pc = 0x4ACAA0u;
    // 0x4acaa0: 0x90430007  lbu         $v1, 0x7($v0)
    ctx->pc = 0x4acaa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 7)));
    // 0x4acaa4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4acaa4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4acaa8: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x4acaa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x4acaac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4ACAACu;
    {
        const bool branch_taken_0x4acaac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4ACAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACAACu;
        // 0x4acab0: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4acaac) {
            ctx->pc = 0x4ACAB8u;
            goto label_4acab8;
        }
    }
    ctx->pc = 0x4ACAB4u;
    // 0x4acab4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x4acab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4acab8:
    // 0x4acab8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x4acab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_4acabc:
    // 0x4acabc: 0x3052ffff  andi        $s2, $v0, 0xFFFF
    ctx->pc = 0x4acabcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4acac0: 0x253182b  sltu        $v1, $s2, $s3
    ctx->pc = 0x4acac0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x4acac4: 0x5460ffea  bnel        $v1, $zero, . + 4 + (-0x16 << 2)
    ctx->pc = 0x4ACAC4u;
    {
        const bool branch_taken_0x4acac4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4acac4) {
            ctx->pc = 0x4ACAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4ACAC4u;
            // 0x4acac8: 0x8e040328  lw          $a0, 0x328($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4ACA70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4aca70;
        }
    }
    ctx->pc = 0x4ACACCu;
label_4acacc:
    // 0x4acacc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4acaccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acad0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4acad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4acad4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4acad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4acad8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4acad8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4acadc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4acadcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4acae0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4acae0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4acae4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x4acae4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4acae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4acae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4acaec: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x4acaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4acaf0: 0x3e00008  jr          $ra
    ctx->pc = 0x4ACAF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ACAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACAF0u;
        // 0x4acaf4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ACAF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ACAF8u;
}
