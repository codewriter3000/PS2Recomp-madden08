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

// Function: FUN_005d8660
// Address: 0x5d8660 - 0x5d87a8
void FUN_005d8660_0x5d8660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d8660_0x5d8660");
#endif

    switch (ctx->pc) {
        case 0x5d86e0u: goto label_5d86e0;
        case 0x5d86e8u: goto label_5d86e8;
        case 0x5d8700u: goto label_5d8700;
        case 0x5d8714u: goto label_5d8714;
        case 0x5d872cu: goto label_5d872c;
        case 0x5d873cu: goto label_5d873c;
        default: break;
    }

    ctx->pc = 0x5d8660u;

    // 0x5d8660: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d8660u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8664: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8664u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8668: 0x24020290  addiu       $v0, $zero, 0x290
    ctx->pc = 0x5d8668u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d866c: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5d866cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5d8670: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x5d8670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x5d8674: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5d8674u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8678: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5d8678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5d867c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5d867cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5d8680: 0x24a5e5e0  addiu       $a1, $a1, -0x1A20
    ctx->pc = 0x5d8680u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960608));
    // 0x5d8684: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5d8684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5d8688: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5d8688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d868c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5d868cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5d8690: 0x3c12ffff  lui         $s2, 0xFFFF
    ctx->pc = 0x5d8690u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)65535 << 16));
    // 0x5d8694: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5d8694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5d8698: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x5d8698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5d869c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5d869cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5d86a0: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x5d86a0u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5d86a4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5d86a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5d86a8: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x5d86a8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x5d86ac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5d86acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5d86b0: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5d86b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5d86b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d86b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d86b8: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d86b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d86bc: 0x1040002d  beqz        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x5D86BCu;
    {
        const bool branch_taken_0x5d86bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D86C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D86BCu;
        // 0x5d86c0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d86bc) {
            ctx->pc = 0x5D8774u;
            goto label_5d8774;
        }
    }
    ctx->pc = 0x5D86C4u;
    // 0x5d86c4: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x5d86c4u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x5d86c8: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x5d86c8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d86cc: 0x24170008  addiu       $s7, $zero, 0x8
    ctx->pc = 0x5d86ccu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5d86d0: 0x24160006  addiu       $s6, $zero, 0x6
    ctx->pc = 0x5d86d0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5d86d4: 0x3673ffff  ori         $s3, $s3, 0xFFFF
    ctx->pc = 0x5d86d4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65535);
    // 0x5d86d8: 0x24150290  addiu       $s5, $zero, 0x290
    ctx->pc = 0x5d86d8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 656));
    // 0x5d86dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d86dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5d86e0:
    // 0x5d86e0: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D86E0u;
    SET_GPR_U32(ctx, 31, 0x5D86E8u);
    ctx->pc = 0x5D86E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D86E0u;
    // 0x5d86e4: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D86E0u, 0x5D86E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D86E8u;
label_5d86e8:
    // 0x5d86e8: 0x145e0018  bne         $v0, $fp, . + 4 + (0x18 << 2)
    ctx->pc = 0x5D86E8u;
    {
        const bool branch_taken_0x5d86e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x5D86ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D86E8u;
        // 0x5d86ec: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d86e8) {
            ctx->pc = 0x5D874Cu;
            goto label_5d874c;
        }
    }
    ctx->pc = 0x5D86F0u;
    // 0x5d86f0: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5D86F0u;
    {
        const bool branch_taken_0x5d86f0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D86F0u;
        // 0x5d86f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d86f0) {
            ctx->pc = 0x5D8708u;
            goto label_5d8708;
        }
    }
    ctx->pc = 0x5D86F8u;
    // 0x5d86f8: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D86F8u;
    SET_GPR_U32(ctx, 31, 0x5D8700u);
    ctx->pc = 0x5D86FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D86F8u;
    // 0x5d86fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D86F8u, 0x5D8700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8700u;
label_5d8700:
    // 0x5d8700: 0x10570012  beq         $v0, $s7, . + 4 + (0x12 << 2)
    ctx->pc = 0x5D8700u;
    {
        const bool branch_taken_0x5d8700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5D8704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8700u;
        // 0x5d8704: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8700) {
            ctx->pc = 0x5D874Cu;
            goto label_5d874c;
        }
    }
    ctx->pc = 0x5D8708u;
label_5d8708:
    // 0x5d8708: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5d8708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d870c: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D870Cu;
    SET_GPR_U32(ctx, 31, 0x5D8714u);
    ctx->pc = 0x5D8710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D870Cu;
    // 0x5d8710: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D870Cu, 0x5D8714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D8714u;
label_5d8714:
    // 0x5d8714: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5d8714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5d8718: 0x16530006  bne         $s2, $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x5D8718u;
    {
        const bool branch_taken_0x5d8718 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x5D871Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D8718u;
        // 0x5d871c: 0x2c2280a  movz        $a1, $s6, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d8718) {
            ctx->pc = 0x5D8734u;
            goto label_5d8734;
        }
    }
    ctx->pc = 0x5D8720u;
    // 0x5d8720: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d8720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8724: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8724u;
    SET_GPR_U32(ctx, 31, 0x5D872Cu);
    ctx->pc = 0x5D8728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8724u;
    // 0x5d8728: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8724u, 0x5D872Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D872Cu;
label_5d872c:
    // 0x5d872c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5D872Cu;
    {
        const bool branch_taken_0x5d872c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5D8730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D872Cu;
        // 0x5d8730: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d872c) {
            ctx->pc = 0x5D8748u;
            goto label_5d8748;
        }
    }
    ctx->pc = 0x5D8734u;
label_5d8734:
    // 0x5d8734: 0xc176450  jal         func_5D9140
    ctx->pc = 0x5D8734u;
    SET_GPR_U32(ctx, 31, 0x5D873Cu);
    ctx->pc = 0x5D8738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D8734u;
    // 0x5d8738: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D9140u, 0x5D8734u, 0x5D873Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D873Cu;
label_5d873c:
    // 0x5d873c: 0x2421026  xor         $v0, $s2, $v0
    ctx->pc = 0x5d873cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ GPR_U64(ctx, 2));
    // 0x5d8740: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5d8740u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5d8744: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x5d8744u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_5d8748:
    // 0x5d8748: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x5d8748u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
label_5d874c:
    // 0x5d874c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5d874cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5d8750: 0x8c632858  lw          $v1, 0x2858($v1)
    ctx->pc = 0x5d8750u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912858u));
    // 0x5d8754: 0x2442e5e0  addiu       $v0, $v0, -0x1A20
    ctx->pc = 0x5d8754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960608));
    // 0x5d8758: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5d8758u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5d875c: 0x400013  mtlo        $v0
    ctx->pc = 0x5d875cu;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x5d8760: 0x70751800  madd        $v1, $v1, $s5
    ctx->pc = 0x5d8760u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 21); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5d8764: 0x94620286  lhu         $v0, 0x286($v1)
    ctx->pc = 0x5d8764u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 646)));
    // 0x5d8768: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x5d8768u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5d876c: 0x5440ffdc  bnel        $v0, $zero, . + 4 + (-0x24 << 2)
    ctx->pc = 0x5D876Cu;
    {
        const bool branch_taken_0x5d876c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5d876c) {
            ctx->pc = 0x5D8770u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D876Cu;
            // 0x5d8770: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D86E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5d86e0;
        }
    }
    ctx->pc = 0x5D8774u;
label_5d8774:
    // 0x5d8774: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x5d8774u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d8778: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5d8778u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5d877c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5d877cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5d8780: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5d8780u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5d8784: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5d8784u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5d8788: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5d8788u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d878c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5d878cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d8790: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5d8790u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d8794: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5d8794u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d8798: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5d8798u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d879c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d879cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d87a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5D87A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D87A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D87A0u;
        // 0x5d87a4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D87A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D87A8u;
}
