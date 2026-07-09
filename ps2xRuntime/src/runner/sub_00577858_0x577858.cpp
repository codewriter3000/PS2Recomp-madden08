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

// Function: sub_00577858
// Address: 0x577858 - 0x5778d0
void sub_00577858_0x577858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00577858_0x577858");
#endif

    switch (ctx->pc) {
        case 0x577880u: goto label_577880;
        case 0x577888u: goto label_577888;
        case 0x577890u: goto label_577890;
        case 0x577898u: goto label_577898;
        case 0x5778a0u: goto label_5778a0;
        case 0x5778a8u: goto label_5778a8;
        case 0x5778b0u: goto label_5778b0;
        case 0x5778b8u: goto label_5778b8;
        default: break;
    }

    ctx->pc = 0x577858u;

    // 0x577858: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x577858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x57785c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x57785cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x577860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x577860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x577864: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x577864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577868: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x577868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x57786c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x57786cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x577870: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x577870u;
    {
        const bool branch_taken_0x577870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x577870) {
            ctx->pc = 0x577874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x577870u;
            // 0x577874: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5778BCu;
            goto label_5778bc;
        }
    }
    ctx->pc = 0x577878u;
    // 0x577878: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x577878u;
    SET_GPR_U32(ctx, 31, 0x577880u);
    ctx->pc = 0x57787Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577878u;
    // 0x57787c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x577878u, 0x577880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577880u;
label_577880:
    // 0x577880: 0xc1f1092  jal         func_7C4248
    ctx->pc = 0x577880u;
    SET_GPR_U32(ctx, 31, 0x577888u);
    ctx->pc = 0x7C4248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4248u, 0x577880u, 0x577888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577888u;
label_577888:
    // 0x577888: 0xc1f107a  jal         func_7C41E8
    ctx->pc = 0x577888u;
    SET_GPR_U32(ctx, 31, 0x577890u);
    ctx->pc = 0x7C41E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41E8u, 0x577888u, 0x577890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577890u;
label_577890:
    // 0x577890: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x577890u;
    SET_GPR_U32(ctx, 31, 0x577898u);
    ctx->pc = 0x577894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577890u;
    // 0x577894: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x577890u, 0x577898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577898u;
label_577898:
    // 0x577898: 0xc1f11bc  jal         func_7C46F0
    ctx->pc = 0x577898u;
    SET_GPR_U32(ctx, 31, 0x5778A0u);
    ctx->pc = 0x57789Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577898u;
    // 0x57789c: 0x2604006c  addiu       $a0, $s0, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C46F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C46F0u, 0x577898u, 0x5778A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5778A0u;
label_5778a0:
    // 0x5778a0: 0xc1f12c0  jal         func_7C4B00
    ctx->pc = 0x5778A0u;
    SET_GPR_U32(ctx, 31, 0x5778A8u);
    ctx->pc = 0x5778A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5778A0u;
    // 0x5778a4: 0x26040020  addiu       $a0, $s0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B00u, 0x5778A0u, 0x5778A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5778A8u;
label_5778a8:
    // 0x5778a8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5778A8u;
    SET_GPR_U32(ctx, 31, 0x5778B0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5778A8u, 0x5778B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5778B0u;
label_5778b0:
    // 0x5778b0: 0xc1d5a16  jal         func_756858
    ctx->pc = 0x5778B0u;
    SET_GPR_U32(ctx, 31, 0x5778B8u);
    ctx->pc = 0x5778B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5778B0u;
    // 0x5778b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x756858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x756858u, 0x5778B0u, 0x5778B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5778B8u;
label_5778b8:
    // 0x5778b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5778b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5778bc:
    // 0x5778bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5778bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5778c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5778c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5778c4: 0x3e00008  jr          $ra
    ctx->pc = 0x5778C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5778C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5778C4u;
        // 0x5778c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5778C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5778CCu;
    // 0x5778cc: 0x0  nop
    ctx->pc = 0x5778ccu;
    // NOP
}
