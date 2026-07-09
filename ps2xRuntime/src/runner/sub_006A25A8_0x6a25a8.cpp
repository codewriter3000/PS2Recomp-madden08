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

// Function: sub_006A25A8
// Address: 0x6a25a8 - 0x6a2648
void sub_006A25A8_0x6a25a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A25A8_0x6a25a8");
#endif

    switch (ctx->pc) {
        case 0x6a25b8u: goto label_6a25b8;
        case 0x6a25c8u: goto label_6a25c8;
        case 0x6a25e4u: goto label_6a25e4;
        case 0x6a2608u: goto label_6a2608;
        case 0x6a2628u: goto label_6a2628;
        case 0x6a2630u: goto label_6a2630;
        case 0x6a2638u: goto label_6a2638;
        default: break;
    }

    ctx->pc = 0x6a25a8u;

    // 0x6a25a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a25a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a25ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a25acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a25b0: 0xc154aca  jal         func_552B28
    ctx->pc = 0x6A25B0u;
    SET_GPR_U32(ctx, 31, 0x6A25B8u);
    ctx->pc = 0x552B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552B28u, 0x6A25B0u, 0x6A25B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A25B8u;
label_6a25b8:
    // 0x6a25b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6A25B8u;
    {
        const bool branch_taken_0x6a25b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A25BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A25B8u;
        // 0x6a25bc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a25b8) {
            ctx->pc = 0x6A25CCu;
            goto label_6a25cc;
        }
    }
    ctx->pc = 0x6A25C0u;
    // 0x6a25c0: 0xc154b92  jal         func_552E48
    ctx->pc = 0x6A25C0u;
    SET_GPR_U32(ctx, 31, 0x6A25C8u);
    ctx->pc = 0x552E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552E48u, 0x6A25C0u, 0x6A25C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A25C8u;
label_6a25c8:
    // 0x6a25c8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x6a25c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_6a25cc:
    // 0x6a25cc: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a25ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a25d0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6a25d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6a25d4: 0x24a508a0  addiu       $a1, $a1, 0x8A0
    ctx->pc = 0x6a25d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2208));
    // 0x6a25d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a25d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a25dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A25DCu;
    SET_GPR_U32(ctx, 31, 0x6A25E4u);
    ctx->pc = 0x6A25E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A25DCu;
    // 0x6a25e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A25DCu, 0x6A25E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A25E4u;
label_6a25e4:
    // 0x6a25e4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6a25e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a25e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6a25e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6a25ec: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x6a25ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x6a25f0: 0x38630006  xori        $v1, $v1, 0x6
    ctx->pc = 0x6a25f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)6);
    // 0x6a25f4: 0x3182b  sltu        $v1, $zero, $v1
    ctx->pc = 0x6a25f4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x6a25f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6A25F8u;
    {
        const bool branch_taken_0x6a25f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A25FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A25F8u;
        // 0x6a25fc: 0xa383b3d1  sb          $v1, -0x4C2F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947793), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a25f8) {
            ctx->pc = 0x6A2610u;
            goto label_6a2610;
        }
    }
    ctx->pc = 0x6A2600u;
    // 0x6a2600: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x6A2600u;
    SET_GPR_U32(ctx, 31, 0x6A2608u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x6A2600u, 0x6A2608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2608u;
label_6a2608:
    // 0x6a2608: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2608u;
    {
        const bool branch_taken_0x6a2608 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2608u;
        // 0x6a260c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2608) {
            ctx->pc = 0x6A2618u;
            goto label_6a2618;
        }
    }
    ctx->pc = 0x6A2610u;
label_6a2610:
    // 0x6a2610: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a2610u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a2614: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6a2614u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6a2618:
    // 0x6a2618: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A2618u;
    {
        const bool branch_taken_0x6a2618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a2618) {
            ctx->pc = 0x6A2628u;
            goto label_6a2628;
        }
    }
    ctx->pc = 0x6A2620u;
    // 0x6a2620: 0xc103f62  jal         func_40FD88
    ctx->pc = 0x6A2620u;
    SET_GPR_U32(ctx, 31, 0x6A2628u);
    ctx->pc = 0x40FD88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40FD88u, 0x6A2620u, 0x6A2628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2628u;
label_6a2628:
    // 0x6a2628: 0xc1ba780  jal         func_6E9E00
    ctx->pc = 0x6A2628u;
    SET_GPR_U32(ctx, 31, 0x6A2630u);
    ctx->pc = 0x6A262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A2628u;
    // 0x6a262c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E00u, 0x6A2628u, 0x6A2630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2630u;
label_6a2630:
    // 0x6a2630: 0xc14eab0  jal         func_53AAC0
    ctx->pc = 0x6A2630u;
    SET_GPR_U32(ctx, 31, 0x6A2638u);
    ctx->pc = 0x53AAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53AAC0u, 0x6A2630u, 0x6A2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2638u;
label_6a2638:
    // 0x6a2638: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a2638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a263c: 0x3e00008  jr          $ra
    ctx->pc = 0x6A263Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A2640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A263Cu;
        // 0x6a2640: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A263Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A2644u;
    // 0x6a2644: 0x0  nop
    ctx->pc = 0x6a2644u;
    // NOP
}
