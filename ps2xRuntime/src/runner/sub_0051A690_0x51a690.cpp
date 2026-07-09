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

// Function: sub_0051A690
// Address: 0x51a690 - 0x51a788
void sub_0051A690_0x51a690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051A690_0x51a690");
#endif

    switch (ctx->pc) {
        case 0x51a6e0u: goto label_51a6e0;
        case 0x51a714u: goto label_51a714;
        case 0x51a73cu: goto label_51a73c;
        case 0x51a778u: goto label_51a778;
        default: break;
    }

    ctx->pc = 0x51a690u;

label_51a690:
    // 0x51a690: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a694: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51a694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51a698: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a698u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a69c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51a69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a6a0: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a6a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a6a4: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x51a6a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x51a6a8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x51A6A8u;
    {
        const bool branch_taken_0x51a6a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51A6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A6A8u;
        // 0x51a6ac: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a6a8) {
            ctx->pc = 0x51A6B8u;
            goto label_51a6b8;
        }
    }
    ctx->pc = 0x51A6B0u;
    // 0x51a6b0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51A6B0u;
    {
        const bool branch_taken_0x51a6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51A6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A6B0u;
        // 0x51a6b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51a6b0) {
            ctx->pc = 0x51A6ECu;
            goto label_51a6ec;
        }
    }
    ctx->pc = 0x51A6B8u;
label_51a6b8:
    // 0x51a6b8: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51a6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51a6bc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x51a6bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x51a6c0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51a6c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51a6c4: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51a6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51a6c8: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x51a6c8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x51a6cc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a6ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a6d0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a6d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a6d4: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51a6d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a6d8: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A6D8u;
    SET_GPR_U32(ctx, 31, 0x51A6E0u);
    ctx->pc = 0x51A6DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A6D8u;
    // 0x51a6dc: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A6D8u, 0x51A6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A6E0u;
label_51a6e0:
    // 0x51a6e0: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51a6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51a6e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a6e8: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51a6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
label_51a6ec:
    // 0x51a6ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51a6ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a6f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a6f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a6f4: 0x3e00008  jr          $ra
    ctx->pc = 0x51A6F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A6F4u;
        // 0x51a6f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A6F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A6FCu;
    // 0x51a6fc: 0x0  nop
    ctx->pc = 0x51a6fcu;
    // NOP
    // 0x51a700: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x51a700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x51a704: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x51a704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x51a708: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a708u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a70c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51A70Cu;
    SET_GPR_U32(ctx, 31, 0x51A714u);
    ctx->pc = 0x51A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A70Cu;
    // 0x51a710: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51A70Cu, 0x51A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A714u;
label_51a714:
    // 0x51a714: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51a714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x51a718: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51a718u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51a71c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x51a71cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x51a720: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x51a720u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a724: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x51a724u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x51a728: 0x24070025  addiu       $a3, $zero, 0x25
    ctx->pc = 0x51a728u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x51a72c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51a72cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51a730: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51a730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x51a734: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x51A734u;
    SET_GPR_U32(ctx, 31, 0x51A73Cu);
    ctx->pc = 0x51A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51A734u;
    // 0x51a738: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x51A734u, 0x51A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51A73Cu;
label_51a73c:
    // 0x51a73c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x51a73cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51a740: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x51a740u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x51a744: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x51a744u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x51a748: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x51a748u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51a74c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x51a74cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x51a750: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x51a750u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51a754: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x51a754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x51a758: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x51a758u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51a75c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a75cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a760: 0x3e00008  jr          $ra
    ctx->pc = 0x51A760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A760u;
        // 0x51a764: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A760u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A768u;
    // 0x51a768: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x51a768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x51a76c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51a76cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51a770: 0xc1469a4  jal         func_51A690
    ctx->pc = 0x51A770u;
    SET_GPR_U32(ctx, 31, 0x51A778u);
    ctx->pc = 0x51A690u;
    goto label_51a690;
    ctx->pc = 0x51A778u;
label_51a778:
    // 0x51a778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51a778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51a77c: 0x3e00008  jr          $ra
    ctx->pc = 0x51A77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51A780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51A77Cu;
        // 0x51a780: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51A77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51A784u;
    // 0x51a784: 0x0  nop
    ctx->pc = 0x51a784u;
    // NOP
}
