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

// Function: sub_007CEC50
// Address: 0x7cec50 - 0x7cee08
void sub_007CEC50_0x7cec50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CEC50_0x7cec50");
#endif

    switch (ctx->pc) {
        case 0x7ced0cu: goto label_7ced0c;
        case 0x7ced28u: goto label_7ced28;
        case 0x7ced50u: goto label_7ced50;
        case 0x7ced70u: goto label_7ced70;
        case 0x7ced88u: goto label_7ced88;
        case 0x7cedc4u: goto label_7cedc4;
        case 0x7cedccu: goto label_7cedcc;
        case 0x7cedd4u: goto label_7cedd4;
        case 0x7cede4u: goto label_7cede4;
        default: break;
    }

    ctx->pc = 0x7cec50u;

label_7cec50:
    // 0x7cec50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7cec50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7cec54: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7cec54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7cec58: 0xc4800090  lwc1        $f0, 0x90($a0)
    ctx->pc = 0x7cec58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7cec5c: 0xac8003d4  sw          $zero, 0x3D4($a0)
    ctx->pc = 0x7cec5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 980), GPR_U32(ctx, 0));
    // 0x7cec60: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x7cec60u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x7cec64: 0xac8003bc  sw          $zero, 0x3BC($a0)
    ctx->pc = 0x7cec64u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 956), GPR_U32(ctx, 0));
    // 0x7cec68: 0xac8003b0  sw          $zero, 0x3B0($a0)
    ctx->pc = 0x7cec68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 944), GPR_U32(ctx, 0));
    // 0x7cec6c: 0xac8003b4  sw          $zero, 0x3B4($a0)
    ctx->pc = 0x7cec6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 948), GPR_U32(ctx, 0));
    // 0x7cec70: 0xa08002b6  sb          $zero, 0x2B6($a0)
    ctx->pc = 0x7cec70u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 694), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cec74: 0xac8003b8  sw          $zero, 0x3B8($a0)
    ctx->pc = 0x7cec74u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 952), GPR_U32(ctx, 0));
    // 0x7cec78: 0xa08002b7  sb          $zero, 0x2B7($a0)
    ctx->pc = 0x7cec78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 695), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cec7c: 0xe48102b0  swc1        $f1, 0x2B0($a0)
    ctx->pc = 0x7cec7cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 688), bits); }
    // 0x7cec80: 0xac8003a0  sw          $zero, 0x3A0($a0)
    ctx->pc = 0x7cec80u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 928), GPR_U32(ctx, 0));
    // 0x7cec84: 0xac8003a4  sw          $zero, 0x3A4($a0)
    ctx->pc = 0x7cec84u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 932), GPR_U32(ctx, 0));
    // 0x7cec88: 0xac8003a8  sw          $zero, 0x3A8($a0)
    ctx->pc = 0x7cec88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 936), GPR_U32(ctx, 0));
    // 0x7cec8c: 0xac8003ac  sw          $zero, 0x3AC($a0)
    ctx->pc = 0x7cec8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 940), GPR_U32(ctx, 0));
    // 0x7cec90: 0xa080035a  sb          $zero, 0x35A($a0)
    ctx->pc = 0x7cec90u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 858), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cec94: 0xa080035b  sb          $zero, 0x35B($a0)
    ctx->pc = 0x7cec94u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 859), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cec98: 0xac8003cc  sw          $zero, 0x3CC($a0)
    ctx->pc = 0x7cec98u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 972), GPR_U32(ctx, 0));
    // 0x7cec9c: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEC9Cu;
        // 0x7ceca0: 0xac8003d0  sw          $zero, 0x3D0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 976), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CECA4u;
    // 0x7ceca4: 0x0  nop
    ctx->pc = 0x7ceca4u;
    // NOP
    // 0x7ceca8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ceca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7cecac: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7cecacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7cecb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7cecb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7cecb4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7cecb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7cecb8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7cecb8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cecbc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7cecbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7cecc0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cecc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cecc4: 0x9242003f  lbu         $v0, 0x3F($s2)
    ctx->pc = 0x7cecc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 63)));
    // 0x7cecc8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7CECC8u;
    {
        const bool branch_taken_0x7cecc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CECC8u;
        // 0x7ceccc: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cecc8) {
            ctx->pc = 0x7CECE0u;
            goto label_7cece0;
        }
    }
    ctx->pc = 0x7CECD0u;
    // 0x7cecd0: 0x8e4200b4  lw          $v0, 0xB4($s2)
    ctx->pc = 0x7cecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 180)));
    // 0x7cecd4: 0x3c100096  lui         $s0, 0x96
    ctx->pc = 0x7cecd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    // 0x7cecd8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7CECD8u;
    {
        const bool branch_taken_0x7cecd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CECDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CECD8u;
        // 0x7cecdc: 0xae2203c0  sw          $v0, 0x3C0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 960), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cecd8) {
            ctx->pc = 0x7CECF4u;
            goto label_7cecf4;
        }
    }
    ctx->pc = 0x7CECE0u;
label_7cece0:
    // 0x7cece0: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7cece0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7cece4: 0x24448c10  addiu       $a0, $v0, -0x73F0
    ctx->pc = 0x7cece4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937616));
    // 0x7cece8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7cece8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cecec: 0x94830062  lhu         $v1, 0x62($a0)
    ctx->pc = 0x7cececu;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x958C72u));
    // 0x7cecf0: 0xae2303c0  sw          $v1, 0x3C0($s1)
    ctx->pc = 0x7cecf0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 960), GPR_U32(ctx, 3));
label_7cecf4:
    // 0x7cecf4: 0x8e2403c0  lw          $a0, 0x3C0($s1)
    ctx->pc = 0x7cecf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 960)));
    // 0x7cecf8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7cecf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cecfc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cecfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ced00: 0x2653028c  addiu       $s3, $s2, 0x28C
    ctx->pc = 0x7ced00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 652));
    // 0x7ced04: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CED04u;
    SET_GPR_U32(ctx, 31, 0x7CED0Cu);
    ctx->pc = 0x7CED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CED04u;
    // 0x7ced08: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CED04u, 0x7CED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CED0Cu;
label_7ced0c:
    // 0x7ced0c: 0x8e2503c0  lw          $a1, 0x3C0($s1)
    ctx->pc = 0x7ced0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 960)));
    // 0x7ced10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ced10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ced14: 0xae2203c4  sw          $v0, 0x3C4($s1)
    ctx->pc = 0x7ced14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 964), GPR_U32(ctx, 2));
    // 0x7ced18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ced18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ced1c: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x7ced1cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x7ced20: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7CED20u;
    SET_GPR_U32(ctx, 31, 0x7CED28u);
    ctx->pc = 0x7CED24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CED20u;
    // 0x7ced24: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7CED20u, 0x7CED28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CED28u;
label_7ced28:
    // 0x7ced28: 0x26038c10  addiu       $v1, $s0, -0x73F0
    ctx->pc = 0x7ced28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294937616));
    // 0x7ced2c: 0x90620064  lbu         $v0, 0x64($v1)
    ctx->pc = 0x7ced2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 100)));
    // 0x7ced30: 0x14400022  bnez        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7CED30u;
    {
        const bool branch_taken_0x7ced30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CED30u;
        // 0x7ced34: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ced30) {
            ctx->pc = 0x7CEDBCu;
            goto label_7cedbc;
        }
    }
    ctx->pc = 0x7CED38u;
    // 0x7ced38: 0x8e2403c0  lw          $a0, 0x3C0($s1)
    ctx->pc = 0x7ced38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 960)));
    // 0x7ced3c: 0x24100054  addiu       $s0, $zero, 0x54
    ctx->pc = 0x7ced3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x7ced40: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ced40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ced44: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ced44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ced48: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7CED48u;
    SET_GPR_U32(ctx, 31, 0x7CED50u);
    ctx->pc = 0x7CED4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CED48u;
    // 0x7ced4c: 0x902018  mult        $a0, $a0, $s0 (Delay Slot)
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7CED48u, 0x7CED50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CED50u;
label_7ced50:
    // 0x7ced50: 0x8e2503c0  lw          $a1, 0x3C0($s1)
    ctx->pc = 0x7ced50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 960)));
    // 0x7ced54: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7ced54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ced58: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ced58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ced5c: 0xae2203c8  sw          $v0, 0x3C8($s1)
    ctx->pc = 0x7ced5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 968), GPR_U32(ctx, 2));
    // 0x7ced60: 0xb00018  mult        $zero, $a1, $s0
    ctx->pc = 0x7ced60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x7ced64: 0x2812  mflo        $a1
    ctx->pc = 0x7ced64u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x7ced68: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x7CED68u;
    SET_GPR_U32(ctx, 31, 0x7CED70u);
    ctx->pc = 0x7CED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CED68u;
    // 0x7ced6c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x7CED68u, 0x7CED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CED70u;
label_7ced70:
    // 0x7ced70: 0x8e2303c0  lw          $v1, 0x3C0($s1)
    ctx->pc = 0x7ced70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 960)));
    // 0x7ced74: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7CED74u;
    {
        const bool branch_taken_0x7ced74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CED78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CED74u;
        // 0x7ced78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ced74) {
            ctx->pc = 0x7CEDB8u;
            goto label_7cedb8;
        }
    }
    ctx->pc = 0x7CED7Cu;
    // 0x7ced7c: 0x24080054  addiu       $t0, $zero, 0x54
    ctx->pc = 0x7ced7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x7ced80: 0xe83018  mult        $a2, $a3, $t0
    ctx->pc = 0x7ced80u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x7ced84: 0x0  nop
    ctx->pc = 0x7ced84u;
    // NOP
label_7ced88:
    // 0x7ced88: 0x8e2503c4  lw          $a1, 0x3C4($s1)
    ctx->pc = 0x7ced88u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 964)));
    // 0x7ced8c: 0x8e2403c8  lw          $a0, 0x3C8($s1)
    ctx->pc = 0x7ced8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 968)));
    // 0x7ced90: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x7ced90u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7ced94: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7ced94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7ced98: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x7ced98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7ced9c: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x7ced9cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7ceda0: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x7ceda0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7ceda4: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x7ceda4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x7ceda8: 0x8e2203c0  lw          $v0, 0x3C0($s1)
    ctx->pc = 0x7ceda8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 960)));
    // 0x7cedac: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7cedacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7cedb0: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7CEDB0u;
    {
        const bool branch_taken_0x7cedb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CEDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEDB0u;
        // 0x7cedb4: 0xe83018  mult        $a2, $a3, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cedb0) {
            ctx->pc = 0x7CED88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ced88;
        }
    }
    ctx->pc = 0x7CEDB8u;
label_7cedb8:
    // 0x7cedb8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7cedb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7cedbc:
    // 0x7cedbc: 0xc1f3a88  jal         func_7CEA20
    ctx->pc = 0x7CEDBCu;
    SET_GPR_U32(ctx, 31, 0x7CEDC4u);
    ctx->pc = 0x7CEDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEDBCu;
    // 0x7cedc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEA20u, 0x7CEDBCu, 0x7CEDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEDC4u;
label_7cedc4:
    // 0x7cedc4: 0xc1f3b14  jal         func_7CEC50
    ctx->pc = 0x7CEDC4u;
    SET_GPR_U32(ctx, 31, 0x7CEDCCu);
    ctx->pc = 0x7CEDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEDC4u;
    // 0x7cedc8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEC50u;
    goto label_7cec50;
    ctx->pc = 0x7CEDCCu;
label_7cedcc:
    // 0x7cedcc: 0xc1eb3c0  jal         func_7ACF00
    ctx->pc = 0x7CEDCCu;
    SET_GPR_U32(ctx, 31, 0x7CEDD4u);
    ctx->pc = 0x7CEDD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEDCCu;
    // 0x7cedd0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ACF00u, 0x7CEDCCu, 0x7CEDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEDD4u;
label_7cedd4:
    // 0x7cedd4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7CEDD4u;
    {
        const bool branch_taken_0x7cedd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEDD4u;
        // 0x7cedd8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cedd4) {
            ctx->pc = 0x7CEDE4u;
            goto label_7cede4;
        }
    }
    ctx->pc = 0x7CEDDCu;
    // 0x7ceddc: 0xc1f3ba0  jal         func_7CEE80
    ctx->pc = 0x7CEDDCu;
    SET_GPR_U32(ctx, 31, 0x7CEDE4u);
    ctx->pc = 0x7CEDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CEDDCu;
    // 0x7cede0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEE80u, 0x7CEDDCu, 0x7CEDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CEDE4u;
label_7cede4:
    // 0x7cede4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cede4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cede8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7cede8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cedec: 0xa22202b4  sb          $v0, 0x2B4($s1)
    ctx->pc = 0x7cedecu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 692), (uint8_t)GPR_U32(ctx, 2));
    // 0x7cedf0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7cedf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cedf4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7cedf4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cedf8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7cedf8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cedfc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cedfcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cee00: 0x3e00008  jr          $ra
    ctx->pc = 0x7CEE00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CEE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CEE00u;
        // 0x7cee04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CEE00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CEE08u;
}
