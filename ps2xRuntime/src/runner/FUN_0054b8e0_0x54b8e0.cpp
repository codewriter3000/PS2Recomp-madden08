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

// Function: FUN_0054b8e0
// Address: 0x54b8e0 - 0x54ba64
void FUN_0054b8e0_0x54b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054b8e0_0x54b8e0");
#endif

    switch (ctx->pc) {
        case 0x54b938u: goto label_54b938;
        case 0x54b968u: goto label_54b968;
        case 0x54b990u: goto label_54b990;
        case 0x54b9a4u: goto label_54b9a4;
        case 0x54b9d8u: goto label_54b9d8;
        case 0x54b9e8u: goto label_54b9e8;
        case 0x54ba0cu: goto label_54ba0c;
        case 0x54ba1cu: goto label_54ba1c;
        default: break;
    }

    ctx->pc = 0x54b8e0u;

    // 0x54b8e0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x54b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x54b8e4: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x54b8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x54b8e8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x54b8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x54b8ec: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x54b8ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b8f0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x54b8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x54b8f4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x54b8f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b8f8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x54b8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x54b8fc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x54b8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x54b900: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x54b900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x54b904: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x54b904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x54b908: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x54b908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x54b90c: 0x12a0002d  beqz        $s5, . + 4 + (0x2D << 2)
    ctx->pc = 0x54B90Cu;
    {
        const bool branch_taken_0x54b90c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B90Cu;
        // 0x54b910: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b90c) {
            ctx->pc = 0x54B9C4u;
            goto label_54b9c4;
        }
    }
    ctx->pc = 0x54B914u;
    // 0x54b914: 0x96760008  lhu         $s6, 0x8($s3)
    ctx->pc = 0x54b914u;
    SET_GPR_U32(ctx, 22, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54b918: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x54b918u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b91c: 0x96a20008  lhu         $v0, 0x8($s5)
    ctx->pc = 0x54b91cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x54b920: 0x2c21026  xor         $v0, $s6, $v0
    ctx->pc = 0x54b920u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) ^ GPR_U64(ctx, 2));
    // 0x54b924: 0x12c00043  beqz        $s6, . + 4 + (0x43 << 2)
    ctx->pc = 0x54B924u;
    {
        const bool branch_taken_0x54b924 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B924u;
        // 0x54b928: 0x2902b  sltu        $s2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b924) {
            ctx->pc = 0x54BA34u;
            goto label_54ba34;
        }
    }
    ctx->pc = 0x54B92Cu;
    // 0x54b92c: 0x24170e60  addiu       $s7, $zero, 0xE60
    ctx->pc = 0x54b92cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
    // 0x54b930: 0x2971818  mult        $v1, $s4, $s7
    ctx->pc = 0x54b930u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54b934: 0x0  nop
    ctx->pc = 0x54b934u;
    // NOP
label_54b938:
    // 0x54b938: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54b938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54b93c: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x54b93cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b940: 0x8eb10000  lw          $s1, 0x0($s5)
    ctx->pc = 0x54b940u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x54b944: 0x2a22023  subu        $a0, $s5, $v0
    ctx->pc = 0x54b944u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x54b948: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x54b948u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x54b94c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x54b94cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x54b950: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54b950u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54b954: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x54b954u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x54b958: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x54b958u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x54b95c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b95cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b960: 0xc14e112  jal         func_538448
    ctx->pc = 0x54B960u;
    SET_GPR_U32(ctx, 31, 0x54B968u);
    ctx->pc = 0x54B964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B960u;
    // 0x54b964: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538448u, 0x54B960u, 0x54B968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B968u;
label_54b968:
    // 0x54b968: 0x8f838eec  lw          $v1, -0x7114($gp)
    ctx->pc = 0x54b968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54b96c: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x54b96cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x54b970: 0x8e040ac0  lw          $a0, 0xAC0($s0)
    ctx->pc = 0x54b970u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2752)));
    // 0x54b974: 0x2a32823  subu        $a1, $s5, $v1
    ctx->pc = 0x54b974u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x54b978: 0x8e220ac0  lw          $v0, 0xAC0($s1)
    ctx->pc = 0x54b978u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2752)));
    // 0x54b97c: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x54b97cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x54b980: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x54b980u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b984: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x54b984u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x54b988: 0xc153f0c  jal         func_54FC30
    ctx->pc = 0x54B988u;
    SET_GPR_U32(ctx, 31, 0x54B990u);
    ctx->pc = 0x54B98Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B988u;
    // 0x54b98c: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FC30u, 0x54B988u, 0x54B990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B990u;
label_54b990:
    // 0x54b990: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x54b990u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x54b994: 0x26040400  addiu       $a0, $s0, 0x400
    ctx->pc = 0x54b994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1024));
    // 0x54b998: 0x26250400  addiu       $a1, $s1, 0x400
    ctx->pc = 0x54b998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x54b99c: 0xc20687e  jal         func_81A1F8
    ctx->pc = 0x54B99Cu;
    SET_GPR_U32(ctx, 31, 0x54B9A4u);
    ctx->pc = 0x54B9A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B99Cu;
    // 0x54b9a0: 0x240606c0  addiu       $a2, $zero, 0x6C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1F8u, 0x54B99Cu, 0x54B9A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B9A4u;
label_54b9a4:
    // 0x54b9a4: 0x26830001  addiu       $v1, $s4, 0x1
    ctx->pc = 0x54b9a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x54b9a8: 0x2429025  or          $s2, $s2, $v0
    ctx->pc = 0x54b9a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | GPR_U64(ctx, 2));
    // 0x54b9ac: 0x3074ffff  andi        $s4, $v1, 0xFFFF
    ctx->pc = 0x54b9acu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x54b9b0: 0x296102b  sltu        $v0, $s4, $s6
    ctx->pc = 0x54b9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x54b9b4: 0x1440ffe0  bnez        $v0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x54B9B4u;
    {
        const bool branch_taken_0x54b9b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B9B4u;
        // 0x54b9b8: 0x2971818  mult        $v1, $s4, $s7 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b9b4) {
            ctx->pc = 0x54B938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b938;
        }
    }
    ctx->pc = 0x54B9BCu;
    // 0x54b9bc: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x54B9BCu;
    {
        const bool branch_taken_0x54b9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B9BCu;
        // 0x54b9c0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b9bc) {
            ctx->pc = 0x54BA38u;
            goto label_54ba38;
        }
    }
    ctx->pc = 0x54B9C4u;
label_54b9c4:
    // 0x54b9c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x54b9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b9c8: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x54b9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x54b9cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x54b9ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b9d0: 0xc206886  jal         func_81A218
    ctx->pc = 0x54B9D0u;
    SET_GPR_U32(ctx, 31, 0x54B9D8u);
    ctx->pc = 0x54B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B9D0u;
    // 0x54b9d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x54B9D0u, 0x54B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B9D8u;
label_54b9d8:
    // 0x54b9d8: 0x96630008  lhu         $v1, 0x8($s3)
    ctx->pc = 0x54b9d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54b9dc: 0x10600015  beqz        $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x54B9DCu;
    {
        const bool branch_taken_0x54b9dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B9DCu;
        // 0x54b9e0: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b9dc) {
            ctx->pc = 0x54BA34u;
            goto label_54ba34;
        }
    }
    ctx->pc = 0x54B9E4u;
    // 0x54b9e4: 0x24140e60  addiu       $s4, $zero, 0xE60
    ctx->pc = 0x54b9e4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 3680));
label_54b9e8:
    // 0x54b9e8: 0x2341818  mult        $v1, $s1, $s4
    ctx->pc = 0x54b9e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x54b9ec: 0x8e700000  lw          $s0, 0x0($s3)
    ctx->pc = 0x54b9ecu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x54b9f0: 0x8f828eec  lw          $v0, -0x7114($gp)
    ctx->pc = 0x54b9f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938348)));
    // 0x54b9f4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54b9f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b9f8: 0x2621023  subu        $v0, $s3, $v0
    ctx->pc = 0x54b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x54b9fc: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x54b9fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x54ba00: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x54ba00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x54ba04: 0xc14e126  jal         func_538498
    ctx->pc = 0x54BA04u;
    SET_GPR_U32(ctx, 31, 0x54BA0Cu);
    ctx->pc = 0x54BA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BA04u;
    // 0x54ba08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538498u, 0x54BA04u, 0x54BA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BA0Cu;
label_54ba0c:
    // 0x54ba0c: 0x26040a78  addiu       $a0, $s0, 0xA78
    ctx->pc = 0x54ba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x54ba10: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x54ba10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54ba14: 0xc206886  jal         func_81A218
    ctx->pc = 0x54BA14u;
    SET_GPR_U32(ctx, 31, 0x54BA1Cu);
    ctx->pc = 0x54BA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54BA14u;
    // 0x54ba18: 0x24050048  addiu       $a1, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A218u, 0x54BA14u, 0x54BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54BA1Cu;
label_54ba1c:
    // 0x54ba1c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x54ba1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x54ba20: 0x96630008  lhu         $v1, 0x8($s3)
    ctx->pc = 0x54ba20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x54ba24: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x54ba24u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x54ba28: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x54ba28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x54ba2c: 0x1460ffee  bnez        $v1, . + 4 + (-0x12 << 2)
    ctx->pc = 0x54BA2Cu;
    {
        const bool branch_taken_0x54ba2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54BA30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BA2Cu;
        // 0x54ba30: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54ba2c) {
            ctx->pc = 0x54B9E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_54b9e8;
        }
    }
    ctx->pc = 0x54BA34u;
label_54ba34:
    // 0x54ba34: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x54ba34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_54ba38:
    // 0x54ba38: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x54ba38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x54ba3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x54ba3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x54ba40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x54ba40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54ba44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x54ba44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54ba48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x54ba48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54ba4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x54ba4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54ba50: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x54ba50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54ba54: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x54ba54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54ba58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54ba58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54ba5c: 0x3e00008  jr          $ra
    ctx->pc = 0x54BA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54BA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54BA5Cu;
        // 0x54ba60: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54BA5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54BA64u;
}
