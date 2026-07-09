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

// Function: FUN_0040a5b8
// Address: 0x40a5b8 - 0x40a6e0
void FUN_0040a5b8_0x40a5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040a5b8_0x40a5b8");
#endif

    switch (ctx->pc) {
        case 0x40a614u: goto label_40a614;
        case 0x40a62cu: goto label_40a62c;
        case 0x40a644u: goto label_40a644;
        case 0x40a65cu: goto label_40a65c;
        case 0x40a688u: goto label_40a688;
        case 0x40a6acu: goto label_40a6ac;
        case 0x40a6c4u: goto label_40a6c4;
        default: break;
    }

    ctx->pc = 0x40a5b8u;

    // 0x40a5b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40a5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40a5bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40a5bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40a5c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x40a5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x40a5c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x40a5c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a5c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40a5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40a5cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x40a5ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a5d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40a5d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40a5d4: 0xa2000600  sb          $zero, 0x600($s0)
    ctx->pc = 0x40a5d4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1536), (uint8_t)GPR_U32(ctx, 0));
    // 0x40a5d8: 0x8e020da8  lw          $v0, 0xDA8($s0)
    ctx->pc = 0x40a5d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3496)));
    // 0x40a5dc: 0x1642003a  bne         $s2, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x40A5DCu;
    {
        const bool branch_taken_0x40a5dc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A5DCu;
        // 0x40a5e0: 0x26020600  addiu       $v0, $s0, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a5dc) {
            ctx->pc = 0x40A6C8u;
            goto label_40a6c8;
        }
    }
    ctx->pc = 0x40A5E4u;
    // 0x40a5e4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x40a5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x40a5e8: 0x16420027  bne         $s2, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x40A5E8u;
    {
        const bool branch_taken_0x40a5e8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A5E8u;
        // 0x40a5ec: 0x26110600  addiu       $s1, $s0, 0x600 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 1536));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a5e8) {
            ctx->pc = 0x40A688u;
            goto label_40a688;
        }
    }
    ctx->pc = 0x40A5F0u;
    // 0x40a5f0: 0x8e030db0  lw          $v1, 0xDB0($s0)
    ctx->pc = 0x40a5f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3504)));
    // 0x40a5f4: 0x1460001b  bnez        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x40A5F4u;
    {
        const bool branch_taken_0x40a5f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x40A5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A5F4u;
        // 0x40a5f8: 0x3c022d61  lui         $v0, 0x2D61 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)11617 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a5f4) {
            ctx->pc = 0x40A664u;
            goto label_40a664;
        }
    }
    ctx->pc = 0x40A5FCu;
    // 0x40a5fc: 0x8e070db8  lw          $a3, 0xDB8($s0)
    ctx->pc = 0x40a5fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3512)));
    // 0x40a600: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40a600u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40a604: 0x24c63638  addiu       $a2, $a2, 0x3638
    ctx->pc = 0x40a604u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13880));
    // 0x40a608: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a60c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x40A60Cu;
    SET_GPR_U32(ctx, 31, 0x40A614u);
    ctx->pc = 0x40A610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A60Cu;
    // 0x40a610: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x40A60Cu, 0x40A614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A614u;
label_40a614:
    // 0x40a614: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40a614u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40a618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a61c: 0x24c63640  addiu       $a2, $a2, 0x3640
    ctx->pc = 0x40a61cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13888));
    // 0x40a620: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x40a620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40a624: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x40A624u;
    SET_GPR_U32(ctx, 31, 0x40A62Cu);
    ctx->pc = 0x40A628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A624u;
    // 0x40a628: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x40A624u, 0x40A62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A62Cu;
label_40a62c:
    // 0x40a62c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40a62cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40a630: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a634: 0x24c63648  addiu       $a2, $a2, 0x3648
    ctx->pc = 0x40a634u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13896));
    // 0x40a638: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x40a638u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40a63c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40A63Cu;
    SET_GPR_U32(ctx, 31, 0x40A644u);
    ctx->pc = 0x40A640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A63Cu;
    // 0x40a640: 0x260707d0  addiu       $a3, $s0, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40A63Cu, 0x40A644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A644u;
label_40a644:
    // 0x40a644: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40a644u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40a648: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a64c: 0x24c63650  addiu       $a2, $a2, 0x3650
    ctx->pc = 0x40a64cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13904));
    // 0x40a650: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x40a650u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40a654: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40A654u;
    SET_GPR_U32(ctx, 31, 0x40A65Cu);
    ctx->pc = 0x40A658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A654u;
    // 0x40a658: 0x260707e4  addiu       $a3, $s0, 0x7E4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40A654u, 0x40A65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A65Cu;
label_40a65c:
    // 0x40a65c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x40A65Cu;
    {
        const bool branch_taken_0x40a65c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40A660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A65Cu;
        // 0x40a660: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a65c) {
            ctx->pc = 0x40A68Cu;
            goto label_40a68c;
        }
    }
    ctx->pc = 0x40A664u;
label_40a664:
    // 0x40a664: 0x34427468  ori         $v0, $v0, 0x7468
    ctx->pc = 0x40a664u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29800);
    // 0x40a668: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40A668u;
    {
        const bool branch_taken_0x40a668 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A668u;
        // 0x40a66c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a668) {
            ctx->pc = 0x40A68Cu;
            goto label_40a68c;
        }
    }
    ctx->pc = 0x40A670u;
    // 0x40a670: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40a670u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40a674: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a678: 0x24c63658  addiu       $a2, $a2, 0x3658
    ctx->pc = 0x40a678u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13912));
    // 0x40a67c: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x40a67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40a680: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40A680u;
    SET_GPR_U32(ctx, 31, 0x40A688u);
    ctx->pc = 0x40A684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A680u;
    // 0x40a684: 0x26070700  addiu       $a3, $s0, 0x700 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 1792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40A680u, 0x40A688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A688u;
label_40a688:
    // 0x40a688: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x40a688u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_40a68c:
    // 0x40a68c: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x40A68Cu;
    {
        const bool branch_taken_0x40a68c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x40A690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A68Cu;
        // 0x40a690: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40a68c) {
            ctx->pc = 0x40A6C8u;
            goto label_40a6c8;
        }
    }
    ctx->pc = 0x40A694u;
    // 0x40a694: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40a694u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40a698: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a69c: 0x24c63648  addiu       $a2, $a2, 0x3648
    ctx->pc = 0x40a69cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13896));
    // 0x40a6a0: 0x24050100  addiu       $a1, $zero, 0x100
    ctx->pc = 0x40a6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x40a6a4: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40A6A4u;
    SET_GPR_U32(ctx, 31, 0x40A6ACu);
    ctx->pc = 0x40A6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A6A4u;
    // 0x40a6a8: 0x260707d0  addiu       $a3, $s0, 0x7D0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40A6A4u, 0x40A6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A6ACu;
label_40a6ac:
    // 0x40a6ac: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40a6acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40a6b0: 0x260707e4  addiu       $a3, $s0, 0x7E4
    ctx->pc = 0x40a6b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 2020));
    // 0x40a6b4: 0x24c63650  addiu       $a2, $a2, 0x3650
    ctx->pc = 0x40a6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13904));
    // 0x40a6b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40a6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40a6bc: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x40A6BCu;
    SET_GPR_U32(ctx, 31, 0x40A6C4u);
    ctx->pc = 0x40A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40A6BCu;
    // 0x40a6c0: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x40A6BCu, 0x40A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40A6C4u;
label_40a6c4:
    // 0x40a6c4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x40a6c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_40a6c8:
    // 0x40a6c8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40a6c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40a6cc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40a6ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40a6d0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x40a6d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40a6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40a6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40a6d8: 0x3e00008  jr          $ra
    ctx->pc = 0x40A6D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40A6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40A6D8u;
        // 0x40a6dc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40A6D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40A6E0u;
}
