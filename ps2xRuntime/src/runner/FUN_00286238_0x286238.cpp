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

// Function: FUN_00286238
// Address: 0x286238 - 0x286368
void FUN_00286238_0x286238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00286238_0x286238");
#endif

    switch (ctx->pc) {
        case 0x286298u: goto label_286298;
        case 0x2862b4u: goto label_2862b4;
        case 0x2862c0u: goto label_2862c0;
        case 0x2862ccu: goto label_2862cc;
        case 0x2862d0u: goto label_2862d0;
        case 0x2862e4u: goto label_2862e4;
        case 0x2862f8u: goto label_2862f8;
        case 0x28630cu: goto label_28630c;
        default: break;
    }

    ctx->pc = 0x286238u;

    // 0x286238: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x286238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x28623c: 0x8f82f68c  lw          $v0, -0x974($gp)
    ctx->pc = 0x28623cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294964876)));
    // 0x286240: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x286240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x286244: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x286244u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286248: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x286248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x28624c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x28624cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x286250: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x286250u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286254: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x286254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x286258: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x286258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28625c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x28625cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x286260: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x286260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x286264: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x286264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x286268: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x286268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x28626c: 0x18400033  blez        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x28626Cu;
    {
        const bool branch_taken_0x28626c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x286270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28626Cu;
        // 0x286270: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28626c) {
            ctx->pc = 0x28633Cu;
            goto label_28633c;
        }
    }
    ctx->pc = 0x286274u;
    // 0x286274: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x286274u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x286278: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x286278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x28627c: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x28627cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x286280: 0x24421a00  addiu       $v0, $v0, 0x1A00
    ctx->pc = 0x286280u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6656));
    // 0x286284: 0x24570008  addiu       $s7, $v0, 0x8
    ctx->pc = 0x286284u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x286288: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x286288u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28628c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x28628cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x286290: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x286290u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x286294: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x286294u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_286298:
    // 0x286298: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x286298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x28629c: 0x14a20023  bne         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x28629Cu;
    {
        const bool branch_taken_0x28629c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x2862A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28629Cu;
        // 0x2862a0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28629c) {
            ctx->pc = 0x28632Cu;
            goto label_28632c;
        }
    }
    ctx->pc = 0x2862A4u;
    // 0x2862a4: 0x8c740000  lw          $s4, 0x0($v1)
    ctx->pc = 0x2862a4u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2862a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2862a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2862ac: 0xc194732  jal         func_651CC8
    ctx->pc = 0x2862ACu;
    SET_GPR_U32(ctx, 31, 0x2862B4u);
    ctx->pc = 0x2862B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2862ACu;
    // 0x2862b0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x2862ACu, 0x2862B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2862B4u;
label_2862b4:
    // 0x2862b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2862b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2862b8: 0xc194674  jal         func_6519D0
    ctx->pc = 0x2862B8u;
    SET_GPR_U32(ctx, 31, 0x2862C0u);
    ctx->pc = 0x2862BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2862B8u;
    // 0x2862bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519D0u, 0x2862B8u, 0x2862C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2862C0u;
label_2862c0:
    // 0x2862c0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2862c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2862c4: 0xc19474c  jal         func_651D30
    ctx->pc = 0x2862C4u;
    SET_GPR_U32(ctx, 31, 0x2862CCu);
    ctx->pc = 0x2862C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2862C4u;
    // 0x2862c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651D30u, 0x2862C4u, 0x2862CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2862CCu;
label_2862cc:
    // 0x2862cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2862ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2862d0:
    // 0x2862d0: 0x2a220010  slti        $v0, $s1, 0x10
    ctx->pc = 0x2862d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x2862d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2862D4u;
    {
        const bool branch_taken_0x2862d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2862D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862D4u;
        // 0x2862d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862d4) {
            ctx->pc = 0x2862ECu;
            goto label_2862ec;
        }
    }
    ctx->pc = 0x2862DCu;
    // 0x2862dc: 0xc19468c  jal         func_651A30
    ctx->pc = 0x2862DCu;
    SET_GPR_U32(ctx, 31, 0x2862E4u);
    ctx->pc = 0x2862E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2862DCu;
    // 0x2862e0: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651A30u, 0x2862DCu, 0x2862E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2862E4u;
label_2862e4:
    // 0x2862e4: 0x5452fffa  bnel        $v0, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2862E4u;
    {
        const bool branch_taken_0x2862e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        if (branch_taken_0x2862e4) {
            ctx->pc = 0x2862E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2862E4u;
            // 0x2862e8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2862D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2862d0;
        }
    }
    ctx->pc = 0x2862ECu;
label_2862ec:
    // 0x2862ec: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2862ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2862f0: 0x118880  sll         $s1, $s1, 2
    ctx->pc = 0x2862f0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2862f4: 0x139900  sll         $s3, $s3, 4
    ctx->pc = 0x2862f4u;
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
label_2862f8:
    // 0x2862f8: 0x2a020004  slti        $v0, $s0, 0x4
    ctx->pc = 0x2862f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x2862fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2862FCu;
    {
        const bool branch_taken_0x2862fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x286300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2862FCu;
        // 0x286300: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2862fc) {
            ctx->pc = 0x286314u;
            goto label_286314;
        }
    }
    ctx->pc = 0x286304u;
    // 0x286304: 0xc1946de  jal         func_651B78
    ctx->pc = 0x286304u;
    SET_GPR_U32(ctx, 31, 0x28630Cu);
    ctx->pc = 0x286308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x286304u;
    // 0x286308: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651B78u, 0x286304u, 0x28630Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28630Cu;
label_28630c:
    // 0x28630c: 0x5454fffa  bnel        $v0, $s4, . + 4 + (-0x6 << 2)
    ctx->pc = 0x28630Cu;
    {
        const bool branch_taken_0x28630c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x28630c) {
            ctx->pc = 0x286310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x28630Cu;
            // 0x286310: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2862F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2862f8;
        }
    }
    ctx->pc = 0x286314u;
label_286314:
    // 0x286314: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x286314u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x286318: 0x2331021  addu        $v0, $s1, $s3
    ctx->pc = 0x286318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
    // 0x28631c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x28631cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x286320: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x286320u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x286324: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x286324u;
    {
        const bool branch_taken_0x286324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x286328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286324u;
        // 0x286328: 0xa0560000  sb          $s6, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286324) {
            ctx->pc = 0x28633Cu;
            goto label_28633c;
        }
    }
    ctx->pc = 0x28632Cu;
label_28632c:
    // 0x28632c: 0x26b50028  addiu       $s5, $s5, 0x28
    ctx->pc = 0x28632cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 40));
    // 0x286330: 0xc8102a  slt         $v0, $a2, $t0
    ctx->pc = 0x286330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x286334: 0x1440ffd8  bnez        $v0, . + 4 + (-0x28 << 2)
    ctx->pc = 0x286334u;
    {
        const bool branch_taken_0x286334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x286338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286334u;
        // 0x286338: 0x24e70028  addiu       $a3, $a3, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x286334) {
            ctx->pc = 0x286298u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_286298;
        }
    }
    ctx->pc = 0x28633Cu;
label_28633c:
    // 0x28633c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x28633cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x286340: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x286340u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x286344: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x286344u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x286348: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x286348u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28634c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x28634cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x286350: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x286350u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x286354: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x286354u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x286358: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x286358u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28635c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28635cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x286360: 0x3e00008  jr          $ra
    ctx->pc = 0x286360u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x286364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x286360u;
        // 0x286364: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x286360u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x286368u;
}
