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

// Function: FUN_0071b948
// Address: 0x71b948 - 0x71ba00
void FUN_0071b948_0x71b948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0071b948_0x71b948");
#endif

    switch (ctx->pc) {
        case 0x71b948u: goto label_71b948;
        case 0x71b94cu: goto label_71b94c;
        case 0x71b950u: goto label_71b950;
        case 0x71b954u: goto label_71b954;
        case 0x71b958u: goto label_71b958;
        case 0x71b95cu: goto label_71b95c;
        case 0x71b960u: goto label_71b960;
        case 0x71b964u: goto label_71b964;
        case 0x71b968u: goto label_71b968;
        case 0x71b96cu: goto label_71b96c;
        case 0x71b970u: goto label_71b970;
        case 0x71b974u: goto label_71b974;
        case 0x71b978u: goto label_71b978;
        case 0x71b97cu: goto label_71b97c;
        case 0x71b980u: goto label_71b980;
        case 0x71b984u: goto label_71b984;
        case 0x71b988u: goto label_71b988;
        case 0x71b98cu: goto label_71b98c;
        case 0x71b990u: goto label_71b990;
        case 0x71b994u: goto label_71b994;
        case 0x71b998u: goto label_71b998;
        case 0x71b99cu: goto label_71b99c;
        case 0x71b9a0u: goto label_71b9a0;
        case 0x71b9a4u: goto label_71b9a4;
        case 0x71b9a8u: goto label_71b9a8;
        case 0x71b9acu: goto label_71b9ac;
        case 0x71b9b0u: goto label_71b9b0;
        case 0x71b9b4u: goto label_71b9b4;
        case 0x71b9b8u: goto label_71b9b8;
        case 0x71b9bcu: goto label_71b9bc;
        case 0x71b9c0u: goto label_71b9c0;
        case 0x71b9c4u: goto label_71b9c4;
        case 0x71b9c8u: goto label_71b9c8;
        case 0x71b9ccu: goto label_71b9cc;
        case 0x71b9d0u: goto label_71b9d0;
        case 0x71b9d4u: goto label_71b9d4;
        case 0x71b9d8u: goto label_71b9d8;
        case 0x71b9dcu: goto label_71b9dc;
        case 0x71b9e0u: goto label_71b9e0;
        case 0x71b9e4u: goto label_71b9e4;
        case 0x71b9e8u: goto label_71b9e8;
        case 0x71b9ecu: goto label_71b9ec;
        case 0x71b9f0u: goto label_71b9f0;
        case 0x71b9f4u: goto label_71b9f4;
        case 0x71b9f8u: goto label_71b9f8;
        case 0x71b9fcu: goto label_71b9fc;
        default: break;
    }

    ctx->pc = 0x71b948u;

label_71b948:
    // 0x71b948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x71b948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_71b94c:
    // 0x71b94c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x71b94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_71b950:
    // 0x71b950: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x71b950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_71b954:
    // 0x71b954: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x71b954u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_71b958:
    // 0x71b958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71b958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_71b95c:
    // 0x71b95c: 0x3c110010  lui         $s1, 0x10
    ctx->pc = 0x71b95cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
label_71b960:
    // 0x71b960: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x71b960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_71b964:
    // 0x71b964: 0xc1c6dd2  jal         func_71B748
label_71b968:
    if (ctx->pc == 0x71B968u) {
        ctx->pc = 0x71B968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B964u;
        // 0x71b968: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B96Cu;
        goto label_71b96c;
    }
    ctx->pc = 0x71B964u;
    SET_GPR_U32(ctx, 31, 0x71B96Cu);
    ctx->pc = 0x71B968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B964u;
    // 0x71b968: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x71B748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71B748u, 0x71B964u, 0x71B96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B96Cu;
label_71b96c:
    // 0x71b96c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x71b96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_71b970:
    // 0x71b970: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x71b970u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
label_71b974:
    // 0x71b974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x71b974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_71b978:
    // 0x71b978: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x71b978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_71b97c:
    // 0x71b97c: 0x24420658  addiu       $v0, $v0, 0x658
    ctx->pc = 0x71b97cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1624));
label_71b980:
    // 0x71b980: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x71b980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_71b984:
    // 0x71b984: 0xa384cc2d  sb          $a0, -0x33D3($gp)
    ctx->pc = 0x71b984u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294954029), (uint8_t)GPR_U32(ctx, 4));
label_71b988:
    // 0x71b988: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x71b988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_71b98c:
    // 0x71b98c: 0xc175730  jal         func_5D5CC0
label_71b990:
    if (ctx->pc == 0x71B990u) {
        ctx->pc = 0x71B990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B98Cu;
        // 0x71b990: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B994u;
        goto label_71b994;
    }
    ctx->pc = 0x71B98Cu;
    SET_GPR_U32(ctx, 31, 0x71B994u);
    ctx->pc = 0x71B990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B98Cu;
    // 0x71b990: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x71B98Cu, 0x71B994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B994u;
label_71b994:
    // 0x71b994: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71b994u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b998:
    // 0x71b998: 0x28620006  slti        $v0, $v1, 0x6
    ctx->pc = 0x71b998u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)6) ? 1 : 0);
label_71b99c:
    // 0x71b99c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_71b9a0:
    if (ctx->pc == 0x71B9A0u) {
        ctx->pc = 0x71B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B99Cu;
        // 0x71b9a0: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B9A4u;
        goto label_71b9a4;
    }
    ctx->pc = 0x71B99Cu;
    {
        const bool branch_taken_0x71b99c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71B9A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B99Cu;
        // 0x71b9a0: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b99c) {
            ctx->pc = 0x71B9C0u;
            goto label_71b9c0;
        }
    }
    ctx->pc = 0x71B9A4u;
label_71b9a4:
    // 0x71b9a4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
label_71b9a8:
    if (ctx->pc == 0x71B9A8u) {
        ctx->pc = 0x71B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9A4u;
        // 0x71b9a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B9ACu;
        goto label_71b9ac;
    }
    ctx->pc = 0x71B9A4u;
    {
        const bool branch_taken_0x71b9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71B9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9A4u;
        // 0x71b9a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71b9a4) {
            ctx->pc = 0x71B9C4u;
            goto label_71b9c4;
        }
    }
    ctx->pc = 0x71B9ACu;
label_71b9ac:
    // 0x71b9ac: 0xc17577a  jal         func_5D5DE8
label_71b9b0:
    if (ctx->pc == 0x71B9B0u) {
        ctx->pc = 0x71B9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9ACu;
        // 0x71b9b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B9B4u;
        goto label_71b9b4;
    }
    ctx->pc = 0x71B9ACu;
    SET_GPR_U32(ctx, 31, 0x71B9B4u);
    ctx->pc = 0x71B9B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B9ACu;
    // 0x71b9b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x71B9ACu, 0x71B9B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B9B4u;
label_71b9b4:
    // 0x71b9b4: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x71b9b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
label_71b9b8:
    // 0x71b9b8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_71b9bc:
    if (ctx->pc == 0x71B9BCu) {
        ctx->pc = 0x71B9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9B8u;
        // 0x71b9bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B9C0u;
        goto label_71b9c0;
    }
    ctx->pc = 0x71B9B8u;
    {
        const bool branch_taken_0x71b9b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71b9b8) {
            ctx->pc = 0x71B9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71B9B8u;
            // 0x71b9bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x71B9F0u;
            goto label_71b9f0;
        }
    }
    ctx->pc = 0x71B9C0u;
label_71b9c0:
    // 0x71b9c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71b9c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b9c4:
    // 0x71b9c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x71b9c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_71b9c8:
    // 0x71b9c8: 0xc1e84ae  jal         func_7A12B8
label_71b9cc:
    if (ctx->pc == 0x71B9CCu) {
        ctx->pc = 0x71B9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9C8u;
        // 0x71b9cc: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B9D0u;
        goto label_71b9d0;
    }
    ctx->pc = 0x71B9C8u;
    SET_GPR_U32(ctx, 31, 0x71B9D0u);
    ctx->pc = 0x71B9CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71B9C8u;
    // 0x71b9cc: 0x2406002a  addiu       $a2, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A12B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A12B8u, 0x71B9C8u, 0x71B9D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71B9D0u;
label_71b9d0:
    // 0x71b9d0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x71b9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_71b9d4:
    // 0x71b9d4: 0x8c63c570  lw          $v1, -0x3A90($v1)
    ctx->pc = 0x71b9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294952304)));
label_71b9d8:
    // 0x71b9d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71b9d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_71b9dc:
    // 0x71b9dc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x71b9dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_71b9e0:
    // 0x71b9e0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x71b9e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_71b9e4:
    // 0x71b9e4: 0x60f809  jalr        $v1
label_71b9e8:
    if (ctx->pc == 0x71B9E8u) {
        ctx->pc = 0x71B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9E4u;
        // 0x71b9e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71B9ECu;
        goto label_71b9ec;
    }
    ctx->pc = 0x71B9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x71B9ECu);
        ctx->pc = 0x71B9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9E4u;
        // 0x71b9e8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B9E4u, 0x71B9ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x71B9ECu;
label_71b9ec:
    // 0x71b9ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x71b9ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_71b9f0:
    // 0x71b9f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x71b9f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_71b9f4:
    // 0x71b9f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71b9f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_71b9f8:
    // 0x71b9f8: 0x3e00008  jr          $ra
label_71b9fc:
    if (ctx->pc == 0x71B9FCu) {
        ctx->pc = 0x71B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9F8u;
        // 0x71b9fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x71BA00u;
        goto label_fallthrough_0x71b9f8;
    }
    ctx->pc = 0x71B9F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71B9F8u;
        // 0x71b9fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71B9F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x71b9f8:
    ctx->pc = 0x71BA00u;
}
