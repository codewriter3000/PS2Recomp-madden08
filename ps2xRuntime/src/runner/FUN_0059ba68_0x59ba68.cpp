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

// Function: FUN_0059ba68
// Address: 0x59ba68 - 0x59bb10
void FUN_0059ba68_0x59ba68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059ba68_0x59ba68");
#endif

    switch (ctx->pc) {
        case 0x59ba88u: goto label_59ba88;
        case 0x59ba94u: goto label_59ba94;
        case 0x59baa8u: goto label_59baa8;
        case 0x59bab4u: goto label_59bab4;
        case 0x59bac4u: goto label_59bac4;
        case 0x59baccu: goto label_59bacc;
        case 0x59bad8u: goto label_59bad8;
        case 0x59bae4u: goto label_59bae4;
        case 0x59baf4u: goto label_59baf4;
        case 0x59bb00u: goto label_59bb00;
        default: break;
    }

    ctx->pc = 0x59ba68u;

    // 0x59ba68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59ba68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59ba6c: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x59ba6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x59ba70: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59ba70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59ba74: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59ba74u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59ba78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ba78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ba7c: 0x26100120  addiu       $s0, $s0, 0x120
    ctx->pc = 0x59ba7cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x59ba80: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59BA80u;
    SET_GPR_U32(ctx, 31, 0x59BA88u);
    ctx->pc = 0x59BA84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA80u;
    // 0x59ba84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59BA80u, 0x59BA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA88u;
label_59ba88:
    // 0x59ba88: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59ba88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59ba8c: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BA8Cu;
    SET_GPR_U32(ctx, 31, 0x59BA94u);
    ctx->pc = 0x59BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BA8Cu;
    // 0x59ba90: 0x8c440054  lw          $a0, 0x54($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BA8Cu, 0x59BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BA94u;
label_59ba94:
    // 0x59ba94: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59ba94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59ba98: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59ba98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59ba9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59ba9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59baa0: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59BAA0u;
    SET_GPR_U32(ctx, 31, 0x59BAA8u);
    ctx->pc = 0x59BAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BAA0u;
    // 0x59baa4: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59BAA0u, 0x59BAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BAA8u;
label_59baa8:
    // 0x59baa8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59baa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59baac: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59BAACu;
    SET_GPR_U32(ctx, 31, 0x59BAB4u);
    ctx->pc = 0x59BAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BAACu;
    // 0x59bab0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59BAACu, 0x59BAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BAB4u;
label_59bab4:
    // 0x59bab4: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59bab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59bab8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59babc: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59BABCu;
    SET_GPR_U32(ctx, 31, 0x59BAC4u);
    ctx->pc = 0x59BAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BABCu;
    // 0x59bac0: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59BABCu, 0x59BAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BAC4u;
label_59bac4:
    // 0x59bac4: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BAC4u;
    SET_GPR_U32(ctx, 31, 0x59BACCu);
    ctx->pc = 0x59BAC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BAC4u;
    // 0x59bac8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BAC4u, 0x59BACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BACCu;
label_59bacc:
    // 0x59bacc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59baccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bad0: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59BAD0u;
    SET_GPR_U32(ctx, 31, 0x59BAD8u);
    ctx->pc = 0x59BAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BAD0u;
    // 0x59bad4: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59BAD0u, 0x59BAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BAD8u;
label_59bad8:
    // 0x59bad8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x59bad8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x59badc: 0xc206200  jal         func_818800
    ctx->pc = 0x59BADCu;
    SET_GPR_U32(ctx, 31, 0x59BAE4u);
    ctx->pc = 0x59BAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BADCu;
    // 0x59bae0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x59BADCu, 0x59BAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BAE4u;
label_59bae4:
    // 0x59bae4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x59bae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x59bae8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59bae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59baec: 0xc2062c4  jal         func_818B10
    ctx->pc = 0x59BAECu;
    SET_GPR_U32(ctx, 31, 0x59BAF4u);
    ctx->pc = 0x59BAF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BAECu;
    // 0x59baf0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B10u, 0x59BAECu, 0x59BAF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BAF4u;
label_59baf4:
    // 0x59baf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59baf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59baf8: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59BAF8u;
    SET_GPR_U32(ctx, 31, 0x59BB00u);
    ctx->pc = 0x59BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BAF8u;
    // 0x59bafc: 0x24050303  addiu       $a1, $zero, 0x303 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59BAF8u, 0x59BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BB00u;
label_59bb00:
    // 0x59bb00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59bb00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59bb04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59bb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59bb08: 0x3e00008  jr          $ra
    ctx->pc = 0x59BB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BB08u;
        // 0x59bb0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BB10u;
}
