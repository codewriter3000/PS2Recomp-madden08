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

// Function: sub_005A83E8
// Address: 0x5a83e8 - 0x5a84c8
void sub_005A83E8_0x5a83e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A83E8_0x5a83e8");
#endif

    switch (ctx->pc) {
        case 0x5a844cu: goto label_5a844c;
        case 0x5a8458u: goto label_5a8458;
        case 0x5a847cu: goto label_5a847c;
        case 0x5a8488u: goto label_5a8488;
        case 0x5a8494u: goto label_5a8494;
        case 0x5a849cu: goto label_5a849c;
        default: break;
    }

    ctx->pc = 0x5a83e8u;

    // 0x5a83e8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5a83e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5a83ec: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a83ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a83f0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5a83f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5a83f4: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a83f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a83f8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5a83f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5a83fc: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x5a83fcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a8400: 0x2c2a818  mult        $s5, $s6, $v0
    ctx->pc = 0x5a8400u;
    { int64_t result = (int64_t)GPR_S32(ctx, 22) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x5a8404: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a8404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a8408: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a8408u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a840c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5a840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5a8410: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x5a8410u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x5a8414: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5a8414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5a8418: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5a8418u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5a841c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5a841cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5a8420: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5a8420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5a8424: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x5a8424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x5a8428: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a8428u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a842c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5a842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5a8430: 0x8c54000c  lw          $s4, 0xC($v0)
    ctx->pc = 0x5a8430u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x5a8434: 0x12830019  beq         $s4, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A8434u;
    {
        const bool branch_taken_0x5a8434 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A8438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A8434u;
        // 0x5a8438: 0x26b00004  addiu       $s0, $s5, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a8434) {
            ctx->pc = 0x5A849Cu;
            goto label_5a849c;
        }
    }
    ctx->pc = 0x5A843Cu;
    // 0x5a843c: 0x908021  addu        $s0, $a0, $s0
    ctx->pc = 0x5a843cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x5a8440: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x5a8440u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x5a8444: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5A8444u;
    SET_GPR_U32(ctx, 31, 0x5A844Cu);
    ctx->pc = 0x5A8448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8444u;
    // 0x5a8448: 0x2612003c  addiu       $s2, $s0, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5A8444u, 0x5A844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A844Cu;
label_5a844c:
    // 0x5a844c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5a844cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8450: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A8450u;
    SET_GPR_U32(ctx, 31, 0x5A8458u);
    ctx->pc = 0x5A8454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8450u;
    // 0x5a8454: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A8450u, 0x5A8458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8458u;
label_5a8458:
    // 0x5a8458: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a8458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a845c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a845cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a8460: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5a8460u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8464: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5a8464u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8468: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x5a8468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a846c: 0x551021  addu        $v0, $v0, $s5
    ctx->pc = 0x5a846cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x5a8470: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a8470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a8474: 0xc169c2e  jal         func_5A70B8
    ctx->pc = 0x5A8474u;
    SET_GPR_U32(ctx, 31, 0x5A847Cu);
    ctx->pc = 0x5A8478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8474u;
    // 0x5a8478: 0x90460010  lbu         $a2, 0x10($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A70B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A70B8u, 0x5A8474u, 0x5A847Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A847Cu;
label_5a847c:
    // 0x5a847c: 0x8e451588  lw          $a1, 0x1588($s2)
    ctx->pc = 0x5a847cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x5a8480: 0xc1bcc02  jal         func_6F3008
    ctx->pc = 0x5A8480u;
    SET_GPR_U32(ctx, 31, 0x5A8488u);
    ctx->pc = 0x5A8484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8480u;
    // 0x5a8484: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F3008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F3008u, 0x5A8480u, 0x5A8488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8488u;
label_5a8488:
    // 0x5a8488: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5a8488u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a848c: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A848Cu;
    SET_GPR_U32(ctx, 31, 0x5A8494u);
    ctx->pc = 0x5A8490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A848Cu;
    // 0x5a8490: 0xa602001a  sh          $v0, 0x1A($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 26), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A848Cu, 0x5A8494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A8494u;
label_5a8494:
    // 0x5a8494: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A8494u;
    SET_GPR_U32(ctx, 31, 0x5A849Cu);
    ctx->pc = 0x5A8498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A8494u;
    // 0x5a8498: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A8494u, 0x5A849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A849Cu;
label_5a849c:
    // 0x5a849c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5a849cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a84a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5a84a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a84a4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5a84a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a84a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5a84a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a84ac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5a84acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a84b0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5a84b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a84b4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5a84b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a84b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a84b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a84bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5A84BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A84C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A84BCu;
        // 0x5a84c0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A84BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A84C4u;
    // 0x5a84c4: 0x0  nop
    ctx->pc = 0x5a84c4u;
    // NOP
}
