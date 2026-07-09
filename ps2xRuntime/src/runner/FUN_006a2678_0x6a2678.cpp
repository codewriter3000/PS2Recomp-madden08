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

// Function: FUN_006a2678
// Address: 0x6a2678 - 0x6a2720
void FUN_006a2678_0x6a2678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a2678_0x6a2678");
#endif

    switch (ctx->pc) {
        case 0x6a2698u: goto label_6a2698;
        case 0x6a26b8u: goto label_6a26b8;
        case 0x6a26c8u: goto label_6a26c8;
        case 0x6a26d8u: goto label_6a26d8;
        case 0x6a26e8u: goto label_6a26e8;
        case 0x6a26f8u: goto label_6a26f8;
        case 0x6a2710u: goto label_6a2710;
        default: break;
    }

    ctx->pc = 0x6a2678u;

    // 0x6a2678: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a267c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a267cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a2680: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x6a2680u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x6a2684: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a2684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a2688: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A2688u;
    {
        const bool branch_taken_0x6a2688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A268Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2688u;
        // 0x6a268c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2688) {
            ctx->pc = 0x6A26A0u;
            goto label_6a26a0;
        }
    }
    ctx->pc = 0x6A2690u;
    // 0x6a2690: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x6A2690u;
    SET_GPR_U32(ctx, 31, 0x6A2698u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x6A2690u, 0x6A2698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2698u;
label_6a2698:
    // 0x6a2698: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2698u;
    {
        const bool branch_taken_0x6a2698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2698u;
        // 0x6a269c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2698) {
            ctx->pc = 0x6A26A8u;
            goto label_6a26a8;
        }
    }
    ctx->pc = 0x6A26A0u;
label_6a26a0:
    // 0x6a26a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a26a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a26a4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6a26a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6a26a8:
    // 0x6a26a8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6A26A8u;
    {
        const bool branch_taken_0x6a26a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A26ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A26A8u;
        // 0x6a26ac: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a26a8) {
            ctx->pc = 0x6A2700u;
            goto label_6a2700;
        }
    }
    ctx->pc = 0x6A26B0u;
    // 0x6a26b0: 0xc104380  jal         func_410E00
    ctx->pc = 0x6A26B0u;
    SET_GPR_U32(ctx, 31, 0x6A26B8u);
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x6A26B0u, 0x6A26B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A26B8u;
label_6a26b8:
    // 0x6a26b8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x6A26B8u;
    {
        const bool branch_taken_0x6a26b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A26B8u;
        // 0x6a26bc: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a26b8) {
            ctx->pc = 0x6A2700u;
            goto label_6a2700;
        }
    }
    ctx->pc = 0x6A26C0u;
    // 0x6a26c0: 0xc1040e2  jal         func_410388
    ctx->pc = 0x6A26C0u;
    SET_GPR_U32(ctx, 31, 0x6A26C8u);
    ctx->pc = 0x410388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410388u, 0x6A26C0u, 0x6A26C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A26C8u;
label_6a26c8:
    // 0x6a26c8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6A26C8u;
    {
        const bool branch_taken_0x6a26c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6a26c8) {
            ctx->pc = 0x6A26F0u;
            goto label_6a26f0;
        }
    }
    ctx->pc = 0x6A26D0u;
    // 0x6a26d0: 0xc104108  jal         func_410420
    ctx->pc = 0x6A26D0u;
    SET_GPR_U32(ctx, 31, 0x6A26D8u);
    ctx->pc = 0x6A26D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A26D0u;
    // 0x6a26d4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410420u, 0x6A26D0u, 0x6A26D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A26D8u;
label_6a26d8:
    // 0x6a26d8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A26D8u;
    {
        const bool branch_taken_0x6a26d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a26d8) {
            ctx->pc = 0x6A26F0u;
            goto label_6a26f0;
        }
    }
    ctx->pc = 0x6A26E0u;
    // 0x6a26e0: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6A26E0u;
    SET_GPR_U32(ctx, 31, 0x6A26E8u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6A26E0u, 0x6A26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A26E8u;
label_6a26e8:
    // 0x6a26e8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6A26E8u;
    {
        const bool branch_taken_0x6a26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A26E8u;
        // 0x6a26ec: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a26e8) {
            ctx->pc = 0x6A2710u;
            goto label_6a2710;
        }
    }
    ctx->pc = 0x6A26F0u;
label_6a26f0:
    // 0x6a26f0: 0xc126888  jal         func_49A220
    ctx->pc = 0x6A26F0u;
    SET_GPR_U32(ctx, 31, 0x6A26F8u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6A26F0u, 0x6A26F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A26F8u;
label_6a26f8:
    // 0x6a26f8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6A26F8u;
    {
        const bool branch_taken_0x6a26f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A26FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A26F8u;
        // 0x6a26fc: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a26f8) {
            ctx->pc = 0x6A2710u;
            goto label_6a2710;
        }
    }
    ctx->pc = 0x6A2700u;
label_6a2700:
    // 0x6a2700: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a2700u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2704: 0x24a508c8  addiu       $a1, $a1, 0x8C8
    ctx->pc = 0x6a2704u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2248));
    // 0x6a2708: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A2708u;
    SET_GPR_U32(ctx, 31, 0x6A2710u);
    ctx->pc = 0x6A270Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2708u;
    // 0x6a270c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A2708u, 0x6A2710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2710u;
label_6a2710:
    // 0x6a2710: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a2710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a2714: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a2714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a2718: 0x3e00008  jr          $ra
    ctx->pc = 0x6A2718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A271Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2718u;
        // 0x6a271c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A2718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2720u;
}
