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

// Function: FUN_0022de50
// Address: 0x22de50 - 0x22dec0
void FUN_0022de50_0x22de50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0022de50_0x22de50");
#endif

    switch (ctx->pc) {
        case 0x22de64u: goto label_22de64;
        case 0x22de7cu: goto label_22de7c;
        case 0x22de90u: goto label_22de90;
        case 0x22deacu: goto label_22deac;
        default: break;
    }

    ctx->pc = 0x22de50u;

    // 0x22de50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22de50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22de54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x22de54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x22de58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x22de58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x22de5c: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x22DE5Cu;
    SET_GPR_U32(ctx, 31, 0x22DE64u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x22DE5Cu, 0x22DE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE64u;
label_22de64:
    // 0x22de64: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x22de64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x22de68: 0x3c064246  lui         $a2, 0x4246
    ctx->pc = 0x22de68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16966 << 16));
    // 0x22de6c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22de6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22de70: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x22de70u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x22de74: 0xc1b60f0  jal         func_6D83C0
    ctx->pc = 0x22DE74u;
    SET_GPR_U32(ctx, 31, 0x22DE7Cu);
    ctx->pc = 0x22DE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DE74u;
    // 0x22de78: 0x34c64955  ori         $a2, $a2, 0x4955 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D83C0u, 0x22DE74u, 0x22DE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE7Cu;
label_22de7c:
    // 0x22de7c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x22de7cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x22de80: 0x1200000b  beqz        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x22DE80u;
    {
        const bool branch_taken_0x22de80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DE80u;
        // 0x22de84: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22de80) {
            ctx->pc = 0x22DEB0u;
            goto label_22deb0;
        }
    }
    ctx->pc = 0x22DE88u;
    // 0x22de88: 0xc1b67ec  jal         func_6D9FB0
    ctx->pc = 0x22DE88u;
    SET_GPR_U32(ctx, 31, 0x22DE90u);
    ctx->pc = 0x6D9FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9FB0u, 0x22DE88u, 0x22DE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DE90u;
label_22de90:
    // 0x22de90: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x22de90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x22de94: 0x3c064246  lui         $a2, 0x4246
    ctx->pc = 0x22de94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16966 << 16));
    // 0x22de98: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x22de98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22de9c: 0x34a54955  ori         $a1, $a1, 0x4955
    ctx->pc = 0x22de9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18773);
    // 0x22dea0: 0x34c64955  ori         $a2, $a2, 0x4955
    ctx->pc = 0x22dea0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18773);
    // 0x22dea4: 0xc1b6244  jal         func_6D8910
    ctx->pc = 0x22DEA4u;
    SET_GPR_U32(ctx, 31, 0x22DEACu);
    ctx->pc = 0x22DEA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DEA4u;
    // 0x22dea8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8910u, 0x22DEA4u, 0x22DEACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DEACu;
label_22deac:
    // 0x22deac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x22deacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_22deb0:
    // 0x22deb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22deb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22deb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x22deb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22deb8: 0x3e00008  jr          $ra
    ctx->pc = 0x22DEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DEB8u;
        // 0x22debc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DEC0u;
}
