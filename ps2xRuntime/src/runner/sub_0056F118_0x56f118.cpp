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

// Function: sub_0056F118
// Address: 0x56f118 - 0x56f230
void sub_0056F118_0x56f118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056F118_0x56f118");
#endif

    switch (ctx->pc) {
        case 0x56f160u: goto label_56f160;
        case 0x56f18cu: goto label_56f18c;
        case 0x56f1b0u: goto label_56f1b0;
        case 0x56f1d8u: goto label_56f1d8;
        case 0x56f1fcu: goto label_56f1fc;
        default: break;
    }

    ctx->pc = 0x56f118u;

    // 0x56f118: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x56f118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x56f11c: 0x2402002c  addiu       $v0, $zero, 0x2C
    ctx->pc = 0x56f11cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x56f120: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x56f120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x56f124: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x56f124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56f128: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x56f128u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x56f12c: 0x2228018  mult        $s0, $s1, $v0
    ctx->pc = 0x56f12cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56f130: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f134: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x56f134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56f138: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x56f138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x56f13c: 0x2412000b  addiu       $s2, $zero, 0xB
    ctx->pc = 0x56f13cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x56f140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56f140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56f144: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x56f144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x56f148: 0x8c620104  lw          $v0, 0x104($v1)
    ctx->pc = 0x56f148u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 260)));
    // 0x56f14c: 0x10520004  beq         $v0, $s2, . + 4 + (0x4 << 2)
    ctx->pc = 0x56F14Cu;
    {
        const bool branch_taken_0x56f14c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        ctx->pc = 0x56F150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F14Cu;
        // 0x56f150: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f14c) {
            ctx->pc = 0x56F160u;
            goto label_56f160;
        }
    }
    ctx->pc = 0x56F154u;
    // 0x56f154: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56f154u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f158: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56F158u;
    SET_GPR_U32(ctx, 31, 0x56F160u);
    ctx->pc = 0x56F15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F158u;
    // 0x56f15c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56F158u, 0x56F160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F160u;
label_56f160:
    // 0x56f160: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f164: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x56f164u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56f168: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x56f168u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f16c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56f16cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f170: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x56f170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56f174: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x56f174u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f178: 0xac720104  sw          $s2, 0x104($v1)
    ctx->pc = 0x56f178u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 260), GPR_U32(ctx, 18));
    // 0x56f17c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x56f17cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f180: 0xacc0010c  sw          $zero, 0x10C($a2)
    ctx->pc = 0x56f180u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 268), GPR_U32(ctx, 0));
    // 0x56f184: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56F184u;
    SET_GPR_U32(ctx, 31, 0x56F18Cu);
    ctx->pc = 0x56F188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F184u;
    // 0x56f188: 0xac470128  sw          $a3, 0x128($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 296), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56F184u, 0x56F18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F18Cu;
label_56f18c:
    // 0x56f18c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56f18cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56f190: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56f190u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56f194: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56f194u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56f198: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56f198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56f19c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56f19cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56f1a0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56f1a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f1a4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56f1a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56f1a8: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56F1A8u;
    SET_GPR_U32(ctx, 31, 0x56F1B0u);
    ctx->pc = 0x56F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F1A8u;
    // 0x56f1ac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56F1A8u, 0x56F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F1B0u;
label_56f1b0:
    // 0x56f1b0: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x56f1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f1b4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x56f1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x56f1b8: 0x11100b  movn        $v0, $zero, $s1
    ctx->pc = 0x56f1b8u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
    // 0x56f1bc: 0x24630270  addiu       $v1, $v1, 0x270
    ctx->pc = 0x56f1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 624));
    // 0x56f1c0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56f1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56f1c4: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x56f1c4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56f1c8: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x56F1C8u;
    {
        const bool branch_taken_0x56f1c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F1C8u;
        // 0x56f1cc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f1c8) {
            ctx->pc = 0x56F210u;
            goto label_56f210;
        }
    }
    ctx->pc = 0x56F1D0u;
    // 0x56f1d0: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56f1d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56f1d4: 0x0  nop
    ctx->pc = 0x56f1d4u;
    // NOP
label_56f1d8:
    // 0x56f1d8: 0x2603000b  addiu       $v1, $s0, 0xB
    ctx->pc = 0x56f1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 11));
    // 0x56f1dc: 0x211180b  movn        $v1, $s0, $s1
    ctx->pc = 0x56f1dcu;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x56f1e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56f1e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56f1e4: 0x90440274  lbu         $a0, 0x274($v0)
    ctx->pc = 0x56f1e4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 628)));
    // 0x56f1e8: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x56F1E8u;
    {
        const bool branch_taken_0x56f1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x56F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F1E8u;
        // 0x56f1ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f1e8) {
            ctx->pc = 0x56F1FCu;
            goto label_56f1fc;
        }
    }
    ctx->pc = 0x56F1F0u;
    // 0x56f1f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x56f1f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56f1f4: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x56F1F4u;
    SET_GPR_U32(ctx, 31, 0x56F1FCu);
    ctx->pc = 0x56F1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56F1F4u;
    // 0x56f1f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x56F1F4u, 0x56F1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56F1FCu;
label_56f1fc:
    // 0x56f1fc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x56f1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x56f200: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x56f200u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56f204: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x56f204u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x56f208: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x56F208u;
    {
        const bool branch_taken_0x56f208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x56F20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F208u;
        // 0x56f20c: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56f208) {
            ctx->pc = 0x56F1D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56f1d8;
        }
    }
    ctx->pc = 0x56F210u;
label_56f210:
    // 0x56f210: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x56f210u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x56f214: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x56f214u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56f218: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56f218u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56f21c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x56f21cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56f220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56f220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56f224: 0x3e00008  jr          $ra
    ctx->pc = 0x56F224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56F228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56F224u;
        // 0x56f228: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56F224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56F22Cu;
    // 0x56f22c: 0x0  nop
    ctx->pc = 0x56f22cu;
    // NOP
}
