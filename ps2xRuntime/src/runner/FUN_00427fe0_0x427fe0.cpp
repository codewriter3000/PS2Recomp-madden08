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

// Function: FUN_00427fe0
// Address: 0x427fe0 - 0x4280b4
void FUN_00427fe0_0x427fe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00427fe0_0x427fe0");
#endif

    switch (ctx->pc) {
        case 0x428000u: goto label_428000;
        case 0x42800cu: goto label_42800c;
        case 0x428024u: goto label_428024;
        case 0x42802cu: goto label_42802c;
        case 0x428034u: goto label_428034;
        case 0x42803cu: goto label_42803c;
        case 0x428044u: goto label_428044;
        case 0x42804cu: goto label_42804c;
        case 0x428064u: goto label_428064;
        case 0x42806cu: goto label_42806c;
        case 0x42807cu: goto label_42807c;
        case 0x428088u: goto label_428088;
        case 0x428098u: goto label_428098;
        case 0x4280a4u: goto label_4280a4;
        default: break;
    }

    ctx->pc = 0x427fe0u;

    // 0x427fe0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x427fe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x427fe4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x427fe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x427fe8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x427fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x427fec: 0x3c060040  lui         $a2, 0x40
    ctx->pc = 0x427fecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)64 << 16));
    // 0x427ff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x427ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x427ff4: 0x24a59c60  addiu       $a1, $a1, -0x63A0
    ctx->pc = 0x427ff4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941792));
    // 0x427ff8: 0xc10df7c  jal         func_437DF0
    ctx->pc = 0x427FF8u;
    SET_GPR_U32(ctx, 31, 0x428000u);
    ctx->pc = 0x427FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x427FF8u;
    // 0x427ffc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x437DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x437DF0u, 0x427FF8u, 0x428000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428000u;
label_428000:
    // 0x428000: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x428000u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x428004: 0xc1059ca  jal         func_416728
    ctx->pc = 0x428004u;
    SET_GPR_U32(ctx, 31, 0x42800Cu);
    ctx->pc = 0x428008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428004u;
    // 0x428008: 0x26109b70  addiu       $s0, $s0, -0x6490 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294941552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x428004u, 0x42800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42800Cu;
label_42800c:
    // 0x42800c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x42800cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x428010: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x428010u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x428014: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x428014u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x428018: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x428018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42801c: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x42801Cu;
    SET_GPR_U32(ctx, 31, 0x428024u);
    ctx->pc = 0x428020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42801Cu;
    // 0x428020: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x42801Cu, 0x428024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428024u;
label_428024:
    // 0x428024: 0xc186720  jal         func_619C80
    ctx->pc = 0x428024u;
    SET_GPR_U32(ctx, 31, 0x42802Cu);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x428024u, 0x42802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42802Cu;
label_42802c:
    // 0x42802c: 0xc10d9d4  jal         func_436750
    ctx->pc = 0x42802Cu;
    SET_GPR_U32(ctx, 31, 0x428034u);
    ctx->pc = 0x428030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42802Cu;
    // 0x428030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x436750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x436750u, 0x42802Cu, 0x428034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428034u;
label_428034:
    // 0x428034: 0xc10522c  jal         func_4148B0
    ctx->pc = 0x428034u;
    SET_GPR_U32(ctx, 31, 0x42803Cu);
    ctx->pc = 0x428038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428034u;
    // 0x428038: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B0u, 0x428034u, 0x42803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42803Cu;
label_42803c:
    // 0x42803c: 0xc1c0e72  jal         func_7039C8
    ctx->pc = 0x42803Cu;
    SET_GPR_U32(ctx, 31, 0x428044u);
    ctx->pc = 0x7039C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7039C8u, 0x42803Cu, 0x428044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428044u;
label_428044:
    // 0x428044: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x428044u;
    SET_GPR_U32(ctx, 31, 0x42804Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x428044u, 0x42804Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42804Cu;
label_42804c:
    // 0x42804c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x42804cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428050: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x428050u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428054: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x428054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428058: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x428058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x42805c: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x42805Cu;
    SET_GPR_U32(ctx, 31, 0x428064u);
    ctx->pc = 0x428060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42805Cu;
    // 0x428060: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x42805Cu, 0x428064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428064u;
label_428064:
    // 0x428064: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x428064u;
    SET_GPR_U32(ctx, 31, 0x42806Cu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x428064u, 0x42806Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42806Cu;
label_42806c:
    // 0x42806c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42806cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428070: 0x24060019  addiu       $a2, $zero, 0x19
    ctx->pc = 0x428070u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x428074: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x428074u;
    SET_GPR_U32(ctx, 31, 0x42807Cu);
    ctx->pc = 0x428078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428074u;
    // 0x428078: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x428074u, 0x42807Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42807Cu;
label_42807c:
    // 0x42807c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42807cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428080: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x428080u;
    SET_GPR_U32(ctx, 31, 0x428088u);
    ctx->pc = 0x428084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428080u;
    // 0x428084: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x428080u, 0x428088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428088u;
label_428088:
    // 0x428088: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x428088u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42808c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x42808cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x428090: 0xc10f59c  jal         func_43D670
    ctx->pc = 0x428090u;
    SET_GPR_U32(ctx, 31, 0x428098u);
    ctx->pc = 0x428094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428090u;
    // 0x428094: 0x24a5e298  addiu       $a1, $a1, -0x1D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D670u, 0x428090u, 0x428098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428098u;
label_428098:
    // 0x428098: 0x3c040010  lui         $a0, 0x10
    ctx->pc = 0x428098u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16 << 16));
    // 0x42809c: 0xc10f5a6  jal         func_43D698
    ctx->pc = 0x42809Cu;
    SET_GPR_U32(ctx, 31, 0x4280A4u);
    ctx->pc = 0x4280A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42809Cu;
    // 0x4280a0: 0x24847c00  addiu       $a0, $a0, 0x7C00 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 31744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D698u, 0x42809Cu, 0x4280A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4280A4u;
label_4280a4:
    // 0x4280a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4280a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4280a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4280a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4280ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4280ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4280B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4280ACu;
        // 0x4280b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4280ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4280B4u;
}
