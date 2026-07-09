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

// Function: sub_0027C2A8
// Address: 0x27c2a8 - 0x27c5c8
void sub_0027C2A8_0x27c2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027C2A8_0x27c2a8");
#endif

    switch (ctx->pc) {
        case 0x27c300u: goto label_27c300;
        case 0x27c310u: goto label_27c310;
        case 0x27c498u: goto label_27c498;
        case 0x27c5a4u: goto label_27c5a4;
        default: break;
    }

    ctx->pc = 0x27c2a8u;

    // 0x27c2a8: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x27c2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x27c2ac: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x27c2acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x27c2b0: 0x8c67136c  lw          $a3, 0x136C($v1)
    ctx->pc = 0x27c2b0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x94136Cu));
    // 0x27c2b4: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x27c2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x27c2b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x27c2b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x27c2bc: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27c2bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27c2c0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x27c2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x27c2c4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x27c2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x27c2c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27c2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27c2cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x27c2ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c2d0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x27c2d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x27c2d4: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x27c2d4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c2d8: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x27c2d8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x27c2dc: 0x24a50e68  addiu       $a1, $a1, 0xE68
    ctx->pc = 0x27c2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3688));
    // 0x27c2e0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x27c2e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c2e4: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x27c2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x27c2e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27c2e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c2ec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27c2ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c2f0: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x27c2f0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x27c2f4: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x27c2f4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x27c2f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C2F8u;
    SET_GPR_U32(ctx, 31, 0x27C300u);
    ctx->pc = 0x27C2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C2F8u;
    // 0x27c2fc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C2F8u, 0x27C300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C300u;
label_27c300:
    // 0x27c300: 0x144000aa  bnez        $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x27C300u;
    {
        const bool branch_taken_0x27c300 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C300u;
        // 0x27c304: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c300) {
            ctx->pc = 0x27C5ACu;
            goto label_27c5ac;
        }
    }
    ctx->pc = 0x27C308u;
    // 0x27c308: 0xc08a54a  jal         func_229528
    ctx->pc = 0x27C308u;
    SET_GPR_U32(ctx, 31, 0x27C310u);
    ctx->pc = 0x27C30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C308u;
    // 0x27c30c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229528u, 0x27C308u, 0x27C310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C310u;
label_27c310:
    // 0x27c310: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x27c310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c314: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x27c314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x27c318: 0x10a200a3  beq         $a1, $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x27C318u;
    {
        const bool branch_taken_0x27c318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C318u;
        // 0x27c31c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c318) {
            ctx->pc = 0x27C5A8u;
            goto label_27c5a8;
        }
    }
    ctx->pc = 0x27C320u;
    // 0x27c320: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x27c320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x27c324: 0xa21004  sllv        $v0, $v0, $a1
    ctx->pc = 0x27c324u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 5) & 0x1F));
    // 0x27c328: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x27c328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x27c32c: 0x14620049  bne         $v1, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x27C32Cu;
    {
        const bool branch_taken_0x27c32c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27C330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C32Cu;
        // 0x27c330: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c32c) {
            ctx->pc = 0x27C454u;
            goto label_27c454;
        }
    }
    ctx->pc = 0x27C334u;
    // 0x27c334: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x27c334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27c338: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x27c338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x27c33c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x27c33cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x27c340: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x27C340u;
    {
        const bool branch_taken_0x27c340 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27c340) {
            ctx->pc = 0x27C344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C340u;
            // 0x27c344: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C428u;
            goto label_27c428;
        }
    }
    ctx->pc = 0x27C348u;
    // 0x27c348: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x27c348u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x27c34c: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x27C34Cu;
    {
        const bool branch_taken_0x27c34c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C34Cu;
        // 0x27c350: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c34c) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C354u;
    // 0x27c354: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x27C354u;
    {
        const bool branch_taken_0x27c354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C354u;
        // 0x27c358: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c354) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C35Cu;
    // 0x27c35c: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x27C35Cu;
    {
        const bool branch_taken_0x27c35c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C35Cu;
        // 0x27c360: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c35c) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C364u;
    // 0x27c364: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x27C364u;
    {
        const bool branch_taken_0x27c364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C364u;
        // 0x27c368: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c364) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C36Cu;
    // 0x27c36c: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x27C36Cu;
    {
        const bool branch_taken_0x27c36c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C36Cu;
        // 0x27c370: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c36c) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C374u;
    // 0x27c374: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x27C374u;
    {
        const bool branch_taken_0x27c374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C374u;
        // 0x27c378: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c374) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C37Cu;
    // 0x27c37c: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x27C37Cu;
    {
        const bool branch_taken_0x27c37c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C37Cu;
        // 0x27c380: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c37c) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C384u;
    // 0x27c384: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x27C384u;
    {
        const bool branch_taken_0x27c384 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C384u;
        // 0x27c388: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c384) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C38Cu;
    // 0x27c38c: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x27C38Cu;
    {
        const bool branch_taken_0x27c38c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C38Cu;
        // 0x27c390: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c38c) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C394u;
    // 0x27c394: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x27C394u;
    {
        const bool branch_taken_0x27c394 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C394u;
        // 0x27c398: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c394) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C39Cu;
    // 0x27c39c: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27C39Cu;
    {
        const bool branch_taken_0x27c39c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C39Cu;
        // 0x27c3a0: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c39c) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3A4u;
    // 0x27c3a4: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x27C3A4u;
    {
        const bool branch_taken_0x27c3a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3A4u;
        // 0x27c3a8: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3a4) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3ACu;
    // 0x27c3ac: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x27C3ACu;
    {
        const bool branch_taken_0x27c3ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3ACu;
        // 0x27c3b0: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3ac) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3B4u;
    // 0x27c3b4: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x27C3B4u;
    {
        const bool branch_taken_0x27c3b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3B4u;
        // 0x27c3b8: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3b4) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3BCu;
    // 0x27c3bc: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x27C3BCu;
    {
        const bool branch_taken_0x27c3bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3BCu;
        // 0x27c3c0: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3bc) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3C4u;
    // 0x27c3c4: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x27C3C4u;
    {
        const bool branch_taken_0x27c3c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3C4u;
        // 0x27c3c8: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3c4) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3CCu;
    // 0x27c3cc: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27C3CCu;
    {
        const bool branch_taken_0x27c3cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3CCu;
        // 0x27c3d0: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3cc) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3D4u;
    // 0x27c3d4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27C3D4u;
    {
        const bool branch_taken_0x27c3d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3D4u;
        // 0x27c3d8: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3d4) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3DCu;
    // 0x27c3dc: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27C3DCu;
    {
        const bool branch_taken_0x27c3dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3DCu;
        // 0x27c3e0: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3dc) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3E4u;
    // 0x27c3e4: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27C3E4u;
    {
        const bool branch_taken_0x27c3e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3E4u;
        // 0x27c3e8: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3e4) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3ECu;
    // 0x27c3ec: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x27C3ECu;
    {
        const bool branch_taken_0x27c3ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3ECu;
        // 0x27c3f0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3ec) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3F4u;
    // 0x27c3f4: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27C3F4u;
    {
        const bool branch_taken_0x27c3f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3F4u;
        // 0x27c3f8: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3f4) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C3FCu;
    // 0x27c3fc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27C3FCu;
    {
        const bool branch_taken_0x27c3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C3FCu;
        // 0x27c400: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c3fc) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C404u;
    // 0x27c404: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27C404u;
    {
        const bool branch_taken_0x27c404 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C404u;
        // 0x27c408: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c404) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C40Cu;
    // 0x27c40c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C40Cu;
    {
        const bool branch_taken_0x27c40c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C40Cu;
        // 0x27c410: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c40c) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C414u;
    // 0x27c414: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C414u;
    {
        const bool branch_taken_0x27c414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C414u;
        // 0x27c418: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c414) {
            ctx->pc = 0x27C424u;
            goto label_27c424;
        }
    }
    ctx->pc = 0x27C41Cu;
    // 0x27c41c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x27C41Cu;
    {
        const bool branch_taken_0x27c41c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27C420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C41Cu;
        // 0x27c420: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c41c) {
            ctx->pc = 0x27C448u;
            goto label_27c448;
        }
    }
    ctx->pc = 0x27C424u;
label_27c424:
    // 0x27c424: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x27c424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_27c428:
    // 0x27c428: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x27c428u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x27c42c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C42Cu;
    {
        const bool branch_taken_0x27c42c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C42Cu;
        // 0x27c430: 0x240203f7  addiu       $v0, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c42c) {
            ctx->pc = 0x27C444u;
            goto label_27c444;
        }
    }
    ctx->pc = 0x27C434u;
    // 0x27c434: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C434u;
    {
        const bool branch_taken_0x27c434 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C434u;
        // 0x27c438: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c434) {
            ctx->pc = 0x27C444u;
            goto label_27c444;
        }
    }
    ctx->pc = 0x27C43Cu;
    // 0x27c43c: 0x56220005  bnel        $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C43Cu;
    {
        const bool branch_taken_0x27c43c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x27c43c) {
            ctx->pc = 0x27C440u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27C43Cu;
            // 0x27c440: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27C454u;
            goto label_27c454;
        }
    }
    ctx->pc = 0x27C444u;
label_27c444:
    // 0x27c444: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x27c444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_27c448:
    // 0x27c448: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C448u;
    {
        const bool branch_taken_0x27c448 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C448u;
        // 0x27c44c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c448) {
            ctx->pc = 0x27C458u;
            goto label_27c458;
        }
    }
    ctx->pc = 0x27C450u;
    // 0x27c450: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27c450u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27c454:
    // 0x27c454: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27c454u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_27c458:
    // 0x27c458: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x27C458u;
    {
        const bool branch_taken_0x27c458 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C458u;
        // 0x27c45c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c458) {
            ctx->pc = 0x27C47Cu;
            goto label_27c47c;
        }
    }
    ctx->pc = 0x27C460u;
    // 0x27c460: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x27c460u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27c464: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x27c464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x27c468: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C468u;
    {
        const bool branch_taken_0x27c468 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C468u;
        // 0x27c46c: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c468) {
            ctx->pc = 0x27C478u;
            goto label_27c478;
        }
    }
    ctx->pc = 0x27C470u;
    // 0x27c470: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C470u;
    {
        const bool branch_taken_0x27c470 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C470u;
        // 0x27c474: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c470) {
            ctx->pc = 0x27C480u;
            goto label_27c480;
        }
    }
    ctx->pc = 0x27C478u;
label_27c478:
    // 0x27c478: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27c478u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27c47c:
    // 0x27c47c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x27c47cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_27c480:
    // 0x27c480: 0x12000049  beqz        $s0, . + 4 + (0x49 << 2)
    ctx->pc = 0x27C480u;
    {
        const bool branch_taken_0x27c480 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x27C484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C480u;
        // 0x27c484: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c480) {
            ctx->pc = 0x27C5A8u;
            goto label_27c5a8;
        }
    }
    ctx->pc = 0x27C488u;
    // 0x27c488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27c488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c48c: 0x24a506e8  addiu       $a1, $a1, 0x6E8
    ctx->pc = 0x27c48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1768));
    // 0x27c490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27C490u;
    SET_GPR_U32(ctx, 31, 0x27C498u);
    ctx->pc = 0x27C494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C490u;
    // 0x27c494: 0x37a6000c  ori         $a2, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27C490u, 0x27C498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C498u;
label_27c498:
    // 0x27c498: 0x14400044  bnez        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x27C498u;
    {
        const bool branch_taken_0x27c498 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C498u;
        // 0x27c49c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c498) {
            ctx->pc = 0x27C5ACu;
            goto label_27c5ac;
        }
    }
    ctx->pc = 0x27C4A0u;
    // 0x27c4a0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x27c4a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27c4a4: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x27c4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x27c4a8: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x27c4a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x27c4ac: 0x14400038  bnez        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x27C4ACu;
    {
        const bool branch_taken_0x27c4ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27C4B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4ACu;
        // 0x27c4b0: 0x24077fff  addiu       $a3, $zero, 0x7FFF (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4ac) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4B4u;
    // 0x27c4b4: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x27c4b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x27c4b8: 0x10620035  beq         $v1, $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x27C4B8u;
    {
        const bool branch_taken_0x27c4b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4B8u;
        // 0x27c4bc: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4b8) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4C0u;
    // 0x27c4c0: 0x10620033  beq         $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x27C4C0u;
    {
        const bool branch_taken_0x27c4c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4C0u;
        // 0x27c4c4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4c0) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4C8u;
    // 0x27c4c8: 0x10620031  beq         $v1, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x27C4C8u;
    {
        const bool branch_taken_0x27c4c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4C8u;
        // 0x27c4cc: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4c8) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4D0u;
    // 0x27c4d0: 0x1062002f  beq         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x27C4D0u;
    {
        const bool branch_taken_0x27c4d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4D0u;
        // 0x27c4d4: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4d0) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4D8u;
    // 0x27c4d8: 0x1062002d  beq         $v1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x27C4D8u;
    {
        const bool branch_taken_0x27c4d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4D8u;
        // 0x27c4dc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4d8) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4E0u;
    // 0x27c4e0: 0x1062002b  beq         $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x27C4E0u;
    {
        const bool branch_taken_0x27c4e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4E0u;
        // 0x27c4e4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4e0) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4E8u;
    // 0x27c4e8: 0x10620029  beq         $v1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x27C4E8u;
    {
        const bool branch_taken_0x27c4e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4E8u;
        // 0x27c4ec: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4e8) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4F0u;
    // 0x27c4f0: 0x10620027  beq         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x27C4F0u;
    {
        const bool branch_taken_0x27c4f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4F0u;
        // 0x27c4f4: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4f0) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C4F8u;
    // 0x27c4f8: 0x10620025  beq         $v1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x27C4F8u;
    {
        const bool branch_taken_0x27c4f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C4F8u;
        // 0x27c4fc: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c4f8) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C500u;
    // 0x27c500: 0x10620023  beq         $v1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x27C500u;
    {
        const bool branch_taken_0x27c500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C500u;
        // 0x27c504: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c500) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C508u;
    // 0x27c508: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x27C508u;
    {
        const bool branch_taken_0x27c508 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C508u;
        // 0x27c50c: 0x24020022  addiu       $v0, $zero, 0x22 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c508) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C510u;
    // 0x27c510: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x27C510u;
    {
        const bool branch_taken_0x27c510 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C510u;
        // 0x27c514: 0x24020023  addiu       $v0, $zero, 0x23 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c510) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C518u;
    // 0x27c518: 0x1062001d  beq         $v1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x27C518u;
    {
        const bool branch_taken_0x27c518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C518u;
        // 0x27c51c: 0x24020026  addiu       $v0, $zero, 0x26 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c518) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C520u;
    // 0x27c520: 0x1062001b  beq         $v1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x27C520u;
    {
        const bool branch_taken_0x27c520 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C520u;
        // 0x27c524: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c520) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C528u;
    // 0x27c528: 0x10620019  beq         $v1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x27C528u;
    {
        const bool branch_taken_0x27c528 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C528u;
        // 0x27c52c: 0x24020028  addiu       $v0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c528) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C530u;
    // 0x27c530: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x27C530u;
    {
        const bool branch_taken_0x27c530 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C530u;
        // 0x27c534: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c530) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C538u;
    // 0x27c538: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x27C538u;
    {
        const bool branch_taken_0x27c538 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C538u;
        // 0x27c53c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c538) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C540u;
    // 0x27c540: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x27C540u;
    {
        const bool branch_taken_0x27c540 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C540u;
        // 0x27c544: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c540) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C548u;
    // 0x27c548: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27C548u;
    {
        const bool branch_taken_0x27c548 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C548u;
        // 0x27c54c: 0x2402002e  addiu       $v0, $zero, 0x2E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c548) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C550u;
    // 0x27c550: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x27C550u;
    {
        const bool branch_taken_0x27c550 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C550u;
        // 0x27c554: 0x2402002f  addiu       $v0, $zero, 0x2F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c550) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C558u;
    // 0x27c558: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x27C558u;
    {
        const bool branch_taken_0x27c558 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C558u;
        // 0x27c55c: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c558) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C560u;
    // 0x27c560: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x27C560u;
    {
        const bool branch_taken_0x27c560 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C560u;
        // 0x27c564: 0x24020032  addiu       $v0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c560) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C568u;
    // 0x27c568: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x27C568u;
    {
        const bool branch_taken_0x27c568 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C568u;
        // 0x27c56c: 0x24020033  addiu       $v0, $zero, 0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c568) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C570u;
    // 0x27c570: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27C570u;
    {
        const bool branch_taken_0x27c570 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C570u;
        // 0x27c574: 0x24020034  addiu       $v0, $zero, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c570) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C578u;
    // 0x27c578: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27C578u;
    {
        const bool branch_taken_0x27c578 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C578u;
        // 0x27c57c: 0x24020036  addiu       $v0, $zero, 0x36 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c578) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C580u;
    // 0x27c580: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C580u;
    {
        const bool branch_taken_0x27c580 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x27C584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C580u;
        // 0x27c584: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c580) {
            ctx->pc = 0x27C590u;
            goto label_27c590;
        }
    }
    ctx->pc = 0x27C588u;
    // 0x27c588: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x27C588u;
    {
        const bool branch_taken_0x27c588 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x27C58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C588u;
        // 0x27c58c: 0x8fa5000c  lw          $a1, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27c588) {
            ctx->pc = 0x27C598u;
            goto label_27c598;
        }
    }
    ctx->pc = 0x27C590u;
label_27c590:
    // 0x27c590: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x27c590u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x27c594: 0x8fa5000c  lw          $a1, 0xC($sp)
    ctx->pc = 0x27c594u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
label_27c598:
    // 0x27c598: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x27c598u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27c59c: 0xc08a590  jal         func_229640
    ctx->pc = 0x27C59Cu;
    SET_GPR_U32(ctx, 31, 0x27C5A4u);
    ctx->pc = 0x27C5A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27C59Cu;
    // 0x27c5a0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x229640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x229640u, 0x27C59Cu, 0x27C5A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27C5A4u;
label_27c5a4:
    // 0x27c5a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x27c5a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_27c5a8:
    // 0x27c5a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x27c5a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_27c5ac:
    // 0x27c5ac: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x27c5acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27c5b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x27c5b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27c5b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x27c5b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27c5b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27c5b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27c5bc: 0x3e00008  jr          $ra
    ctx->pc = 0x27C5BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27C5C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27C5BCu;
        // 0x27c5c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27C5BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27C5C4u;
    // 0x27c5c4: 0x0  nop
    ctx->pc = 0x27c5c4u;
    // NOP
}
