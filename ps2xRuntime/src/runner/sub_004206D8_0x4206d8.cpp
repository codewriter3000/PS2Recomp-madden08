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

// Function: sub_004206D8
// Address: 0x4206d8 - 0x420788
void sub_004206D8_0x4206d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004206D8_0x4206d8");
#endif

    switch (ctx->pc) {
        case 0x4206ecu: goto label_4206ec;
        case 0x4206f4u: goto label_4206f4;
        case 0x420710u: goto label_420710;
        case 0x420738u: goto label_420738;
        case 0x42074cu: goto label_42074c;
        case 0x420770u: goto label_420770;
        default: break;
    }

    ctx->pc = 0x4206d8u;

    // 0x4206d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4206d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4206dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4206dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4206e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4206e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4206e4: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x4206E4u;
    SET_GPR_U32(ctx, 31, 0x4206ECu);
    ctx->pc = 0x4206E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4206E4u;
    // 0x4206e8: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x4206E4u, 0x4206ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4206ECu;
label_4206ec:
    // 0x4206ec: 0xc151454  jal         func_545150
    ctx->pc = 0x4206ECu;
    SET_GPR_U32(ctx, 31, 0x4206F4u);
    ctx->pc = 0x4206F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4206ECu;
    // 0x4206f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4206ECu, 0x4206F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4206F4u;
label_4206f4:
    // 0x4206f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4206f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4206f8: 0x5200001e  beql        $s0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x4206F8u;
    {
        const bool branch_taken_0x4206f8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4206f8) {
            ctx->pc = 0x4206FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4206F8u;
            // 0x4206fc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x420774u;
            goto label_420774;
        }
    }
    ctx->pc = 0x420700u;
    // 0x420700: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x420700u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x420704: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x420704u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x420708: 0xc14df66  jal         func_537D98
    ctx->pc = 0x420708u;
    SET_GPR_U32(ctx, 31, 0x420710u);
    ctx->pc = 0x42070Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420708u;
    // 0x42070c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x420708u, 0x420710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420710u;
label_420710:
    // 0x420710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x420710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x420714: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x420714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x420718: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x420718u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x42071c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x42071cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x420720: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x420720u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x420724: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x420724u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420728: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x420728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x42072c: 0xa20203fd  sb          $v0, 0x3FD($s0)
    ctx->pc = 0x42072cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1021), (uint8_t)GPR_U32(ctx, 2));
    // 0x420730: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x420730u;
    SET_GPR_U32(ctx, 31, 0x420738u);
    ctx->pc = 0x420734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420730u;
    // 0x420734: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x420730u, 0x420738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420738u;
label_420738:
    // 0x420738: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x420738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x42073c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x42073cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420740: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x420740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x420744: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x420744u;
    SET_GPR_U32(ctx, 31, 0x42074Cu);
    ctx->pc = 0x420748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420744u;
    // 0x420748: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x420744u, 0x42074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42074Cu;
label_42074c:
    // 0x42074c: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x42074cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x420750: 0x2403bfff  addiu       $v1, $zero, -0x4001
    ctx->pc = 0x420750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
    // 0x420754: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x420754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x420758: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x420758u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x42075c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x42075cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x420760: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x420760u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    // 0x420764: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x420764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x420768: 0xc12cc70  jal         func_4B31C0
    ctx->pc = 0x420768u;
    SET_GPR_U32(ctx, 31, 0x420770u);
    ctx->pc = 0x42076Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x420768u;
    // 0x42076c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B31C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B31C0u, 0x420768u, 0x420770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x420770u;
label_420770:
    // 0x420770: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x420770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_420774:
    // 0x420774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x420774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x420778: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x420778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42077c: 0x3e00008  jr          $ra
    ctx->pc = 0x42077Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x420780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42077Cu;
        // 0x420780: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42077Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x420784u;
    // 0x420784: 0x0  nop
    ctx->pc = 0x420784u;
    // NOP
}
