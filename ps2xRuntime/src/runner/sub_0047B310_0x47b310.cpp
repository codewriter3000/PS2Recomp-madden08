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

// Function: sub_0047B310
// Address: 0x47b310 - 0x47b4c8
void sub_0047B310_0x47b310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047B310_0x47b310");
#endif

    switch (ctx->pc) {
        case 0x47b33cu: goto label_47b33c;
        case 0x47b344u: goto label_47b344;
        case 0x47b3d4u: goto label_47b3d4;
        case 0x47b3e0u: goto label_47b3e0;
        case 0x47b41cu: goto label_47b41c;
        case 0x47b428u: goto label_47b428;
        case 0x47b440u: goto label_47b440;
        case 0x47b454u: goto label_47b454;
        case 0x47b464u: goto label_47b464;
        case 0x47b474u: goto label_47b474;
        case 0x47b47cu: goto label_47b47c;
        case 0x47b49cu: goto label_47b49c;
        default: break;
    }

    ctx->pc = 0x47b310u;

    // 0x47b310: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x47b310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x47b314: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x47b314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x47b318: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x47b318u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b31c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x47b31cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x47b320: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x47b320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x47b324: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x47b324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x47b328: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x47b328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x47b32c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x47b32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x47b330: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47b330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47b334: 0xc148afc  jal         func_522BF0
    ctx->pc = 0x47B334u;
    SET_GPR_U32(ctx, 31, 0x47B33Cu);
    ctx->pc = 0x47B338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B334u;
    // 0x47b338: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522BF0u, 0x47B334u, 0x47B33Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B33Cu;
label_47b33c:
    // 0x47b33c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x47B33Cu;
    SET_GPR_U32(ctx, 31, 0x47B344u);
    ctx->pc = 0x47B340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B33Cu;
    // 0x47b340: 0x26640004  addiu       $a0, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x47B33Cu, 0x47B344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B344u;
label_47b344:
    // 0x47b344: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x47b344u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b348: 0x52800004  beql        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x47B348u;
    {
        const bool branch_taken_0x47b348 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b348) {
            ctx->pc = 0x47B34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B348u;
            // 0x47b34c: 0x8e630000  lw          $v1, 0x0($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B35Cu;
            goto label_47b35c;
        }
    }
    ctx->pc = 0x47B350u;
    // 0x47b350: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x47b350u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x47b354: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x47b354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x47b358: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x47b358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_47b35c:
    // 0x47b35c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x47b35cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47b360: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x47B360u;
    {
        const bool branch_taken_0x47b360 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B360u;
        // 0x47b364: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b360) {
            ctx->pc = 0x47B3B0u;
            goto label_47b3b0;
        }
    }
    ctx->pc = 0x47B368u;
    // 0x47b368: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B368u;
    {
        const bool branch_taken_0x47b368 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B368u;
        // 0x47b36c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b368) {
            ctx->pc = 0x47B380u;
            goto label_47b380;
        }
    }
    ctx->pc = 0x47B370u;
    // 0x47b370: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47B370u;
    {
        const bool branch_taken_0x47b370 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47B374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B370u;
        // 0x47b374: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b370) {
            ctx->pc = 0x47B394u;
            goto label_47b394;
        }
    }
    ctx->pc = 0x47B378u;
    // 0x47b378: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x47B378u;
    {
        const bool branch_taken_0x47b378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B378u;
        // 0x47b37c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b378) {
            ctx->pc = 0x47B3C4u;
            goto label_47b3c4;
        }
    }
    ctx->pc = 0x47B380u;
label_47b380:
    // 0x47b380: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x47b380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47b384: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47B384u;
    {
        const bool branch_taken_0x47b384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47B388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B384u;
        // 0x47b388: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b384) {
            ctx->pc = 0x47B3A0u;
            goto label_47b3a0;
        }
    }
    ctx->pc = 0x47B38Cu;
    // 0x47b38c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47B38Cu;
    {
        const bool branch_taken_0x47b38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B38Cu;
        // 0x47b390: 0x24030005  addiu       $v1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b38c) {
            ctx->pc = 0x47B3C0u;
            goto label_47b3c0;
        }
    }
    ctx->pc = 0x47B394u;
label_47b394:
    // 0x47b394: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x47b394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47b398: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x47B398u;
    {
        const bool branch_taken_0x47b398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B398u;
        // 0x47b39c: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b398) {
            ctx->pc = 0x47B3C0u;
            goto label_47b3c0;
        }
    }
    ctx->pc = 0x47B3A0u;
label_47b3a0:
    // 0x47b3a0: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x47b3a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x47b3a4: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x47b3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x47b3a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x47B3A8u;
    {
        const bool branch_taken_0x47b3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B3A8u;
        // 0x47b3ac: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b3a8) {
            ctx->pc = 0x47B3C8u;
            goto label_47b3c8;
        }
    }
    ctx->pc = 0x47B3B0u;
label_47b3b0:
    // 0x47b3b0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x47b3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47b3b4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x47b3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x47b3b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47B3B8u;
    {
        const bool branch_taken_0x47b3b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B3B8u;
        // 0x47b3bc: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b3b8) {
            ctx->pc = 0x47B3C8u;
            goto label_47b3c8;
        }
    }
    ctx->pc = 0x47B3C0u;
label_47b3c0:
    // 0x47b3c0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x47b3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_47b3c4:
    // 0x47b3c4: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x47b3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_47b3c8:
    // 0x47b3c8: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x47b3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47b3cc: 0xc1ebbfa  jal         func_7AEFE8
    ctx->pc = 0x47B3CCu;
    SET_GPR_U32(ctx, 31, 0x47B3D4u);
    ctx->pc = 0x47B3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B3CCu;
    // 0x47b3d0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AEFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AEFE8u, 0x47B3CCu, 0x47B3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B3D4u;
label_47b3d4:
    // 0x47b3d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47b3d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b3d8: 0xc1204a2  jal         func_481288
    ctx->pc = 0x47B3D8u;
    SET_GPR_U32(ctx, 31, 0x47B3E0u);
    ctx->pc = 0x47B3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B3D8u;
    // 0x47b3dc: 0xae000f5c  sw          $zero, 0xF5C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 3932), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481288u, 0x47B3D8u, 0x47B3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B3E0u;
label_47b3e0:
    // 0x47b3e0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47B3E0u;
    {
        const bool branch_taken_0x47b3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B3E0u;
        // 0x47b3e4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b3e0) {
            ctx->pc = 0x47B3F0u;
            goto label_47b3f0;
        }
    }
    ctx->pc = 0x47B3E8u;
    // 0x47b3e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47B3E8u;
    {
        const bool branch_taken_0x47b3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B3E8u;
        // 0x47b3ec: 0xa2020f8c  sb          $v0, 0xF8C($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 3980), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b3e8) {
            ctx->pc = 0x47B3F4u;
            goto label_47b3f4;
        }
    }
    ctx->pc = 0x47B3F0u;
label_47b3f0:
    // 0x47b3f0: 0xa2000f8c  sb          $zero, 0xF8C($s0)
    ctx->pc = 0x47b3f0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 3980), (uint8_t)GPR_U32(ctx, 0));
label_47b3f4:
    // 0x47b3f4: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x47b3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x47b3f8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x47b3f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47b3fc: 0x10750003  beq         $v1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x47B3FCu;
    {
        const bool branch_taken_0x47b3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 21));
        ctx->pc = 0x47B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B3FCu;
        // 0x47b400: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b3fc) {
            ctx->pc = 0x47B40Cu;
            goto label_47b40c;
        }
    }
    ctx->pc = 0x47B404u;
    // 0x47b404: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x47B404u;
    {
        const bool branch_taken_0x47b404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x47B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B404u;
        // 0x47b408: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b404) {
            ctx->pc = 0x47B444u;
            goto label_47b444;
        }
    }
    ctx->pc = 0x47B40Cu;
label_47b40c:
    // 0x47b40c: 0x26110124  addiu       $s1, $s0, 0x124
    ctx->pc = 0x47b40cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 292));
    // 0x47b410: 0x8f928360  lw          $s2, -0x7CA0($gp)
    ctx->pc = 0x47b410u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    // 0x47b414: 0xc11ec16  jal         func_47B058
    ctx->pc = 0x47B414u;
    SET_GPR_U32(ctx, 31, 0x47B41Cu);
    ctx->pc = 0x47B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B414u;
    // 0x47b418: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B058u, 0x47B414u, 0x47B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B41Cu;
label_47b41c:
    // 0x47b41c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47b41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b420: 0xc11e9f2  jal         func_47A7C8
    ctx->pc = 0x47B420u;
    SET_GPR_U32(ctx, 31, 0x47B428u);
    ctx->pc = 0x47B424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B420u;
    // 0x47b424: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47A7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47A7C8u, 0x47B420u, 0x47B428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B428u;
label_47b428:
    // 0x47b428: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x47b428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x47b42c: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x47B42Cu;
    {
        const bool branch_taken_0x47b42c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x47B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B42Cu;
        // 0x47b430: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b42c) {
            ctx->pc = 0x47B444u;
            goto label_47b444;
        }
    }
    ctx->pc = 0x47B434u;
    // 0x47b434: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47b434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b438: 0xc11ec1e  jal         func_47B078
    ctx->pc = 0x47B438u;
    SET_GPR_U32(ctx, 31, 0x47B440u);
    ctx->pc = 0x47B43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B438u;
    // 0x47b43c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B078u, 0x47B438u, 0x47B440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B440u;
label_47b440:
    // 0x47b440: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47b440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_47b444:
    // 0x47b444: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x47b444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x47b448: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x47b448u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b44c: 0xc148bb8  jal         func_522EE0
    ctx->pc = 0x47B44Cu;
    SET_GPR_U32(ctx, 31, 0x47B454u);
    ctx->pc = 0x47B450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B44Cu;
    // 0x47b450: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522EE0u, 0x47B44Cu, 0x47B454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B454u;
label_47b454:
    // 0x47b454: 0x5680000b  bnel        $s4, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x47B454u;
    {
        const bool branch_taken_0x47b454 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x47b454) {
            ctx->pc = 0x47B458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B454u;
            // 0x47b458: 0x8e820004  lw          $v0, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B484u;
            goto label_47b484;
        }
    }
    ctx->pc = 0x47B45Cu;
    // 0x47b45c: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x47B45Cu;
    SET_GPR_U32(ctx, 31, 0x47B464u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x47B45Cu, 0x47B464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B464u;
label_47b464:
    // 0x47b464: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x47B464u;
    {
        const bool branch_taken_0x47b464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b464) {
            ctx->pc = 0x47B468u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B464u;
            // 0x47b468: 0xae000f78  sw          $zero, 0xF78($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 3960), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B488u;
            goto label_47b488;
        }
    }
    ctx->pc = 0x47B46Cu;
    // 0x47b46c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47B46Cu;
    SET_GPR_U32(ctx, 31, 0x47B474u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47B46Cu, 0x47B474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B474u;
label_47b474:
    // 0x47b474: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47B474u;
    SET_GPR_U32(ctx, 31, 0x47B47Cu);
    ctx->pc = 0x47B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B474u;
    // 0x47b478: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47B474u, 0x47B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B47Cu;
label_47b47c:
    // 0x47b47c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47B47Cu;
    {
        const bool branch_taken_0x47b47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47B480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B47Cu;
        // 0x47b480: 0xae020f78  sw          $v0, 0xF78($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 3960), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47b47c) {
            ctx->pc = 0x47B488u;
            goto label_47b488;
        }
    }
    ctx->pc = 0x47B484u;
label_47b484:
    // 0x47b484: 0xae020f78  sw          $v0, 0xF78($s0)
    ctx->pc = 0x47b484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3960), GPR_U32(ctx, 2));
label_47b488:
    // 0x47b488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47b488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b48c: 0x26060f60  addiu       $a2, $s0, 0xF60
    ctx->pc = 0x47b48cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3936));
    // 0x47b490: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x47b490u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47b494: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x47B494u;
    SET_GPR_U32(ctx, 31, 0x47B49Cu);
    ctx->pc = 0x47B498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B494u;
    // 0x47b498: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x47B494u, 0x47B49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B49Cu;
label_47b49c:
    // 0x47b49c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x47b49cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47b4a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x47b4a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x47b4a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x47b4a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x47b4a8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x47b4a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47b4ac: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x47b4acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47b4b0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x47b4b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47b4b4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x47b4b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47b4b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47b4b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47b4bc: 0x3e00008  jr          $ra
    ctx->pc = 0x47B4BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B4BCu;
        // 0x47b4c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B4BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B4C4u;
    // 0x47b4c4: 0x0  nop
    ctx->pc = 0x47b4c4u;
    // NOP
}
