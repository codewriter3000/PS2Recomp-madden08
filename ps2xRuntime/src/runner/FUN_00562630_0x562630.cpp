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

// Function: FUN_00562630
// Address: 0x562630 - 0x562718
void FUN_00562630_0x562630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00562630_0x562630");
#endif

    switch (ctx->pc) {
        case 0x562648u: goto label_562648;
        case 0x562664u: goto label_562664;
        case 0x56268cu: goto label_56268c;
        case 0x5626b4u: goto label_5626b4;
        case 0x5626c8u: goto label_5626c8;
        case 0x5626d0u: goto label_5626d0;
        case 0x562700u: goto label_562700;
        case 0x562708u: goto label_562708;
        default: break;
    }

    ctx->pc = 0x562630u;

    // 0x562630: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x562630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x562634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x562634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x562638: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x562638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x56263c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56263cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562640: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x562640u;
    SET_GPR_U32(ctx, 31, 0x562648u);
    ctx->pc = 0x562644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562640u;
    // 0x562644: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x562640u, 0x562648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562648u;
label_562648:
    // 0x562648: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56264c: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x56264cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562650: 0x9062001a  lbu         $v0, 0x1A($v1)
    ctx->pc = 0x562650u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x562654: 0x50500009  beql        $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x562654u;
    {
        const bool branch_taken_0x562654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x562654) {
            ctx->pc = 0x562658u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x562654u;
            // 0x562658: 0x90620018  lbu         $v0, 0x18($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56267Cu;
            goto label_56267c;
        }
    }
    ctx->pc = 0x56265Cu;
    // 0x56265c: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x56265Cu;
    SET_GPR_U32(ctx, 31, 0x562664u);
    ctx->pc = 0x562660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56265Cu;
    // 0x562660: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x56265Cu, 0x562664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562664u;
label_562664:
    // 0x562664: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x562664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562668: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562668u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x56266c: 0xa050001a  sb          $s0, 0x1A($v0)
    ctx->pc = 0x56266cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 16));
    // 0x562670: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562670u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562674: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562674u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562678: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x562678u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_56267c:
    // 0x56267c: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x56267Cu;
    {
        const bool branch_taken_0x56267c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x562680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56267Cu;
        // 0x562680: 0x8f83501c  lw          $v1, 0x501C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20508)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56267c) {
            ctx->pc = 0x5626A0u;
            goto label_5626a0;
        }
    }
    ctx->pc = 0x562684u;
    // 0x562684: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x562684u;
    SET_GPR_U32(ctx, 31, 0x56268Cu);
    ctx->pc = 0x562688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562684u;
    // 0x562688: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x562684u, 0x56268Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56268Cu;
label_56268c:
    // 0x56268c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x56268cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x562690: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x562690u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562694: 0xa0500018  sb          $s0, 0x18($v0)
    ctx->pc = 0x562694u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 24), (uint8_t)GPR_U32(ctx, 16));
    // 0x562698: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562698u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x56269c: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x56269cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
label_5626a0:
    // 0x5626a0: 0x90620019  lbu         $v0, 0x19($v1)
    ctx->pc = 0x5626a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x5626a4: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5626A4u;
    {
        const bool branch_taken_0x5626a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x5626a4) {
            ctx->pc = 0x5626C0u;
            goto label_5626c0;
        }
    }
    ctx->pc = 0x5626ACu;
    // 0x5626ac: 0xc129692  jal         func_4A5A48
    ctx->pc = 0x5626ACu;
    SET_GPR_U32(ctx, 31, 0x5626B4u);
    ctx->pc = 0x5626B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5626ACu;
    // 0x5626b0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A5A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A5A48u, 0x5626ACu, 0x5626B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5626B4u;
label_5626b4:
    // 0x5626b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5626b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5626b8: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x5626b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5626bc: 0xa0500019  sb          $s0, 0x19($v0)
    ctx->pc = 0x5626bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 25), (uint8_t)GPR_U32(ctx, 16));
label_5626c0:
    // 0x5626c0: 0xc158924  jal         func_562490
    ctx->pc = 0x5626C0u;
    SET_GPR_U32(ctx, 31, 0x5626C8u);
    ctx->pc = 0x562490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562490u, 0x5626C0u, 0x5626C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5626C8u;
label_5626c8:
    // 0x5626c8: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5626C8u;
    SET_GPR_U32(ctx, 31, 0x5626D0u);
    ctx->pc = 0x5626CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5626C8u;
    // 0x5626cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5626C8u, 0x5626D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5626D0u;
label_5626d0:
    // 0x5626d0: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x5626d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5626d4: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x5626D4u;
    {
        const bool branch_taken_0x5626d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x5626d4) {
            ctx->pc = 0x562700u;
            goto label_562700;
        }
    }
    ctx->pc = 0x5626DCu;
    // 0x5626dc: 0x3c014234  lui         $at, 0x4234
    ctx->pc = 0x5626dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16948 << 16));
    // 0x5626e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5626e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5626e4: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5626e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5626e8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5626e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5626ec: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x5626ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x5626f0: 0x3c01437a  lui         $at, 0x437A
    ctx->pc = 0x5626f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17274 << 16));
    // 0x5626f4: 0x44817800  mtc1        $at, $f15
    ctx->pc = 0x5626f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[15], &bits, sizeof(bits)); }
    // 0x5626f8: 0xc1fd2b4  jal         func_7F4AD0
    ctx->pc = 0x5626F8u;
    SET_GPR_U32(ctx, 31, 0x562700u);
    ctx->pc = 0x5626FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5626F8u;
    // 0x5626fc: 0xc48d00d4  lwc1        $f13, 0xD4($a0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 212)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AD0u, 0x5626F8u, 0x562700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562700u;
label_562700:
    // 0x562700: 0xc158da8  jal         func_5636A0
    ctx->pc = 0x562700u;
    SET_GPR_U32(ctx, 31, 0x562708u);
    ctx->pc = 0x5636A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5636A0u, 0x562700u, 0x562708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562708u;
label_562708:
    // 0x562708: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x562708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56270c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56270cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x562710: 0x3e00008  jr          $ra
    ctx->pc = 0x562710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x562710u;
        // 0x562714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x562710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562718u;
}
