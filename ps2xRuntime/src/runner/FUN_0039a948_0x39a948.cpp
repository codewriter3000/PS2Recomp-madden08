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

// Function: FUN_0039a948
// Address: 0x39a948 - 0x39a9cc
void FUN_0039a948_0x39a948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039a948_0x39a948");
#endif

    switch (ctx->pc) {
        case 0x39a948u: goto label_39a948;
        case 0x39a94cu: goto label_39a94c;
        case 0x39a950u: goto label_39a950;
        case 0x39a954u: goto label_39a954;
        case 0x39a958u: goto label_39a958;
        case 0x39a95cu: goto label_39a95c;
        case 0x39a960u: goto label_39a960;
        case 0x39a964u: goto label_39a964;
        case 0x39a968u: goto label_39a968;
        case 0x39a96cu: goto label_39a96c;
        case 0x39a970u: goto label_39a970;
        case 0x39a974u: goto label_39a974;
        case 0x39a978u: goto label_39a978;
        case 0x39a97cu: goto label_39a97c;
        case 0x39a980u: goto label_39a980;
        case 0x39a984u: goto label_39a984;
        case 0x39a988u: goto label_39a988;
        case 0x39a98cu: goto label_39a98c;
        case 0x39a990u: goto label_39a990;
        case 0x39a994u: goto label_39a994;
        case 0x39a998u: goto label_39a998;
        case 0x39a99cu: goto label_39a99c;
        case 0x39a9a0u: goto label_39a9a0;
        case 0x39a9a4u: goto label_39a9a4;
        case 0x39a9a8u: goto label_39a9a8;
        case 0x39a9acu: goto label_39a9ac;
        case 0x39a9b0u: goto label_39a9b0;
        case 0x39a9b4u: goto label_39a9b4;
        case 0x39a9b8u: goto label_39a9b8;
        case 0x39a9bcu: goto label_39a9bc;
        case 0x39a9c0u: goto label_39a9c0;
        case 0x39a9c4u: goto label_39a9c4;
        case 0x39a9c8u: goto label_39a9c8;
        default: break;
    }

    ctx->pc = 0x39a948u;

label_39a948:
    // 0x39a948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39a948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_39a94c:
    // 0x39a94c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39a950:
    // 0x39a950: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39a950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39a954:
    // 0x39a954: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39a954u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_39a958:
    // 0x39a958: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
label_39a95c:
    if (ctx->pc == 0x39A95Cu) {
        ctx->pc = 0x39A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A958u;
        // 0x39a95c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A960u;
        goto label_39a960;
    }
    ctx->pc = 0x39A958u;
    {
        const bool branch_taken_0x39a958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A958u;
        // 0x39a95c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a958) {
            ctx->pc = 0x39A9B0u;
            goto label_39a9b0;
        }
    }
    ctx->pc = 0x39A960u;
label_39a960:
    // 0x39a960: 0xc0e94d2  jal         func_3A5348
label_39a964:
    if (ctx->pc == 0x39A964u) {
        ctx->pc = 0x39A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A960u;
        // 0x39a964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A968u;
        goto label_39a968;
    }
    ctx->pc = 0x39A960u;
    SET_GPR_U32(ctx, 31, 0x39A968u);
    ctx->pc = 0x39A964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A960u;
    // 0x39a964: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39A960u, 0x39A968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A968u;
label_39a968:
    // 0x39a968: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39a968u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a96c:
    // 0x39a96c: 0xc0e94b8  jal         func_3A52E0
label_39a970:
    if (ctx->pc == 0x39A970u) {
        ctx->pc = 0x39A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A96Cu;
        // 0x39a970: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A974u;
        goto label_39a974;
    }
    ctx->pc = 0x39A96Cu;
    SET_GPR_U32(ctx, 31, 0x39A974u);
    ctx->pc = 0x39A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A96Cu;
    // 0x39a970: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39A96Cu, 0x39A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A974u;
label_39a974:
    // 0x39a974: 0x8f843810  lw          $a0, 0x3810($gp)
    ctx->pc = 0x39a974u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14352)));
label_39a978:
    // 0x39a978: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39a978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39a97c:
    // 0x39a97c: 0xc0e6998  jal         func_39A660
label_39a980:
    if (ctx->pc == 0x39A980u) {
        ctx->pc = 0x39A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A97Cu;
        // 0x39a980: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A984u;
        goto label_39a984;
    }
    ctx->pc = 0x39A97Cu;
    SET_GPR_U32(ctx, 31, 0x39A984u);
    ctx->pc = 0x39A980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A97Cu;
    // 0x39a980: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39A660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39A660u, 0x39A97Cu, 0x39A984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A984u;
label_39a984:
    // 0x39a984: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x39a984u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_39a988:
    // 0x39a988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39a988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39a98c:
    // 0x39a98c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x39a98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39a990:
    // 0x39a990: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39a990u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39a994:
    // 0x39a994: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39a994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39a998:
    // 0x39a998: 0x40f809  jalr        $v0
label_39a99c:
    if (ctx->pc == 0x39A99Cu) {
        ctx->pc = 0x39A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A998u;
        // 0x39a99c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9A0u;
        goto label_39a9a0;
    }
    ctx->pc = 0x39A998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x39A9A0u);
        ctx->pc = 0x39A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A998u;
        // 0x39a99c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A998u, 0x39A9A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39A9A0u;
label_39a9a0:
    // 0x39a9a0: 0xc0e9520  jal         func_3A5480
label_39a9a4:
    if (ctx->pc == 0x39A9A4u) {
        ctx->pc = 0x39A9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9A0u;
        // 0x39a9a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9A8u;
        goto label_39a9a8;
    }
    ctx->pc = 0x39A9A0u;
    SET_GPR_U32(ctx, 31, 0x39A9A8u);
    ctx->pc = 0x39A9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39A9A0u;
    // 0x39a9a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39A9A0u, 0x39A9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9A8u;
label_39a9a8:
    // 0x39a9a8: 0x10000004  b           . + 4 + (0x4 << 2)
label_39a9ac:
    if (ctx->pc == 0x39A9ACu) {
        ctx->pc = 0x39A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9A8u;
        // 0x39a9ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9B0u;
        goto label_39a9b0;
    }
    ctx->pc = 0x39A9A8u;
    {
        const bool branch_taken_0x39a9a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39A9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9A8u;
        // 0x39a9ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39a9a8) {
            ctx->pc = 0x39A9BCu;
            goto label_39a9bc;
        }
    }
    ctx->pc = 0x39A9B0u;
label_39a9b0:
    // 0x39a9b0: 0xc0e94f0  jal         func_3A53C0
label_39a9b4:
    if (ctx->pc == 0x39A9B4u) {
        ctx->pc = 0x39A9B8u;
        goto label_39a9b8;
    }
    ctx->pc = 0x39A9B0u;
    SET_GPR_U32(ctx, 31, 0x39A9B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A9B0u, 0x39A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A9B8u;
label_39a9b8:
    // 0x39a9b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39a9b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_39a9bc:
    // 0x39a9bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39a9bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39a9c0:
    // 0x39a9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39a9c4:
    // 0x39a9c4: 0x3e00008  jr          $ra
label_39a9c8:
    if (ctx->pc == 0x39A9C8u) {
        ctx->pc = 0x39A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9C4u;
        // 0x39a9c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39A9CCu;
        goto label_fallthrough_0x39a9c4;
    }
    ctx->pc = 0x39A9C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A9C4u;
        // 0x39a9c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A9C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39a9c4:
    ctx->pc = 0x39A9CCu;
}
