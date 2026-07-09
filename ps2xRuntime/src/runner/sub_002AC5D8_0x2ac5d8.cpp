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

// Function: sub_002AC5D8
// Address: 0x2ac5d8 - 0x2acaa8
void sub_002AC5D8_0x2ac5d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC5D8_0x2ac5d8");
#endif

    switch (ctx->pc) {
        case 0x2ac618u: goto label_2ac618;
        case 0x2ac630u: goto label_2ac630;
        case 0x2ac6f0u: goto label_2ac6f0;
        case 0x2ac72cu: goto label_2ac72c;
        case 0x2ac744u: goto label_2ac744;
        case 0x2ac790u: goto label_2ac790;
        case 0x2ac7b8u: goto label_2ac7b8;
        case 0x2ac7e0u: goto label_2ac7e0;
        case 0x2ac808u: goto label_2ac808;
        case 0x2ac830u: goto label_2ac830;
        case 0x2ac858u: goto label_2ac858;
        case 0x2ac880u: goto label_2ac880;
        case 0x2ac8a8u: goto label_2ac8a8;
        case 0x2ac8d0u: goto label_2ac8d0;
        case 0x2ac918u: goto label_2ac918;
        case 0x2ac934u: goto label_2ac934;
        case 0x2ac960u: goto label_2ac960;
        case 0x2ac978u: goto label_2ac978;
        case 0x2ac998u: goto label_2ac998;
        case 0x2ac9d8u: goto label_2ac9d8;
        case 0x2ac9ecu: goto label_2ac9ec;
        case 0x2aca34u: goto label_2aca34;
        case 0x2aca58u: goto label_2aca58;
        case 0x2aca70u: goto label_2aca70;
        case 0x2aca80u: goto label_2aca80;
        default: break;
    }

    ctx->pc = 0x2ac5d8u;

    // 0x2ac5d8: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x2ac5d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x2ac5dc: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x2ac5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x2ac5e0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ac5e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac5e4: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x2ac5e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x2ac5e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ac5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac5ec: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x2ac5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x2ac5f0: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2ac5f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac5f4: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x2ac5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x2ac5f8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2ac5f8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac5fc: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x2ac5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x2ac600: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ac600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac604: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x2ac604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x2ac608: 0x2406000f  addiu       $a2, $zero, 0xF
    ctx->pc = 0x2ac608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ac60c: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x2ac60cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x2ac610: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2AC610u;
    SET_GPR_U32(ctx, 31, 0x2AC618u);
    ctx->pc = 0x2AC614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC610u;
    // 0x2ac614: 0x24120012  addiu       $s2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2AC610u, 0x2AC618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC618u;
label_2ac618:
    // 0x2ac618: 0x24117fff  addiu       $s1, $zero, 0x7FFF
    ctx->pc = 0x2ac618u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ac61c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x2ac61cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2ac620: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ac620u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac624: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2ac624u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac628: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2AC628u;
    SET_GPR_U32(ctx, 31, 0x2AC630u);
    ctx->pc = 0x2AC62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC628u;
    // 0x2ac62c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2AC628u, 0x2AC630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC630u;
label_2ac630:
    // 0x2ac630: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x2ac630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x2ac634: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2ac634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2ac638: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x2ac638u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x2ac63c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2AC63Cu;
    {
        const bool branch_taken_0x2ac63c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC63Cu;
        // 0x2ac640: 0xafa00068  sw          $zero, 0x68($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac63c) {
            ctx->pc = 0x2AC668u;
            goto label_2ac668;
        }
    }
    ctx->pc = 0x2AC644u;
    // 0x2ac644: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x2ac644u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2ac648: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC648u;
    {
        const bool branch_taken_0x2ac648 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC648u;
        // 0x2ac64c: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac648) {
            ctx->pc = 0x2AC668u;
            goto label_2ac668;
        }
    }
    ctx->pc = 0x2AC650u;
    // 0x2ac650: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC650u;
    {
        const bool branch_taken_0x2ac650 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC650u;
        // 0x2ac654: 0x2402001a  addiu       $v0, $zero, 0x1A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac650) {
            ctx->pc = 0x2AC668u;
            goto label_2ac668;
        }
    }
    ctx->pc = 0x2AC658u;
    // 0x2ac658: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC658u;
    {
        const bool branch_taken_0x2ac658 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC658u;
        // 0x2ac65c: 0x2402001d  addiu       $v0, $zero, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac658) {
            ctx->pc = 0x2AC668u;
            goto label_2ac668;
        }
    }
    ctx->pc = 0x2AC660u;
    // 0x2ac660: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC660u;
    {
        const bool branch_taken_0x2ac660 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac660) {
            ctx->pc = 0x2AC674u;
            goto label_2ac674;
        }
    }
    ctx->pc = 0x2AC668u;
label_2ac668:
    // 0x2ac668: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac66c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2AC66Cu;
    {
        const bool branch_taken_0x2ac66c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC66Cu;
        // 0x2ac670: 0x8c5128cc  lw          $s1, 0x28CC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10444)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac66c) {
            ctx->pc = 0x2AC6D8u;
            goto label_2ac6d8;
        }
    }
    ctx->pc = 0x2AC674u;
label_2ac674:
    // 0x2ac674: 0x12120009  beq         $s0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AC674u;
    {
        const bool branch_taken_0x2ac674 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x2AC678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC674u;
        // 0x2ac678: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac674) {
            ctx->pc = 0x2AC69Cu;
            goto label_2ac69c;
        }
    }
    ctx->pc = 0x2AC67Cu;
    // 0x2ac67c: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC67Cu;
    {
        const bool branch_taken_0x2ac67c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC67Cu;
        // 0x2ac680: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac67c) {
            ctx->pc = 0x2AC69Cu;
            goto label_2ac69c;
        }
    }
    ctx->pc = 0x2AC684u;
    // 0x2ac684: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC684u;
    {
        const bool branch_taken_0x2ac684 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC684u;
        // 0x2ac688: 0x2402001b  addiu       $v0, $zero, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac684) {
            ctx->pc = 0x2AC69Cu;
            goto label_2ac69c;
        }
    }
    ctx->pc = 0x2AC68Cu;
    // 0x2ac68c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC68Cu;
    {
        const bool branch_taken_0x2ac68c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC68Cu;
        // 0x2ac690: 0x2402001e  addiu       $v0, $zero, 0x1E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac68c) {
            ctx->pc = 0x2AC69Cu;
            goto label_2ac69c;
        }
    }
    ctx->pc = 0x2AC694u;
    // 0x2ac694: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC694u;
    {
        const bool branch_taken_0x2ac694 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC694u;
        // 0x2ac698: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac694) {
            ctx->pc = 0x2AC6A8u;
            goto label_2ac6a8;
        }
    }
    ctx->pc = 0x2AC69Cu;
label_2ac69c:
    // 0x2ac69c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac69cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac6a0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2AC6A0u;
    {
        const bool branch_taken_0x2ac6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6A0u;
        // 0x2ac6a4: 0x8c5128d0  lw          $s1, 0x28D0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10448)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac6a0) {
            ctx->pc = 0x2AC6D8u;
            goto label_2ac6d8;
        }
    }
    ctx->pc = 0x2AC6A8u;
label_2ac6a8:
    // 0x2ac6a8: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AC6A8u;
    {
        const bool branch_taken_0x2ac6a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6A8u;
        // 0x2ac6ac: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac6a8) {
            ctx->pc = 0x2AC6D0u;
            goto label_2ac6d0;
        }
    }
    ctx->pc = 0x2AC6B0u;
    // 0x2ac6b0: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2AC6B0u;
    {
        const bool branch_taken_0x2ac6b0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6B0u;
        // 0x2ac6b4: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac6b0) {
            ctx->pc = 0x2AC6D0u;
            goto label_2ac6d0;
        }
    }
    ctx->pc = 0x2AC6B8u;
    // 0x2ac6b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC6B8u;
    {
        const bool branch_taken_0x2ac6b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6B8u;
        // 0x2ac6bc: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac6b8) {
            ctx->pc = 0x2AC6D0u;
            goto label_2ac6d0;
        }
    }
    ctx->pc = 0x2AC6C0u;
    // 0x2ac6c0: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2AC6C0u;
    {
        const bool branch_taken_0x2ac6c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6C0u;
        // 0x2ac6c4: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac6c0) {
            ctx->pc = 0x2AC6D0u;
            goto label_2ac6d0;
        }
    }
    ctx->pc = 0x2AC6C8u;
    // 0x2ac6c8: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC6C8u;
    {
        const bool branch_taken_0x2ac6c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6C8u;
        // 0x2ac6cc: 0x27a40030  addiu       $a0, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac6c8) {
            ctx->pc = 0x2AC6DCu;
            goto label_2ac6dc;
        }
    }
    ctx->pc = 0x2AC6D0u;
label_2ac6d0:
    // 0x2ac6d0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac6d4: 0x8c5128d4  lw          $s1, 0x28D4($v0)
    ctx->pc = 0x2ac6d4u;
    SET_GPR_S32(ctx, 17, (int32_t)FAST_READ32(0x9428D4u));
label_2ac6d8:
    // 0x2ac6d8: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x2ac6d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_2ac6dc:
    // 0x2ac6dc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac6e0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ac6e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac6e4: 0x24a5d8d8  addiu       $a1, $a1, -0x2728
    ctx->pc = 0x2ac6e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957272));
    // 0x2ac6e8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC6E8u;
    SET_GPR_U32(ctx, 31, 0x2AC6F0u);
    ctx->pc = 0x2AC6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC6E8u;
    // 0x2ac6ec: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC6E8u, 0x2AC6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC6F0u;
label_2ac6f0:
    // 0x2ac6f0: 0x2e030020  sltiu       $v1, $s0, 0x20
    ctx->pc = 0x2ac6f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x2ac6f4: 0x106000de  beqz        $v1, . + 4 + (0xDE << 2)
    ctx->pc = 0x2AC6F4u;
    {
        const bool branch_taken_0x2ac6f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC6F4u;
        // 0x2ac6f8: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac6f4) {
            ctx->pc = 0x2ACA70u;
            goto label_2aca70;
        }
    }
    ctx->pc = 0x2AC6FCu;
    // 0x2ac6fc: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2ac6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x2ac700: 0x2442ff10  addiu       $v0, $v0, -0xF0
    ctx->pc = 0x2ac700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967056));
    // 0x2ac704: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ac704u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2ac708: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2ac708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2ac70c: 0x800008  jr          $a0
    ctx->pc = 0x2AC70Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AC714u: goto label_2ac714;
            case 0x2AC74Cu: goto label_2ac74c;
            case 0x2AC75Cu: goto label_2ac75c;
            case 0x2AC76Cu: goto label_2ac76c;
            case 0x2AC77Cu: goto label_2ac77c;
            case 0x2AC798u: goto label_2ac798;
            case 0x2AC7C0u: goto label_2ac7c0;
            case 0x2AC7E8u: goto label_2ac7e8;
            case 0x2AC810u: goto label_2ac810;
            case 0x2AC838u: goto label_2ac838;
            case 0x2AC860u: goto label_2ac860;
            case 0x2AC888u: goto label_2ac888;
            case 0x2AC8B0u: goto label_2ac8b0;
            case 0x2AC8D8u: goto label_2ac8d8;
            case 0x2AC8E8u: goto label_2ac8e8;
            case 0x2AC8F8u: goto label_2ac8f8;
            case 0x2AC93Cu: goto label_2ac93c;
            case 0x2AC980u: goto label_2ac980;
            case 0x2AC9A0u: goto label_2ac9a0;
            case 0x2AC9B8u: goto label_2ac9b8;
            case 0x2AC9F4u: goto label_2ac9f4;
            case 0x2ACA0Cu: goto label_2aca0c;
            case 0x2ACA3Cu: goto label_2aca3c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC70Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AC714u;
label_2ac714:
    // 0x2ac714: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x2ac714u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x2ac718: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ac718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac71c: 0x26102878  addiu       $s0, $s0, 0x2878
    ctx->pc = 0x2ac71cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10360));
    // 0x2ac720: 0x24060030  addiu       $a2, $zero, 0x30
    ctx->pc = 0x2ac720u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x2ac724: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2AC724u;
    SET_GPR_U32(ctx, 31, 0x2AC72Cu);
    ctx->pc = 0x2AC728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC724u;
    // 0x2ac728: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2AC724u, 0x2AC72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC72Cu;
label_2ac72c:
    // 0x2ac72c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac72cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac730: 0x8e070090  lw          $a3, 0x90($s0)
    ctx->pc = 0x2ac730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
    // 0x2ac734: 0x24a5d8e0  addiu       $a1, $a1, -0x2720
    ctx->pc = 0x2ac734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957280));
    // 0x2ac738: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac73c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC73Cu;
    SET_GPR_U32(ctx, 31, 0x2AC744u);
    ctx->pc = 0x2AC740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC73Cu;
    // 0x2ac740: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC73Cu, 0x2AC744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC744u;
label_2ac744:
    // 0x2ac744: 0x100000cb  b           . + 4 + (0xCB << 2)
    ctx->pc = 0x2AC744u;
    {
        const bool branch_taken_0x2ac744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC744u;
        // 0x2ac748: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac744) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC74Cu;
label_2ac74c:
    // 0x2ac74c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac74cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac750: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ac750u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac754: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x2AC754u;
    {
        const bool branch_taken_0x2ac754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC754u;
        // 0x2ac758: 0x8c442890  lw          $a0, 0x2890($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10384)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac754) {
            ctx->pc = 0x2ACA50u;
            goto label_2aca50;
        }
    }
    ctx->pc = 0x2AC75Cu;
label_2ac75c:
    // 0x2ac75c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac75cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac760: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ac760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac764: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x2AC764u;
    {
        const bool branch_taken_0x2ac764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC764u;
        // 0x2ac768: 0x8c442894  lw          $a0, 0x2894($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10388)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac764) {
            ctx->pc = 0x2ACA50u;
            goto label_2aca50;
        }
    }
    ctx->pc = 0x2AC76Cu;
label_2ac76c:
    // 0x2ac76c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac76cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac770: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ac770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac774: 0x100000b6  b           . + 4 + (0xB6 << 2)
    ctx->pc = 0x2AC774u;
    {
        const bool branch_taken_0x2ac774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC774u;
        // 0x2ac778: 0x8c442898  lw          $a0, 0x2898($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac774) {
            ctx->pc = 0x2ACA50u;
            goto label_2aca50;
        }
    }
    ctx->pc = 0x2AC77Cu;
label_2ac77c:
    // 0x2ac77c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac780: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2ac780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac784: 0x24a5d858  addiu       $a1, $a1, -0x27A8
    ctx->pc = 0x2ac784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
    // 0x2ac788: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2AC788u;
    SET_GPR_U32(ctx, 31, 0x2AC790u);
    ctx->pc = 0x2AC78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC788u;
    // 0x2ac78c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2AC788u, 0x2AC790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC790u;
label_2ac790:
    // 0x2ac790: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x2AC790u;
    {
        const bool branch_taken_0x2ac790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC790u;
        // 0x2ac794: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac790) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC798u;
label_2ac798:
    // 0x2ac798: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac79c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac79cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac7a0: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac7a4: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac7a8: 0x8c470094  lw          $a3, 0x94($v0)
    ctx->pc = 0x2ac7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x94290Cu));
    // 0x2ac7ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac7acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac7b0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC7B0u;
    SET_GPR_U32(ctx, 31, 0x2AC7B8u);
    ctx->pc = 0x2AC7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC7B0u;
    // 0x2ac7b4: 0x8c460028  lw          $a2, 0x28($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC7B0u, 0x2AC7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC7B8u;
label_2ac7b8:
    // 0x2ac7b8: 0x100000ae  b           . + 4 + (0xAE << 2)
    ctx->pc = 0x2AC7B8u;
    {
        const bool branch_taken_0x2ac7b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC7B8u;
        // 0x2ac7bc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac7b8) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC7C0u;
label_2ac7c0:
    // 0x2ac7c0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac7c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac7c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac7c8: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac7cc: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac7ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac7d0: 0x8c470098  lw          $a3, 0x98($v0)
    ctx->pc = 0x2ac7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x942910u));
    // 0x2ac7d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac7d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac7d8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC7D8u;
    SET_GPR_U32(ctx, 31, 0x2AC7E0u);
    ctx->pc = 0x2AC7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC7D8u;
    // 0x2ac7dc: 0x8c46002c  lw          $a2, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC7D8u, 0x2AC7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC7E0u;
label_2ac7e0:
    // 0x2ac7e0: 0x100000a4  b           . + 4 + (0xA4 << 2)
    ctx->pc = 0x2AC7E0u;
    {
        const bool branch_taken_0x2ac7e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC7E0u;
        // 0x2ac7e4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac7e0) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC7E8u;
label_2ac7e8:
    // 0x2ac7e8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac7ec: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac7f0: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac7f4: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac7f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac7f8: 0x8c47009c  lw          $a3, 0x9C($v0)
    ctx->pc = 0x2ac7f8u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x942914u));
    // 0x2ac7fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac800: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC800u;
    SET_GPR_U32(ctx, 31, 0x2AC808u);
    ctx->pc = 0x2AC804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC800u;
    // 0x2ac804: 0x8c460030  lw          $a2, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC800u, 0x2AC808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC808u;
label_2ac808:
    // 0x2ac808: 0x1000009a  b           . + 4 + (0x9A << 2)
    ctx->pc = 0x2AC808u;
    {
        const bool branch_taken_0x2ac808 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC80Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC808u;
        // 0x2ac80c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac808) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC810u;
label_2ac810:
    // 0x2ac810: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac810u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac814: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac818: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac81c: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac820: 0x8c4700a0  lw          $a3, 0xA0($v0)
    ctx->pc = 0x2ac820u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x942918u));
    // 0x2ac824: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac828: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC828u;
    SET_GPR_U32(ctx, 31, 0x2AC830u);
    ctx->pc = 0x2AC82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC828u;
    // 0x2ac82c: 0x8c460034  lw          $a2, 0x34($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC828u, 0x2AC830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC830u;
label_2ac830:
    // 0x2ac830: 0x10000090  b           . + 4 + (0x90 << 2)
    ctx->pc = 0x2AC830u;
    {
        const bool branch_taken_0x2ac830 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC830u;
        // 0x2ac834: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac830) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC838u;
label_2ac838:
    // 0x2ac838: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac83c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac83cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac840: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac844: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac844u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac848: 0x8c4700a4  lw          $a3, 0xA4($v0)
    ctx->pc = 0x2ac848u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x94291Cu));
    // 0x2ac84c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac850: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC850u;
    SET_GPR_U32(ctx, 31, 0x2AC858u);
    ctx->pc = 0x2AC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC850u;
    // 0x2ac854: 0x8c460038  lw          $a2, 0x38($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC850u, 0x2AC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC858u;
label_2ac858:
    // 0x2ac858: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x2AC858u;
    {
        const bool branch_taken_0x2ac858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC858u;
        // 0x2ac85c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac858) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC860u;
label_2ac860:
    // 0x2ac860: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac860u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac864: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac868: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac86c: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac86cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac870: 0x8c4700a8  lw          $a3, 0xA8($v0)
    ctx->pc = 0x2ac870u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x942920u));
    // 0x2ac874: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac878: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC878u;
    SET_GPR_U32(ctx, 31, 0x2AC880u);
    ctx->pc = 0x2AC87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC878u;
    // 0x2ac87c: 0x8c46003c  lw          $a2, 0x3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC878u, 0x2AC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC880u;
label_2ac880:
    // 0x2ac880: 0x1000007c  b           . + 4 + (0x7C << 2)
    ctx->pc = 0x2AC880u;
    {
        const bool branch_taken_0x2ac880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC880u;
        // 0x2ac884: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac880) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC888u;
label_2ac888:
    // 0x2ac888: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac888u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac88c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac88cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac890: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac894: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac898: 0x8c4700ac  lw          $a3, 0xAC($v0)
    ctx->pc = 0x2ac898u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x942924u));
    // 0x2ac89c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac89cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac8a0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC8A0u;
    SET_GPR_U32(ctx, 31, 0x2AC8A8u);
    ctx->pc = 0x2AC8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC8A0u;
    // 0x2ac8a4: 0x8c460040  lw          $a2, 0x40($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC8A0u, 0x2AC8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC8A8u;
label_2ac8a8:
    // 0x2ac8a8: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x2AC8A8u;
    {
        const bool branch_taken_0x2ac8a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC8A8u;
        // 0x2ac8ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac8a8) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC8B0u;
label_2ac8b0:
    // 0x2ac8b0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2ac8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2ac8b4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac8b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac8b8: 0x24422878  addiu       $v0, $v0, 0x2878
    ctx->pc = 0x2ac8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10360));
    // 0x2ac8bc: 0x24a5d8c8  addiu       $a1, $a1, -0x2738
    ctx->pc = 0x2ac8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957256));
    // 0x2ac8c0: 0x8c4700b0  lw          $a3, 0xB0($v0)
    ctx->pc = 0x2ac8c0u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x942928u));
    // 0x2ac8c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac8c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac8c8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC8C8u;
    SET_GPR_U32(ctx, 31, 0x2AC8D0u);
    ctx->pc = 0x2AC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC8C8u;
    // 0x2ac8cc: 0x8c460044  lw          $a2, 0x44($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC8C8u, 0x2AC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC8D0u;
label_2ac8d0:
    // 0x2ac8d0: 0x10000068  b           . + 4 + (0x68 << 2)
    ctx->pc = 0x2AC8D0u;
    {
        const bool branch_taken_0x2ac8d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC8D0u;
        // 0x2ac8d4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac8d0) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC8D8u;
label_2ac8d8:
    // 0x2ac8d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac8d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac8dc: 0x8f890148  lw          $t1, 0x148($gp)
    ctx->pc = 0x2ac8dcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ac8e0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AC8E0u;
    {
        const bool branch_taken_0x2ac8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC8E0u;
        // 0x2ac8e4: 0x24a5fc38  addiu       $a1, $a1, -0x3C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966328));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac8e0) {
            ctx->pc = 0x2AC904u;
            goto label_2ac904;
        }
    }
    ctx->pc = 0x2AC8E8u;
label_2ac8e8:
    // 0x2ac8e8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac8e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac8ec: 0x8f890148  lw          $t1, 0x148($gp)
    ctx->pc = 0x2ac8ecu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ac8f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AC8F0u;
    {
        const bool branch_taken_0x2ac8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC8F0u;
        // 0x2ac8f4: 0x24a5fda8  addiu       $a1, $a1, -0x258 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac8f0) {
            ctx->pc = 0x2AC904u;
            goto label_2ac904;
        }
    }
    ctx->pc = 0x2AC8F8u;
label_2ac8f8:
    // 0x2ac8f8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac8fc: 0x8f890148  lw          $t1, 0x148($gp)
    ctx->pc = 0x2ac8fcu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 328)));
    // 0x2ac900: 0x24a5fe00  addiu       $a1, $a1, -0x200
    ctx->pc = 0x2ac900u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
label_2ac904:
    // 0x2ac904: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac908: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2ac908u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2ac90c: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x2ac90cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x2ac910: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC910u;
    SET_GPR_U32(ctx, 31, 0x2AC918u);
    ctx->pc = 0x2AC914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC910u;
    // 0x2ac914: 0x27a80068  addiu       $t0, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC910u, 0x2AC918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC918u;
label_2ac918:
    // 0x2ac918: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2ac918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2ac91c: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x2ac91cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ac920: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x2ac920u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x2ac924: 0x24a5fc28  addiu       $a1, $a1, -0x3D8
    ctx->pc = 0x2ac924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966312));
    // 0x2ac928: 0x8fa80068  lw          $t0, 0x68($sp)
    ctx->pc = 0x2ac928u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x2ac92c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC92Cu;
    SET_GPR_U32(ctx, 31, 0x2AC934u);
    ctx->pc = 0x2AC930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC92Cu;
    // 0x2ac930: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC92Cu, 0x2AC934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC934u;
label_2ac934:
    // 0x2ac934: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x2AC934u;
    {
        const bool branch_taken_0x2ac934 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC934u;
        // 0x2ac938: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac934) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC93Cu;
label_2ac93c:
    // 0x2ac93c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2ac93cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ac940: 0x12220038  beq         $s1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x2AC940u;
    {
        const bool branch_taken_0x2ac940 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC940u;
        // 0x2ac944: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac940) {
            ctx->pc = 0x2ACA24u;
            goto label_2aca24;
        }
    }
    ctx->pc = 0x2AC948u;
    // 0x2ac948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac94c: 0x24a5fe58  addiu       $a1, $a1, -0x1A8
    ctx->pc = 0x2ac94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966872));
    // 0x2ac950: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ac950u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac954: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2ac954u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac958: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC958u;
    SET_GPR_U32(ctx, 31, 0x2AC960u);
    ctx->pc = 0x2AC95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC958u;
    // 0x2ac95c: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC958u, 0x2AC960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC960u;
label_2ac960:
    // 0x2ac960: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac964: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x2ac964u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac968: 0x24a5d8e8  addiu       $a1, $a1, -0x2718
    ctx->pc = 0x2ac968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957288));
    // 0x2ac96c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2ac96cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac970: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC970u;
    SET_GPR_U32(ctx, 31, 0x2AC978u);
    ctx->pc = 0x2AC974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC970u;
    // 0x2ac974: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC970u, 0x2AC978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC978u;
label_2ac978:
    // 0x2ac978: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x2AC978u;
    {
        const bool branch_taken_0x2ac978 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC978u;
        // 0x2ac97c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac978) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC980u;
label_2ac980:
    // 0x2ac980: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2ac980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ac984: 0x12220027  beq         $s1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2AC984u;
    {
        const bool branch_taken_0x2ac984 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC984u;
        // 0x2ac988: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac984) {
            ctx->pc = 0x2ACA24u;
            goto label_2aca24;
        }
    }
    ctx->pc = 0x2AC98Cu;
    // 0x2ac98c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ac98cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac990: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x2AC990u;
    SET_GPR_U32(ctx, 31, 0x2AC998u);
    ctx->pc = 0x2AC994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC990u;
    // 0x2ac994: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x2AC990u, 0x2AC998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC998u;
label_2ac998:
    // 0x2ac998: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x2AC998u;
    {
        const bool branch_taken_0x2ac998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC998u;
        // 0x2ac99c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac998) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC9A0u;
label_2ac9a0:
    // 0x2ac9a0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2ac9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ac9a4: 0x1222001f  beq         $s1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2AC9A4u;
    {
        const bool branch_taken_0x2ac9a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9A4u;
        // 0x2ac9a8: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac9a4) {
            ctx->pc = 0x2ACA24u;
            goto label_2aca24;
        }
    }
    ctx->pc = 0x2AC9ACu;
    // 0x2ac9ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac9acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac9b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AC9B0u;
    {
        const bool branch_taken_0x2ac9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9B0u;
        // 0x2ac9b4: 0x24a5fea0  addiu       $a1, $a1, -0x160 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac9b0) {
            ctx->pc = 0x2AC9CCu;
            goto label_2ac9cc;
        }
    }
    ctx->pc = 0x2AC9B8u;
label_2ac9b8:
    // 0x2ac9b8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2ac9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ac9bc: 0x12220019  beq         $s1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2AC9BCu;
    {
        const bool branch_taken_0x2ac9bc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9BCu;
        // 0x2ac9c0: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac9bc) {
            ctx->pc = 0x2ACA24u;
            goto label_2aca24;
        }
    }
    ctx->pc = 0x2AC9C4u;
    // 0x2ac9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ac9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac9c8: 0x24a5fed8  addiu       $a1, $a1, -0x128
    ctx->pc = 0x2ac9c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967000));
label_2ac9cc:
    // 0x2ac9cc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x2ac9ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x2ac9d0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2AC9D0u;
    SET_GPR_U32(ctx, 31, 0x2AC9D8u);
    ctx->pc = 0x2AC9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC9D0u;
    // 0x2ac9d4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2AC9D0u, 0x2AC9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC9D8u;
label_2ac9d8:
    // 0x2ac9d8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2ac9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2ac9dc: 0x8fa60060  lw          $a2, 0x60($sp)
    ctx->pc = 0x2ac9dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ac9e0: 0x24a5d848  addiu       $a1, $a1, -0x27B8
    ctx->pc = 0x2ac9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957128));
    // 0x2ac9e4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2AC9E4u;
    SET_GPR_U32(ctx, 31, 0x2AC9ECu);
    ctx->pc = 0x2AC9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC9E4u;
    // 0x2ac9e8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2AC9E4u, 0x2AC9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC9ECu;
label_2ac9ec:
    // 0x2ac9ec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x2AC9ECu;
    {
        const bool branch_taken_0x2ac9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9ECu;
        // 0x2ac9f0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac9ec) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2AC9F4u;
label_2ac9f4:
    // 0x2ac9f4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2ac9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2ac9f8: 0x1222000a  beq         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2AC9F8u;
    {
        const bool branch_taken_0x2ac9f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AC9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC9F8u;
        // 0x2ac9fc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac9f8) {
            ctx->pc = 0x2ACA24u;
            goto label_2aca24;
        }
    }
    ctx->pc = 0x2ACA00u;
    // 0x2aca00: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2aca00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca04: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2ACA04u;
    {
        const bool branch_taken_0x2aca04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA04u;
        // 0x2aca08: 0x8c4428d8  lw          $a0, 0x28D8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca04) {
            ctx->pc = 0x2ACA50u;
            goto label_2aca50;
        }
    }
    ctx->pc = 0x2ACA0Cu;
label_2aca0c:
    // 0x2aca0c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2aca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2aca10: 0x12220004  beq         $s1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2ACA10u;
    {
        const bool branch_taken_0x2aca10 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA10u;
        // 0x2aca14: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca10) {
            ctx->pc = 0x2ACA24u;
            goto label_2aca24;
        }
    }
    ctx->pc = 0x2ACA18u;
    // 0x2aca18: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2aca18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca1c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2ACA1Cu;
    {
        const bool branch_taken_0x2aca1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA1Cu;
        // 0x2aca20: 0x8c4428dc  lw          $a0, 0x28DC($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca1c) {
            ctx->pc = 0x2ACA50u;
            goto label_2aca50;
        }
    }
    ctx->pc = 0x2ACA24u;
label_2aca24:
    // 0x2aca24: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2aca24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2aca28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aca28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca2c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ACA2Cu;
    SET_GPR_U32(ctx, 31, 0x2ACA34u);
    ctx->pc = 0x2ACA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA2Cu;
    // 0x2aca30: 0x24a5d858  addiu       $a1, $a1, -0x27A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ACA2Cu, 0x2ACA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA34u;
label_2aca34:
    // 0x2aca34: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2ACA34u;
    {
        const bool branch_taken_0x2aca34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA34u;
        // 0x2aca38: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca34) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2ACA3Cu;
label_2aca3c:
    // 0x2aca3c: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2aca3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2aca40: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ACA40u;
    {
        const bool branch_taken_0x2aca40 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2ACA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA40u;
        // 0x2aca44: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca40) {
            ctx->pc = 0x2ACA60u;
            goto label_2aca60;
        }
    }
    ctx->pc = 0x2ACA48u;
    // 0x2aca48: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2aca48u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca4c: 0x8c4428e0  lw          $a0, 0x28E0($v0)
    ctx->pc = 0x2aca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 10464)));
label_2aca50:
    // 0x2aca50: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x2ACA50u;
    SET_GPR_U32(ctx, 31, 0x2ACA58u);
    ctx->pc = 0x2ACA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA50u;
    // 0x2aca54: 0x24060030  addiu       $a2, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x2ACA50u, 0x2ACA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA58u;
label_2aca58:
    // 0x2aca58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2ACA58u;
    {
        const bool branch_taken_0x2aca58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ACA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA58u;
        // 0x2aca5c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aca58) {
            ctx->pc = 0x2ACA74u;
            goto label_2aca74;
        }
    }
    ctx->pc = 0x2ACA60u;
label_2aca60:
    // 0x2aca60: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2aca60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2aca64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2aca64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca68: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ACA68u;
    SET_GPR_U32(ctx, 31, 0x2ACA70u);
    ctx->pc = 0x2ACA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA68u;
    // 0x2aca6c: 0x24a5d858  addiu       $a1, $a1, -0x27A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ACA68u, 0x2ACA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA70u;
label_2aca70:
    // 0x2aca70: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2aca70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2aca74:
    // 0x2aca74: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2aca74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aca78: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2ACA78u;
    SET_GPR_U32(ctx, 31, 0x2ACA80u);
    ctx->pc = 0x2ACA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ACA78u;
    // 0x2aca7c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2ACA78u, 0x2ACA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ACA80u;
label_2aca80:
    // 0x2aca80: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x2aca80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x2aca84: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x2aca84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x2aca88: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x2aca88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2aca8c: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x2aca8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2aca90: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x2aca90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2aca94: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x2aca94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2aca98: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x2aca98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2aca9c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ACA9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ACAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ACA9Cu;
        // 0x2acaa0: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ACA9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ACAA4u;
    // 0x2acaa4: 0x0  nop
    ctx->pc = 0x2acaa4u;
    // NOP
}
