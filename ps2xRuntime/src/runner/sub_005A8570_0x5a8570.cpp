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

// Function: sub_005A8570
// Address: 0x5a8570 - 0x5a8780
void sub_005A8570_0x5a8570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A8570_0x5a8570");
#endif

    switch (ctx->pc) {
        case 0x5a85a0u: goto label_5a85a0;
        case 0x5a85acu: goto label_5a85ac;
        case 0x5a85f0u: goto label_5a85f0;
        case 0x5a8600u: goto label_5a8600;
        case 0x5a8624u: goto label_5a8624;
        case 0x5a862cu: goto label_5a862c;
        case 0x5a8640u: goto label_5a8640;
        case 0x5a864cu: goto label_5a864c;
        case 0x5a8654u: goto label_5a8654;
        case 0x5a866cu: goto label_5a866c;
        case 0x5a869cu: goto label_5a869c;
        case 0x5a86a4u: goto label_5a86a4;
        case 0x5a86acu: goto label_5a86ac;
        case 0x5a86bcu: goto label_5a86bc;
        case 0x5a86d8u: goto label_5a86d8;
        case 0x5a86fcu: goto label_5a86fc;
        case 0x5a870cu: goto label_5a870c;
        case 0x5a8714u: goto label_5a8714;
        case 0x5a8724u: goto label_5a8724;
        case 0x5a8734u: goto label_5a8734;
        case 0x5a8744u: goto label_5a8744;
        case 0x5a874cu: goto label_5a874c;
        default: break;
    }

    ctx->pc = 0x5a8570u;

    // 0x5a8570: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5a8570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5a8574: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5a8574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5a8578: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5a8578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5a857c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5a857cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5a8580: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5a8580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5a8584: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5a8584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5a8588: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5a8588u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5a858c: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5a858cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5a8590: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5a8590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5a8594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a8594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a8598: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5A8598u;
    SET_GPR_U32(ctx, 31, 0x5A85A0u);
    ctx->pc = 0x5A859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8598u;
    // 0x5a859c: 0x309400ff  andi        $s4, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5A8598u, 0x5A85A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A85A0u;
label_5a85a0:
    // 0x5a85a0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5a85a0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a85a4: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A85A4u;
    SET_GPR_U32(ctx, 31, 0x5A85ACu);
    ctx->pc = 0x5A85A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A85A4u;
    // 0x5a85a8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A85A4u, 0x5A85ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A85ACu;
label_5a85ac:
    // 0x5a85ac: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a85acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a85b0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x5a85b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x5a85b4: 0x8e102828  lw          $s0, 0x2828($s0)
    ctx->pc = 0x5a85b4u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x912828u));
    // 0x5a85b8: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a85b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a85bc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x5a85bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a85c0: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x5a85c0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a85c4: 0x2021821  addu        $v1, $s0, $v0
    ctx->pc = 0x5a85c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5a85c8: 0x24510004  addiu       $s1, $v0, 0x4
    ctx->pc = 0x5a85c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5a85cc: 0x8c72000c  lw          $s2, 0xC($v1)
    ctx->pc = 0x5a85ccu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x5a85d0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5a85d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a85d4: 0x2118021  addu        $s0, $s0, $s1
    ctx->pc = 0x5a85d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x5a85d8: 0x90460010  lbu         $a2, 0x10($v0)
    ctx->pc = 0x5a85d8u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x5a85dc: 0x2613003c  addiu       $s3, $s0, 0x3C
    ctx->pc = 0x5a85dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    // 0x5a85e0: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x5a85e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x5a85e4: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5a85e4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a85e8: 0xc169c2e  jal         func_5A70B8
    ctx->pc = 0x5A85E8u;
    SET_GPR_U32(ctx, 31, 0x5A85F0u);
    ctx->pc = 0x5A85ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A85E8u;
    // 0x5a85ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70B8u, 0x5A85E8u, 0x5A85F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A85F0u;
label_5a85f0:
    // 0x5a85f0: 0x2615002c  addiu       $s5, $s0, 0x2C
    ctx->pc = 0x5a85f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
    // 0x5a85f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5a85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a85f8: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A85F8u;
    SET_GPR_U32(ctx, 31, 0x5A8600u);
    ctx->pc = 0x5A85FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A85F8u;
    // 0x5a85fc: 0x26161604  addiu       $s6, $s0, 0x1604 (Delay Slot)
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), 5636));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A85F8u, 0x5A8600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8600u;
label_5a8600:
    // 0x5a8600: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x5a8600u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x5a8604: 0x8ce72828  lw          $a3, 0x2828($a3)
    ctx->pc = 0x5a8604u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8608: 0x280482d  daddu       $t1, $s4, $zero
    ctx->pc = 0x5a8608u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a860c: 0x8e651588  lw          $a1, 0x1588($s3)
    ctx->pc = 0x5a860cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5512)));
    // 0x5a8610: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x5a8610u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8614: 0x8ea60004  lw          $a2, 0x4($s5)
    ctx->pc = 0x5a8614u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x5a8618: 0xf13821  addu        $a3, $a3, $s1
    ctx->pc = 0x5a8618u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x5a861c: 0xc169c38  jal         func_5A70E0
    ctx->pc = 0x5A861Cu;
    SET_GPR_U32(ctx, 31, 0x5A8624u);
    ctx->pc = 0x5A8620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A861Cu;
    // 0x5a8620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70E0u, 0x5A861Cu, 0x5A8624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8624u;
label_5a8624:
    // 0x5a8624: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A8624u;
    SET_GPR_U32(ctx, 31, 0x5A862Cu);
    ctx->pc = 0x5A8628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8624u;
    // 0x5a8628: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A8624u, 0x5A862Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A862Cu;
label_5a862c:
    // 0x5a862c: 0x8e651550  lw          $a1, 0x1550($s3)
    ctx->pc = 0x5a862cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5456)));
    // 0x5a8630: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x5a8630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8634: 0x8ea60008  lw          $a2, 0x8($s5)
    ctx->pc = 0x5a8634u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 8)));
    // 0x5a8638: 0xc1bcc96  jal         func_6F3258
    ctx->pc = 0x5A8638u;
    SET_GPR_U32(ctx, 31, 0x5A8640u);
    ctx->pc = 0x5A863Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8638u;
    // 0x5a863c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3258u, 0x5A8638u, 0x5A8640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8640u;
label_5a8640:
    // 0x5a8640: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a8640u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8644: 0xc16b41e  jal         func_5AD078
    ctx->pc = 0x5A8644u;
    SET_GPR_U32(ctx, 31, 0x5A864Cu);
    ctx->pc = 0x5A8648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8644u;
    // 0x5a8648: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD078u, 0x5A8644u, 0x5A864Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A864Cu;
label_5a864c:
    // 0x5a864c: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x5A864Cu;
    SET_GPR_U32(ctx, 31, 0x5A8654u);
    ctx->pc = 0x5A8650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A864Cu;
    // 0x5a8650: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x5A864Cu, 0x5A8654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8654u;
label_5a8654:
    // 0x5a8654: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x5a8654u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a8658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a865c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a865cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8660: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a8660u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8664: 0xc1bcc54  jal         func_6F3150
    ctx->pc = 0x5A8664u;
    SET_GPR_U32(ctx, 31, 0x5A866Cu);
    ctx->pc = 0x5A8668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8664u;
    // 0x5a8668: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3150u, 0x5A8664u, 0x5A866Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A866Cu;
label_5a866c:
    // 0x5a866c: 0x8e621560  lw          $v0, 0x1560($s3)
    ctx->pc = 0x5a866cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 5472)));
    // 0x5a8670: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a8670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a8674: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A8674u;
    {
        const bool branch_taken_0x5a8674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a8674) {
            ctx->pc = 0x5A8678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A8674u;
            // 0x5a8678: 0xa260156b  sb          $zero, 0x156B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 5483), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A8694u;
            goto label_5a8694;
        }
    }
    ctx->pc = 0x5A867Cu;
    // 0x5a867c: 0x8ec201f4  lw          $v0, 0x1F4($s6)
    ctx->pc = 0x5a867cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 500)));
    // 0x5a8680: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a8680u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a8684: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A8684u;
    {
        const bool branch_taken_0x5a8684 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a8684) {
            ctx->pc = 0x5A8688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A8684u;
            // 0x5a8688: 0xa260156b  sb          $zero, 0x156B($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 5483), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A8694u;
            goto label_5a8694;
        }
    }
    ctx->pc = 0x5A868Cu;
    // 0x5a868c: 0x92a217f0  lbu         $v0, 0x17F0($s5)
    ctx->pc = 0x5a868cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 6128)));
    // 0x5a8690: 0xa262156b  sb          $v0, 0x156B($s3)
    ctx->pc = 0x5a8690u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5483), (uint8_t)GPR_U32(ctx, 2));
label_5a8694:
    // 0x5a8694: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A8694u;
    SET_GPR_U32(ctx, 31, 0x5A869Cu);
    ctx->pc = 0x5A8698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8694u;
    // 0x5a8698: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A8694u, 0x5A869Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A869Cu;
label_5a869c:
    // 0x5a869c: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A869Cu;
    SET_GPR_U32(ctx, 31, 0x5A86A4u);
    ctx->pc = 0x5A86A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A869Cu;
    // 0x5a86a0: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A869Cu, 0x5A86A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A86A4u;
label_5a86a4:
    // 0x5a86a4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A86A4u;
    SET_GPR_U32(ctx, 31, 0x5A86ACu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A86A4u, 0x5A86ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A86ACu;
label_5a86ac:
    // 0x5a86ac: 0x14540017  bne         $v0, $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x5A86ACu;
    {
        const bool branch_taken_0x5a86ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5a86ac) {
            ctx->pc = 0x5A870Cu;
            goto label_5a870c;
        }
    }
    ctx->pc = 0x5A86B4u;
    // 0x5a86b4: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x5A86B4u;
    SET_GPR_U32(ctx, 31, 0x5A86BCu);
    ctx->pc = 0x5A86B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A86B4u;
    // 0x5a86b8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x5A86B4u, 0x5A86BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A86BCu;
label_5a86bc:
    // 0x5a86bc: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5a86bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5a86c0: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5A86C0u;
    {
        const bool branch_taken_0x5a86c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A86C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A86C0u;
        // 0x5a86c4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a86c0) {
            ctx->pc = 0x5A870Cu;
            goto label_5a870c;
        }
    }
    ctx->pc = 0x5A86C8u;
    // 0x5a86c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A86C8u;
    {
        const bool branch_taken_0x5a86c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A86CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A86C8u;
        // 0x5a86cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a86c8) {
            ctx->pc = 0x5A86E0u;
            goto label_5a86e0;
        }
    }
    ctx->pc = 0x5A86D0u;
    // 0x5a86d0: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5A86D0u;
    SET_GPR_U32(ctx, 31, 0x5A86D8u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5A86D0u, 0x5A86D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A86D8u;
label_5a86d8:
    // 0x5a86d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A86D8u;
    {
        const bool branch_taken_0x5a86d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A86DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A86D8u;
        // 0x5a86dc: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a86d8) {
            ctx->pc = 0x5A86E4u;
            goto label_5a86e4;
        }
    }
    ctx->pc = 0x5A86E0u;
label_5a86e0:
    // 0x5a86e0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5a86e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5a86e4:
    // 0x5a86e4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A86E4u;
    {
        const bool branch_taken_0x5a86e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A86E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A86E4u;
        // 0x5a86e8: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a86e4) {
            ctx->pc = 0x5A870Cu;
            goto label_5a870c;
        }
    }
    ctx->pc = 0x5A86ECu;
    // 0x5a86ec: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A86ECu;
    {
        const bool branch_taken_0x5a86ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a86ec) {
            ctx->pc = 0x5A870Cu;
            goto label_5a870c;
        }
    }
    ctx->pc = 0x5A86F4u;
    // 0x5a86f4: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x5A86F4u;
    SET_GPR_U32(ctx, 31, 0x5A86FCu);
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x5A86F4u, 0x5A86FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A86FCu;
label_5a86fc:
    // 0x5a86fc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A86FCu;
    {
        const bool branch_taken_0x5a86fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A8700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A86FCu;
        // 0x5a8700: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a86fc) {
            ctx->pc = 0x5A870Cu;
            goto label_5a870c;
        }
    }
    ctx->pc = 0x5A8704u;
    // 0x5a8704: 0xc16cee4  jal         func_5B3B90
    ctx->pc = 0x5A8704u;
    SET_GPR_U32(ctx, 31, 0x5A870Cu);
    ctx->pc = 0x5A8708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8704u;
    // 0x5a8708: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3B90u, 0x5A8704u, 0x5A870Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A870Cu;
label_5a870c:
    // 0x5a870c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A870Cu;
    SET_GPR_U32(ctx, 31, 0x5A8714u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A870Cu, 0x5A8714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8714u;
label_5a8714:
    // 0x5a8714: 0x1682000f  bne         $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A8714u;
    {
        const bool branch_taken_0x5a8714 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A8718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8714u;
        // 0x5a8718: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8714) {
            ctx->pc = 0x5A8754u;
            goto label_5a8754;
        }
    }
    ctx->pc = 0x5A871Cu;
    // 0x5a871c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x5A871Cu;
    SET_GPR_U32(ctx, 31, 0x5A8724u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x5A871Cu, 0x5A8724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8724u;
label_5a8724:
    // 0x5a8724: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A8724u;
    {
        const bool branch_taken_0x5a8724 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A8728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8724u;
        // 0x5a8728: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8724) {
            ctx->pc = 0x5A8754u;
            goto label_5a8754;
        }
    }
    ctx->pc = 0x5A872Cu;
    // 0x5a872c: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5A872Cu;
    SET_GPR_U32(ctx, 31, 0x5A8734u);
    ctx->pc = 0x5A8730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A872Cu;
    // 0x5a8730: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5A872Cu, 0x5A8734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8734u;
label_5a8734:
    // 0x5a8734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a8734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8738: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a8738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a873c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5A873Cu;
    SET_GPR_U32(ctx, 31, 0x5A8744u);
    ctx->pc = 0x5A8740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A873Cu;
    // 0x5a8740: 0x24050005  addiu       $a1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5A873Cu, 0x5A8744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8744u;
label_5a8744:
    // 0x5a8744: 0xc154a1c  jal         func_552870
    ctx->pc = 0x5A8744u;
    SET_GPR_U32(ctx, 31, 0x5A874Cu);
    ctx->pc = 0x5A8748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8744u;
    // 0x5a8748: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552870u, 0x5A8744u, 0x5A874Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A874Cu;
label_5a874c:
    // 0x5a874c: 0xa20201fc  sb          $v0, 0x1FC($s0)
    ctx->pc = 0x5a874cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 508), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a8750: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5a8750u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5a8754:
    // 0x5a8754: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5a8754u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a8758: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5a8758u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a875c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5a875cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a8760: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5a8760u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a8764: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5a8764u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a8768: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5a8768u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a876c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5a876cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a8770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a8770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a8774: 0x3e00008  jr          $ra
    ctx->pc = 0x5A8774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A8778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8774u;
        // 0x5a8778: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A8774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A877Cu;
    // 0x5a877c: 0x0  nop
    ctx->pc = 0x5a877cu;
    // NOP
}
