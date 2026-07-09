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

// Function: FUN_0030b7c0
// Address: 0x30b7c0 - 0x30b8c8
void FUN_0030b7c0_0x30b7c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0030b7c0_0x30b7c0");
#endif

    switch (ctx->pc) {
        case 0x30b7c0u: goto label_30b7c0;
        case 0x30b7c4u: goto label_30b7c4;
        case 0x30b7c8u: goto label_30b7c8;
        case 0x30b7ccu: goto label_30b7cc;
        case 0x30b7d0u: goto label_30b7d0;
        case 0x30b7d4u: goto label_30b7d4;
        case 0x30b7d8u: goto label_30b7d8;
        case 0x30b7dcu: goto label_30b7dc;
        case 0x30b7e0u: goto label_30b7e0;
        case 0x30b7e4u: goto label_30b7e4;
        case 0x30b7e8u: goto label_30b7e8;
        case 0x30b7ecu: goto label_30b7ec;
        case 0x30b7f0u: goto label_30b7f0;
        case 0x30b7f4u: goto label_30b7f4;
        case 0x30b7f8u: goto label_30b7f8;
        case 0x30b7fcu: goto label_30b7fc;
        case 0x30b800u: goto label_30b800;
        case 0x30b804u: goto label_30b804;
        case 0x30b808u: goto label_30b808;
        case 0x30b80cu: goto label_30b80c;
        case 0x30b810u: goto label_30b810;
        case 0x30b814u: goto label_30b814;
        case 0x30b818u: goto label_30b818;
        case 0x30b81cu: goto label_30b81c;
        case 0x30b820u: goto label_30b820;
        case 0x30b824u: goto label_30b824;
        case 0x30b828u: goto label_30b828;
        case 0x30b82cu: goto label_30b82c;
        case 0x30b830u: goto label_30b830;
        case 0x30b834u: goto label_30b834;
        case 0x30b838u: goto label_30b838;
        case 0x30b83cu: goto label_30b83c;
        case 0x30b840u: goto label_30b840;
        case 0x30b844u: goto label_30b844;
        case 0x30b848u: goto label_30b848;
        case 0x30b84cu: goto label_30b84c;
        case 0x30b850u: goto label_30b850;
        case 0x30b854u: goto label_30b854;
        case 0x30b858u: goto label_30b858;
        case 0x30b85cu: goto label_30b85c;
        case 0x30b860u: goto label_30b860;
        case 0x30b864u: goto label_30b864;
        case 0x30b868u: goto label_30b868;
        case 0x30b86cu: goto label_30b86c;
        case 0x30b870u: goto label_30b870;
        case 0x30b874u: goto label_30b874;
        case 0x30b878u: goto label_30b878;
        case 0x30b87cu: goto label_30b87c;
        case 0x30b880u: goto label_30b880;
        case 0x30b884u: goto label_30b884;
        case 0x30b888u: goto label_30b888;
        case 0x30b88cu: goto label_30b88c;
        case 0x30b890u: goto label_30b890;
        case 0x30b894u: goto label_30b894;
        case 0x30b898u: goto label_30b898;
        case 0x30b89cu: goto label_30b89c;
        case 0x30b8a0u: goto label_30b8a0;
        case 0x30b8a4u: goto label_30b8a4;
        case 0x30b8a8u: goto label_30b8a8;
        case 0x30b8acu: goto label_30b8ac;
        case 0x30b8b0u: goto label_30b8b0;
        case 0x30b8b4u: goto label_30b8b4;
        case 0x30b8b8u: goto label_30b8b8;
        case 0x30b8bcu: goto label_30b8bc;
        case 0x30b8c0u: goto label_30b8c0;
        case 0x30b8c4u: goto label_30b8c4;
        default: break;
    }

    ctx->pc = 0x30b7c0u;

label_30b7c0:
    // 0x30b7c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x30b7c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_30b7c4:
    // 0x30b7c4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x30b7c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_30b7c8:
    // 0x30b7c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x30b7c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_30b7cc:
    // 0x30b7cc: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_30b7d0:
    if (ctx->pc == 0x30B7D0u) {
        ctx->pc = 0x30B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7CCu;
        // 0x30b7d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B7D4u;
        goto label_30b7d4;
    }
    ctx->pc = 0x30B7CCu;
    {
        const bool branch_taken_0x30b7cc = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x30B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7CCu;
        // 0x30b7d0: 0xe7b40020  swc1        $f20, 0x20($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b7cc) {
            ctx->pc = 0x30B7E0u;
            goto label_30b7e0;
        }
    }
    ctx->pc = 0x30B7D4u;
label_30b7d4:
    // 0x30b7d4: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b7d8:
    // 0x30b7d8: 0x10000036  b           . + 4 + (0x36 << 2)
label_30b7dc:
    if (ctx->pc == 0x30B7DCu) {
        ctx->pc = 0x30B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7D8u;
        // 0x30b7dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B7E0u;
        goto label_30b7e0;
    }
    ctx->pc = 0x30B7D8u;
    {
        const bool branch_taken_0x30b7d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7D8u;
        // 0x30b7dc: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b7d8) {
            ctx->pc = 0x30B8B4u;
            goto label_30b8b4;
        }
    }
    ctx->pc = 0x30B7E0u;
label_30b7e0:
    // 0x30b7e0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x30b7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_30b7e4:
    // 0x30b7e4: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x30b7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_30b7e8:
    // 0x30b7e8: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x30b7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_30b7ec:
    // 0x30b7ec: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x30b7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_30b7f0:
    // 0x30b7f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x30b7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_30b7f4:
    // 0x30b7f4: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x30b7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_30b7f8:
    // 0x30b7f8: 0xc0c5bba  jal         func_316EE8
label_30b7fc:
    if (ctx->pc == 0x30B7FCu) {
        ctx->pc = 0x30B7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B7F8u;
        // 0x30b7fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B800u;
        goto label_30b800;
    }
    ctx->pc = 0x30B7F8u;
    SET_GPR_U32(ctx, 31, 0x30B800u);
    ctx->pc = 0x30B7FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B7F8u;
    // 0x30b7fc: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316EE8u, 0x30B7F8u, 0x30B800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B800u;
label_30b800:
    // 0x30b800: 0xc20cac4  jal         func_832B10
label_30b804:
    if (ctx->pc == 0x30B804u) {
        ctx->pc = 0x30B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B800u;
        // 0x30b804: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
        ctx->f[12] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B808u;
        goto label_30b808;
    }
    ctx->pc = 0x30B800u;
    SET_GPR_U32(ctx, 31, 0x30B808u);
    ctx->pc = 0x30B804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B800u;
    // 0x30b804: 0x46000306  mov.s       $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x832B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832B10u, 0x30B800u, 0x30B808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B808u;
label_30b808:
    // 0x30b808: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x30b808u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_30b80c:
    // 0x30b80c: 0x8cf02cc0  lw          $s0, 0x2CC0($a3)
    ctx->pc = 0x30b80cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11456)));
label_30b810:
    // 0x30b810: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_30b814:
    if (ctx->pc == 0x30B814u) {
        ctx->pc = 0x30B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B810u;
        // 0x30b814: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B818u;
        goto label_30b818;
    }
    ctx->pc = 0x30B810u;
    {
        const bool branch_taken_0x30b810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B810u;
        // 0x30b814: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b810) {
            ctx->pc = 0x30B880u;
            goto label_30b880;
        }
    }
    ctx->pc = 0x30B818u;
label_30b818:
    // 0x30b818: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x30b818u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_30b81c:
    // 0x30b81c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x30b81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_30b820:
    // 0x30b820: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x30b820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_30b824:
    // 0x30b824: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x30b824u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_30b828:
    // 0x30b828: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x30b828u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_30b82c:
    // 0x30b82c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x30b82cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_30b830:
    // 0x30b830: 0xace52cc0  sw          $a1, 0x2CC0($a3)
    ctx->pc = 0x30b830u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11456), GPR_U32(ctx, 5));
label_30b834:
    // 0x30b834: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x30b834u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_30b838:
    // 0x30b838: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x30b838u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_30b83c:
    // 0x30b83c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x30b83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_30b840:
    // 0x30b840: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x30b840u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_30b844:
    // 0x30b844: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_30b848:
    if (ctx->pc == 0x30B848u) {
        ctx->pc = 0x30B848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B844u;
        // 0x30b848: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B84Cu;
        goto label_30b84c;
    }
    ctx->pc = 0x30B844u;
    {
        const bool branch_taken_0x30b844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x30b844) {
            ctx->pc = 0x30B848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x30B844u;
            // 0x30b848: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x30B860u;
            goto label_30b860;
        }
    }
    ctx->pc = 0x30B84Cu;
label_30b84c:
    // 0x30b84c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x30b84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_30b850:
    // 0x30b850: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x30b850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30b854:
    // 0x30b854: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30b854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_30b858:
    // 0x30b858: 0x10000006  b           . + 4 + (0x6 << 2)
label_30b85c:
    if (ctx->pc == 0x30B85Cu) {
        ctx->pc = 0x30B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B858u;
        // 0x30b85c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B860u;
        goto label_30b860;
    }
    ctx->pc = 0x30B858u;
    {
        const bool branch_taken_0x30b858 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B858u;
        // 0x30b85c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b858) {
            ctx->pc = 0x30B874u;
            goto label_30b874;
        }
    }
    ctx->pc = 0x30B860u;
label_30b860:
    // 0x30b860: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x30b860u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30b864:
    // 0x30b864: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30b864u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_30b868:
    // 0x30b868: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x30b868u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_30b86c:
    // 0x30b86c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x30b86cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_30b870:
    // 0x30b870: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x30b870u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_30b874:
    // 0x30b874: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b874u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b878:
    // 0x30b878: 0x1000000e  b           . + 4 + (0xE << 2)
label_30b87c:
    if (ctx->pc == 0x30B87Cu) {
        ctx->pc = 0x30B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B878u;
        // 0x30b87c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B880u;
        goto label_30b880;
    }
    ctx->pc = 0x30B878u;
    {
        const bool branch_taken_0x30b878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x30B87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B878u;
        // 0x30b87c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30b878) {
            ctx->pc = 0x30B8B4u;
            goto label_30b8b4;
        }
    }
    ctx->pc = 0x30B880u;
label_30b880:
    // 0x30b880: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x30b880u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30b884:
    // 0x30b884: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30b884u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_30b888:
    // 0x30b888: 0x40f809  jalr        $v0
label_30b88c:
    if (ctx->pc == 0x30B88Cu) {
        ctx->pc = 0x30B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B888u;
        // 0x30b88c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B890u;
        goto label_30b890;
    }
    ctx->pc = 0x30B888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x30B890u);
        ctx->pc = 0x30B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B888u;
        // 0x30b88c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B888u, 0x30B890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x30B890u;
label_30b890:
    // 0x30b890: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x30b890u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30b894:
    // 0x30b894: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x30b894u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_30b898:
    // 0x30b898: 0xc0ca318  jal         func_328C60
label_30b89c:
    if (ctx->pc == 0x30B89Cu) {
        ctx->pc = 0x30B89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B898u;
        // 0x30b89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8A0u;
        goto label_30b8a0;
    }
    ctx->pc = 0x30B898u;
    SET_GPR_U32(ctx, 31, 0x30B8A0u);
    ctx->pc = 0x30B89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x30B898u;
    // 0x30b89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x30B898u, 0x30B8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x30B8A0u;
label_30b8a0:
    // 0x30b8a0: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x30b8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30b8a4:
    // 0x30b8a4: 0xe6140008  swc1        $f20, 0x8($s0)
    ctx->pc = 0x30b8a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 8), bits); }
label_30b8a8:
    // 0x30b8a8: 0x24637e10  addiu       $v1, $v1, 0x7E10
    ctx->pc = 0x30b8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32272));
label_30b8ac:
    // 0x30b8ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x30b8acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_30b8b0:
    // 0x30b8b0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x30b8b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30b8b4:
    // 0x30b8b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30b8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_30b8b8:
    // 0x30b8b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x30b8b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_30b8bc:
    // 0x30b8bc: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x30b8bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
label_30b8c0:
    // 0x30b8c0: 0x3e00008  jr          $ra
label_30b8c4:
    if (ctx->pc == 0x30B8C4u) {
        ctx->pc = 0x30B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8C0u;
        // 0x30b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30B8C8u;
        goto label_fallthrough_0x30b8c0;
    }
    ctx->pc = 0x30B8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x30B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30B8C0u;
        // 0x30b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30B8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x30b8c0:
    ctx->pc = 0x30B8C8u;
}
