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

// Function: sub_004AE6E8
// Address: 0x4ae6e8 - 0x4ae7c0
void sub_004AE6E8_0x4ae6e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AE6E8_0x4ae6e8");
#endif

    switch (ctx->pc) {
        case 0x4ae728u: goto label_4ae728;
        case 0x4ae744u: goto label_4ae744;
        case 0x4ae77cu: goto label_4ae77c;
        case 0x4ae794u: goto label_4ae794;
        case 0x4ae79cu: goto label_4ae79c;
        default: break;
    }

    ctx->pc = 0x4ae6e8u;

    // 0x4ae6e8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x4ae6e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x4ae6ec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4ae6ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4ae6f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4ae6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4ae6f4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4ae6f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae6f8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4ae6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4ae6fc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4ae6fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4ae700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ae700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ae704: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x4ae704u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x4ae708: 0x8e240334  lw          $a0, 0x334($s1)
    ctx->pc = 0x4ae708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4ae70c: 0x10800021  beqz        $a0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4AE70Cu;
    {
        const bool branch_taken_0x4ae70c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ae70c) {
            ctx->pc = 0x4AE794u;
            goto label_4ae794;
        }
    }
    ctx->pc = 0x4AE714u;
    // 0x4ae714: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x4ae714u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4ae718: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4AE718u;
    {
        const bool branch_taken_0x4ae718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AE71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE718u;
        // 0x4ae71c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae718) {
            ctx->pc = 0x4AE75Cu;
            goto label_4ae75c;
        }
    }
    ctx->pc = 0x4AE720u;
    // 0x4ae720: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x4ae720u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ae724: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x4ae724u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ae728:
    // 0x4ae728: 0x8e250338  lw          $a1, 0x338($s1)
    ctx->pc = 0x4ae728u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    // 0x4ae72c: 0x2451021  addu        $v0, $s2, $a1
    ctx->pc = 0x4ae72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 5)));
    // 0x4ae730: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x4ae730u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x4ae734: 0x54730004  bnel        $v1, $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AE734u;
    {
        const bool branch_taken_0x4ae734 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 19));
        if (branch_taken_0x4ae734) {
            ctx->pc = 0x4AE738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AE734u;
            // 0x4ae738: 0x8e240334  lw          $a0, 0x334($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AE748u;
            goto label_4ae748;
        }
    }
    ctx->pc = 0x4AE73Cu;
    // 0x4ae73c: 0xc1e96de  jal         func_7A5B78
    ctx->pc = 0x4AE73Cu;
    SET_GPR_U32(ctx, 31, 0x4AE744u);
    ctx->pc = 0x4AE740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE73Cu;
    // 0x4ae740: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5B78u, 0x4AE73Cu, 0x4AE744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE744u;
label_4ae744:
    // 0x4ae744: 0x8e240334  lw          $a0, 0x334($s1)
    ctx->pc = 0x4ae744u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
label_4ae748:
    // 0x4ae748: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x4ae748u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x4ae74c: 0x94820004  lhu         $v0, 0x4($a0)
    ctx->pc = 0x4ae74cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4ae750: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4ae750u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ae754: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x4AE754u;
    {
        const bool branch_taken_0x4ae754 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE754u;
        // 0x4ae758: 0x2652007c  addiu       $s2, $s2, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ae754) {
            ctx->pc = 0x4AE728u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ae728;
        }
    }
    ctx->pc = 0x4AE75Cu;
label_4ae75c:
    // 0x4ae75c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ae75cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ae760: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ae760u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ae764: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4ae764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae768: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4ae768u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4ae76c: 0x8e250334  lw          $a1, 0x334($s1)
    ctx->pc = 0x4ae76cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4ae770: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae770u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae774: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x4AE774u;
    SET_GPR_U32(ctx, 31, 0x4AE77Cu);
    ctx->pc = 0x4AE778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE774u;
    // 0x4ae778: 0x8e260338  lw          $a2, 0x338($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x4AE774u, 0x4AE77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE77Cu;
label_4ae77c:
    // 0x4ae77c: 0x8e240330  lw          $a0, 0x330($s1)
    ctx->pc = 0x4ae77cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 816)));
    // 0x4ae780: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4ae780u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4ae784: 0x8e250334  lw          $a1, 0x334($s1)
    ctx->pc = 0x4ae784u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 820)));
    // 0x4ae788: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x4ae788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ae78c: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x4AE78Cu;
    SET_GPR_U32(ctx, 31, 0x4AE794u);
    ctx->pc = 0x4AE790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE78Cu;
    // 0x4ae790: 0x8e260338  lw          $a2, 0x338($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 824)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x4AE78Cu, 0x4AE794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE794u;
label_4ae794:
    // 0x4ae794: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x4AE794u;
    SET_GPR_U32(ctx, 31, 0x4AE79Cu);
    ctx->pc = 0x4AE798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AE794u;
    // 0x4ae798: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x4AE794u, 0x4AE79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AE79Cu;
label_4ae79c:
    // 0x4ae79c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4ae79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ae7a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4ae7a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ae7a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4ae7a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ae7a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4ae7a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ae7ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ae7acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ae7b0: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x4ae7b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ae7b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4AE7B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AE7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AE7B4u;
        // 0x4ae7b8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AE7B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AE7BCu;
    // 0x4ae7bc: 0x0  nop
    ctx->pc = 0x4ae7bcu;
    // NOP
}
