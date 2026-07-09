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

// Function: sub_004BBE18
// Address: 0x4bbe18 - 0x4bbee8
void sub_004BBE18_0x4bbe18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004BBE18_0x4bbe18");
#endif

    switch (ctx->pc) {
        case 0x4bbe3cu: goto label_4bbe3c;
        case 0x4bbe54u: goto label_4bbe54;
        case 0x4bbe5cu: goto label_4bbe5c;
        case 0x4bbe98u: goto label_4bbe98;
        case 0x4bbec4u: goto label_4bbec4;
        default: break;
    }

    ctx->pc = 0x4bbe18u;

    // 0x4bbe18: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4bbe18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4bbe1c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4bbe1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4bbe20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4bbe20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbe24: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4bbe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4bbe28: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4bbe28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbe2c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4bbe2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4bbe30: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4bbe30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4bbe34: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4BBE34u;
    SET_GPR_U32(ctx, 31, 0x4BBE3Cu);
    ctx->pc = 0x4BBE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBE34u;
    // 0x4bbe38: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4BBE34u, 0x4BBE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBE3Cu;
label_4bbe3c:
    // 0x4bbe3c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4bbe3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbe40: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4bbe40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4bbe44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4bbe44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbe48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4bbe48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbe4c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4BBE4Cu;
    SET_GPR_U32(ctx, 31, 0x4BBE54u);
    ctx->pc = 0x4BBE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBE4Cu;
    // 0x4bbe50: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4BBE4Cu, 0x4BBE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBE54u;
label_4bbe54:
    // 0x4bbe54: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4BBE54u;
    SET_GPR_U32(ctx, 31, 0x4BBE5Cu);
    ctx->pc = 0x4BBE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBE54u;
    // 0x4bbe58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4BBE54u, 0x4BBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBE5Cu;
label_4bbe5c:
    // 0x4bbe5c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4bbe5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4bbe60: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4bbe60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4bbe64: 0x0  nop
    ctx->pc = 0x4bbe64u;
    // NOP
    // 0x4bbe68: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bbe68u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bbe6c: 0x0  nop
    ctx->pc = 0x4bbe6cu;
    // NOP
    // 0x4bbe70: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4BBE70u;
    {
        const bool branch_taken_0x4bbe70 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BBE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBE70u;
        // 0x4bbe74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbe70) {
            ctx->pc = 0x4BBEC8u;
            goto label_4bbec8;
        }
    }
    ctx->pc = 0x4BBE78u;
    // 0x4bbe78: 0x92250001  lbu         $a1, 0x1($s1)
    ctx->pc = 0x4bbe78u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4bbe7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4bbe7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbe80: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4bbe80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4bbe84: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4bbe84u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4bbe88: 0x3c080040  lui         $t0, 0x40
    ctx->pc = 0x4bbe88u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)64 << 16));
    // 0x4bbe8c: 0x27a90020  addiu       $t1, $sp, 0x20
    ctx->pc = 0x4bbe8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4bbe90: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4BBE90u;
    SET_GPR_U32(ctx, 31, 0x4BBE98u);
    ctx->pc = 0x4BBE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBE90u;
    // 0x4bbe94: 0x240a0001  addiu       $t2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4BBE90u, 0x4BBE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBE98u;
label_4bbe98:
    // 0x4bbe98: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4BBE98u;
    {
        const bool branch_taken_0x4bbe98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4BBE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBE98u;
        // 0x4bbe9c: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbe98) {
            ctx->pc = 0x4BBEC8u;
            goto label_4bbec8;
        }
    }
    ctx->pc = 0x4BBEA0u;
    // 0x4bbea0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4bbea0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4bbea4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4bbea4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4bbea8: 0x0  nop
    ctx->pc = 0x4bbea8u;
    // NOP
    // 0x4bbeac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4bbeacu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4bbeb0: 0x0  nop
    ctx->pc = 0x4bbeb0u;
    // NOP
    // 0x4bbeb4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4BBEB4u;
    {
        const bool branch_taken_0x4bbeb4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4BBEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBEB4u;
        // 0x4bbeb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4bbeb4) {
            ctx->pc = 0x4BBEC8u;
            goto label_4bbec8;
        }
    }
    ctx->pc = 0x4BBEBCu;
    // 0x4bbebc: 0xc1819b6  jal         func_6066D8
    ctx->pc = 0x4BBEBCu;
    SET_GPR_U32(ctx, 31, 0x4BBEC4u);
    ctx->pc = 0x4BBEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4BBEBCu;
    // 0x4bbec0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6066D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6066D8u, 0x4BBEBCu, 0x4BBEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4BBEC4u;
label_4bbec4:
    // 0x4bbec4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4bbec4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4bbec8:
    // 0x4bbec8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4bbec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4bbecc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4bbeccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4bbed0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4bbed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4bbed4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4bbed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4bbed8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4bbed8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4bbedc: 0x3e00008  jr          $ra
    ctx->pc = 0x4BBEDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4BBEE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4BBEDCu;
        // 0x4bbee0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4BBEDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4BBEE4u;
    // 0x4bbee4: 0x0  nop
    ctx->pc = 0x4bbee4u;
    // NOP
}
