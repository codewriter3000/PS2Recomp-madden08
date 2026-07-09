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

// Function: FUN_0051d0b8
// Address: 0x51d0b8 - 0x51d168
void FUN_0051d0b8_0x51d0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051d0b8_0x51d0b8");
#endif

    switch (ctx->pc) {
        case 0x51d0e4u: goto label_51d0e4;
        case 0x51d0f0u: goto label_51d0f0;
        case 0x51d0fcu: goto label_51d0fc;
        case 0x51d108u: goto label_51d108;
        case 0x51d118u: goto label_51d118;
        case 0x51d128u: goto label_51d128;
        case 0x51d150u: goto label_51d150;
        default: break;
    }

    ctx->pc = 0x51d0b8u;

    // 0x51d0b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51d0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51d0bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51d0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51d0c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51d0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51d0c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51d0c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d0c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x51d0c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d0cc: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x51d0ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x51d0d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51d0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51d0d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51d0d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d0d8: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x51d0d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x51d0dc: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D0DCu;
    SET_GPR_U32(ctx, 31, 0x51D0E4u);
    ctx->pc = 0x51D0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D0DCu;
    // 0x51d0e0: 0x260500d0  addiu       $a1, $s0, 0xD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D0DCu, 0x51D0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D0E4u;
label_51d0e4:
    // 0x51d0e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x51d0e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d0e8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D0E8u;
    SET_GPR_U32(ctx, 31, 0x51D0F0u);
    ctx->pc = 0x51D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D0E8u;
    // 0x51d0ec: 0x260500cc  addiu       $a1, $s0, 0xCC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 204));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D0E8u, 0x51D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D0F0u;
label_51d0f0:
    // 0x51d0f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51d0f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d0f4: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D0F4u;
    SET_GPR_U32(ctx, 31, 0x51D0FCu);
    ctx->pc = 0x51D0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D0F4u;
    // 0x51d0f8: 0x260500b4  addiu       $a1, $s0, 0xB4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D0F4u, 0x51D0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D0FCu;
label_51d0fc:
    // 0x51d0fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51d0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d100: 0xc14df54  jal         func_537D50
    ctx->pc = 0x51D100u;
    SET_GPR_U32(ctx, 31, 0x51D108u);
    ctx->pc = 0x51D104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D100u;
    // 0x51d104: 0x260500b8  addiu       $a1, $s0, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x51D100u, 0x51D108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D108u;
label_51d108:
    // 0x51d108: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x51d108u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d10c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51d10cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d110: 0xc1487be  jal         func_521EF8
    ctx->pc = 0x51D110u;
    SET_GPR_U32(ctx, 31, 0x51D118u);
    ctx->pc = 0x51D114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D110u;
    // 0x51d114: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521EF8u, 0x51D110u, 0x51D118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D118u;
label_51d118:
    // 0x51d118: 0xae0000d4  sw          $zero, 0xD4($s0)
    ctx->pc = 0x51d118u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 0));
    // 0x51d11c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51d11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51d120: 0xc147fb8  jal         func_51FEE0
    ctx->pc = 0x51D120u;
    SET_GPR_U32(ctx, 31, 0x51D128u);
    ctx->pc = 0x51D124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D120u;
    // 0x51d124: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FEE0u, 0x51D120u, 0x51D128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D128u;
label_51d128:
    // 0x51d128: 0x26020054  addiu       $v0, $s0, 0x54
    ctx->pc = 0x51d128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x51d12c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x51d12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x51d130: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x51d130u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x51d134: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x51d134u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x51d138: 0xe6140054  swc1        $f20, 0x54($s0)
    ctx->pc = 0x51d138u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 84), bits); }
    // 0x51d13c: 0x92220008  lbu         $v0, 0x8($s1)
    ctx->pc = 0x51d13cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x51d140: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x51D140u;
    {
        const bool branch_taken_0x51d140 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x51D144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D140u;
        // 0x51d144: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51d140) {
            ctx->pc = 0x51D150u;
            goto label_51d150;
        }
    }
    ctx->pc = 0x51D148u;
    // 0x51d148: 0xc1d3f0a  jal         func_74FC28
    ctx->pc = 0x51D148u;
    SET_GPR_U32(ctx, 31, 0x51D150u);
    ctx->pc = 0x51D14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51D148u;
    // 0x51d14c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FC28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FC28u, 0x51D148u, 0x51D150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51D150u;
label_51d150:
    // 0x51d150: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51d150u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51d154: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51d154u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51d158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51d158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51d15c: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x51d15cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51d160: 0x3e00008  jr          $ra
    ctx->pc = 0x51D160u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51D164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51D160u;
        // 0x51d164: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51D160u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51D168u;
}
