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

// Function: FUN_002fe830
// Address: 0x2fe830 - 0x2fe900
void FUN_002fe830_0x2fe830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fe830_0x2fe830");
#endif

    switch (ctx->pc) {
        case 0x2fe830u: goto label_2fe830;
        case 0x2fe834u: goto label_2fe834;
        case 0x2fe838u: goto label_2fe838;
        case 0x2fe83cu: goto label_2fe83c;
        case 0x2fe840u: goto label_2fe840;
        case 0x2fe844u: goto label_2fe844;
        case 0x2fe848u: goto label_2fe848;
        case 0x2fe84cu: goto label_2fe84c;
        case 0x2fe850u: goto label_2fe850;
        case 0x2fe854u: goto label_2fe854;
        case 0x2fe858u: goto label_2fe858;
        case 0x2fe85cu: goto label_2fe85c;
        case 0x2fe860u: goto label_2fe860;
        case 0x2fe864u: goto label_2fe864;
        case 0x2fe868u: goto label_2fe868;
        case 0x2fe86cu: goto label_2fe86c;
        case 0x2fe870u: goto label_2fe870;
        case 0x2fe874u: goto label_2fe874;
        case 0x2fe878u: goto label_2fe878;
        case 0x2fe87cu: goto label_2fe87c;
        case 0x2fe880u: goto label_2fe880;
        case 0x2fe884u: goto label_2fe884;
        case 0x2fe888u: goto label_2fe888;
        case 0x2fe88cu: goto label_2fe88c;
        case 0x2fe890u: goto label_2fe890;
        case 0x2fe894u: goto label_2fe894;
        case 0x2fe898u: goto label_2fe898;
        case 0x2fe89cu: goto label_2fe89c;
        case 0x2fe8a0u: goto label_2fe8a0;
        case 0x2fe8a4u: goto label_2fe8a4;
        case 0x2fe8a8u: goto label_2fe8a8;
        case 0x2fe8acu: goto label_2fe8ac;
        case 0x2fe8b0u: goto label_2fe8b0;
        case 0x2fe8b4u: goto label_2fe8b4;
        case 0x2fe8b8u: goto label_2fe8b8;
        case 0x2fe8bcu: goto label_2fe8bc;
        case 0x2fe8c0u: goto label_2fe8c0;
        case 0x2fe8c4u: goto label_2fe8c4;
        case 0x2fe8c8u: goto label_2fe8c8;
        case 0x2fe8ccu: goto label_2fe8cc;
        case 0x2fe8d0u: goto label_2fe8d0;
        case 0x2fe8d4u: goto label_2fe8d4;
        case 0x2fe8d8u: goto label_2fe8d8;
        case 0x2fe8dcu: goto label_2fe8dc;
        case 0x2fe8e0u: goto label_2fe8e0;
        case 0x2fe8e4u: goto label_2fe8e4;
        case 0x2fe8e8u: goto label_2fe8e8;
        case 0x2fe8ecu: goto label_2fe8ec;
        case 0x2fe8f0u: goto label_2fe8f0;
        case 0x2fe8f4u: goto label_2fe8f4;
        case 0x2fe8f8u: goto label_2fe8f8;
        case 0x2fe8fcu: goto label_2fe8fc;
        default: break;
    }

    ctx->pc = 0x2fe830u;

label_2fe830:
    // 0x2fe830: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2fe830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2fe834:
    // 0x2fe834: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2fe834u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2fe838:
    // 0x2fe838: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2fe838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2fe83c:
    // 0x2fe83c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fe83cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2fe840:
    // 0x2fe840: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2fe840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2fe844:
    // 0x2fe844: 0x8cf02cc4  lw          $s0, 0x2CC4($a3)
    ctx->pc = 0x2fe844u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11460)));
label_2fe848:
    // 0x2fe848: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2fe84c:
    if (ctx->pc == 0x2FE84Cu) {
        ctx->pc = 0x2FE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE848u;
        // 0x2fe84c: 0x8c91002c  lw          $s1, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE850u;
        goto label_2fe850;
    }
    ctx->pc = 0x2FE848u;
    {
        const bool branch_taken_0x2fe848 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE848u;
        // 0x2fe84c: 0x8c91002c  lw          $s1, 0x2C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe848) {
            ctx->pc = 0x2FE8B8u;
            goto label_2fe8b8;
        }
    }
    ctx->pc = 0x2FE850u;
label_2fe850:
    // 0x2fe850: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2fe850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2fe854:
    // 0x2fe854: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fe854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fe858:
    // 0x2fe858: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2fe858u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2fe85c:
    // 0x2fe85c: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fe85cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fe860:
    // 0x2fe860: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2fe860u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fe864:
    // 0x2fe864: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fe864u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fe868:
    // 0x2fe868: 0xace52cc4  sw          $a1, 0x2CC4($a3)
    ctx->pc = 0x2fe868u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11460), GPR_U32(ctx, 5));
label_2fe86c:
    // 0x2fe86c: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2fe86cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2fe870:
    // 0x2fe870: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2fe870u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2fe874:
    // 0x2fe874: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2fe874u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fe878:
    // 0x2fe878: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2fe878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2fe87c:
    // 0x2fe87c: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2fe880:
    if (ctx->pc == 0x2FE880u) {
        ctx->pc = 0x2FE880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE87Cu;
        // 0x2fe880: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE884u;
        goto label_2fe884;
    }
    ctx->pc = 0x2FE87Cu;
    {
        const bool branch_taken_0x2fe87c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2fe87c) {
            ctx->pc = 0x2FE880u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FE87Cu;
            // 0x2fe880: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FE898u;
            goto label_2fe898;
        }
    }
    ctx->pc = 0x2FE884u;
label_2fe884:
    // 0x2fe884: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2fe884u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2fe888:
    // 0x2fe888: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2fe888u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2fe88c:
    // 0x2fe88c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2fe88cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2fe890:
    // 0x2fe890: 0x10000006  b           . + 4 + (0x6 << 2)
label_2fe894:
    if (ctx->pc == 0x2FE894u) {
        ctx->pc = 0x2FE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE890u;
        // 0x2fe894: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE898u;
        goto label_2fe898;
    }
    ctx->pc = 0x2FE890u;
    {
        const bool branch_taken_0x2fe890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE890u;
        // 0x2fe894: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe890) {
            ctx->pc = 0x2FE8ACu;
            goto label_2fe8ac;
        }
    }
    ctx->pc = 0x2FE898u;
label_2fe898:
    // 0x2fe898: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2fe898u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2fe89c:
    // 0x2fe89c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2fe89cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2fe8a0:
    // 0x2fe8a0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fe8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2fe8a4:
    // 0x2fe8a4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2fe8a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2fe8a8:
    // 0x2fe8a8: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2fe8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2fe8ac:
    // 0x2fe8ac: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fe8acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fe8b0:
    // 0x2fe8b0: 0x1000000e  b           . + 4 + (0xE << 2)
label_2fe8b4:
    if (ctx->pc == 0x2FE8B4u) {
        ctx->pc = 0x2FE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE8B0u;
        // 0x2fe8b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE8B8u;
        goto label_2fe8b8;
    }
    ctx->pc = 0x2FE8B0u;
    {
        const bool branch_taken_0x2fe8b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE8B0u;
        // 0x2fe8b4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe8b0) {
            ctx->pc = 0x2FE8ECu;
            goto label_2fe8ec;
        }
    }
    ctx->pc = 0x2FE8B8u;
label_2fe8b8:
    // 0x2fe8b8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2fe8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2fe8bc:
    // 0x2fe8bc: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2fe8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2fe8c0:
    // 0x2fe8c0: 0x40f809  jalr        $v0
label_2fe8c4:
    if (ctx->pc == 0x2FE8C4u) {
        ctx->pc = 0x2FE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE8C0u;
        // 0x2fe8c4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE8C8u;
        goto label_2fe8c8;
    }
    ctx->pc = 0x2FE8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FE8C8u);
        ctx->pc = 0x2FE8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE8C0u;
        // 0x2fe8c4: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE8C0u, 0x2FE8C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FE8C8u;
label_2fe8c8:
    // 0x2fe8c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2fe8c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2fe8cc:
    // 0x2fe8cc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2fe8ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2fe8d0:
    // 0x2fe8d0: 0xc0ca318  jal         func_328C60
label_2fe8d4:
    if (ctx->pc == 0x2FE8D4u) {
        ctx->pc = 0x2FE8D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE8D0u;
        // 0x2fe8d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE8D8u;
        goto label_2fe8d8;
    }
    ctx->pc = 0x2FE8D0u;
    SET_GPR_U32(ctx, 31, 0x2FE8D8u);
    ctx->pc = 0x2FE8D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE8D0u;
    // 0x2fe8d4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FE8D0u, 0x2FE8D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE8D8u;
label_2fe8d8:
    // 0x2fe8d8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2fe8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2fe8dc:
    // 0x2fe8dc: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x2fe8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
label_2fe8e0:
    // 0x2fe8e0: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2fe8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2fe8e4:
    // 0x2fe8e4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2fe8e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2fe8e8:
    // 0x2fe8e8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2fe8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2fe8ec:
    // 0x2fe8ec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2fe8ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2fe8f0:
    // 0x2fe8f0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2fe8f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2fe8f4:
    // 0x2fe8f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fe8f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2fe8f8:
    // 0x2fe8f8: 0x3e00008  jr          $ra
label_2fe8fc:
    if (ctx->pc == 0x2FE8FCu) {
        ctx->pc = 0x2FE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE8F8u;
        // 0x2fe8fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FE900u;
        goto label_fallthrough_0x2fe8f8;
    }
    ctx->pc = 0x2FE8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE8F8u;
        // 0x2fe8fc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2fe8f8:
    ctx->pc = 0x2FE900u;
}
