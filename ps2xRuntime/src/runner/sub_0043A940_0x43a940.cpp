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

// Function: sub_0043A940
// Address: 0x43a940 - 0x43a9f0
void sub_0043A940_0x43a940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043A940_0x43a940");
#endif

    switch (ctx->pc) {
        case 0x43a95cu: goto label_43a95c;
        case 0x43a96cu: goto label_43a96c;
        case 0x43a988u: goto label_43a988;
        case 0x43a998u: goto label_43a998;
        case 0x43a9b0u: goto label_43a9b0;
        case 0x43a9c4u: goto label_43a9c4;
        case 0x43a9d8u: goto label_43a9d8;
        default: break;
    }

    ctx->pc = 0x43a940u;

    // 0x43a940: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43a940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43a944: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43a944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43a948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43a948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43a94c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x43a94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a954: 0xc104380  jal         func_410E00
    ctx->pc = 0x43A954u;
    SET_GPR_U32(ctx, 31, 0x43A95Cu);
    ctx->pc = 0x43A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A954u;
    // 0x43a958: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410E00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410E00u, 0x43A954u, 0x43A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A95Cu;
label_43a95c:
    // 0x43a95c: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x43A95Cu;
    {
        const bool branch_taken_0x43a95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A95Cu;
        // 0x43a960: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a95c) {
            ctx->pc = 0x43A9CCu;
            goto label_43a9cc;
        }
    }
    ctx->pc = 0x43A964u;
    // 0x43a964: 0xc104126  jal         func_410498
    ctx->pc = 0x43A964u;
    SET_GPR_U32(ctx, 31, 0x43A96Cu);
    ctx->pc = 0x410498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410498u, 0x43A964u, 0x43A96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A96Cu;
label_43a96c:
    // 0x43a96c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x43a96cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x43a970: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43A970u;
    {
        const bool branch_taken_0x43a970 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x43A974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A970u;
        // 0x43a974: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a970) {
            ctx->pc = 0x43A990u;
            goto label_43a990;
        }
    }
    ctx->pc = 0x43A978u;
    // 0x43a978: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x43a978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a97c: 0x24a5e4d8  addiu       $a1, $a1, -0x1B28
    ctx->pc = 0x43a97cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960344));
    // 0x43a980: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x43A980u;
    SET_GPR_U32(ctx, 31, 0x43A988u);
    ctx->pc = 0x43A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A980u;
    // 0x43a984: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x43A980u, 0x43A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A988u;
label_43a988:
    // 0x43a988: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x43A988u;
    {
        const bool branch_taken_0x43a988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A988u;
        // 0x43a98c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a988) {
            ctx->pc = 0x43A9DCu;
            goto label_43a9dc;
        }
    }
    ctx->pc = 0x43A990u;
label_43a990:
    // 0x43a990: 0xc104102  jal         func_410408
    ctx->pc = 0x43A990u;
    SET_GPR_U32(ctx, 31, 0x43A998u);
    ctx->pc = 0x43A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A990u;
    // 0x43a994: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410408u, 0x43A990u, 0x43A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A998u;
label_43a998:
    // 0x43a998: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x43a998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x43a99c: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x43A99Cu;
    {
        const bool branch_taken_0x43a99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x43A9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A99Cu;
        // 0x43a9a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a99c) {
            ctx->pc = 0x43A9B8u;
            goto label_43a9b8;
        }
    }
    ctx->pc = 0x43A9A4u;
    // 0x43a9a4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43a9a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a9a8: 0xc1048b2  jal         func_4122C8
    ctx->pc = 0x43A9A8u;
    SET_GPR_U32(ctx, 31, 0x43A9B0u);
    ctx->pc = 0x43A9ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A9A8u;
    // 0x43a9ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4122C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4122C8u, 0x43A9A8u, 0x43A9B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A9B0u;
label_43a9b0:
    // 0x43a9b0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x43A9B0u;
    {
        const bool branch_taken_0x43a9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A9B0u;
        // 0x43a9b4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a9b0) {
            ctx->pc = 0x43A9DCu;
            goto label_43a9dc;
        }
    }
    ctx->pc = 0x43A9B8u;
label_43a9b8:
    // 0x43a9b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43a9b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a9bc: 0xc1048b2  jal         func_4122C8
    ctx->pc = 0x43A9BCu;
    SET_GPR_U32(ctx, 31, 0x43A9C4u);
    ctx->pc = 0x43A9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A9BCu;
    // 0x43a9c0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4122C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4122C8u, 0x43A9BCu, 0x43A9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A9C4u;
label_43a9c4:
    // 0x43a9c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x43A9C4u;
    {
        const bool branch_taken_0x43a9c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A9C4u;
        // 0x43a9c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a9c4) {
            ctx->pc = 0x43A9DCu;
            goto label_43a9dc;
        }
    }
    ctx->pc = 0x43A9CCu;
label_43a9cc:
    // 0x43a9cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x43a9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a9d0: 0xc1048b2  jal         func_4122C8
    ctx->pc = 0x43A9D0u;
    SET_GPR_U32(ctx, 31, 0x43A9D8u);
    ctx->pc = 0x43A9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A9D0u;
    // 0x43a9d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4122C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4122C8u, 0x43A9D0u, 0x43A9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A9D8u;
label_43a9d8:
    // 0x43a9d8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43a9d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_43a9dc:
    // 0x43a9dc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43a9dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43a9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a9e4: 0x3e00008  jr          $ra
    ctx->pc = 0x43A9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A9E4u;
        // 0x43a9e8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A9E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A9ECu;
    // 0x43a9ec: 0x0  nop
    ctx->pc = 0x43a9ecu;
    // NOP
}
