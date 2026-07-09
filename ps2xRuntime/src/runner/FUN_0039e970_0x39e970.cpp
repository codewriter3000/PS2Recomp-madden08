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

// Function: FUN_0039e970
// Address: 0x39e970 - 0x39e9e8
void FUN_0039e970_0x39e970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039e970_0x39e970");
#endif

    switch (ctx->pc) {
        case 0x39e970u: goto label_39e970;
        case 0x39e974u: goto label_39e974;
        case 0x39e978u: goto label_39e978;
        case 0x39e97cu: goto label_39e97c;
        case 0x39e980u: goto label_39e980;
        case 0x39e984u: goto label_39e984;
        case 0x39e988u: goto label_39e988;
        case 0x39e98cu: goto label_39e98c;
        case 0x39e990u: goto label_39e990;
        case 0x39e994u: goto label_39e994;
        case 0x39e998u: goto label_39e998;
        case 0x39e99cu: goto label_39e99c;
        case 0x39e9a0u: goto label_39e9a0;
        case 0x39e9a4u: goto label_39e9a4;
        case 0x39e9a8u: goto label_39e9a8;
        case 0x39e9acu: goto label_39e9ac;
        case 0x39e9b0u: goto label_39e9b0;
        case 0x39e9b4u: goto label_39e9b4;
        case 0x39e9b8u: goto label_39e9b8;
        case 0x39e9bcu: goto label_39e9bc;
        case 0x39e9c0u: goto label_39e9c0;
        case 0x39e9c4u: goto label_39e9c4;
        case 0x39e9c8u: goto label_39e9c8;
        case 0x39e9ccu: goto label_39e9cc;
        case 0x39e9d0u: goto label_39e9d0;
        case 0x39e9d4u: goto label_39e9d4;
        case 0x39e9d8u: goto label_39e9d8;
        case 0x39e9dcu: goto label_39e9dc;
        case 0x39e9e0u: goto label_39e9e0;
        case 0x39e9e4u: goto label_39e9e4;
        default: break;
    }

    ctx->pc = 0x39e970u;

label_39e970:
    // 0x39e970: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39e970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39e974:
    // 0x39e974: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39e974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39e978:
    // 0x39e978: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39e978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39e97c:
    // 0x39e97c: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_39e980:
    if (ctx->pc == 0x39E980u) {
        ctx->pc = 0x39E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E97Cu;
        // 0x39e980: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E984u;
        goto label_39e984;
    }
    ctx->pc = 0x39E97Cu;
    {
        const bool branch_taken_0x39e97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E97Cu;
        // 0x39e980: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39e97c) {
            ctx->pc = 0x39E9D0u;
            goto label_39e9d0;
        }
    }
    ctx->pc = 0x39E984u;
label_39e984:
    // 0x39e984: 0xc0e94b8  jal         func_3A52E0
label_39e988:
    if (ctx->pc == 0x39E988u) {
        ctx->pc = 0x39E988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E984u;
        // 0x39e988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E98Cu;
        goto label_39e98c;
    }
    ctx->pc = 0x39E984u;
    SET_GPR_U32(ctx, 31, 0x39E98Cu);
    ctx->pc = 0x39E988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E984u;
    // 0x39e988: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x39E984u, 0x39E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E98Cu;
label_39e98c:
    // 0x39e98c: 0x8f833bc0  lw          $v1, 0x3BC0($gp)
    ctx->pc = 0x39e98cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15296)));
label_39e990:
    // 0x39e990: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39e990u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39e994:
    // 0x39e994: 0xc0e251a  jal         func_389468
label_39e998:
    if (ctx->pc == 0x39E998u) {
        ctx->pc = 0x39E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E994u;
        // 0x39e998: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E99Cu;
        goto label_39e99c;
    }
    ctx->pc = 0x39E994u;
    SET_GPR_U32(ctx, 31, 0x39E99Cu);
    ctx->pc = 0x39E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E994u;
    // 0x39e998: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x389468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x389468u, 0x39E994u, 0x39E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E99Cu;
label_39e99c:
    // 0x39e99c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e9a0:
    // 0x39e9a0: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x39e9a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39e9a4:
    // 0x39e9a4: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x39e9a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_39e9a8:
    // 0x39e9a8: 0xa0f809  jalr        $a1
label_39e9ac:
    if (ctx->pc == 0x39E9ACu) {
        ctx->pc = 0x39E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9A8u;
        // 0x39e9ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9B0u;
        goto label_39e9b0;
    }
    ctx->pc = 0x39E9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E9B0u);
        ctx->pc = 0x39E9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9A8u;
        // 0x39e9ac: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E9A8u, 0x39E9B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E9B0u;
label_39e9b0:
    // 0x39e9b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39e9b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_39e9b4:
    // 0x39e9b4: 0xc116efa  jal         func_45BBE8
label_39e9b8:
    if (ctx->pc == 0x39E9B8u) {
        ctx->pc = 0x39E9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9B4u;
        // 0x39e9b8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9BCu;
        goto label_39e9bc;
    }
    ctx->pc = 0x39E9B4u;
    SET_GPR_U32(ctx, 31, 0x39E9BCu);
    ctx->pc = 0x39E9B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39E9B4u;
    // 0x39e9b8: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x39E9B4u, 0x39E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E9BCu;
label_39e9bc:
    // 0x39e9bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x39e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39e9c0:
    // 0x39e9c0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x39e9c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39e9c4:
    // 0x39e9c4: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_39e9c8:
    // 0x39e9c8: 0xa0f809  jalr        $a1
label_39e9cc:
    if (ctx->pc == 0x39E9CCu) {
        ctx->pc = 0x39E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9C8u;
        // 0x39e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9D0u;
        goto label_39e9d0;
    }
    ctx->pc = 0x39E9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x39E9D0u);
        ctx->pc = 0x39E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9C8u;
        // 0x39e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E9C8u, 0x39E9D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39E9D0u;
label_39e9d0:
    // 0x39e9d0: 0xc0e94f0  jal         func_3A53C0
label_39e9d4:
    if (ctx->pc == 0x39E9D4u) {
        ctx->pc = 0x39E9D8u;
        goto label_39e9d8;
    }
    ctx->pc = 0x39E9D0u;
    SET_GPR_U32(ctx, 31, 0x39E9D8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39E9D0u, 0x39E9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39E9D8u;
label_39e9d8:
    // 0x39e9d8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39e9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39e9dc:
    // 0x39e9dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39e9dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39e9e0:
    // 0x39e9e0: 0x3e00008  jr          $ra
label_39e9e4:
    if (ctx->pc == 0x39E9E4u) {
        ctx->pc = 0x39E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9E0u;
        // 0x39e9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39E9E8u;
        goto label_fallthrough_0x39e9e0;
    }
    ctx->pc = 0x39E9E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39E9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39E9E0u;
        // 0x39e9e4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39E9E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39e9e0:
    ctx->pc = 0x39E9E8u;
}
