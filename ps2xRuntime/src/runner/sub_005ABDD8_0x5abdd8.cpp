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

// Function: sub_005ABDD8
// Address: 0x5abdd8 - 0x5abe70
void sub_005ABDD8_0x5abdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ABDD8_0x5abdd8");
#endif

    switch (ctx->pc) {
        case 0x5abdf8u: goto label_5abdf8;
        case 0x5abe00u: goto label_5abe00;
        case 0x5abe0cu: goto label_5abe0c;
        case 0x5abe20u: goto label_5abe20;
        default: break;
    }

    ctx->pc = 0x5abdd8u;

    // 0x5abdd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5abdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5abddc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5abddcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5abde0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5abde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5abde4: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5abde4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5abde8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5abde8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5abdec: 0x30d100ff  andi        $s1, $a2, 0xFF
    ctx->pc = 0x5abdecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5abdf0: 0xc16aa08  jal         func_5AA820
    ctx->pc = 0x5ABDF0u;
    SET_GPR_U32(ctx, 31, 0x5ABDF8u);
    ctx->pc = 0x5ABDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABDF0u;
    // 0x5abdf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA820u, 0x5ABDF0u, 0x5ABDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABDF8u;
label_5abdf8:
    // 0x5abdf8: 0xc16a0fa  jal         func_5A83E8
    ctx->pc = 0x5ABDF8u;
    SET_GPR_U32(ctx, 31, 0x5ABE00u);
    ctx->pc = 0x5ABDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABDF8u;
    // 0x5abdfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A83E8u, 0x5ABDF8u, 0x5ABE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABE00u;
label_5abe00:
    // 0x5abe00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5abe00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abe04: 0xc169dc2  jal         func_5A7708
    ctx->pc = 0x5ABE04u;
    SET_GPR_U32(ctx, 31, 0x5ABE0Cu);
    ctx->pc = 0x5ABE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABE04u;
    // 0x5abe08: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7708u, 0x5ABE04u, 0x5ABE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABE0Cu;
label_5abe0c:
    // 0x5abe0c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5abe0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abe10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5abe10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abe14: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5abe14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5abe18: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x5ABE18u;
    SET_GPR_U32(ctx, 31, 0x5ABE20u);
    ctx->pc = 0x5ABE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABE18u;
    // 0x5abe1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x5ABE18u, 0x5ABE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABE20u;
label_5abe20:
    // 0x5abe20: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5abe20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5abe24: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5abe24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5abe28: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5abe28u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5abe2c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5abe2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5abe30: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5abe30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5abe34: 0x2028018  mult        $s0, $s0, $v0
    ctx->pc = 0x5abe34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5abe38: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5ABE38u;
    {
        const bool branch_taken_0x5abe38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5abe38) {
            ctx->pc = 0x5ABE3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5ABE38u;
            // 0x5abe3c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5ABE40u;
            goto label_5abe40;
        }
    }
    ctx->pc = 0x5ABE40u;
label_5abe40:
    // 0x5abe40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5abe40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5abe44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5abe44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5abe48: 0x2048021  addu        $s0, $s0, $a0
    ctx->pc = 0x5abe48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x5abe4c: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x5abe4cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x5abe50: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x5abe50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x5abe54: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x5abe54u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x5abe58: 0x1812  mflo        $v1
    ctx->pc = 0x5abe58u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x5abe5c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x5abe5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x5abe60: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5abe60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5abe64: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABE64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABE64u;
        // 0x5abe68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABE64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABE6Cu;
    // 0x5abe6c: 0x0  nop
    ctx->pc = 0x5abe6cu;
    // NOP
}
