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

// Function: FUN_0023c038
// Address: 0x23c038 - 0x23c0e8
void FUN_0023c038_0x23c038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023c038_0x23c038");
#endif

    switch (ctx->pc) {
        case 0x23c080u: goto label_23c080;
        case 0x23c098u: goto label_23c098;
        case 0x23c0a4u: goto label_23c0a4;
        case 0x23c0acu: goto label_23c0ac;
        case 0x23c0b4u: goto label_23c0b4;
        case 0x23c0bcu: goto label_23c0bc;
        case 0x23c0ccu: goto label_23c0cc;
        default: break;
    }

    ctx->pc = 0x23c038u;

    // 0x23c038: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x23c038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x23c03c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23c03cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c040: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x23c040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x23c044: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23c044u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c048: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x23c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x23c04c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23c04cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c050: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x23c050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x23c054: 0x138400  sll         $s0, $s3, 16
    ctx->pc = 0x23c054u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    // 0x23c058: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23c058u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c05c: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x23c05cu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x23c060: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x23c060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x23c064: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x23c064u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23c068: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x23c068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x23c06c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x23c06cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c070: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c074: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23c074u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c078: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x23C078u;
    SET_GPR_U32(ctx, 31, 0x23C080u);
    ctx->pc = 0x23C07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C078u;
    // 0x23c07c: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x23C078u, 0x23C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C080u;
label_23c080:
    // 0x23c080: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x23c080u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23c084: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x23c084u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23c088: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23c088u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23c08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c090: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x23C090u;
    SET_GPR_U32(ctx, 31, 0x23C098u);
    ctx->pc = 0x23C094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C090u;
    // 0x23c094: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x23C090u, 0x23C098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C098u;
label_23c098:
    // 0x23c098: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23c098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c09c: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x23C09Cu;
    SET_GPR_U32(ctx, 31, 0x23C0A4u);
    ctx->pc = 0x23C0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C09Cu;
    // 0x23c0a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x23C09Cu, 0x23C0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C0A4u;
label_23c0a4:
    // 0x23c0a4: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x23C0A4u;
    SET_GPR_U32(ctx, 31, 0x23C0ACu);
    ctx->pc = 0x23C0A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C0A4u;
    // 0x23c0a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x23C0A4u, 0x23C0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C0ACu;
label_23c0ac:
    // 0x23c0ac: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x23C0ACu;
    SET_GPR_U32(ctx, 31, 0x23C0B4u);
    ctx->pc = 0x23C0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C0ACu;
    // 0x23c0b0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x23C0ACu, 0x23C0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C0B4u;
label_23c0b4:
    // 0x23c0b4: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23C0B4u;
    SET_GPR_U32(ctx, 31, 0x23C0BCu);
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23C0B4u, 0x23C0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C0BCu;
label_23c0bc:
    // 0x23c0bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23c0bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c0c0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x23c0c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c0c4: 0xc1c2218  jal         func_708860
    ctx->pc = 0x23C0C4u;
    SET_GPR_U32(ctx, 31, 0x23C0CCu);
    ctx->pc = 0x23C0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C0C4u;
    // 0x23c0c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708860u, 0x23C0C4u, 0x23C0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C0CCu;
label_23c0cc:
    // 0x23c0cc: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x23c0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23c0d0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x23c0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23c0d4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x23c0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23c0d8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x23c0d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c0dc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x23c0dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23c0e0: 0x3e00008  jr          $ra
    ctx->pc = 0x23C0E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C0E0u;
        // 0x23c0e4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C0E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C0E8u;
}
