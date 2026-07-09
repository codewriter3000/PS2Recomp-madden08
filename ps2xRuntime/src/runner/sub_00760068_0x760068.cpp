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

// Function: sub_00760068
// Address: 0x760068 - 0x760128
void sub_00760068_0x760068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00760068_0x760068");
#endif

    switch (ctx->pc) {
        case 0x760090u: goto label_760090;
        case 0x760098u: goto label_760098;
        case 0x7600a0u: goto label_7600a0;
        case 0x7600a8u: goto label_7600a8;
        case 0x7600b0u: goto label_7600b0;
        case 0x7600b8u: goto label_7600b8;
        case 0x7600c0u: goto label_7600c0;
        case 0x7600ccu: goto label_7600cc;
        case 0x7600d8u: goto label_7600d8;
        case 0x7600e4u: goto label_7600e4;
        case 0x7600f0u: goto label_7600f0;
        case 0x7600f8u: goto label_7600f8;
        case 0x760100u: goto label_760100;
        case 0x760108u: goto label_760108;
        default: break;
    }

    ctx->pc = 0x760068u;

    // 0x760068: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x760068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76006c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76006cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x760070: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x760070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x760074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x760074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x760078: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x760078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x76007c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x76007cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x760080: 0x26120040  addiu       $s2, $s0, 0x40
    ctx->pc = 0x760080u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    // 0x760084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x760084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x760088: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x760088u;
    SET_GPR_U32(ctx, 31, 0x760090u);
    ctx->pc = 0x76008Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760088u;
    // 0x76008c: 0x261300c0  addiu       $s3, $s0, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x760088u, 0x760090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760090u;
label_760090:
    // 0x760090: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x760090u;
    SET_GPR_U32(ctx, 31, 0x760098u);
    ctx->pc = 0x760094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760090u;
    // 0x760094: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x760090u, 0x760098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760098u;
label_760098:
    // 0x760098: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x760098u;
    SET_GPR_U32(ctx, 31, 0x7600A0u);
    ctx->pc = 0x76009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x760098u;
    // 0x76009c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x760098u, 0x7600A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600A0u;
label_7600a0:
    // 0x7600a0: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x7600A0u;
    SET_GPR_U32(ctx, 31, 0x7600A8u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x7600A0u, 0x7600A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600A8u;
label_7600a8:
    // 0x7600a8: 0xc1f123c  jal         func_7C48F0
    ctx->pc = 0x7600A8u;
    SET_GPR_U32(ctx, 31, 0x7600B0u);
    ctx->pc = 0x7600ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600A8u;
    // 0x7600ac: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C48F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C48F0u, 0x7600A8u, 0x7600B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600B0u;
label_7600b0:
    // 0x7600b0: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x7600B0u;
    SET_GPR_U32(ctx, 31, 0x7600B8u);
    ctx->pc = 0x7600B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600B0u;
    // 0x7600b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x7600B0u, 0x7600B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600B8u;
label_7600b8:
    // 0x7600b8: 0xc1d7f88  jal         func_75FE20
    ctx->pc = 0x7600B8u;
    SET_GPR_U32(ctx, 31, 0x7600C0u);
    ctx->pc = 0x7600BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600B8u;
    // 0x7600bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75FE20u, 0x7600B8u, 0x7600C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600C0u;
label_7600c0:
    // 0x7600c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7600c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7600c4: 0xc206010  jal         func_818040
    ctx->pc = 0x7600C4u;
    SET_GPR_U32(ctx, 31, 0x7600CCu);
    ctx->pc = 0x7600C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600C4u;
    // 0x7600c8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x7600C4u, 0x7600CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600CCu;
label_7600cc:
    // 0x7600cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7600ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7600d0: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x7600D0u;
    SET_GPR_U32(ctx, 31, 0x7600D8u);
    ctx->pc = 0x7600D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600D0u;
    // 0x7600d4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x7600D0u, 0x7600D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600D8u;
label_7600d8:
    // 0x7600d8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7600d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7600dc: 0xc206010  jal         func_818040
    ctx->pc = 0x7600DCu;
    SET_GPR_U32(ctx, 31, 0x7600E4u);
    ctx->pc = 0x7600E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600DCu;
    // 0x7600e0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818040u, 0x7600DCu, 0x7600E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600E4u;
label_7600e4:
    // 0x7600e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7600e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7600e8: 0xc20612c  jal         func_8184B0
    ctx->pc = 0x7600E8u;
    SET_GPR_U32(ctx, 31, 0x7600F0u);
    ctx->pc = 0x7600ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600E8u;
    // 0x7600ec: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8184B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8184B0u, 0x7600E8u, 0x7600F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600F0u;
label_7600f0:
    // 0x7600f0: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7600F0u;
    SET_GPR_U32(ctx, 31, 0x7600F8u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7600F0u, 0x7600F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7600F8u;
label_7600f8:
    // 0x7600f8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7600F8u;
    SET_GPR_U32(ctx, 31, 0x760100u);
    ctx->pc = 0x7600FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7600F8u;
    // 0x7600fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7600F8u, 0x760100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760100u;
label_760100:
    // 0x760100: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x760100u;
    SET_GPR_U32(ctx, 31, 0x760108u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x760100u, 0x760108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x760108u;
label_760108:
    // 0x760108: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x760108u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76010c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x76010cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x760110: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x760110u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x760114: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x760114u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x760118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x760118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x76011c: 0x3e00008  jr          $ra
    ctx->pc = 0x76011Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x760120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76011Cu;
        // 0x760120: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76011Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x760124u;
    // 0x760124: 0x0  nop
    ctx->pc = 0x760124u;
    // NOP
}
