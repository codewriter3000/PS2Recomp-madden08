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

// Function: sub_0047E140
// Address: 0x47e140 - 0x47e258
void sub_0047E140_0x47e140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047E140_0x47e140");
#endif

    switch (ctx->pc) {
        case 0x47e1acu: goto label_47e1ac;
        case 0x47e1ccu: goto label_47e1cc;
        case 0x47e1ecu: goto label_47e1ec;
        case 0x47e200u: goto label_47e200;
        case 0x47e208u: goto label_47e208;
        case 0x47e228u: goto label_47e228;
        default: break;
    }

    ctx->pc = 0x47e140u;

    // 0x47e140: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47e140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47e144: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47e144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e148: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47e148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47e14c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47e14cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47e150: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x47e150u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47e154: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x47e154u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47e158: 0x80627d7c  lb          $v0, 0x7D7C($v1)
    ctx->pc = 0x47e158u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32124)));
    // 0x47e15c: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x47E15Cu;
    {
        const bool branch_taken_0x47e15c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47e15c) {
            ctx->pc = 0x47E160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E15Cu;
            // 0x47e160: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E248u;
            goto label_47e248;
        }
    }
    ctx->pc = 0x47E164u;
    // 0x47e164: 0x90627d7d  lbu         $v0, 0x7D7D($v1)
    ctx->pc = 0x47e164u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 32125)));
    // 0x47e168: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47e168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47e16c: 0xa0627d7d  sb          $v0, 0x7D7D($v1)
    ctx->pc = 0x47e16cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 32125), (uint8_t)GPR_U32(ctx, 2));
    // 0x47e170: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47e170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e174: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x47e174u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47e178: 0x80627d7d  lb          $v0, 0x7D7D($v1)
    ctx->pc = 0x47e178u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 32125)));
    // 0x47e17c: 0x2842000e  slti        $v0, $v0, 0xE
    ctx->pc = 0x47e17cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)14) ? 1 : 0);
    // 0x47e180: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x47E180u;
    {
        const bool branch_taken_0x47e180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47e180) {
            ctx->pc = 0x47E184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E180u;
            // 0x47e184: 0xa0607d7d  sb          $zero, 0x7D7D($v1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 3), 32125), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E188u;
            goto label_47e188;
        }
    }
    ctx->pc = 0x47E188u;
label_47e188:
    // 0x47e188: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47e188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e18c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x47e18cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x47e190: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x47e190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47e194: 0x80437d7d  lb          $v1, 0x7D7D($v0)
    ctx->pc = 0x47e194u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 32125)));
    // 0x47e198: 0x54640016  bnel        $v1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x47E198u;
    {
        const bool branch_taken_0x47e198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x47e198) {
            ctx->pc = 0x47E19Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E198u;
            // 0x47e19c: 0x90447d44  lbu         $a0, 0x7D44($v0) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32068)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E1F4u;
            goto label_47e1f4;
        }
    }
    ctx->pc = 0x47E1A0u;
    // 0x47e1a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47e1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e1a4: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x47E1A4u;
    SET_GPR_U32(ctx, 31, 0x47E1ACu);
    ctx->pc = 0x47E1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E1A4u;
    // 0x47e1a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x47E1A4u, 0x47E1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E1ACu;
label_47e1ac:
    // 0x47e1ac: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47e1acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e1b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x47e1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x47e1b4: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x47e1b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x47e1b8: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47e1b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47e1bc: 0x8c827d44  lw          $v0, 0x7D44($a0)
    ctx->pc = 0x47e1bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32068)));
    // 0x47e1c0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47e1c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47e1c4: 0xc11f47c  jal         func_47D1F0
    ctx->pc = 0x47E1C4u;
    SET_GPR_U32(ctx, 31, 0x47E1CCu);
    ctx->pc = 0x47E1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E1C4u;
    // 0x47e1c8: 0xac827d44  sw          $v0, 0x7D44($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 32068), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1F0u, 0x47E1C4u, 0x47E1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E1CCu;
label_47e1cc:
    // 0x47e1cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47E1CCu;
    {
        const bool branch_taken_0x47e1cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E1CCu;
        // 0x47e1d0: 0x8f838378  lw          $v1, -0x7C88($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e1cc) {
            ctx->pc = 0x47E1E4u;
            goto label_47e1e4;
        }
    }
    ctx->pc = 0x47E1D4u;
    // 0x47e1d4: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x47e1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47e1d8: 0x8c627d44  lw          $v0, 0x7D44($v1)
    ctx->pc = 0x47e1d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32068)));
    // 0x47e1dc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x47e1dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x47e1e0: 0xac627d44  sw          $v0, 0x7D44($v1)
    ctx->pc = 0x47e1e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32068), GPR_U32(ctx, 2));
label_47e1e4:
    // 0x47e1e4: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47E1E4u;
    SET_GPR_U32(ctx, 31, 0x47E1ECu);
    ctx->pc = 0x47E1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E1E4u;
    // 0x47e1e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47E1E4u, 0x47E1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E1ECu;
label_47e1ec:
    // 0x47e1ec: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x47E1ECu;
    {
        const bool branch_taken_0x47e1ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47E1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E1ECu;
        // 0x47e1f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47e1ec) {
            ctx->pc = 0x47E248u;
            goto label_47e248;
        }
    }
    ctx->pc = 0x47E1F4u;
label_47e1f4:
    // 0x47e1f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47e1f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47e1f8: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x47E1F8u;
    SET_GPR_U32(ctx, 31, 0x47E200u);
    ctx->pc = 0x47E1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E1F8u;
    // 0x47e1fc: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x47E1F8u, 0x47E200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E200u;
label_47e200:
    // 0x47e200: 0xc11f47c  jal         func_47D1F0
    ctx->pc = 0x47E200u;
    SET_GPR_U32(ctx, 31, 0x47E208u);
    ctx->pc = 0x47D1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1F0u, 0x47E200u, 0x47E208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E208u;
label_47e208:
    // 0x47e208: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x47E208u;
    {
        const bool branch_taken_0x47e208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47e208) {
            ctx->pc = 0x47E20Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47E208u;
            // 0x47e20c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47E248u;
            goto label_47e248;
        }
    }
    ctx->pc = 0x47E210u;
    // 0x47e210: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47e210u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e214: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x47e214u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47e218: 0x8c447d44  lw          $a0, 0x7D44($v0)
    ctx->pc = 0x47e218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32068)));
    // 0x47e21c: 0x42043  sra         $a0, $a0, 1
    ctx->pc = 0x47e21cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    // 0x47e220: 0xc11f476  jal         func_47D1D8
    ctx->pc = 0x47E220u;
    SET_GPR_U32(ctx, 31, 0x47E228u);
    ctx->pc = 0x47E224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47E220u;
    // 0x47e224: 0x30840001  andi        $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47D1D8u, 0x47E220u, 0x47E228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47E228u;
label_47e228:
    // 0x47e228: 0x8f848378  lw          $a0, -0x7C88($gp)
    ctx->pc = 0x47e228u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47e22c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x47e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x47e230: 0x3463fffd  ori         $v1, $v1, 0xFFFD
    ctx->pc = 0x47e230u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65533);
    // 0x47e234: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x47e234u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x47e238: 0x8c827d44  lw          $v0, 0x7D44($a0)
    ctx->pc = 0x47e238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32068)));
    // 0x47e23c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x47e23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47e240: 0xac827d44  sw          $v0, 0x7D44($a0)
    ctx->pc = 0x47e240u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32068), GPR_U32(ctx, 2));
    // 0x47e244: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47e244u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47e248:
    // 0x47e248: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47e248u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47e24c: 0x3e00008  jr          $ra
    ctx->pc = 0x47E24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47E24Cu;
        // 0x47e250: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47E24Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47E254u;
    // 0x47e254: 0x0  nop
    ctx->pc = 0x47e254u;
    // NOP
}
