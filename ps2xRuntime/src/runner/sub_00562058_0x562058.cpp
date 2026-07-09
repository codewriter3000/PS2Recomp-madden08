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

// Function: sub_00562058
// Address: 0x562058 - 0x562178
void sub_00562058_0x562058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562058_0x562058");
#endif

    switch (ctx->pc) {
        case 0x562068u: goto label_562068;
        case 0x562078u: goto label_562078;
        case 0x562080u: goto label_562080;
        case 0x562088u: goto label_562088;
        case 0x5620c4u: goto label_5620c4;
        case 0x5620d8u: goto label_5620d8;
        case 0x5620e8u: goto label_5620e8;
        case 0x5620f8u: goto label_5620f8;
        case 0x562100u: goto label_562100;
        case 0x562108u: goto label_562108;
        case 0x56211cu: goto label_56211c;
        case 0x562124u: goto label_562124;
        case 0x562168u: goto label_562168;
        default: break;
    }

    ctx->pc = 0x562058u;

    // 0x562058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x562058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x56205c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56205cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x562060: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x562060u;
    SET_GPR_U32(ctx, 31, 0x562068u);
    ctx->pc = 0x562064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562060u;
    // 0x562064: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x562060u, 0x562068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562068u;
label_562068:
    // 0x562068: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x562068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x56206c: 0x8c842780  lw          $a0, 0x2780($a0)
    ctx->pc = 0x56206cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912780u));
    // 0x562070: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x562070u;
    SET_GPR_U32(ctx, 31, 0x562078u);
    ctx->pc = 0x562074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562070u;
    // 0x562074: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x562070u, 0x562078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562078u;
label_562078:
    // 0x562078: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x562078u;
    SET_GPR_U32(ctx, 31, 0x562080u);
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x562078u, 0x562080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562080u;
label_562080:
    // 0x562080: 0xc158d98  jal         func_563660
    ctx->pc = 0x562080u;
    SET_GPR_U32(ctx, 31, 0x562088u);
    ctx->pc = 0x563660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563660u, 0x562080u, 0x562088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562088u;
label_562088:
    // 0x562088: 0x93829019  lbu         $v0, -0x6FE7($gp)
    ctx->pc = 0x562088u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x56208c: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x56208cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x562090: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x562090u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x562094: 0x8cc6278c  lw          $a2, 0x278C($a2)
    ctx->pc = 0x562094u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562098: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x562098u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x56209c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x56209cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5620a0: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x5620a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x5620a4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5620a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5620a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5620a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5620ac: 0x10650003  beq         $v1, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5620ACu;
    {
        const bool branch_taken_0x5620ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x5620B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5620ACu;
        // 0x5620b0: 0x8f82cd9c  lw          $v0, -0x3264($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5620ac) {
            ctx->pc = 0x5620BCu;
            goto label_5620bc;
        }
    }
    ctx->pc = 0x5620B4u;
    // 0x5620b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5620B4u;
    {
        const bool branch_taken_0x5620b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5620B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5620B4u;
        // 0x5620b8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5620b4) {
            ctx->pc = 0x5620CCu;
            goto label_5620cc;
        }
    }
    ctx->pc = 0x5620BCu;
label_5620bc:
    // 0x5620bc: 0xc158c5c  jal         func_563170
    ctx->pc = 0x5620BCu;
    SET_GPR_U32(ctx, 31, 0x5620C4u);
    ctx->pc = 0x563170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x563170u, 0x5620BCu, 0x5620C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5620C4u;
label_5620c4:
    // 0x5620c4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x5620C4u;
    {
        const bool branch_taken_0x5620c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5620C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5620C4u;
        // 0x5620c8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5620c4) {
            ctx->pc = 0x56216Cu;
            goto label_56216c;
        }
    }
    ctx->pc = 0x5620CCu;
label_5620cc:
    // 0x5620cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5620ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5620d0: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x5620D0u;
    SET_GPR_U32(ctx, 31, 0x5620D8u);
    ctx->pc = 0x5620D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5620D0u;
    // 0x5620d4: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x5620D0u, 0x5620D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5620D8u;
label_5620d8:
    // 0x5620d8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5620d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5620dc: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x5620dcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5620e0: 0xc158be0  jal         func_562F80
    ctx->pc = 0x5620E0u;
    SET_GPR_U32(ctx, 31, 0x5620E8u);
    ctx->pc = 0x5620E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5620E0u;
    // 0x5620e4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562F80u, 0x5620E0u, 0x5620E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5620E8u;
label_5620e8:
    // 0x5620e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5620e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5620ec: 0x8c42278c  lw          $v0, 0x278C($v0)
    ctx->pc = 0x5620ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91278Cu));
    // 0x5620f0: 0xc158bc4  jal         func_562F10
    ctx->pc = 0x5620F0u;
    SET_GPR_U32(ctx, 31, 0x5620F8u);
    ctx->pc = 0x5620F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5620F0u;
    // 0x5620f4: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x562F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x562F10u, 0x5620F0u, 0x5620F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5620F8u;
label_5620f8:
    // 0x5620f8: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5620F8u;
    SET_GPR_U32(ctx, 31, 0x562100u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5620F8u, 0x562100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562100u;
label_562100:
    // 0x562100: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x562100u;
    SET_GPR_U32(ctx, 31, 0x562108u);
    ctx->pc = 0x562104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562100u;
    // 0x562104: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x562100u, 0x562108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562108u;
label_562108:
    // 0x562108: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x562108u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x56210c: 0x2404fffe  addiu       $a0, $zero, -0x2
    ctx->pc = 0x56210cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x562110: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x562110u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x562114: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x562114u;
    SET_GPR_U32(ctx, 31, 0x56211Cu);
    ctx->pc = 0x562118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562114u;
    // 0x562118: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x562114u, 0x56211Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56211Cu;
label_56211c:
    // 0x56211c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x56211Cu;
    SET_GPR_U32(ctx, 31, 0x562124u);
    ctx->pc = 0x562120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56211Cu;
    // 0x562120: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x56211Cu, 0x562124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562124u;
label_562124:
    // 0x562124: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x562124u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x562128: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x562128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x56212c: 0x8c84278c  lw          $a0, 0x278C($a0)
    ctx->pc = 0x56212cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562130: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x562130u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x562134: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x562134u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x562138: 0x90820019  lbu         $v0, 0x19($a0)
    ctx->pc = 0x562138u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 25)));
    // 0x56213c: 0xa0820018  sb          $v0, 0x18($a0)
    ctx->pc = 0x56213cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 24), (uint8_t)GPR_U32(ctx, 2));
    // 0x562140: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x562140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x562144: 0x8c63278c  lw          $v1, 0x278C($v1)
    ctx->pc = 0x562144u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562148: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x562148u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x56214c: 0xa062001a  sb          $v0, 0x1A($v1)
    ctx->pc = 0x56214cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 2));
    // 0x562150: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x562150u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x562154: 0x8cc6278c  lw          $a2, 0x278C($a2)
    ctx->pc = 0x562154u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x91278Cu));
    // 0x562158: 0x93859019  lbu         $a1, -0x6FE7($gp)
    ctx->pc = 0x562158u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294938649)));
    // 0x56215c: 0x8cc40008  lw          $a0, 0x8($a2)
    ctx->pc = 0x56215cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x562160: 0xc158778  jal         func_561DE0
    ctx->pc = 0x562160u;
    SET_GPR_U32(ctx, 31, 0x562168u);
    ctx->pc = 0x562164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x562160u;
    // 0x562164: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x561DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561DE0u, 0x562160u, 0x562168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x562168u;
label_562168:
    // 0x562168: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x562168u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_56216c:
    // 0x56216c: 0x3e00008  jr          $ra
    ctx->pc = 0x56216Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x562170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56216Cu;
        // 0x562170: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56216Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x562174u;
    // 0x562174: 0x0  nop
    ctx->pc = 0x562174u;
    // NOP
}
