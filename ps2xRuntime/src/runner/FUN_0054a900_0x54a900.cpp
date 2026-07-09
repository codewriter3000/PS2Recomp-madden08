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

// Function: FUN_0054a900
// Address: 0x54a900 - 0x54a9e0
void FUN_0054a900_0x54a900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a900_0x54a900");
#endif

    switch (ctx->pc) {
        case 0x54a928u: goto label_54a928;
        case 0x54a988u: goto label_54a988;
        case 0x54a998u: goto label_54a998;
        case 0x54a9a8u: goto label_54a9a8;
        case 0x54a9b8u: goto label_54a9b8;
        default: break;
    }

    ctx->pc = 0x54a900u;

    // 0x54a900: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x54a900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x54a904: 0x8f828ee0  lw          $v0, -0x7120($gp)
    ctx->pc = 0x54a904u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54a908: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x54a908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x54a90c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x54a90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x54a910: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a910u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a914: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x54a914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x54a918: 0x94520004  lhu         $s2, 0x4($v0)
    ctx->pc = 0x54a918u;
    SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x54a91c: 0x1240002a  beqz        $s2, . + 4 + (0x2A << 2)
    ctx->pc = 0x54A91Cu;
    {
        const bool branch_taken_0x54a91c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A91Cu;
        // 0x54a920: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a91c) {
            ctx->pc = 0x54A9C8u;
            goto label_54a9c8;
        }
    }
    ctx->pc = 0x54A924u;
    // 0x54a924: 0x24030aa0  addiu       $v1, $zero, 0xAA0
    ctx->pc = 0x54a924u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
label_54a928:
    // 0x54a928: 0x8f848ee0  lw          $a0, -0x7120($gp)
    ctx->pc = 0x54a928u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938336)));
    // 0x54a92c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x54a92cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54a930: 0x2e250006  sltiu       $a1, $s1, 0x6
    ctx->pc = 0x54a930u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x54a934: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x54a934u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x54a938: 0x10a0001f  beqz        $a1, . + 4 + (0x1F << 2)
    ctx->pc = 0x54A938u;
    {
        const bool branch_taken_0x54a938 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A938u;
        // 0x54a93c: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a938) {
            ctx->pc = 0x54A9B8u;
            goto label_54a9b8;
        }
    }
    ctx->pc = 0x54A940u;
    // 0x54a940: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x54a940u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x54a944: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x54a944u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x54a948: 0x24424440  addiu       $v0, $v0, 0x4440
    ctx->pc = 0x54a948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17472));
    // 0x54a94c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x54a94cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x54a950: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x54a950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x54a954: 0x800008  jr          $a0
    ctx->pc = 0x54A954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x54A95Cu: goto label_54a95c;
            case 0x54A964u: goto label_54a964;
            case 0x54A96Cu: goto label_54a96c;
            case 0x54A974u: goto label_54a974;
            case 0x54A97Cu: goto label_54a97c;
            case 0x54A9A0u: goto label_54a9a0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A954u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x54A95Cu;
label_54a95c:
    // 0x54a95c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x54A95Cu;
    {
        const bool branch_taken_0x54a95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A95Cu;
        // 0x54a960: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a95c) {
            ctx->pc = 0x54A980u;
            goto label_54a980;
        }
    }
    ctx->pc = 0x54A964u;
label_54a964:
    // 0x54a964: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x54A964u;
    {
        const bool branch_taken_0x54a964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A964u;
        // 0x54a968: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a964) {
            ctx->pc = 0x54A980u;
            goto label_54a980;
        }
    }
    ctx->pc = 0x54A96Cu;
label_54a96c:
    // 0x54a96c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x54A96Cu;
    {
        const bool branch_taken_0x54a96c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A96Cu;
        // 0x54a970: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a96c) {
            ctx->pc = 0x54A980u;
            goto label_54a980;
        }
    }
    ctx->pc = 0x54A974u;
label_54a974:
    // 0x54a974: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x54A974u;
    {
        const bool branch_taken_0x54a974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A974u;
        // 0x54a978: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a974) {
            ctx->pc = 0x54A980u;
            goto label_54a980;
        }
    }
    ctx->pc = 0x54A97Cu;
label_54a97c:
    // 0x54a97c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x54a97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_54a980:
    // 0x54a980: 0xc12439e  jal         func_490E78
    ctx->pc = 0x54A980u;
    SET_GPR_U32(ctx, 31, 0x54A988u);
    ctx->pc = 0x54A984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A980u;
    // 0x54a984: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x54A980u, 0x54A988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A988u;
label_54a988:
    // 0x54a988: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54a988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a98c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54a98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a990: 0xc1243ae  jal         func_490EB8
    ctx->pc = 0x54A990u;
    SET_GPR_U32(ctx, 31, 0x54A998u);
    ctx->pc = 0x54A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A990u;
    // 0x54a994: 0xae020a98  sw          $v0, 0xA98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2712), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490EB8u, 0x54A990u, 0x54A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A998u;
label_54a998:
    // 0x54a998: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x54A998u;
    {
        const bool branch_taken_0x54a998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A998u;
        // 0x54a99c: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a998) {
            ctx->pc = 0x54A9C0u;
            goto label_54a9c0;
        }
    }
    ctx->pc = 0x54A9A0u;
label_54a9a0:
    // 0x54a9a0: 0xc12439e  jal         func_490E78
    ctx->pc = 0x54A9A0u;
    SET_GPR_U32(ctx, 31, 0x54A9A8u);
    ctx->pc = 0x54A9A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A9A0u;
    // 0x54a9a4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490E78u, 0x54A9A0u, 0x54A9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A9A8u;
label_54a9a8:
    // 0x54a9a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54a9a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a9ac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x54a9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54a9b0: 0xc1243ae  jal         func_490EB8
    ctx->pc = 0x54A9B0u;
    SET_GPR_U32(ctx, 31, 0x54A9B8u);
    ctx->pc = 0x54A9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54A9B0u;
    // 0x54a9b4: 0xae020a98  sw          $v0, 0xA98($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 2712), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490EB8u, 0x54A9B0u, 0x54A9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54A9B8u;
label_54a9b8:
    // 0x54a9b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x54a9b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54a9bc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x54a9bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_54a9c0:
    // 0x54a9c0: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x54A9C0u;
    {
        const bool branch_taken_0x54a9c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54A9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A9C0u;
        // 0x54a9c4: 0x24030aa0  addiu       $v1, $zero, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2720));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54a9c0) {
            ctx->pc = 0x54A928u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54a928;
        }
    }
    ctx->pc = 0x54A9C8u;
label_54a9c8:
    // 0x54a9c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x54a9c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54a9cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x54a9ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54a9d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x54a9d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54a9d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54a9d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54a9d8: 0x3e00008  jr          $ra
    ctx->pc = 0x54A9D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54A9DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54A9D8u;
        // 0x54a9dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54A9D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54A9E0u;
}
