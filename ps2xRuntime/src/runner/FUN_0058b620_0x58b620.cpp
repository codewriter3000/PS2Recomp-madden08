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

// Function: FUN_0058b620
// Address: 0x58b620 - 0x58b7a8
void FUN_0058b620_0x58b620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058b620_0x58b620");
#endif

    switch (ctx->pc) {
        case 0x58b654u: goto label_58b654;
        case 0x58b664u: goto label_58b664;
        case 0x58b66cu: goto label_58b66c;
        case 0x58b67cu: goto label_58b67c;
        case 0x58b684u: goto label_58b684;
        case 0x58b694u: goto label_58b694;
        case 0x58b69cu: goto label_58b69c;
        case 0x58b6acu: goto label_58b6ac;
        case 0x58b6b4u: goto label_58b6b4;
        case 0x58b6ccu: goto label_58b6cc;
        case 0x58b6dcu: goto label_58b6dc;
        case 0x58b6e4u: goto label_58b6e4;
        case 0x58b6ecu: goto label_58b6ec;
        case 0x58b724u: goto label_58b724;
        case 0x58b738u: goto label_58b738;
        case 0x58b748u: goto label_58b748;
        case 0x58b760u: goto label_58b760;
        default: break;
    }

    ctx->pc = 0x58b620u;

    // 0x58b620: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x58b620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x58b624: 0x24060058  addiu       $a2, $zero, 0x58
    ctx->pc = 0x58b624u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x58b628: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x58b628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x58b62c: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x58b62cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x58b630: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x58b630u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x58b634: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x58b634u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b638: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x58b638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x58b63c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x58b63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b640: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x58b640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x58b644: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x58b644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x58b648: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x58b648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x58b64c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x58B64Cu;
    SET_GPR_U32(ctx, 31, 0x58B654u);
    ctx->pc = 0x58B650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B64Cu;
    // 0x58b650: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x58B64Cu, 0x58B654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B654u;
label_58b654:
    // 0x58b654: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x58b654u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b658: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58b658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b65c: 0xc162c06  jal         func_58B018
    ctx->pc = 0x58B65Cu;
    SET_GPR_U32(ctx, 31, 0x58B664u);
    ctx->pc = 0x58B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B65Cu;
    // 0x58b660: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B018u, 0x58B65Cu, 0x58B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B664u;
label_58b664:
    // 0x58b664: 0xc1534b2  jal         func_54D2C8
    ctx->pc = 0x58B664u;
    SET_GPR_U32(ctx, 31, 0x58B66Cu);
    ctx->pc = 0x58B668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B664u;
    // 0x58b668: 0xa791504e  sh          $s1, 0x504E($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 20558), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54D2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D2C8u, 0x58B664u, 0x58B66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B66Cu;
label_58b66c:
    // 0x58b66c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x58b66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x58b670: 0x24a56660  addiu       $a1, $a1, 0x6660
    ctx->pc = 0x58b670u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26208));
    // 0x58b674: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x58B674u;
    SET_GPR_U32(ctx, 31, 0x58B67Cu);
    ctx->pc = 0x58B678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B674u;
    // 0x58b678: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x58B674u, 0x58B67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B67Cu;
label_58b67c:
    // 0x58b67c: 0xc12bac0  jal         func_4AEB00
    ctx->pc = 0x58B67Cu;
    SET_GPR_U32(ctx, 31, 0x58B684u);
    ctx->pc = 0x4AEB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEB00u, 0x58B67Cu, 0x58B684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B684u;
label_58b684:
    // 0x58b684: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x58b684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x58b688: 0x24a56308  addiu       $a1, $a1, 0x6308
    ctx->pc = 0x58b688u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25352));
    // 0x58b68c: 0xc1ea7e0  jal         func_7A9F80
    ctx->pc = 0x58B68Cu;
    SET_GPR_U32(ctx, 31, 0x58B694u);
    ctx->pc = 0x58B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B68Cu;
    // 0x58b690: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9F80u, 0x58B68Cu, 0x58B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B694u;
label_58b694:
    // 0x58b694: 0xc146fa4  jal         func_51BE90
    ctx->pc = 0x58B694u;
    SET_GPR_U32(ctx, 31, 0x58B69Cu);
    ctx->pc = 0x58B698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B694u;
    // 0x58b698: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BE90u, 0x58B694u, 0x58B69Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B69Cu;
label_58b69c:
    // 0x58b69c: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x58b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x58b6a0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x58b6a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b6a4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x58B6A4u;
    SET_GPR_U32(ctx, 31, 0x58B6ACu);
    ctx->pc = 0x58B6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B6A4u;
    // 0x58b6a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x58B6A4u, 0x58B6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B6ACu;
label_58b6ac:
    // 0x58b6ac: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x58B6ACu;
    SET_GPR_U32(ctx, 31, 0x58B6B4u);
    ctx->pc = 0x58B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B6ACu;
    // 0x58b6b0: 0xaf829648  sw          $v0, -0x69B8($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x58B6ACu, 0x58B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B6B4u;
label_58b6b4:
    // 0x58b6b4: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x58b6b4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b6b8: 0x8f829648  lw          $v0, -0x69B8($gp)
    ctx->pc = 0x58b6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
    // 0x58b6bc: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x58B6BCu;
    {
        const bool branch_taken_0x58b6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B6BCu;
        // 0x58b6c0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b6bc) {
            ctx->pc = 0x58B788u;
            goto label_58b788;
        }
    }
    ctx->pc = 0x58B6C4u;
    // 0x58b6c4: 0xc162e1c  jal         func_58B870
    ctx->pc = 0x58B6C4u;
    SET_GPR_U32(ctx, 31, 0x58B6CCu);
    ctx->pc = 0x58B6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B6C4u;
    // 0x58b6c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B870u, 0x58B6C4u, 0x58B6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B6CCu;
label_58b6cc:
    // 0x58b6cc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x58b6ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x58b6d0: 0x8ca527ec  lw          $a1, 0x27EC($a1)
    ctx->pc = 0x58b6d0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x9127ECu));
    // 0x58b6d4: 0xc1ec2f4  jal         func_7B0BD0
    ctx->pc = 0x58B6D4u;
    SET_GPR_U32(ctx, 31, 0x58B6DCu);
    ctx->pc = 0x58B6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B6D4u;
    // 0x58b6d8: 0x8f845078  lw          $a0, 0x5078($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20600)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0BD0u, 0x58B6D4u, 0x58B6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B6DCu;
label_58b6dc:
    // 0x58b6dc: 0xc162400  jal         func_589000
    ctx->pc = 0x58B6DCu;
    SET_GPR_U32(ctx, 31, 0x58B6E4u);
    ctx->pc = 0x589000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589000u, 0x58B6DCu, 0x58B6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B6E4u;
label_58b6e4:
    // 0x58b6e4: 0xc162e42  jal         func_58B908
    ctx->pc = 0x58B6E4u;
    SET_GPR_U32(ctx, 31, 0x58B6ECu);
    ctx->pc = 0x58B6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B6E4u;
    // 0x58b6e8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58B908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58B908u, 0x58B6E4u, 0x58B6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B6ECu;
label_58b6ec:
    // 0x58b6ec: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x58b6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x58b6f0: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x58b6f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x58b6f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58b6f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58b6f8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x58b6f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x58b6fc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x58b6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58b700: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x58b700u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x58b704: 0x24848530  addiu       $a0, $a0, -0x7AD0
    ctx->pc = 0x58b704u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935856));
    // 0x58b708: 0xa7a50044  sh          $a1, 0x44($sp)
    ctx->pc = 0x58b708u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 5));
    // 0x58b70c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x58b70cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x58b710: 0xa3a30042  sb          $v1, 0x42($sp)
    ctx->pc = 0x58b710u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 66), (uint8_t)GPR_U32(ctx, 3));
    // 0x58b714: 0xe7a00050  swc1        $f0, 0x50($sp)
    ctx->pc = 0x58b714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x58b718: 0xe7a0004c  swc1        $f0, 0x4C($sp)
    ctx->pc = 0x58b718u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 76), bits); }
    // 0x58b71c: 0xc1c26f6  jal         func_709BD8
    ctx->pc = 0x58B71Cu;
    SET_GPR_U32(ctx, 31, 0x58B724u);
    ctx->pc = 0x58B720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B71Cu;
    // 0x58b720: 0xafa00048  sw          $zero, 0x48($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709BD8u, 0x58B71Cu, 0x58B724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B724u;
label_58b724:
    // 0x58b724: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x58b724u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x58b728: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x58b728u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x58b72c: 0x24c627e8  addiu       $a2, $a2, 0x27E8
    ctx->pc = 0x58b72cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10216));
    // 0x58b730: 0xc162bd4  jal         func_58AF50
    ctx->pc = 0x58B730u;
    SET_GPR_U32(ctx, 31, 0x58B738u);
    ctx->pc = 0x58B734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B730u;
    // 0x58b734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AF50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AF50u, 0x58B730u, 0x58B738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B738u;
label_58b738:
    // 0x58b738: 0x12200012  beqz        $s1, . + 4 + (0x12 << 2)
    ctx->pc = 0x58B738u;
    {
        const bool branch_taken_0x58b738 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B738u;
        // 0x58b73c: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b738) {
            ctx->pc = 0x58B784u;
            goto label_58b784;
        }
    }
    ctx->pc = 0x58B740u;
    // 0x58b740: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x58b740u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x58b744: 0x0  nop
    ctx->pc = 0x58b744u;
    // NOP
label_58b748:
    // 0x58b748: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x58b748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b74c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x58b74cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x58b750: 0xa3b30000  sb          $s3, 0x0($sp)
    ctx->pc = 0x58b750u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x58b754: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58b754u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b758: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x58B758u;
    SET_GPR_U32(ctx, 31, 0x58B760u);
    ctx->pc = 0x58B75Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B758u;
    // 0x58b75c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x58B758u, 0x58B760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B760u;
label_58b760:
    // 0x58b760: 0x8f849648  lw          $a0, -0x69B8($gp)
    ctx->pc = 0x58b760u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940232)));
    // 0x58b764: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x58b764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x58b768: 0x26050001  addiu       $a1, $s0, 0x1
    ctx->pc = 0x58b768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x58b76c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x58b76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x58b770: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x58b770u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x58b774: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x58b774u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x58b778: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x58b778u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x58b77c: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x58B77Cu;
    {
        const bool branch_taken_0x58b77c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58b77c) {
            ctx->pc = 0x58B780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58B77Cu;
            // 0x58b780: 0xa3b00001  sb          $s0, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58B748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_58b748;
        }
    }
    ctx->pc = 0x58B784u;
label_58b784:
    // 0x58b784: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x58b784u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_58b788:
    // 0x58b788: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x58b788u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x58b78c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x58b78cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x58b790: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x58b790u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x58b794: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x58b794u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x58b798: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x58b798u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x58b79c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x58b79cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58b7a0: 0x3e00008  jr          $ra
    ctx->pc = 0x58B7A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B7A0u;
        // 0x58b7a4: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B7A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B7A8u;
}
