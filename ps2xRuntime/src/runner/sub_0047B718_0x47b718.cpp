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

// Function: sub_0047B718
// Address: 0x47b718 - 0x47b7d8
void sub_0047B718_0x47b718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047B718_0x47b718");
#endif

    switch (ctx->pc) {
        case 0x47b744u: goto label_47b744;
        case 0x47b74cu: goto label_47b74c;
        case 0x47b764u: goto label_47b764;
        case 0x47b774u: goto label_47b774;
        case 0x47b77cu: goto label_47b77c;
        case 0x47b78cu: goto label_47b78c;
        default: break;
    }

    ctx->pc = 0x47b718u;

    // 0x47b718: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x47b718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x47b71c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x47b71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x47b720: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x47b720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x47b724: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47b724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b728: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x47b728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x47b72c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x47b72cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b730: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x47b730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x47b734: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x47b734u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x47b738: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47b738u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47b73c: 0xc162932  jal         func_58A4C8
    ctx->pc = 0x47B73Cu;
    SET_GPR_U32(ctx, 31, 0x47B744u);
    ctx->pc = 0x47B740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B73Cu;
    // 0x47b740: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A4C8u, 0x47B73Cu, 0x47B744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B744u;
label_47b744:
    // 0x47b744: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x47B744u;
    SET_GPR_U32(ctx, 31, 0x47B74Cu);
    ctx->pc = 0x47B748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B744u;
    // 0x47b748: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x47B744u, 0x47B74Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B74Cu;
label_47b74c:
    // 0x47b74c: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x47B74Cu;
    {
        const bool branch_taken_0x47b74c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B74Cu;
        // 0x47b750: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b74c) {
            ctx->pc = 0x47B7B4u;
            goto label_47b7b4;
        }
    }
    ctx->pc = 0x47B754u;
    // 0x47b754: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x47b754u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x47b758: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47b758u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b75c: 0xc15df4a  jal         func_577D28
    ctx->pc = 0x47B75Cu;
    SET_GPR_U32(ctx, 31, 0x47B764u);
    ctx->pc = 0x47B760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B75Cu;
    // 0x47b760: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577D28u, 0x47B75Cu, 0x47B764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B764u;
label_47b764:
    // 0x47b764: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x47B764u;
    {
        const bool branch_taken_0x47b764 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47B768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B764u;
        // 0x47b768: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b764) {
            ctx->pc = 0x47B7B4u;
            goto label_47b7b4;
        }
    }
    ctx->pc = 0x47B76Cu;
    // 0x47b76c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47B76Cu;
    SET_GPR_U32(ctx, 31, 0x47B774u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47B76Cu, 0x47B774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B774u;
label_47b774:
    // 0x47b774: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47B774u;
    SET_GPR_U32(ctx, 31, 0x47B77Cu);
    ctx->pc = 0x47B778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B774u;
    // 0x47b778: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47B774u, 0x47B77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B77Cu;
label_47b77c:
    // 0x47b77c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x47b77cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b780: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x47b780u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b784: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x47B784u;
    SET_GPR_U32(ctx, 31, 0x47B78Cu);
    ctx->pc = 0x47B788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B784u;
    // 0x47b788: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x47B784u, 0x47B78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B78Cu;
label_47b78c:
    // 0x47b78c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x47b78cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x47b790: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x47b790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b794: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x47b794u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47b798: 0x0  nop
    ctx->pc = 0x47b798u;
    // NOP
    // 0x47b79c: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x47B79Cu;
    {
        const bool branch_taken_0x47b79c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47B7A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B79Cu;
        // 0x47b7a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b79c) {
            ctx->pc = 0x47B7B0u;
            goto label_47b7b0;
        }
    }
    ctx->pc = 0x47B7A4u;
    // 0x47b7a4: 0xe6010000  swc1        $f1, 0x0($s0)
    ctx->pc = 0x47b7a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x47b7a8: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x47b7a8u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x47b7ac: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x47b7acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_47b7b0:
    // 0x47b7b0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x47b7b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_47b7b4:
    // 0x47b7b4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x47b7b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47b7b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x47b7b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47b7bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x47b7bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47b7c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x47b7c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47b7c4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x47b7c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b7c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b7c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b7cc: 0x3e00008  jr          $ra
    ctx->pc = 0x47B7CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B7CCu;
        // 0x47b7d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B7CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B7D4u;
    // 0x47b7d4: 0x0  nop
    ctx->pc = 0x47b7d4u;
    // NOP
}
