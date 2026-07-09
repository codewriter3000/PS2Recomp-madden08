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

// Function: sub_003A53C0
// Address: 0x3a53c0 - 0x3a5418
void sub_003A53C0_0x3a53c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003A53C0_0x3a53c0");
#endif

    switch (ctx->pc) {
        case 0x3a53d4u: goto label_3a53d4;
        case 0x3a53e8u: goto label_3a53e8;
        case 0x3a53f4u: goto label_3a53f4;
        case 0x3a5400u: goto label_3a5400;
        default: break;
    }

    ctx->pc = 0x3a53c0u;

    // 0x3a53c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a53c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a53c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a53c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a53c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3a53c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3a53cc: 0xc0ca1d8  jal         func_328760
    ctx->pc = 0x3A53CCu;
    SET_GPR_U32(ctx, 31, 0x3A53D4u);
    ctx->pc = 0x328760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328760u, 0x3A53CCu, 0x3A53D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A53D4u;
label_3a53d4:
    // 0x3a53d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3a53d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3a53d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a53d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a53dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a53dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a53e0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3A53E0u;
    SET_GPR_U32(ctx, 31, 0x3A53E8u);
    ctx->pc = 0x3A53E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A53E0u;
    // 0x3a53e4: 0x24a519b0  addiu       $a1, $a1, 0x19B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6576));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3A53E0u, 0x3A53E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A53E8u;
label_3a53e8:
    // 0x3a53e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3a53e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a53ec: 0xc0c9d5e  jal         func_327578
    ctx->pc = 0x3A53ECu;
    SET_GPR_U32(ctx, 31, 0x3A53F4u);
    ctx->pc = 0x3A53F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A53ECu;
    // 0x3a53f0: 0x26040008  addiu       $a0, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x3A53ECu, 0x3A53F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A53F4u;
label_3a53f4:
    // 0x3a53f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a53f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a53f8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3A53F8u;
    SET_GPR_U32(ctx, 31, 0x3A5400u);
    ctx->pc = 0x3A53FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A53F8u;
    // 0x3a53fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3A53F8u, 0x3A5400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5400u;
label_3a5400:
    // 0x3a5400: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3a5400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5404: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a5404u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5408: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a540c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A540Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A540Cu;
        // 0x3a5410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A540Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5414u;
    // 0x3a5414: 0x0  nop
    ctx->pc = 0x3a5414u;
    // NOP
}
