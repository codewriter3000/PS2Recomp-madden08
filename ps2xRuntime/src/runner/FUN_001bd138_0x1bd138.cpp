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

// Function: FUN_001bd138
// Address: 0x1bd138 - 0x1bd800
void FUN_001bd138_0x1bd138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bd138_0x1bd138");
#endif

    switch (ctx->pc) {
        case 0x1bd1acu: goto label_1bd1ac;
        case 0x1bd3bcu: goto label_1bd3bc;
        case 0x1bd3ccu: goto label_1bd3cc;
        case 0x1bd744u: goto label_1bd744;
        case 0x1bd754u: goto label_1bd754;
        case 0x1bd770u: goto label_1bd770;
        case 0x1bd790u: goto label_1bd790;
        case 0x1bd7a0u: goto label_1bd7a0;
        case 0x1bd7bcu: goto label_1bd7bc;
        case 0x1bd7ccu: goto label_1bd7cc;
        default: break;
    }

    ctx->pc = 0x1bd138u;

    // 0x1bd138: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1bd138u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1bd13c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bd13cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1bd140: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1bd140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1bd144: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bd144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1bd148: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1bd148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1bd14c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x1bd14cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd150: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1bd150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1bd154: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1bd154u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd158: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x1bd158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x1bd15c: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x1bd15cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd160: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x1bd160u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd164: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1bd164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1bd168: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1bd168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1bd16c: 0x24a5f8f0  addiu       $a1, $a1, -0x710
    ctx->pc = 0x1bd16cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965488));
    // 0x1bd170: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1bd170u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1bd174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bd174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd178: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1bd178u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1bd17c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bd17cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd180: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1bd180u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1bd184: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x1bd184u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1bd188: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1bd188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1bd18c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1bd18cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd190: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bd190u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bd194: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1bd194u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1bd198: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x1bd198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x1bd19c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x1bd19cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x1bd1a0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1bd1a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1bd1a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BD1A4u;
    SET_GPR_U32(ctx, 31, 0x1BD1ACu);
    ctx->pc = 0x1BD1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD1A4u;
    // 0x1bd1a8: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BD1A4u, 0x1BD1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD1ACu;
label_1bd1ac:
    // 0x1bd1ac: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x1bd1acu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x1bd1b0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1bd1b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd1b4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd1b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd1b8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1bd1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1bd1bc: 0x12e20006  beq         $s7, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1BD1BCu;
    {
        const bool branch_taken_0x1bd1bc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1BCu;
        // 0x1bd1c0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1bc) {
            ctx->pc = 0x1BD1D8u;
            goto label_1bd1d8;
        }
    }
    ctx->pc = 0x1BD1C4u;
    // 0x1bd1c4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x1bd1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd1c8: 0x12e20082  beq         $s7, $v0, . + 4 + (0x82 << 2)
    ctx->pc = 0x1BD1C8u;
    {
        const bool branch_taken_0x1bd1c8 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1C8u;
        // 0x1bd1cc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1c8) {
            ctx->pc = 0x1BD3D4u;
            goto label_1bd3d4;
        }
    }
    ctx->pc = 0x1BD1D0u;
    // 0x1bd1d0: 0x1000017f  b           . + 4 + (0x17F << 2)
    ctx->pc = 0x1BD1D0u;
    {
        const bool branch_taken_0x1bd1d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1D0u;
        // 0x1bd1d4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1d0) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD1D8u;
label_1bd1d8:
    // 0x1bd1d8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x1bd1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bd1dc: 0x12820019  beq         $s4, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1BD1DCu;
    {
        const bool branch_taken_0x1bd1dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1DCu;
        // 0x1bd1e0: 0x2e820009  sltiu       $v0, $s4, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1dc) {
            ctx->pc = 0x1BD244u;
            goto label_1bd244;
        }
    }
    ctx->pc = 0x1BD1E4u;
    // 0x1bd1e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD1E4u;
    {
        const bool branch_taken_0x1bd1e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1E4u;
        // 0x1bd1e8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1e4) {
            ctx->pc = 0x1BD1FCu;
            goto label_1bd1fc;
        }
    }
    ctx->pc = 0x1BD1ECu;
    // 0x1bd1ec: 0x12820008  beq         $s4, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD1ECu;
    {
        const bool branch_taken_0x1bd1ec = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD1ECu;
        // 0x1bd1f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd1ec) {
            ctx->pc = 0x1BD210u;
            goto label_1bd210;
        }
    }
    ctx->pc = 0x1BD1F4u;
    // 0x1bd1f4: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x1BD1F4u;
    {
        const bool branch_taken_0x1bd1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd1f4) {
            ctx->pc = 0x1BD384u;
            goto label_1bd384;
        }
    }
    ctx->pc = 0x1BD1FCu;
label_1bd1fc:
    // 0x1bd1fc: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x1bd1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bd200: 0x1282002b  beq         $s4, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x1BD200u;
    {
        const bool branch_taken_0x1bd200 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD200u;
        // 0x1bd204: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd200) {
            ctx->pc = 0x1BD2B0u;
            goto label_1bd2b0;
        }
    }
    ctx->pc = 0x1BD208u;
    // 0x1bd208: 0x1000005e  b           . + 4 + (0x5E << 2)
    ctx->pc = 0x1BD208u;
    {
        const bool branch_taken_0x1bd208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd208) {
            ctx->pc = 0x1BD384u;
            goto label_1bd384;
        }
    }
    ctx->pc = 0x1BD210u;
label_1bd210:
    // 0x1bd210: 0x5242000a  beql        $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BD210u;
    {
        const bool branch_taken_0x1bd210 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bd210) {
            ctx->pc = 0x1BD214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD210u;
            // 0x1bd214: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD23Cu;
            goto label_1bd23c;
        }
    }
    ctx->pc = 0x1BD218u;
    // 0x1bd218: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD218u;
    {
        const bool branch_taken_0x1bd218 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD218u;
        // 0x1bd21c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd218) {
            ctx->pc = 0x1BD230u;
            goto label_1bd230;
        }
    }
    ctx->pc = 0x1BD220u;
    // 0x1bd220: 0x12420056  beq         $s2, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1BD220u;
    {
        const bool branch_taken_0x1bd220 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD220u;
        // 0x1bd224: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd220) {
            ctx->pc = 0x1BD37Cu;
            goto label_1bd37c;
        }
    }
    ctx->pc = 0x1BD228u;
    // 0x1bd228: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x1BD228u;
    {
        const bool branch_taken_0x1bd228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd228) {
            ctx->pc = 0x1BD384u;
            goto label_1bd384;
        }
    }
    ctx->pc = 0x1BD230u;
label_1bd230:
    // 0x1bd230: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x1bd230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd234: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x1BD234u;
    {
        const bool branch_taken_0x1bd234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD234u;
        // 0x1bd238: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd234) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD23Cu;
label_1bd23c:
    // 0x1bd23c: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x1BD23Cu;
    {
        const bool branch_taken_0x1bd23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD23Cu;
        // 0x1bd240: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd23c) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD244u;
label_1bd244:
    // 0x1bd244: 0x2e420007  sltiu       $v0, $s2, 0x7
    ctx->pc = 0x1bd244u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x1bd248: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x1BD248u;
    {
        const bool branch_taken_0x1bd248 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD248u;
        // 0x1bd24c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd248) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD250u;
    // 0x1bd250: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1bd250u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1bd254: 0x2442f940  addiu       $v0, $v0, -0x6C0
    ctx->pc = 0x1bd254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965568));
    // 0x1bd258: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bd258u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bd25c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bd25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd260: 0x800008  jr          $a0
    ctx->pc = 0x1BD260u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BD268u: goto label_1bd268;
            case 0x1BD274u: goto label_1bd274;
            case 0x1BD280u: goto label_1bd280;
            case 0x1BD28Cu: goto label_1bd28c;
            case 0x1BD298u: goto label_1bd298;
            case 0x1BD2A4u: goto label_1bd2a4;
            case 0x1BD37Cu: goto label_1bd37c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD260u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BD268u;
label_1bd268:
    // 0x1bd268: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x1bd268u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd26c: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1BD26Cu;
    {
        const bool branch_taken_0x1bd26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD26Cu;
        // 0x1bd270: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd26c) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD274u;
label_1bd274:
    // 0x1bd274: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x1bd274u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1bd278: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x1BD278u;
    {
        const bool branch_taken_0x1bd278 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD278u;
        // 0x1bd27c: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd278) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD280u;
label_1bd280:
    // 0x1bd280: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x1bd280u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bd284: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x1BD284u;
    {
        const bool branch_taken_0x1bd284 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD284u;
        // 0x1bd288: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd284) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD28Cu;
label_1bd28c:
    // 0x1bd28c: 0x24100005  addiu       $s0, $zero, 0x5
    ctx->pc = 0x1bd28cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1bd290: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1BD290u;
    {
        const bool branch_taken_0x1bd290 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD290u;
        // 0x1bd294: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd290) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD298u;
label_1bd298:
    // 0x1bd298: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x1bd298u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bd29c: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x1BD29Cu;
    {
        const bool branch_taken_0x1bd29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD29Cu;
        // 0x1bd2a0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd29c) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD2A4u;
label_1bd2a4:
    // 0x1bd2a4: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x1bd2a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bd2a8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x1BD2A8u;
    {
        const bool branch_taken_0x1bd2a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD2A8u;
        // 0x1bd2ac: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd2a8) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD2B0u;
label_1bd2b0:
    // 0x1bd2b0: 0x2e42000f  sltiu       $v0, $s2, 0xF
    ctx->pc = 0x1bd2b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1bd2b4: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x1BD2B4u;
    {
        const bool branch_taken_0x1bd2b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD2B4u;
        // 0x1bd2b8: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd2b4) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD2BCu;
    // 0x1bd2bc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1bd2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1bd2c0: 0x2442f960  addiu       $v0, $v0, -0x6A0
    ctx->pc = 0x1bd2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965600));
    // 0x1bd2c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bd2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bd2c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bd2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd2cc: 0x800008  jr          $a0
    ctx->pc = 0x1BD2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BD2D4u: goto label_1bd2d4;
            case 0x1BD2E0u: goto label_1bd2e0;
            case 0x1BD2ECu: goto label_1bd2ec;
            case 0x1BD2F8u: goto label_1bd2f8;
            case 0x1BD304u: goto label_1bd304;
            case 0x1BD310u: goto label_1bd310;
            case 0x1BD31Cu: goto label_1bd31c;
            case 0x1BD328u: goto label_1bd328;
            case 0x1BD334u: goto label_1bd334;
            case 0x1BD340u: goto label_1bd340;
            case 0x1BD34Cu: goto label_1bd34c;
            case 0x1BD358u: goto label_1bd358;
            case 0x1BD364u: goto label_1bd364;
            case 0x1BD370u: goto label_1bd370;
            case 0x1BD37Cu: goto label_1bd37c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD2CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BD2D4u;
label_1bd2d4:
    // 0x1bd2d4: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1bd2d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bd2d8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x1BD2D8u;
    {
        const bool branch_taken_0x1bd2d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD2D8u;
        // 0x1bd2dc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd2d8) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD2E0u;
label_1bd2e0:
    // 0x1bd2e0: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1bd2e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bd2e4: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1BD2E4u;
    {
        const bool branch_taken_0x1bd2e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD2E4u;
        // 0x1bd2e8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd2e4) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD2ECu;
label_1bd2ec:
    // 0x1bd2ec: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x1bd2ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bd2f0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1BD2F0u;
    {
        const bool branch_taken_0x1bd2f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD2F0u;
        // 0x1bd2f4: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd2f0) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD2F8u;
label_1bd2f8:
    // 0x1bd2f8: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x1bd2f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bd2fc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x1BD2FCu;
    {
        const bool branch_taken_0x1bd2fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD2FCu;
        // 0x1bd300: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd2fc) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD304u;
label_1bd304:
    // 0x1bd304: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x1bd304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bd308: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x1BD308u;
    {
        const bool branch_taken_0x1bd308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD308u;
        // 0x1bd30c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd308) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD310u;
label_1bd310:
    // 0x1bd310: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x1bd310u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bd314: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1BD314u;
    {
        const bool branch_taken_0x1bd314 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD314u;
        // 0x1bd318: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd314) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD31Cu;
label_1bd31c:
    // 0x1bd31c: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x1bd31cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bd320: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1BD320u;
    {
        const bool branch_taken_0x1bd320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD320u;
        // 0x1bd324: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd320) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD328u;
label_1bd328:
    // 0x1bd328: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x1bd328u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bd32c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x1BD32Cu;
    {
        const bool branch_taken_0x1bd32c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD32Cu;
        // 0x1bd330: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd32c) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD334u;
label_1bd334:
    // 0x1bd334: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1bd334u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bd338: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1BD338u;
    {
        const bool branch_taken_0x1bd338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD338u;
        // 0x1bd33c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd338) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD340u;
label_1bd340:
    // 0x1bd340: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1bd340u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bd344: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1BD344u;
    {
        const bool branch_taken_0x1bd344 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD344u;
        // 0x1bd348: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd344) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD34Cu;
label_1bd34c:
    // 0x1bd34c: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x1bd34cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bd350: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BD350u;
    {
        const bool branch_taken_0x1bd350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD350u;
        // 0x1bd354: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd350) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD358u;
label_1bd358:
    // 0x1bd358: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x1bd358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bd35c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD35Cu;
    {
        const bool branch_taken_0x1bd35c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD35Cu;
        // 0x1bd360: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd35c) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD364u;
label_1bd364:
    // 0x1bd364: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x1bd364u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bd368: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD368u;
    {
        const bool branch_taken_0x1bd368 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD368u;
        // 0x1bd36c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd368) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD370u;
label_1bd370:
    // 0x1bd370: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x1bd370u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bd374: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BD374u;
    {
        const bool branch_taken_0x1bd374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD374u;
        // 0x1bd378: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd374) {
            ctx->pc = 0x1BD380u;
            goto label_1bd380;
        }
    }
    ctx->pc = 0x1BD37Cu;
label_1bd37c:
    // 0x1bd37c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1bd37cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bd380:
    // 0x1bd380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bd380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bd384:
    // 0x1bd384: 0x12620111  beq         $s3, $v0, . + 4 + (0x111 << 2)
    ctx->pc = 0x1BD384u;
    {
        const bool branch_taken_0x1bd384 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD384u;
        // 0x1bd388: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd384) {
            ctx->pc = 0x1BD7CCu;
            goto label_1bd7cc;
        }
    }
    ctx->pc = 0x1BD38Cu;
    // 0x1bd38c: 0x17c20005  bne         $fp, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD38Cu;
    {
        const bool branch_taken_0x1bd38c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BD390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD38Cu;
        // 0x1bd390: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd38c) {
            ctx->pc = 0x1BD3A4u;
            goto label_1bd3a4;
        }
    }
    ctx->pc = 0x1BD394u;
    // 0x1bd394: 0x16a00007  bnez        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x1BD394u;
    {
        const bool branch_taken_0x1bd394 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD394u;
        // 0x1bd398: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd394) {
            ctx->pc = 0x1BD3B4u;
            goto label_1bd3b4;
        }
    }
    ctx->pc = 0x1BD39Cu;
    // 0x1bd39c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1BD39Cu;
    {
        const bool branch_taken_0x1bd39c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd39c) {
            ctx->pc = 0x1BD3C4u;
            goto label_1bd3c4;
        }
    }
    ctx->pc = 0x1BD3A4u;
label_1bd3a4:
    // 0x1bd3a4: 0x57c2010a  bnel        $fp, $v0, . + 4 + (0x10A << 2)
    ctx->pc = 0x1BD3A4u;
    {
        const bool branch_taken_0x1bd3a4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bd3a4) {
            ctx->pc = 0x1BD3A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD3A4u;
            // 0x1bd3a8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD3ACu;
    // 0x1bd3ac: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD3ACu;
    {
        const bool branch_taken_0x1bd3ac = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3ACu;
        // 0x1bd3b0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3ac) {
            ctx->pc = 0x1BD3C4u;
            goto label_1bd3c4;
        }
    }
    ctx->pc = 0x1BD3B4u;
label_1bd3b4:
    // 0x1bd3b4: 0xc06f600  jal         func_1BD800
    ctx->pc = 0x1BD3B4u;
    SET_GPR_U32(ctx, 31, 0x1BD3BCu);
    ctx->pc = 0x1BD3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD3B4u;
    // 0x1bd3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD800u, 0x1BD3B4u, 0x1BD3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD3BCu;
label_1bd3bc:
    // 0x1bd3bc: 0x10000104  b           . + 4 + (0x104 << 2)
    ctx->pc = 0x1BD3BCu;
    {
        const bool branch_taken_0x1bd3bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3BCu;
        // 0x1bd3c0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3bc) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD3C4u;
label_1bd3c4:
    // 0x1bd3c4: 0xc06f624  jal         func_1BD890
    ctx->pc = 0x1BD3C4u;
    SET_GPR_U32(ctx, 31, 0x1BD3CCu);
    ctx->pc = 0x1BD3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD3C4u;
    // 0x1bd3c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD890u, 0x1BD3C4u, 0x1BD3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD3CCu;
label_1bd3cc:
    // 0x1bd3cc: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x1BD3CCu;
    {
        const bool branch_taken_0x1bd3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3CCu;
        // 0x1bd3d0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3cc) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD3D4u;
label_1bd3d4:
    // 0x1bd3d4: 0x12820005  beq         $s4, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD3D4u;
    {
        const bool branch_taken_0x1bd3d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3D4u;
        // 0x1bd3d8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3d4) {
            ctx->pc = 0x1BD3ECu;
            goto label_1bd3ec;
        }
    }
    ctx->pc = 0x1BD3DCu;
    // 0x1bd3dc: 0x12820047  beq         $s4, $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1BD3DCu;
    {
        const bool branch_taken_0x1bd3dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3DCu;
        // 0x1bd3e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3dc) {
            ctx->pc = 0x1BD4FCu;
            goto label_1bd4fc;
        }
    }
    ctx->pc = 0x1BD3E4u;
    // 0x1bd3e4: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x1BD3E4u;
    {
        const bool branch_taken_0x1bd3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1bd3e4) {
            ctx->pc = 0x1BD724u;
            goto label_1bd724;
        }
    }
    ctx->pc = 0x1BD3ECu;
label_1bd3ec:
    // 0x1bd3ec: 0x2e42000f  sltiu       $v0, $s2, 0xF
    ctx->pc = 0x1bd3ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)15) ? 1 : 0);
    // 0x1bd3f0: 0x104000cb  beqz        $v0, . + 4 + (0xCB << 2)
    ctx->pc = 0x1BD3F0u;
    {
        const bool branch_taken_0x1bd3f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD3F0u;
        // 0x1bd3f4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd3f0) {
            ctx->pc = 0x1BD720u;
            goto label_1bd720;
        }
    }
    ctx->pc = 0x1BD3F8u;
    // 0x1bd3f8: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1bd3f8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1bd3fc: 0x2442f9a0  addiu       $v0, $v0, -0x660
    ctx->pc = 0x1bd3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965664));
    // 0x1bd400: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bd400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bd404: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bd404u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd408: 0x800008  jr          $a0
    ctx->pc = 0x1BD408u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BD410u: goto label_1bd410;
            case 0x1BD420u: goto label_1bd420;
            case 0x1BD430u: goto label_1bd430;
            case 0x1BD440u: goto label_1bd440;
            case 0x1BD450u: goto label_1bd450;
            case 0x1BD460u: goto label_1bd460;
            case 0x1BD470u: goto label_1bd470;
            case 0x1BD480u: goto label_1bd480;
            case 0x1BD490u: goto label_1bd490;
            case 0x1BD4A0u: goto label_1bd4a0;
            case 0x1BD4B0u: goto label_1bd4b0;
            case 0x1BD4C0u: goto label_1bd4c0;
            case 0x1BD4D0u: goto label_1bd4d0;
            case 0x1BD4E0u: goto label_1bd4e0;
            case 0x1BD71Cu: goto label_1bd71c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD408u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BD410u;
label_1bd410:
    // 0x1bd410: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x1bd410u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bd414: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd414u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd418: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x1BD418u;
    {
        const bool branch_taken_0x1bd418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD41Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD418u;
        // 0x1bd41c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd418) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD420u;
label_1bd420:
    // 0x1bd420: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x1bd420u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1bd424: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd424u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd428: 0x100000b9  b           . + 4 + (0xB9 << 2)
    ctx->pc = 0x1BD428u;
    {
        const bool branch_taken_0x1bd428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD428u;
        // 0x1bd42c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd428) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD430u;
label_1bd430:
    // 0x1bd430: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x1bd430u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bd434: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd434u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd438: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x1BD438u;
    {
        const bool branch_taken_0x1bd438 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD438u;
        // 0x1bd43c: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd438) {
            ctx->pc = 0x1BD59Cu;
            goto label_1bd59c;
        }
    }
    ctx->pc = 0x1BD440u;
label_1bd440:
    // 0x1bd440: 0x24100007  addiu       $s0, $zero, 0x7
    ctx->pc = 0x1bd440u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x1bd444: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd444u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd448: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x1BD448u;
    {
        const bool branch_taken_0x1bd448 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD448u;
        // 0x1bd44c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd448) {
            ctx->pc = 0x1BD59Cu;
            goto label_1bd59c;
        }
    }
    ctx->pc = 0x1BD450u;
label_1bd450:
    // 0x1bd450: 0x24100008  addiu       $s0, $zero, 0x8
    ctx->pc = 0x1bd450u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1bd454: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd454u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd458: 0x100000ad  b           . + 4 + (0xAD << 2)
    ctx->pc = 0x1BD458u;
    {
        const bool branch_taken_0x1bd458 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD45Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD458u;
        // 0x1bd45c: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd458) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD460u;
label_1bd460:
    // 0x1bd460: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x1bd460u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x1bd464: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd464u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd468: 0x100000a9  b           . + 4 + (0xA9 << 2)
    ctx->pc = 0x1BD468u;
    {
        const bool branch_taken_0x1bd468 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD468u;
        // 0x1bd46c: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd468) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD470u;
label_1bd470:
    // 0x1bd470: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x1bd470u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bd474: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd474u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd478: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x1BD478u;
    {
        const bool branch_taken_0x1bd478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD478u;
        // 0x1bd47c: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd478) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD480u;
label_1bd480:
    // 0x1bd480: 0x2410000a  addiu       $s0, $zero, 0xA
    ctx->pc = 0x1bd480u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x1bd484: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd484u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd488: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x1BD488u;
    {
        const bool branch_taken_0x1bd488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD488u;
        // 0x1bd48c: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd488) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD490u;
label_1bd490:
    // 0x1bd490: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x1bd490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bd494: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd494u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd498: 0x1000009d  b           . + 4 + (0x9D << 2)
    ctx->pc = 0x1BD498u;
    {
        const bool branch_taken_0x1bd498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD498u;
        // 0x1bd49c: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd498) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD4A0u;
label_1bd4a0:
    // 0x1bd4a0: 0x2410000b  addiu       $s0, $zero, 0xB
    ctx->pc = 0x1bd4a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x1bd4a4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd4a4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd4a8: 0x10000099  b           . + 4 + (0x99 << 2)
    ctx->pc = 0x1BD4A8u;
    {
        const bool branch_taken_0x1bd4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4A8u;
        // 0x1bd4ac: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4a8) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD4B0u;
label_1bd4b0:
    // 0x1bd4b0: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x1bd4b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bd4b4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd4b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd4b8: 0x10000095  b           . + 4 + (0x95 << 2)
    ctx->pc = 0x1BD4B8u;
    {
        const bool branch_taken_0x1bd4b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4B8u;
        // 0x1bd4bc: 0x2411000c  addiu       $s1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4b8) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD4C0u;
label_1bd4c0:
    // 0x1bd4c0: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1bd4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bd4c4: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd4c4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd4c8: 0x10000091  b           . + 4 + (0x91 << 2)
    ctx->pc = 0x1BD4C8u;
    {
        const bool branch_taken_0x1bd4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4C8u;
        // 0x1bd4cc: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4c8) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD4D0u;
label_1bd4d0:
    // 0x1bd4d0: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x1bd4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bd4d4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd4d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd4d8: 0x1000008d  b           . + 4 + (0x8D << 2)
    ctx->pc = 0x1BD4D8u;
    {
        const bool branch_taken_0x1bd4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4D8u;
        // 0x1bd4dc: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4d8) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD4E0u;
label_1bd4e0:
    // 0x1bd4e0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bd4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd4e4: 0x17c2008e  bne         $fp, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1BD4E4u;
    {
        const bool branch_taken_0x1bd4e4 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BD4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4E4u;
        // 0x1bd4e8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4e4) {
            ctx->pc = 0x1BD720u;
            goto label_1bd720;
        }
    }
    ctx->pc = 0x1BD4ECu;
    // 0x1bd4ec: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x1bd4ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bd4f0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd4f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd4f4: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1BD4F4u;
    {
        const bool branch_taken_0x1bd4f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD4F4u;
        // 0x1bd4f8: 0x2411000e  addiu       $s1, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd4f4) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD4FCu;
label_1bd4fc:
    // 0x1bd4fc: 0x2e42001f  sltiu       $v0, $s2, 0x1F
    ctx->pc = 0x1bd4fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x1bd500: 0x10400087  beqz        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x1BD500u;
    {
        const bool branch_taken_0x1bd500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD500u;
        // 0x1bd504: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd500) {
            ctx->pc = 0x1BD720u;
            goto label_1bd720;
        }
    }
    ctx->pc = 0x1BD508u;
    // 0x1bd508: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x1bd508u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x1bd50c: 0x2442f9e0  addiu       $v0, $v0, -0x620
    ctx->pc = 0x1bd50cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965728));
    // 0x1bd510: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1bd510u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1bd514: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1bd514u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1bd518: 0x800008  jr          $a0
    ctx->pc = 0x1BD518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1BD520u: goto label_1bd520;
            case 0x1BD530u: goto label_1bd530;
            case 0x1BD540u: goto label_1bd540;
            case 0x1BD550u: goto label_1bd550;
            case 0x1BD560u: goto label_1bd560;
            case 0x1BD570u: goto label_1bd570;
            case 0x1BD580u: goto label_1bd580;
            case 0x1BD590u: goto label_1bd590;
            case 0x1BD5A8u: goto label_1bd5a8;
            case 0x1BD5B8u: goto label_1bd5b8;
            case 0x1BD5C8u: goto label_1bd5c8;
            case 0x1BD5D8u: goto label_1bd5d8;
            case 0x1BD5E8u: goto label_1bd5e8;
            case 0x1BD5F8u: goto label_1bd5f8;
            case 0x1BD608u: goto label_1bd608;
            case 0x1BD618u: goto label_1bd618;
            case 0x1BD628u: goto label_1bd628;
            case 0x1BD638u: goto label_1bd638;
            case 0x1BD648u: goto label_1bd648;
            case 0x1BD658u: goto label_1bd658;
            case 0x1BD668u: goto label_1bd668;
            case 0x1BD678u: goto label_1bd678;
            case 0x1BD688u: goto label_1bd688;
            case 0x1BD698u: goto label_1bd698;
            case 0x1BD6A8u: goto label_1bd6a8;
            case 0x1BD6B8u: goto label_1bd6b8;
            case 0x1BD6C8u: goto label_1bd6c8;
            case 0x1BD6D8u: goto label_1bd6d8;
            case 0x1BD6E8u: goto label_1bd6e8;
            case 0x1BD6F8u: goto label_1bd6f8;
            case 0x1BD71Cu: goto label_1bd71c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD518u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1BD520u;
label_1bd520:
    // 0x1bd520: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1bd520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bd524: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd524u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd528: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x1BD528u;
    {
        const bool branch_taken_0x1bd528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD528u;
        // 0x1bd52c: 0x24110008  addiu       $s1, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd528) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD530u;
label_1bd530:
    // 0x1bd530: 0x2410000c  addiu       $s0, $zero, 0xC
    ctx->pc = 0x1bd530u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1bd534: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd534u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd538: 0x10000075  b           . + 4 + (0x75 << 2)
    ctx->pc = 0x1BD538u;
    {
        const bool branch_taken_0x1bd538 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD538u;
        // 0x1bd53c: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd538) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD540u;
label_1bd540:
    // 0x1bd540: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x1bd540u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bd544: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd544u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd548: 0x10000071  b           . + 4 + (0x71 << 2)
    ctx->pc = 0x1BD548u;
    {
        const bool branch_taken_0x1bd548 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD548u;
        // 0x1bd54c: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd548) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD550u;
label_1bd550:
    // 0x1bd550: 0x2410000d  addiu       $s0, $zero, 0xD
    ctx->pc = 0x1bd550u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x1bd554: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd554u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd558: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x1BD558u;
    {
        const bool branch_taken_0x1bd558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD558u;
        // 0x1bd55c: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd558) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD560u;
label_1bd560:
    // 0x1bd560: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x1bd560u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bd564: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd564u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd568: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1BD568u;
    {
        const bool branch_taken_0x1bd568 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD568u;
        // 0x1bd56c: 0x2411000b  addiu       $s1, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd568) {
            ctx->pc = 0x1BD59Cu;
            goto label_1bd59c;
        }
    }
    ctx->pc = 0x1BD570u;
label_1bd570:
    // 0x1bd570: 0x2410000e  addiu       $s0, $zero, 0xE
    ctx->pc = 0x1bd570u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x1bd574: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd574u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd578: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD578u;
    {
        const bool branch_taken_0x1bd578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD57Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD578u;
        // 0x1bd57c: 0x2411000a  addiu       $s1, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd578) {
            ctx->pc = 0x1BD59Cu;
            goto label_1bd59c;
        }
    }
    ctx->pc = 0x1BD580u;
label_1bd580:
    // 0x1bd580: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x1bd580u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bd584: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd584u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd588: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD588u;
    {
        const bool branch_taken_0x1bd588 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD588u;
        // 0x1bd58c: 0x24110009  addiu       $s1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd588) {
            ctx->pc = 0x1BD59Cu;
            goto label_1bd59c;
        }
    }
    ctx->pc = 0x1BD590u;
label_1bd590:
    // 0x1bd590: 0x2410000f  addiu       $s0, $zero, 0xF
    ctx->pc = 0x1bd590u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1bd594: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd594u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd598: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x1bd598u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_1bd59c:
    // 0x1bd59c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1bd59cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd5a0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x1BD5A0u;
    {
        const bool branch_taken_0x1bd5a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5A0u;
        // 0x1bd5a4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5a0) {
            ctx->pc = 0x1BD720u;
            goto label_1bd720;
        }
    }
    ctx->pc = 0x1BD5A8u;
label_1bd5a8:
    // 0x1bd5a8: 0x24100010  addiu       $s0, $zero, 0x10
    ctx->pc = 0x1bd5a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1bd5ac: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd5acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd5b0: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x1BD5B0u;
    {
        const bool branch_taken_0x1bd5b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5B0u;
        // 0x1bd5b4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5b0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD5B8u;
label_1bd5b8:
    // 0x1bd5b8: 0x24100011  addiu       $s0, $zero, 0x11
    ctx->pc = 0x1bd5b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x1bd5bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd5bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd5c0: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x1BD5C0u;
    {
        const bool branch_taken_0x1bd5c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5C0u;
        // 0x1bd5c4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5c0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD5C8u;
label_1bd5c8:
    // 0x1bd5c8: 0x24100012  addiu       $s0, $zero, 0x12
    ctx->pc = 0x1bd5c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x1bd5cc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd5ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd5d0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x1BD5D0u;
    {
        const bool branch_taken_0x1bd5d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD5D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5D0u;
        // 0x1bd5d4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5d0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD5D8u;
label_1bd5d8:
    // 0x1bd5d8: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x1bd5d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x1bd5dc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd5dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd5e0: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x1BD5E0u;
    {
        const bool branch_taken_0x1bd5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5E0u;
        // 0x1bd5e4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5e0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD5E8u;
label_1bd5e8:
    // 0x1bd5e8: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x1bd5e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bd5ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd5ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd5f0: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x1BD5F0u;
    {
        const bool branch_taken_0x1bd5f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD5F0u;
        // 0x1bd5f4: 0x24110012  addiu       $s1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd5f0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD5F8u;
label_1bd5f8:
    // 0x1bd5f8: 0x24100014  addiu       $s0, $zero, 0x14
    ctx->pc = 0x1bd5f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x1bd5fc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd5fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd600: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x1BD600u;
    {
        const bool branch_taken_0x1bd600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD604u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD600u;
        // 0x1bd604: 0x24110010  addiu       $s1, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd600) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD608u;
label_1bd608:
    // 0x1bd608: 0x24100015  addiu       $s0, $zero, 0x15
    ctx->pc = 0x1bd608u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bd60c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd60cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd610: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x1BD610u;
    {
        const bool branch_taken_0x1bd610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD610u;
        // 0x1bd614: 0x24110011  addiu       $s1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd610) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD618u;
label_1bd618:
    // 0x1bd618: 0x24100015  addiu       $s0, $zero, 0x15
    ctx->pc = 0x1bd618u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1bd61c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd61cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd620: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1BD620u;
    {
        const bool branch_taken_0x1bd620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD620u;
        // 0x1bd624: 0x24110013  addiu       $s1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd620) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD628u;
label_1bd628:
    // 0x1bd628: 0x24100016  addiu       $s0, $zero, 0x16
    ctx->pc = 0x1bd628u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1bd62c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd62cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd630: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x1BD630u;
    {
        const bool branch_taken_0x1bd630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD630u;
        // 0x1bd634: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd630) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD638u;
label_1bd638:
    // 0x1bd638: 0x24100016  addiu       $s0, $zero, 0x16
    ctx->pc = 0x1bd638u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x1bd63c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd63cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd640: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1BD640u;
    {
        const bool branch_taken_0x1bd640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD640u;
        // 0x1bd644: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd640) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD648u;
label_1bd648:
    // 0x1bd648: 0x24100017  addiu       $s0, $zero, 0x17
    ctx->pc = 0x1bd648u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bd64c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd64cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd650: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x1BD650u;
    {
        const bool branch_taken_0x1bd650 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD650u;
        // 0x1bd654: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd650) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD658u;
label_1bd658:
    // 0x1bd658: 0x24100017  addiu       $s0, $zero, 0x17
    ctx->pc = 0x1bd658u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1bd65c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd65cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd660: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x1BD660u;
    {
        const bool branch_taken_0x1bd660 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD660u;
        // 0x1bd664: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd660) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD668u;
label_1bd668:
    // 0x1bd668: 0x2410001b  addiu       $s0, $zero, 0x1B
    ctx->pc = 0x1bd668u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1bd66c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd66cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd670: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x1BD670u;
    {
        const bool branch_taken_0x1bd670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD670u;
        // 0x1bd674: 0x24110019  addiu       $s1, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd670) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD678u;
label_1bd678:
    // 0x1bd678: 0x2410001b  addiu       $s0, $zero, 0x1B
    ctx->pc = 0x1bd678u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x1bd67c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd67cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd680: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x1BD680u;
    {
        const bool branch_taken_0x1bd680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD680u;
        // 0x1bd684: 0x24110018  addiu       $s1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd680) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD688u;
label_1bd688:
    // 0x1bd688: 0x24100018  addiu       $s0, $zero, 0x18
    ctx->pc = 0x1bd688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x1bd68c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd68cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd690: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x1BD690u;
    {
        const bool branch_taken_0x1bd690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD690u;
        // 0x1bd694: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd690) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD698u;
label_1bd698:
    // 0x1bd698: 0x24100019  addiu       $s0, $zero, 0x19
    ctx->pc = 0x1bd698u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1bd69c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd69cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd6a0: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x1BD6A0u;
    {
        const bool branch_taken_0x1bd6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6A0u;
        // 0x1bd6a4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6a0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD6A8u;
label_1bd6a8:
    // 0x1bd6a8: 0x2410001a  addiu       $s0, $zero, 0x1A
    ctx->pc = 0x1bd6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bd6ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd6acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd6b0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1BD6B0u;
    {
        const bool branch_taken_0x1bd6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6B0u;
        // 0x1bd6b4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6b0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD6B8u;
label_1bd6b8:
    // 0x1bd6b8: 0x2410001a  addiu       $s0, $zero, 0x1A
    ctx->pc = 0x1bd6b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1bd6bc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd6bcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd6c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1BD6C0u;
    {
        const bool branch_taken_0x1bd6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6C0u;
        // 0x1bd6c4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6c0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD6C8u;
label_1bd6c8:
    // 0x1bd6c8: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x1bd6c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x1bd6cc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd6ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd6d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x1BD6D0u;
    {
        const bool branch_taken_0x1bd6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6D0u;
        // 0x1bd6d4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6d0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD6D8u;
label_1bd6d8:
    // 0x1bd6d8: 0x2410001d  addiu       $s0, $zero, 0x1D
    ctx->pc = 0x1bd6d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1bd6dc: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd6dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd6e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x1BD6E0u;
    {
        const bool branch_taken_0x1bd6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6E0u;
        // 0x1bd6e4: 0x2411001c  addiu       $s1, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6e0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD6E8u;
label_1bd6e8:
    // 0x1bd6e8: 0x2410001d  addiu       $s0, $zero, 0x1D
    ctx->pc = 0x1bd6e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x1bd6ec: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x1bd6ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd6f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1BD6F0u;
    {
        const bool branch_taken_0x1bd6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6F0u;
        // 0x1bd6f4: 0x24110063  addiu       $s1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6f0) {
            ctx->pc = 0x1BD710u;
            goto label_1bd710;
        }
    }
    ctx->pc = 0x1BD6F8u;
label_1bd6f8:
    // 0x1bd6f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bd6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1bd6fc: 0x17c20008  bne         $fp, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1BD6FCu;
    {
        const bool branch_taken_0x1bd6fc = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BD700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD6FCu;
        // 0x1bd700: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd6fc) {
            ctx->pc = 0x1BD720u;
            goto label_1bd720;
        }
    }
    ctx->pc = 0x1BD704u;
    // 0x1bd704: 0x2410001e  addiu       $s0, $zero, 0x1E
    ctx->pc = 0x1bd704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x1bd708: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x1bd708u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1bd70c: 0x2411001e  addiu       $s1, $zero, 0x1E
    ctx->pc = 0x1bd70cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_1bd710:
    // 0x1bd710: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x1bd710u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd714: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1BD714u;
    {
        const bool branch_taken_0x1bd714 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD714u;
        // 0x1bd718: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd714) {
            ctx->pc = 0x1BD720u;
            goto label_1bd720;
        }
    }
    ctx->pc = 0x1BD71Cu;
label_1bd71c:
    // 0x1bd71c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x1bd71cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bd720:
    // 0x1bd720: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bd720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bd724:
    // 0x1bd724: 0x12620029  beq         $s3, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1BD724u;
    {
        const bool branch_taken_0x1bd724 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD724u;
        // 0x1bd728: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd724) {
            ctx->pc = 0x1BD7CCu;
            goto label_1bd7cc;
        }
    }
    ctx->pc = 0x1BD72Cu;
    // 0x1bd72c: 0x17c20012  bne         $fp, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1BD72Cu;
    {
        const bool branch_taken_0x1bd72c = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BD730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD72Cu;
        // 0x1bd730: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd72c) {
            ctx->pc = 0x1BD778u;
            goto label_1bd778;
        }
    }
    ctx->pc = 0x1BD734u;
    // 0x1bd734: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD734u;
    {
        const bool branch_taken_0x1bd734 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD734u;
        // 0x1bd738: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd734) {
            ctx->pc = 0x1BD74Cu;
            goto label_1bd74c;
        }
    }
    ctx->pc = 0x1BD73Cu;
    // 0x1bd73c: 0xc06f600  jal         func_1BD800
    ctx->pc = 0x1BD73Cu;
    SET_GPR_U32(ctx, 31, 0x1BD744u);
    ctx->pc = 0x1BD740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD73Cu;
    // 0x1bd740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD800u, 0x1BD73Cu, 0x1BD744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD744u;
label_1bd744:
    // 0x1bd744: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD744u;
    {
        const bool branch_taken_0x1bd744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD744u;
        // 0x1bd748: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd744) {
            ctx->pc = 0x1BD758u;
            goto label_1bd758;
        }
    }
    ctx->pc = 0x1BD74Cu;
label_1bd74c:
    // 0x1bd74c: 0xc06f624  jal         func_1BD890
    ctx->pc = 0x1BD74Cu;
    SET_GPR_U32(ctx, 31, 0x1BD754u);
    ctx->pc = 0x1BD750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD74Cu;
    // 0x1bd750: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD890u, 0x1BD74Cu, 0x1BD754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD754u;
label_1bd754:
    // 0x1bd754: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1bd754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1bd758:
    // 0x1bd758: 0x1222001d  beq         $s1, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1BD758u;
    {
        const bool branch_taken_0x1bd758 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD758u;
        // 0x1bd75c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd758) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD760u;
    // 0x1bd760: 0x16c00014  bnez        $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x1BD760u;
    {
        const bool branch_taken_0x1bd760 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BD764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD760u;
        // 0x1bd764: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd760) {
            ctx->pc = 0x1BD7B4u;
            goto label_1bd7b4;
        }
    }
    ctx->pc = 0x1BD768u;
    // 0x1bd768: 0xc06f624  jal         func_1BD890
    ctx->pc = 0x1BD768u;
    SET_GPR_U32(ctx, 31, 0x1BD770u);
    ctx->pc = 0x1BD76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD768u;
    // 0x1bd76c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD890u, 0x1BD768u, 0x1BD770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD770u;
label_1bd770:
    // 0x1bd770: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x1BD770u;
    {
        const bool branch_taken_0x1bd770 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD770u;
        // 0x1bd774: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd770) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD778u;
label_1bd778:
    // 0x1bd778: 0x57c20015  bnel        $fp, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1BD778u;
    {
        const bool branch_taken_0x1bd778 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        if (branch_taken_0x1bd778) {
            ctx->pc = 0x1BD77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BD778u;
            // 0x1bd77c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD780u;
    // 0x1bd780: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD780u;
    {
        const bool branch_taken_0x1bd780 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD780u;
        // 0x1bd784: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd780) {
            ctx->pc = 0x1BD798u;
            goto label_1bd798;
        }
    }
    ctx->pc = 0x1BD788u;
    // 0x1bd788: 0xc06f600  jal         func_1BD800
    ctx->pc = 0x1BD788u;
    SET_GPR_U32(ctx, 31, 0x1BD790u);
    ctx->pc = 0x1BD78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD788u;
    // 0x1bd78c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD800u, 0x1BD788u, 0x1BD790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD790u;
label_1bd790:
    // 0x1bd790: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD790u;
    {
        const bool branch_taken_0x1bd790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD790u;
        // 0x1bd794: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd790) {
            ctx->pc = 0x1BD7A4u;
            goto label_1bd7a4;
        }
    }
    ctx->pc = 0x1BD798u;
label_1bd798:
    // 0x1bd798: 0xc06f624  jal         func_1BD890
    ctx->pc = 0x1BD798u;
    SET_GPR_U32(ctx, 31, 0x1BD7A0u);
    ctx->pc = 0x1BD79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD798u;
    // 0x1bd79c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD890u, 0x1BD798u, 0x1BD7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7A0u;
label_1bd7a0:
    // 0x1bd7a0: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x1bd7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
label_1bd7a4:
    // 0x1bd7a4: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1BD7A4u;
    {
        const bool branch_taken_0x1bd7a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BD7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7A4u;
        // 0x1bd7a8: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7a4) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD7ACu;
    // 0x1bd7ac: 0x12c00005  beqz        $s6, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BD7ACu;
    {
        const bool branch_taken_0x1bd7ac = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7ACu;
        // 0x1bd7b0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7ac) {
            ctx->pc = 0x1BD7C4u;
            goto label_1bd7c4;
        }
    }
    ctx->pc = 0x1BD7B4u;
label_1bd7b4:
    // 0x1bd7b4: 0xc06f600  jal         func_1BD800
    ctx->pc = 0x1BD7B4u;
    SET_GPR_U32(ctx, 31, 0x1BD7BCu);
    ctx->pc = 0x1BD7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD7B4u;
    // 0x1bd7b8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD800u, 0x1BD7B4u, 0x1BD7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7BCu;
label_1bd7bc:
    // 0x1bd7bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1BD7BCu;
    {
        const bool branch_taken_0x1bd7bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BD7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7BCu;
        // 0x1bd7c0: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bd7bc) {
            ctx->pc = 0x1BD7D0u;
            goto label_1bd7d0;
        }
    }
    ctx->pc = 0x1BD7C4u;
label_1bd7c4:
    // 0x1bd7c4: 0xc06f624  jal         func_1BD890
    ctx->pc = 0x1BD7C4u;
    SET_GPR_U32(ctx, 31, 0x1BD7CCu);
    ctx->pc = 0x1BD7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BD7C4u;
    // 0x1bd7c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BD890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BD890u, 0x1BD7C4u, 0x1BD7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BD7CCu;
label_1bd7cc:
    // 0x1bd7cc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1bd7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1bd7d0:
    // 0x1bd7d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x1bd7d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bd7d4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1bd7d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1bd7d8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1bd7d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1bd7dc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1bd7dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1bd7e0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1bd7e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1bd7e4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1bd7e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1bd7e8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1bd7e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1bd7ec: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1bd7ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bd7f0: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x1bd7f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bd7f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bd7f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bd7f8: 0x3e00008  jr          $ra
    ctx->pc = 0x1BD7F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BD7F8u;
        // 0x1bd7fc: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BD7F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BD800u;
}
