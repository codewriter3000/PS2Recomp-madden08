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

// Function: FUN_005a79d0
// Address: 0x5a79d0 - 0x5a7dc0
void FUN_005a79d0_0x5a79d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a79d0_0x5a79d0");
#endif

    switch (ctx->pc) {
        case 0x5a7a2cu: goto label_5a7a2c;
        case 0x5a7a3cu: goto label_5a7a3c;
        case 0x5a7a64u: goto label_5a7a64;
        case 0x5a7a80u: goto label_5a7a80;
        case 0x5a7aa0u: goto label_5a7aa0;
        case 0x5a7ad8u: goto label_5a7ad8;
        case 0x5a7b0cu: goto label_5a7b0c;
        case 0x5a7b6cu: goto label_5a7b6c;
        case 0x5a7be4u: goto label_5a7be4;
        case 0x5a7c38u: goto label_5a7c38;
        case 0x5a7cd8u: goto label_5a7cd8;
        case 0x5a7d2cu: goto label_5a7d2c;
        case 0x5a7d90u: goto label_5a7d90;
        case 0x5a7d98u: goto label_5a7d98;
        default: break;
    }

    ctx->pc = 0x5a79d0u;

    // 0x5a79d0: 0x27bdfd60  addiu       $sp, $sp, -0x2A0
    ctx->pc = 0x5a79d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966624));
    // 0x5a79d4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a79d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5a79d8: 0x7fb40250  sq          $s4, 0x250($sp)
    ctx->pc = 0x5a79d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 20));
    // 0x5a79dc: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a79dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a79e0: 0x7fb30260  sq          $s3, 0x260($sp)
    ctx->pc = 0x5a79e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 19));
    // 0x5a79e4: 0x309400ff  andi        $s4, $a0, 0xFF
    ctx->pc = 0x5a79e4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a79e8: 0x2839818  mult        $s3, $s4, $v1
    ctx->pc = 0x5a79e8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x5a79ec: 0x7fb50240  sq          $s5, 0x240($sp)
    ctx->pc = 0x5a79ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 21));
    // 0x5a79f0: 0x7fb00290  sq          $s0, 0x290($sp)
    ctx->pc = 0x5a79f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 16));
    // 0x5a79f4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5a79f4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a79f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a79f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a79fc: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a79fcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7a00: 0x7fb10280  sq          $s1, 0x280($sp)
    ctx->pc = 0x5a7a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 17));
    // 0x5a7a04: 0x7fb20270  sq          $s2, 0x270($sp)
    ctx->pc = 0x5a7a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 18));
    // 0x5a7a08: 0x2b38021  addu        $s0, $s5, $s3
    ctx->pc = 0x5a7a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 19)));
    // 0x5a7a0c: 0x7fb60230  sq          $s6, 0x230($sp)
    ctx->pc = 0x5a7a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 22));
    // 0x5a7a10: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5a7a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a7a14: 0xffbf0220  sd          $ra, 0x220($sp)
    ctx->pc = 0x5a7a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 544), GPR_U64(ctx, 31));
    // 0x5a7a18: 0x9043002c  lbu         $v1, 0x2C($v0)
    ctx->pc = 0x5a7a18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x5a7a1c: 0x506000df  beql        $v1, $zero, . + 4 + (0xDF << 2)
    ctx->pc = 0x5A7A1Cu;
    {
        const bool branch_taken_0x5a7a1c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a7a1c) {
            ctx->pc = 0x5A7A20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A7A1Cu;
            // 0x5a7a20: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A7D9Cu;
            goto label_5a7d9c;
        }
    }
    ctx->pc = 0x5A7A24u;
    // 0x5a7a24: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A7A24u;
    SET_GPR_U32(ctx, 31, 0x5A7A2Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A7A24u, 0x5A7A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7A2Cu;
label_5a7a2c:
    // 0x5a7a2c: 0x16820007  bne         $s4, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A7A2Cu;
    {
        const bool branch_taken_0x5a7a2c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A7A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7A2Cu;
        // 0x5a7a30: 0x8f8250b8  lw          $v0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7a2c) {
            ctx->pc = 0x5A7A4Cu;
            goto label_5a7a4c;
        }
    }
    ctx->pc = 0x5A7A34u;
    // 0x5a7a34: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x5A7A34u;
    SET_GPR_U32(ctx, 31, 0x5A7A3Cu);
    ctx->pc = 0x5A7A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7A34u;
    // 0x5a7a38: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x5A7A34u, 0x5A7A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7A3Cu;
label_5a7a3c:
    // 0x5a7a3c: 0x544000d7  bnel        $v0, $zero, . + 4 + (0xD7 << 2)
    ctx->pc = 0x5A7A3Cu;
    {
        const bool branch_taken_0x5a7a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a7a3c) {
            ctx->pc = 0x5A7A40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A7A3Cu;
            // 0x5a7a40: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A7D9Cu;
            goto label_5a7d9c;
        }
    }
    ctx->pc = 0x5A7A44u;
    // 0x5a7a44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a7a44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a7a48: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a7a48u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
label_5a7a4c:
    // 0x5a7a4c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5a7a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a7a50: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x5a7a50u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a7a54: 0x546000d1  bnel        $v1, $zero, . + 4 + (0xD1 << 2)
    ctx->pc = 0x5A7A54u;
    {
        const bool branch_taken_0x5a7a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a7a54) {
            ctx->pc = 0x5A7A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A7A54u;
            // 0x5a7a58: 0x7bb00290  lq          $s0, 0x290($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A7D9Cu;
            goto label_5a7d9c;
        }
    }
    ctx->pc = 0x5A7A5Cu;
    // 0x5a7a5c: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5A7A5Cu;
    SET_GPR_U32(ctx, 31, 0x5A7A64u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5A7A5Cu, 0x5A7A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7A64u;
label_5a7a64:
    // 0x5a7a64: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x5a7a64u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7a68: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5a7a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7a6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a7a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a7a70: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a7a70u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7a74: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x5a7a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x5a7a78: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A7A78u;
    SET_GPR_U32(ctx, 31, 0x5A7A80u);
    ctx->pc = 0x5A7A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7A78u;
    // 0x5a7a7c: 0x8c51000c  lw          $s1, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A7A78u, 0x5A7A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7A80u;
label_5a7a80:
    // 0x5a7a80: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5a7a80u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7a84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5a7a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a7a88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a7a88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a7a8c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a7a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7a90: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x5a7a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a7a94: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x5a7a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x5a7a98: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A7A98u;
    SET_GPR_U32(ctx, 31, 0x5A7AA0u);
    ctx->pc = 0x5A7A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7A98u;
    // 0x5a7a9c: 0xa0430028  sb          $v1, 0x28($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 40), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A7A98u, 0x5A7AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7AA0u;
label_5a7aa0:
    // 0x5a7aa0: 0x241017f4  addiu       $s0, $zero, 0x17F4
    ctx->pc = 0x5a7aa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a7aa4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a7aa4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a7aa8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a7aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7aac: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x5a7aacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a7ab0: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x5a7ab0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x5a7ab4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a7ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a7ab8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a7ab8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7abc: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x5a7abcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7ac0: 0x2131021  addu        $v0, $s0, $s3
    ctx->pc = 0x5a7ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x5a7ac4: 0x624021  addu        $t0, $v1, $v0
    ctx->pc = 0x5a7ac4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a7ac8: 0x100182d  daddu       $v1, $t0, $zero
    ctx->pc = 0x5a7ac8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7acc: 0x8d063fd8  lw          $a2, 0x3FD8($t0)
    ctx->pc = 0x5a7accu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16344)));
    // 0x5a7ad0: 0xc169c58  jal         func_5A7160
    ctx->pc = 0x5A7AD0u;
    SET_GPR_U32(ctx, 31, 0x5A7AD8u);
    ctx->pc = 0x5A7AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7AD0u;
    // 0x5a7ad4: 0x8c653fd4  lw          $a1, 0x3FD4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16340)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7160u, 0x5A7AD0u, 0x5A7AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7AD8u;
label_5a7ad8:
    // 0x5a7ad8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a7ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a7adc: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a7adcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7ae0: 0x3404bfe0  ori         $a0, $zero, 0xBFE0
    ctx->pc = 0x5a7ae0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49120);
    // 0x5a7ae4: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x5a7ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x5a7ae8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x5a7ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x5a7aec: 0x642021  addu        $a0, $v1, $a0
    ctx->pc = 0x5a7aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a7af0: 0x2441025  or          $v0, $s2, $a0
    ctx->pc = 0x5a7af0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 4));
    // 0x5a7af4: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5a7af4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5a7af8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A7AF8u;
    {
        const bool branch_taken_0x5a7af8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7AF8u;
        // 0x5a7afc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7af8) {
            ctx->pc = 0x5A7B60u;
            goto label_5a7b60;
        }
    }
    ctx->pc = 0x5A7B00u;
    // 0x5a7b00: 0x264215c0  addiu       $v0, $s2, 0x15C0
    ctx->pc = 0x5a7b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 5568));
    // 0x5a7b04: 0x26471580  addiu       $a3, $s2, 0x1580
    ctx->pc = 0x5a7b04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 5504));
    // 0x5a7b08: 0x27ab0200  addiu       $t3, $sp, 0x200
    ctx->pc = 0x5a7b08u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
label_5a7b0c:
    // 0x5a7b0c: 0x68a30007  ldl         $v1, 0x7($a1)
    ctx->pc = 0x5a7b0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a7b10: 0x6ca30000  ldr         $v1, 0x0($a1)
    ctx->pc = 0x5a7b10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a7b14: 0x68a6000f  ldl         $a2, 0xF($a1)
    ctx->pc = 0x5a7b14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a7b18: 0x6ca60008  ldr         $a2, 0x8($a1)
    ctx->pc = 0x5a7b18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a7b1c: 0x68a80017  ldl         $t0, 0x17($a1)
    ctx->pc = 0x5a7b1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a7b20: 0x6ca80010  ldr         $t0, 0x10($a1)
    ctx->pc = 0x5a7b20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a7b24: 0x68a9001f  ldl         $t1, 0x1F($a1)
    ctx->pc = 0x5a7b24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a7b28: 0x6ca90018  ldr         $t1, 0x18($a1)
    ctx->pc = 0x5a7b28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a7b2c: 0xb0830007  sdl         $v1, 0x7($a0)
    ctx->pc = 0x5a7b2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b30: 0xb4830000  sdr         $v1, 0x0($a0)
    ctx->pc = 0x5a7b30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b34: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x5a7b34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b38: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x5a7b38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b3c: 0xb0880017  sdl         $t0, 0x17($a0)
    ctx->pc = 0x5a7b3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b40: 0xb4880010  sdr         $t0, 0x10($a0)
    ctx->pc = 0x5a7b40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b44: 0xb089001f  sdl         $t1, 0x1F($a0)
    ctx->pc = 0x5a7b44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b48: 0xb4890018  sdr         $t1, 0x18($a0)
    ctx->pc = 0x5a7b48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7b4c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x5a7b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x5a7b50: 0x14a2ffee  bne         $a1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A7B50u;
    {
        const bool branch_taken_0x5a7b50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A7B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7B50u;
        // 0x5a7b54: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7b50) {
            ctx->pc = 0x5A7B0Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7b0c;
        }
    }
    ctx->pc = 0x5A7B58u;
    // 0x5a7b58: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5A7B58u;
    {
        const bool branch_taken_0x5a7b58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7B58u;
        // 0x5a7b5c: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7b58) {
            ctx->pc = 0x5A7B9Cu;
            goto label_5a7b9c;
        }
    }
    ctx->pc = 0x5A7B60u;
label_5a7b60:
    // 0x5a7b60: 0x264215c0  addiu       $v0, $s2, 0x15C0
    ctx->pc = 0x5a7b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 5568));
    // 0x5a7b64: 0x26471580  addiu       $a3, $s2, 0x1580
    ctx->pc = 0x5a7b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 5504));
    // 0x5a7b68: 0x27ab0200  addiu       $t3, $sp, 0x200
    ctx->pc = 0x5a7b68u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
label_5a7b6c:
    // 0x5a7b6c: 0xdcaa0000  ld          $t2, 0x0($a1)
    ctx->pc = 0x5a7b6cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5a7b70: 0xdca30008  ld          $v1, 0x8($a1)
    ctx->pc = 0x5a7b70u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5a7b74: 0xdca60010  ld          $a2, 0x10($a1)
    ctx->pc = 0x5a7b74u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x5a7b78: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x5a7b78u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x5a7b7c: 0xfc8a0000  sd          $t2, 0x0($a0)
    ctx->pc = 0x5a7b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 10));
    // 0x5a7b80: 0xfc830008  sd          $v1, 0x8($a0)
    ctx->pc = 0x5a7b80u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 3));
    // 0x5a7b84: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x5a7b84u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x5a7b88: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x5a7b88u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x5a7b8c: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x5a7b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x5a7b90: 0x14a2fff6  bne         $a1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A7B90u;
    {
        const bool branch_taken_0x5a7b90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A7B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7B90u;
        // 0x5a7b94: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7b90) {
            ctx->pc = 0x5A7B6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7b6c;
        }
    }
    ctx->pc = 0x5A7B98u;
    // 0x5a7b98: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a7b98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_5a7b9c:
    // 0x5a7b9c: 0x68a90007  ldl         $t1, 0x7($a1)
    ctx->pc = 0x5a7b9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x5a7ba0: 0x6ca90000  ldr         $t1, 0x0($a1)
    ctx->pc = 0x5a7ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x5a7ba4: 0xb0890007  sdl         $t1, 0x7($a0)
    ctx->pc = 0x5a7ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7ba8: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a7ba8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a7bac: 0x240217f4  addiu       $v0, $zero, 0x17F4
    ctx->pc = 0x5a7bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a7bb0: 0x2831818  mult        $v1, $s4, $v1
    ctx->pc = 0x5a7bb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a7bb4: 0xb4890000  sdr         $t1, 0x0($a0)
    ctx->pc = 0x5a7bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7bb8: 0x2a21018  mult        $v0, $s5, $v0
    ctx->pc = 0x5a7bb8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a7bbc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a7bbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a7bc0: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a7bc0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7bc4: 0x3405bfe0  ori         $a1, $zero, 0xBFE0
    ctx->pc = 0x5a7bc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49120);
    // 0x5a7bc8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a7bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a7bcc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a7bccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a7bd0: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x5a7bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x5a7bd4: 0x2461025  or          $v0, $s2, $a2
    ctx->pc = 0x5a7bd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 6));
    // 0x5a7bd8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5a7bd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5a7bdc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A7BDCu;
    {
        const bool branch_taken_0x5a7bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7BDCu;
        // 0x5a7be0: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7bdc) {
            ctx->pc = 0x5A7C38u;
            goto label_5a7c38;
        }
    }
    ctx->pc = 0x5A7BE4u;
label_5a7be4:
    // 0x5a7be4: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x5a7be4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a7be8: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x5a7be8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a7bec: 0x6903000f  ldl         $v1, 0xF($t0)
    ctx->pc = 0x5a7becu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a7bf0: 0x6d030008  ldr         $v1, 0x8($t0)
    ctx->pc = 0x5a7bf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a7bf4: 0x69040017  ldl         $a0, 0x17($t0)
    ctx->pc = 0x5a7bf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a7bf8: 0x6d040010  ldr         $a0, 0x10($t0)
    ctx->pc = 0x5a7bf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a7bfc: 0x6905001f  ldl         $a1, 0x1F($t0)
    ctx->pc = 0x5a7bfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a7c00: 0x6d050018  ldr         $a1, 0x18($t0)
    ctx->pc = 0x5a7c00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a7c04: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x5a7c04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c08: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x5a7c08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c0c: 0xb0c3000f  sdl         $v1, 0xF($a2)
    ctx->pc = 0x5a7c0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c10: 0xb4c30008  sdr         $v1, 0x8($a2)
    ctx->pc = 0x5a7c10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c14: 0xb0c40017  sdl         $a0, 0x17($a2)
    ctx->pc = 0x5a7c14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c18: 0xb4c40010  sdr         $a0, 0x10($a2)
    ctx->pc = 0x5a7c18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c1c: 0xb0c5001f  sdl         $a1, 0x1F($a2)
    ctx->pc = 0x5a7c1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c20: 0xb4c50018  sdr         $a1, 0x18($a2)
    ctx->pc = 0x5a7c20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c24: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x5a7c24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x5a7c28: 0x1507ffee  bne         $t0, $a3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A7C28u;
    {
        const bool branch_taken_0x5a7c28 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        ctx->pc = 0x5A7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7C28u;
        // 0x5a7c2c: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7c28) {
            ctx->pc = 0x5A7BE4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7be4;
        }
    }
    ctx->pc = 0x5A7C30u;
    // 0x5a7c30: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5A7C30u;
    {
        const bool branch_taken_0x5a7c30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7C30u;
        // 0x5a7c34: 0x3c040001  lui         $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7c30) {
            ctx->pc = 0x5A7C68u;
            goto label_5a7c68;
        }
    }
    ctx->pc = 0x5A7C38u;
label_5a7c38:
    // 0x5a7c38: 0xdd090000  ld          $t1, 0x0($t0)
    ctx->pc = 0x5a7c38u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x5a7c3c: 0xdd0a0008  ld          $t2, 0x8($t0)
    ctx->pc = 0x5a7c3cu;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x5a7c40: 0xdd020010  ld          $v0, 0x10($t0)
    ctx->pc = 0x5a7c40u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x5a7c44: 0xdd030018  ld          $v1, 0x18($t0)
    ctx->pc = 0x5a7c44u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x5a7c48: 0xfcc90000  sd          $t1, 0x0($a2)
    ctx->pc = 0x5a7c48u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 0), GPR_U64(ctx, 9));
    // 0x5a7c4c: 0xfcca0008  sd          $t2, 0x8($a2)
    ctx->pc = 0x5a7c4cu;
    WRITE64(ADD32(GPR_U32(ctx, 6), 8), GPR_U64(ctx, 10));
    // 0x5a7c50: 0xfcc20010  sd          $v0, 0x10($a2)
    ctx->pc = 0x5a7c50u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 16), GPR_U64(ctx, 2));
    // 0x5a7c54: 0xfcc30018  sd          $v1, 0x18($a2)
    ctx->pc = 0x5a7c54u;
    WRITE64(ADD32(GPR_U32(ctx, 6), 24), GPR_U64(ctx, 3));
    // 0x5a7c58: 0x25080020  addiu       $t0, $t0, 0x20
    ctx->pc = 0x5a7c58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32));
    // 0x5a7c5c: 0x1507fff6  bne         $t0, $a3, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A7C5Cu;
    {
        const bool branch_taken_0x5a7c5c = (GPR_U64(ctx, 8) != GPR_U64(ctx, 7));
        ctx->pc = 0x5A7C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7C5Cu;
        // 0x5a7c60: 0x24c60020  addiu       $a2, $a2, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7c5c) {
            ctx->pc = 0x5A7C38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7c38;
        }
    }
    ctx->pc = 0x5A7C64u;
    // 0x5a7c64: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x5a7c64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
label_5a7c68:
    // 0x5a7c68: 0x240517f4  addiu       $a1, $zero, 0x17F4
    ctx->pc = 0x5a7c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a7c6c: 0x34842044  ori         $a0, $a0, 0x2044
    ctx->pc = 0x5a7c6cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)8260);
    // 0x5a7c70: 0x2a52818  mult        $a1, $s5, $a1
    ctx->pc = 0x5a7c70u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5a7c74: 0x2842018  mult        $a0, $s4, $a0
    ctx->pc = 0x5a7c74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a7c78: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x5a7c78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a7c7c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x5a7c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a7c80: 0xb0c20007  sdl         $v0, 0x7($a2)
    ctx->pc = 0x5a7c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c84: 0xb4c20000  sdr         $v0, 0x0($a2)
    ctx->pc = 0x5a7c84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7c88: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x5a7c88u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a7c8c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a7c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a7c90: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a7c90u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7c94: 0x34088000  ori         $t0, $zero, 0x8000
    ctx->pc = 0x5a7c94u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x5a7c98: 0x3409d5a8  ori         $t1, $zero, 0xD5A8
    ctx->pc = 0x5a7c98u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)54696);
    // 0x5a7c9c: 0xa43021  addu        $a2, $a1, $a0
    ctx->pc = 0x5a7c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x5a7ca0: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x5a7ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x5a7ca4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x5a7ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x5a7ca8: 0xa040554a  sb          $zero, 0x554A($v0)
    ctx->pc = 0x5a7ca8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 21834), (uint8_t)GPR_U32(ctx, 0));
    // 0x5a7cac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a7cacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a7cb0: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a7cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a7cb4: 0x8e471588  lw          $a3, 0x1588($s2)
    ctx->pc = 0x5a7cb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x5a7cb8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x5a7cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5a7cbc: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x5a7cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x5a7cc0: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x5a7cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x5a7cc4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x5a7cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x5a7cc8: 0x892821  addu        $a1, $a0, $t1
    ctx->pc = 0x5a7cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x5a7ccc: 0x30a20007  andi        $v0, $a1, 0x7
    ctx->pc = 0x5a7cccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)7);
    // 0x5a7cd0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A7CD0u;
    {
        const bool branch_taken_0x5a7cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A7CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7CD0u;
        // 0x5a7cd4: 0xac673fd0  sw          $a3, 0x3FD0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 16336), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7cd0) {
            ctx->pc = 0x5A7D2Cu;
            goto label_5a7d2c;
        }
    }
    ctx->pc = 0x5A7CD8u;
label_5a7cd8:
    // 0x5a7cd8: 0x69420007  ldl         $v0, 0x7($t2)
    ctx->pc = 0x5a7cd8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a7cdc: 0x6d420000  ldr         $v0, 0x0($t2)
    ctx->pc = 0x5a7cdcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a7ce0: 0x6943000f  ldl         $v1, 0xF($t2)
    ctx->pc = 0x5a7ce0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a7ce4: 0x6d430008  ldr         $v1, 0x8($t2)
    ctx->pc = 0x5a7ce4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a7ce8: 0x69440017  ldl         $a0, 0x17($t2)
    ctx->pc = 0x5a7ce8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a7cec: 0x6d440010  ldr         $a0, 0x10($t2)
    ctx->pc = 0x5a7cecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a7cf0: 0x6946001f  ldl         $a2, 0x1F($t2)
    ctx->pc = 0x5a7cf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a7cf4: 0x6d460018  ldr         $a2, 0x18($t2)
    ctx->pc = 0x5a7cf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a7cf8: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x5a7cf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7cfc: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x5a7cfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d00: 0xb0a3000f  sdl         $v1, 0xF($a1)
    ctx->pc = 0x5a7d00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d04: 0xb4a30008  sdr         $v1, 0x8($a1)
    ctx->pc = 0x5a7d04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d08: 0xb0a40017  sdl         $a0, 0x17($a1)
    ctx->pc = 0x5a7d08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d0c: 0xb4a40010  sdr         $a0, 0x10($a1)
    ctx->pc = 0x5a7d0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d10: 0xb0a6001f  sdl         $a2, 0x1F($a1)
    ctx->pc = 0x5a7d10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d14: 0xb4a60018  sdr         $a2, 0x18($a1)
    ctx->pc = 0x5a7d14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d18: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x5a7d18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x5a7d1c: 0x154bffee  bne         $t2, $t3, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A7D1Cu;
    {
        const bool branch_taken_0x5a7d1c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 11));
        ctx->pc = 0x5A7D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7D1Cu;
        // 0x5a7d20: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7d1c) {
            ctx->pc = 0x5A7CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7cd8;
        }
    }
    ctx->pc = 0x5A7D24u;
    // 0x5a7d24: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A7D24u;
    {
        const bool branch_taken_0x5a7d24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a7d24) {
            ctx->pc = 0x5A7D58u;
            goto label_5a7d58;
        }
    }
    ctx->pc = 0x5A7D2Cu;
label_5a7d2c:
    // 0x5a7d2c: 0xdd470000  ld          $a3, 0x0($t2)
    ctx->pc = 0x5a7d2cu;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x5a7d30: 0xdd480008  ld          $t0, 0x8($t2)
    ctx->pc = 0x5a7d30u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x5a7d34: 0xdd490010  ld          $t1, 0x10($t2)
    ctx->pc = 0x5a7d34u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 10), 16)));
    // 0x5a7d38: 0xdd420018  ld          $v0, 0x18($t2)
    ctx->pc = 0x5a7d38u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 10), 24)));
    // 0x5a7d3c: 0xfca70000  sd          $a3, 0x0($a1)
    ctx->pc = 0x5a7d3cu;
    WRITE64(ADD32(GPR_U32(ctx, 5), 0), GPR_U64(ctx, 7));
    // 0x5a7d40: 0xfca80008  sd          $t0, 0x8($a1)
    ctx->pc = 0x5a7d40u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 8), GPR_U64(ctx, 8));
    // 0x5a7d44: 0xfca90010  sd          $t1, 0x10($a1)
    ctx->pc = 0x5a7d44u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 16), GPR_U64(ctx, 9));
    // 0x5a7d48: 0xfca20018  sd          $v0, 0x18($a1)
    ctx->pc = 0x5a7d48u;
    WRITE64(ADD32(GPR_U32(ctx, 5), 24), GPR_U64(ctx, 2));
    // 0x5a7d4c: 0x254a0020  addiu       $t2, $t2, 0x20
    ctx->pc = 0x5a7d4cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 32));
    // 0x5a7d50: 0x154bfff6  bne         $t2, $t3, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A7D50u;
    {
        const bool branch_taken_0x5a7d50 = (GPR_U64(ctx, 10) != GPR_U64(ctx, 11));
        ctx->pc = 0x5A7D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7D50u;
        // 0x5a7d54: 0x24a50020  addiu       $a1, $a1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a7d50) {
            ctx->pc = 0x5A7D2Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a7d2c;
        }
    }
    ctx->pc = 0x5A7D58u;
label_5a7d58:
    // 0x5a7d58: 0x69430007  ldl         $v1, 0x7($t2)
    ctx->pc = 0x5a7d58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a7d5c: 0x6d430000  ldr         $v1, 0x0($t2)
    ctx->pc = 0x5a7d5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a7d60: 0x6946000f  ldl         $a2, 0xF($t2)
    ctx->pc = 0x5a7d60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5a7d64: 0x6d460008  ldr         $a2, 0x8($t2)
    ctx->pc = 0x5a7d64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5a7d68: 0x69470017  ldl         $a3, 0x17($t2)
    ctx->pc = 0x5a7d68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a7d6c: 0x6d470010  ldr         $a3, 0x10($t2)
    ctx->pc = 0x5a7d6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a7d70: 0xb0a30007  sdl         $v1, 0x7($a1)
    ctx->pc = 0x5a7d70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d74: 0xb4a30000  sdr         $v1, 0x0($a1)
    ctx->pc = 0x5a7d74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d78: 0xb0a6000f  sdl         $a2, 0xF($a1)
    ctx->pc = 0x5a7d78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d7c: 0xb4a60008  sdr         $a2, 0x8($a1)
    ctx->pc = 0x5a7d7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d80: 0xb0a70017  sdl         $a3, 0x17($a1)
    ctx->pc = 0x5a7d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a7d84: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x5a7d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a7d88: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A7D88u;
    SET_GPR_U32(ctx, 31, 0x5A7D90u);
    ctx->pc = 0x5A7D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7D88u;
    // 0x5a7d8c: 0xb4a70010  sdr         $a3, 0x10($a1) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A7D88u, 0x5A7D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7D90u;
label_5a7d90:
    // 0x5a7d90: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A7D90u;
    SET_GPR_U32(ctx, 31, 0x5A7D98u);
    ctx->pc = 0x5A7D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A7D90u;
    // 0x5a7d94: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A7D90u, 0x5A7D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A7D98u;
label_5a7d98:
    // 0x5a7d98: 0x7bb00290  lq          $s0, 0x290($sp)
    ctx->pc = 0x5a7d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_5a7d9c:
    // 0x5a7d9c: 0x7bb10280  lq          $s1, 0x280($sp)
    ctx->pc = 0x5a7d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x5a7da0: 0x7bb20270  lq          $s2, 0x270($sp)
    ctx->pc = 0x5a7da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x5a7da4: 0x7bb30260  lq          $s3, 0x260($sp)
    ctx->pc = 0x5a7da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x5a7da8: 0x7bb40250  lq          $s4, 0x250($sp)
    ctx->pc = 0x5a7da8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5a7dac: 0x7bb50240  lq          $s5, 0x240($sp)
    ctx->pc = 0x5a7dacu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5a7db0: 0x7bb60230  lq          $s6, 0x230($sp)
    ctx->pc = 0x5a7db0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5a7db4: 0xdfbf0220  ld          $ra, 0x220($sp)
    ctx->pc = 0x5a7db4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5a7db8: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A7DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7DB8u;
        // 0x5a7dbc: 0x27bd02a0  addiu       $sp, $sp, 0x2A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A7DC0u;
}
