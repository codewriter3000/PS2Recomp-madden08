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

// Function: sub_0059BE50
// Address: 0x59be50 - 0x59bf18
void sub_0059BE50_0x59be50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059BE50_0x59be50");
#endif

    switch (ctx->pc) {
        case 0x59be6cu: goto label_59be6c;
        case 0x59be78u: goto label_59be78;
        case 0x59be8cu: goto label_59be8c;
        case 0x59be98u: goto label_59be98;
        case 0x59bea8u: goto label_59bea8;
        case 0x59beb4u: goto label_59beb4;
        case 0x59bec0u: goto label_59bec0;
        case 0x59bed0u: goto label_59bed0;
        case 0x59bedcu: goto label_59bedc;
        case 0x59bee4u: goto label_59bee4;
        case 0x59bf0cu: goto label_59bf0c;
        default: break;
    }

    ctx->pc = 0x59be50u;

    // 0x59be50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x59be50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59be54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59be54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x59be58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59be58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59be5c: 0x8f909790  lw          $s0, -0x6870($gp)
    ctx->pc = 0x59be5cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59be60: 0x8e040054  lw          $a0, 0x54($s0)
    ctx->pc = 0x59be60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 84)));
    // 0x59be64: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BE64u;
    SET_GPR_U32(ctx, 31, 0x59BE6Cu);
    ctx->pc = 0x59BE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE64u;
    // 0x59be68: 0x261003a0  addiu       $s0, $s0, 0x3A0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BE64u, 0x59BE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE6Cu;
label_59be6c:
    // 0x59be6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59be6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59be70: 0xc205f4e  jal         func_817D38
    ctx->pc = 0x59BE70u;
    SET_GPR_U32(ctx, 31, 0x59BE78u);
    ctx->pc = 0x59BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE70u;
    // 0x59be74: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D38u, 0x59BE70u, 0x59BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE78u;
label_59be78:
    // 0x59be78: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x59be78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x59be7c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x59be7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x59be80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59be80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59be84: 0xc2061a2  jal         func_818688
    ctx->pc = 0x59BE84u;
    SET_GPR_U32(ctx, 31, 0x59BE8Cu);
    ctx->pc = 0x59BE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE84u;
    // 0x59be88: 0x24a5dc00  addiu       $a1, $a1, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818688u, 0x59BE84u, 0x59BE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE8Cu;
label_59be8c:
    // 0x59be8c: 0x3c058000  lui         $a1, 0x8000
    ctx->pc = 0x59be8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)32768 << 16));
    // 0x59be90: 0xc205f46  jal         func_817D18
    ctx->pc = 0x59BE90u;
    SET_GPR_U32(ctx, 31, 0x59BE98u);
    ctx->pc = 0x59BE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BE90u;
    // 0x59be94: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817D18u, 0x59BE90u, 0x59BE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BE98u;
label_59be98:
    // 0x59be98: 0x8f829790  lw          $v0, -0x6870($gp)
    ctx->pc = 0x59be98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940560)));
    // 0x59be9c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59be9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bea0: 0xc205fcc  jal         func_817F30
    ctx->pc = 0x59BEA0u;
    SET_GPR_U32(ctx, 31, 0x59BEA8u);
    ctx->pc = 0x59BEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BEA0u;
    // 0x59bea4: 0x8c450420  lw          $a1, 0x420($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 1056)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817F30u, 0x59BEA0u, 0x59BEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BEA8u;
label_59bea8:
    // 0x59bea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59beac: 0xc2061dc  jal         func_818770
    ctx->pc = 0x59BEACu;
    SET_GPR_U32(ctx, 31, 0x59BEB4u);
    ctx->pc = 0x59BEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BEACu;
    // 0x59beb0: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x59BEACu, 0x59BEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BEB4u;
label_59beb4:
    // 0x59beb4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x59beb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x59beb8: 0xc206200  jal         func_818800
    ctx->pc = 0x59BEB8u;
    SET_GPR_U32(ctx, 31, 0x59BEC0u);
    ctx->pc = 0x59BEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BEB8u;
    // 0x59bebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818800u, 0x59BEB8u, 0x59BEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BEC0u;
label_59bec0:
    // 0x59bec0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x59bec0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x59bec4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x59bec4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x59bec8: 0xc2062c4  jal         func_818B10
    ctx->pc = 0x59BEC8u;
    SET_GPR_U32(ctx, 31, 0x59BED0u);
    ctx->pc = 0x59BECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BEC8u;
    // 0x59becc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B10u, 0x59BEC8u, 0x59BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BED0u;
label_59bed0:
    // 0x59bed0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59bed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59bed4: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x59BED4u;
    SET_GPR_U32(ctx, 31, 0x59BEDCu);
    ctx->pc = 0x59BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BED4u;
    // 0x59bed8: 0x24050303  addiu       $a1, $zero, 0x303 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 771));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x59BED4u, 0x59BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BEDCu;
label_59bedc:
    // 0x59bedc: 0xc2061a0  jal         func_818680
    ctx->pc = 0x59BEDCu;
    SET_GPR_U32(ctx, 31, 0x59BEE4u);
    ctx->pc = 0x59BEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BEDCu;
    // 0x59bee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818680u, 0x59BEDCu, 0x59BEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BEE4u;
label_59bee4:
    // 0x59bee4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x59bee4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59bee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59bee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59beec: 0x3e00008  jr          $ra
    ctx->pc = 0x59BEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BEECu;
        // 0x59bef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BEF4u;
    // 0x59bef4: 0x0  nop
    ctx->pc = 0x59bef4u;
    // NOP
    // 0x59bef8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59bef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59befc: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x59befcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x59bf00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59bf00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59bf04: 0xc1e002c  jal         func_7800B0
    ctx->pc = 0x59BF04u;
    SET_GPR_U32(ctx, 31, 0x59BF0Cu);
    ctx->pc = 0x59BF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59BF04u;
    // 0x59bf08: 0x24c6dc00  addiu       $a2, $a2, -0x2400 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294958080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7800B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7800B0u, 0x59BF04u, 0x59BF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59BF0Cu;
label_59bf0c:
    // 0x59bf0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59bf0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59bf10: 0x3e00008  jr          $ra
    ctx->pc = 0x59BF10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59BF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59BF10u;
        // 0x59bf14: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59BF10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59BF18u;
}
