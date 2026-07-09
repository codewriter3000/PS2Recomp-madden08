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

// Function: FUN_0067a210
// Address: 0x67a210 - 0x67a358
void FUN_0067a210_0x67a210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067a210_0x67a210");
#endif

    switch (ctx->pc) {
        case 0x67a25cu: goto label_67a25c;
        case 0x67a27cu: goto label_67a27c;
        case 0x67a2d0u: goto label_67a2d0;
        case 0x67a2ecu: goto label_67a2ec;
        case 0x67a300u: goto label_67a300;
        default: break;
    }

    ctx->pc = 0x67a210u;

    // 0x67a210: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x67a210u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x67a214: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x67a214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67a218: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x67a218u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x67a21c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67a21cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a220: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x67a220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x67a224: 0x241203ff  addiu       $s2, $zero, 0x3FF
    ctx->pc = 0x67a224u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x67a228: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x67a228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x67a22c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x67a22cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a230: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x67a230u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a234: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x67a234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x67a238: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x67a238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x67a23c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a23cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a240: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x67a240u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x67a244: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67a244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a248: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x67a248u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x67a24c: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x67a24cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67a250: 0xafb20004  sw          $s2, 0x4($sp)
    ctx->pc = 0x67a250u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 18));
    // 0x67a254: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67A254u;
    SET_GPR_U32(ctx, 31, 0x67A25Cu);
    ctx->pc = 0x67A258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A254u;
    // 0x67a258: 0xafb20008  sw          $s2, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67A254u, 0x67A25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A25Cu;
label_67a25c:
    // 0x67a25c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67a25cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a260: 0x16200030  bnez        $s1, . + 4 + (0x30 << 2)
    ctx->pc = 0x67A260u;
    {
        const bool branch_taken_0x67a260 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A260u;
        // 0x67a264: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a260) {
            ctx->pc = 0x67A324u;
            goto label_67a324;
        }
    }
    ctx->pc = 0x67A268u;
    // 0x67a268: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a268u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a26c: 0x24a58320  addiu       $a1, $a1, -0x7CE0
    ctx->pc = 0x67a26cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935328));
    // 0x67a270: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x67a270u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x67a274: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A274u;
    SET_GPR_U32(ctx, 31, 0x67A27Cu);
    ctx->pc = 0x67A278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A274u;
    // 0x67a278: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A274u, 0x67A27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A27Cu;
label_67a27c:
    // 0x67a27c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67a27cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a280: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x67A280u;
    {
        const bool branch_taken_0x67a280 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A280u;
        // 0x67a284: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a280) {
            ctx->pc = 0x67A30Cu;
            goto label_67a30c;
        }
    }
    ctx->pc = 0x67A288u;
    // 0x67a288: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x67a288u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67a28c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67A28Cu;
    {
        const bool branch_taken_0x67a28c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67A290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A28Cu;
        // 0x67a290: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a28c) {
            ctx->pc = 0x67A29Cu;
            goto label_67a29c;
        }
    }
    ctx->pc = 0x67A294u;
    // 0x67a294: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x67A294u;
    {
        const bool branch_taken_0x67a294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A294u;
        // 0x67a298: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a294) {
            ctx->pc = 0x67A30Cu;
            goto label_67a30c;
        }
    }
    ctx->pc = 0x67A29Cu;
label_67a29c:
    // 0x67a29c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67A29Cu;
    {
        const bool branch_taken_0x67a29c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67A2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A29Cu;
        // 0x67a2a0: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a29c) {
            ctx->pc = 0x67A2ACu;
            goto label_67a2ac;
        }
    }
    ctx->pc = 0x67A2A4u;
    // 0x67a2a4: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x67A2A4u;
    {
        const bool branch_taken_0x67a2a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A2A4u;
        // 0x67a2a8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a2a4) {
            ctx->pc = 0x67A30Cu;
            goto label_67a30c;
        }
    }
    ctx->pc = 0x67A2ACu;
label_67a2ac:
    // 0x67a2ac: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x67a2acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x67a2b0: 0x24a58358  addiu       $a1, $a1, -0x7CA8
    ctx->pc = 0x67a2b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935384));
    // 0x67a2b4: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x67a2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x67a2b8: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x67a2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    // 0x67a2bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a2c0: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x67a2c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x67a2c4: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x67a2c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x67a2c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A2C8u;
    SET_GPR_U32(ctx, 31, 0x67A2D0u);
    ctx->pc = 0x67A2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A2C8u;
    // 0x67a2cc: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A2C8u, 0x67A2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A2D0u;
label_67a2d0:
    // 0x67a2d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67a2d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a2d4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x67a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a2d8: 0x24020096  addiu       $v0, $zero, 0x96
    ctx->pc = 0x67a2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
    // 0x67a2dc: 0x1462000b  bne         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x67A2DCu;
    {
        const bool branch_taken_0x67a2dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x67a2dc) {
            ctx->pc = 0x67A30Cu;
            goto label_67a30c;
        }
    }
    ctx->pc = 0x67A2E4u;
    // 0x67a2e4: 0xc194732  jal         func_651CC8
    ctx->pc = 0x67A2E4u;
    SET_GPR_U32(ctx, 31, 0x67A2ECu);
    ctx->pc = 0x67A2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A2E4u;
    // 0x67a2e8: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651CC8u, 0x67A2E4u, 0x67A2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A2ECu;
label_67a2ec:
    // 0x67a2ec: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x67a2ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x67a2f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67a2f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a2f4: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x67a2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x67a2f8: 0xc199b18  jal         func_666C60
    ctx->pc = 0x67A2F8u;
    SET_GPR_U32(ctx, 31, 0x67A300u);
    ctx->pc = 0x67A2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A2F8u;
    // 0x67a2fc: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666C60u, 0x67A2F8u, 0x67A300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A300u;
label_67a300:
    // 0x67a300: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x67a300u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x67a304: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x67a304u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x67a308: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x67a308u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
label_67a30c:
    // 0x67a30c: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x67A30Cu;
    {
        const bool branch_taken_0x67a30c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A30Cu;
        // 0x67a310: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a30c) {
            ctx->pc = 0x67A31Cu;
            goto label_67a31c;
        }
    }
    ctx->pc = 0x67A314u;
    // 0x67a314: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67A314u;
    {
        const bool branch_taken_0x67a314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A314u;
        // 0x67a318: 0x8fb20004  lw          $s2, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a314) {
            ctx->pc = 0x67A324u;
            goto label_67a324;
        }
    }
    ctx->pc = 0x67A31Cu;
label_67a31c:
    // 0x67a31c: 0x3a020001  xori        $v0, $s0, 0x1
    ctx->pc = 0x67a31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x67a320: 0x62900a  movz        $s2, $v1, $v0
    ctx->pc = 0x67a320u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 3));
label_67a324:
    // 0x67a324: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67A324u;
    {
        const bool branch_taken_0x67a324 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a324) {
            ctx->pc = 0x67A328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A324u;
            // 0x67a328: 0xae700000  sw          $s0, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A32Cu;
            goto label_67a32c;
        }
    }
    ctx->pc = 0x67A32Cu;
label_67a32c:
    // 0x67a32c: 0x56800001  bnel        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x67A32Cu;
    {
        const bool branch_taken_0x67a32c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a32c) {
            ctx->pc = 0x67A330u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A32Cu;
            // 0x67a330: 0xae920000  sw          $s2, 0x0($s4) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A334u;
            goto label_67a334;
        }
    }
    ctx->pc = 0x67A334u;
label_67a334:
    // 0x67a334: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x67a334u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a338: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x67a338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x67a33c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x67a33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x67a340: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x67a340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x67a344: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x67a344u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x67a348: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x67a348u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67a34c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x67a34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67a350: 0x3e00008  jr          $ra
    ctx->pc = 0x67A350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A350u;
        // 0x67a354: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A358u;
}
