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

// Function: sub_00295E20
// Address: 0x295e20 - 0x296248
void sub_00295E20_0x295e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00295E20_0x295e20");
#endif

    switch (ctx->pc) {
        case 0x295e68u: goto label_295e68;
        case 0x295ec4u: goto label_295ec4;
        case 0x295f20u: goto label_295f20;
        case 0x295f6cu: goto label_295f6c;
        case 0x295fb8u: goto label_295fb8;
        case 0x295fd0u: goto label_295fd0;
        case 0x296070u: goto label_296070;
        case 0x2960acu: goto label_2960ac;
        case 0x2960bcu: goto label_2960bc;
        case 0x296140u: goto label_296140;
        case 0x296154u: goto label_296154;
        case 0x2961b0u: goto label_2961b0;
        case 0x2961ccu: goto label_2961cc;
        case 0x29620cu: goto label_29620c;
        case 0x296220u: goto label_296220;
        default: break;
    }

    ctx->pc = 0x295e20u;

    // 0x295e20: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x295e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x295e24: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x295e24u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x295e28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x295e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x295e2c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x295e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x295e30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x295e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x295e34: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x295e34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x295e38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x295e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x295e3c: 0x26105f80  addiu       $s0, $s0, 0x5F80
    ctx->pc = 0x295e3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24448));
    // 0x295e40: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x295e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x295e44: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x295e44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295e48: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x295e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x295e4c: 0x30b4ffff  andi        $s4, $a1, 0xFFFF
    ctx->pc = 0x295e4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x295e50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x295e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x295e54: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x295e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295e58: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x295e58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885F84u));
    // 0x295e5c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x295e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x295e60: 0xc0a53ac  jal         func_294EB0
    ctx->pc = 0x295E60u;
    SET_GPR_U32(ctx, 31, 0x295E68u);
    ctx->pc = 0x295E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295E60u;
    // 0x295e64: 0x94530000  lhu         $s3, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x294EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x294EB0u, 0x295E60u, 0x295E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295E68u;
label_295e68:
    // 0x295e68: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x295e68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x295e6c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x295e6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x295e70: 0x9043d168  lbu         $v1, -0x2E98($v0)
    ctx->pc = 0x295e70u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90D168u));
    // 0x295e74: 0x2e640015  sltiu       $a0, $s3, 0x15
    ctx->pc = 0x295e74u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x295e78: 0x8cb1038c  lw          $s1, 0x38C($a1)
    ctx->pc = 0x295e78u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 908)));
    // 0x295e7c: 0x108000e8  beqz        $a0, . + 4 + (0xE8 << 2)
    ctx->pc = 0x295E7Cu;
    {
        const bool branch_taken_0x295e7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x295E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295E7Cu;
        // 0x295e80: 0xa2430000  sb          $v1, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295e7c) {
            ctx->pc = 0x296220u;
            goto label_296220;
        }
    }
    ctx->pc = 0x295E84u;
    // 0x295e84: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x295e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x295e88: 0x131880  sll         $v1, $s3, 2
    ctx->pc = 0x295e88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x295e8c: 0x24428f70  addiu       $v0, $v0, -0x7090
    ctx->pc = 0x295e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938480));
    // 0x295e90: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x295e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x295e94: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x295e94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x295e98: 0x800008  jr          $a0
    ctx->pc = 0x295E98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x295EA0u: goto label_295ea0;
            case 0x295ECCu: goto label_295ecc;
            case 0x295ED8u: goto label_295ed8;
            case 0x295EE4u: goto label_295ee4;
            case 0x295F30u: goto label_295f30;
            case 0x295F7Cu: goto label_295f7c;
            case 0x295FF8u: goto label_295ff8;
            case 0x296010u: goto label_296010;
            case 0x296020u: goto label_296020;
            case 0x296048u: goto label_296048;
            case 0x296054u: goto label_296054;
            case 0x296078u: goto label_296078;
            case 0x2960E4u: goto label_2960e4;
            case 0x2960F0u: goto label_2960f0;
            case 0x2960FCu: goto label_2960fc;
            case 0x296108u: goto label_296108;
            case 0x296114u: goto label_296114;
            case 0x29618Cu: goto label_29618c;
            case 0x296198u: goto label_296198;
            case 0x2961B8u: goto label_2961b8;
            case 0x2961D4u: goto label_2961d4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x295E98u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x295EA0u;
label_295ea0:
    // 0x295ea0: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x295ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x295ea4: 0x2783fab8  addiu       $v1, $gp, -0x548
    ctx->pc = 0x295ea4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294965944));
    // 0x295ea8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x295ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x295eac: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x295eb0: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x295eb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x295eb4: 0x24a58a80  addiu       $a1, $a1, -0x7580
    ctx->pc = 0x295eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937216));
    // 0x295eb8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x295eb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295ebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x295EBCu;
    SET_GPR_U32(ctx, 31, 0x295EC4u);
    ctx->pc = 0x295EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295EBCu;
    // 0x295ec0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x295EBCu, 0x295EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295EC4u;
label_295ec4:
    // 0x295ec4: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x295EC4u;
    {
        const bool branch_taken_0x295ec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295EC4u;
        // 0x295ec8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ec4) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x295ECCu;
label_295ecc:
    // 0x295ecc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x295eccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x295ed0: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x295ED0u;
    {
        const bool branch_taken_0x295ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295ED0u;
        // 0x295ed4: 0x8e26006c  lw          $a2, 0x6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ed0) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x295ED8u;
label_295ed8:
    // 0x295ed8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x295ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x295edc: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x295EDCu;
    {
        const bool branch_taken_0x295edc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295EDCu;
        // 0x295ee0: 0x8e260024  lw          $a2, 0x24($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295edc) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x295EE4u;
label_295ee4:
    // 0x295ee4: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x295ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x295ee8: 0x1880003b  blez        $a0, . + 4 + (0x3B << 2)
    ctx->pc = 0x295EE8u;
    {
        const bool branch_taken_0x295ee8 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x295EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295EE8u;
        // 0x295eec: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ee8) {
            ctx->pc = 0x295FD8u;
            goto label_295fd8;
        }
    }
    ctx->pc = 0x295EF0u;
    // 0x295ef0: 0x8e22003c  lw          $v0, 0x3C($s1)
    ctx->pc = 0x295ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x295ef4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x295ef4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295ef8: 0x0  nop
    ctx->pc = 0x295ef8u;
    // NOP
    // 0x295efc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x295efcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x295f00: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x295f00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x295f04: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x295f04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x295f08: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x295f08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x295f0c: 0x0  nop
    ctx->pc = 0x295f0cu;
    // NOP
    // 0x295f10: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x295f10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x295f14: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x295f14u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x295f18: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x295F18u;
    SET_GPR_U32(ctx, 31, 0x295F20u);
    ctx->pc = 0x295F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295F18u;
    // 0x295f1c: 0x26108f48  addiu       $s0, $s0, -0x70B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x295F18u, 0x295F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295F20u;
label_295f20:
    // 0x295f20: 0x8e270038  lw          $a3, 0x38($s1)
    ctx->pc = 0x295f20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x295f24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x295f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295f28: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x295F28u;
    {
        const bool branch_taken_0x295f28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295F28u;
        // 0x295f2c: 0x8e26003c  lw          $a2, 0x3C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 60)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295f28) {
            ctx->pc = 0x295FC4u;
            goto label_295fc4;
        }
    }
    ctx->pc = 0x295F30u;
label_295f30:
    // 0x295f30: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x295f30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x295f34: 0x18800028  blez        $a0, . + 4 + (0x28 << 2)
    ctx->pc = 0x295F34u;
    {
        const bool branch_taken_0x295f34 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x295F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295F34u;
        // 0x295f38: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295f34) {
            ctx->pc = 0x295FD8u;
            goto label_295fd8;
        }
    }
    ctx->pc = 0x295F3Cu;
    // 0x295f3c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x295f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x295f40: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x295f40u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295f44: 0x0  nop
    ctx->pc = 0x295f44u;
    // NOP
    // 0x295f48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x295f48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x295f4c: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x295f4cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x295f50: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x295f50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x295f54: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x295f54u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x295f58: 0x0  nop
    ctx->pc = 0x295f58u;
    // NOP
    // 0x295f5c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x295f5cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x295f60: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x295f60u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x295f64: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x295F64u;
    SET_GPR_U32(ctx, 31, 0x295F6Cu);
    ctx->pc = 0x295F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295F64u;
    // 0x295f68: 0x26108f48  addiu       $s0, $s0, -0x70B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x295F64u, 0x295F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295F6Cu;
label_295f6c:
    // 0x295f6c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x295f6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x295f70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x295f70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295f74: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x295F74u;
    {
        const bool branch_taken_0x295f74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295F74u;
        // 0x295f78: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295f74) {
            ctx->pc = 0x295FC4u;
            goto label_295fc4;
        }
    }
    ctx->pc = 0x295F7Cu;
label_295f7c:
    // 0x295f7c: 0x8e24000c  lw          $a0, 0xC($s1)
    ctx->pc = 0x295f7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x295f80: 0x18800015  blez        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x295F80u;
    {
        const bool branch_taken_0x295f80 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x295F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295F80u;
        // 0x295f84: 0x24030064  addiu       $v1, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295f80) {
            ctx->pc = 0x295FD8u;
            goto label_295fd8;
        }
    }
    ctx->pc = 0x295F88u;
    // 0x295f88: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x295f88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x295f8c: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x295f8cu;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x295f90: 0x0  nop
    ctx->pc = 0x295f90u;
    // NOP
    // 0x295f94: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x295f94u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x295f98: 0x3c100017  lui         $s0, 0x17
    ctx->pc = 0x295f98u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)23 << 16));
    // 0x295f9c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x295f9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x295fa0: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x295fa0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x295fa4: 0x0  nop
    ctx->pc = 0x295fa4u;
    // NOP
    // 0x295fa8: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x295fa8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x295fac: 0x46006303  div.s       $f12, $f12, $f0
    ctx->pc = 0x295facu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[12] * 0.0f); } else ctx->f[12] = ctx->f[12] / ctx->f[0];
    // 0x295fb0: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x295FB0u;
    SET_GPR_U32(ctx, 31, 0x295FB8u);
    ctx->pc = 0x295FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295FB0u;
    // 0x295fb4: 0x26108f48  addiu       $s0, $s0, -0x70B8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294938440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x295FB0u, 0x295FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295FB8u;
label_295fb8:
    // 0x295fb8: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x295fb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x295fbc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x295fbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295fc0: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x295fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_295fc4:
    // 0x295fc4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x295fc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x295fc8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x295FC8u;
    SET_GPR_U32(ctx, 31, 0x295FD0u);
    ctx->pc = 0x295FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x295FC8u;
    // 0x295fcc: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x295FC8u, 0x295FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x295FD0u;
label_295fd0:
    // 0x295fd0: 0x10000094  b           . + 4 + (0x94 << 2)
    ctx->pc = 0x295FD0u;
    {
        const bool branch_taken_0x295fd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295FD0u;
        // 0x295fd4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295fd0) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x295FD8u;
label_295fd8:
    // 0x295fd8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x295fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x295fdc: 0x2446d290  addiu       $a2, $v0, -0x2D70
    ctx->pc = 0x295fdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955664));
    // 0x295fe0: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x295fe0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x295fe4: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x295fe4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x295fe8: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x295fe8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295fec: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x295fecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x295ff0: 0x1000008c  b           . + 4 + (0x8C << 2)
    ctx->pc = 0x295FF0u;
    {
        const bool branch_taken_0x295ff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x295FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x295FF0u;
        // 0x295ff4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x295ff0) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x295FF8u;
label_295ff8:
    // 0x295ff8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x295ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x295ffc: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x295ffcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x296000: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x296000u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x296004: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x296004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296008: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x296008u;
    {
        const bool branch_taken_0x296008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29600Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296008u;
        // 0x29600c: 0x8e27001c  lw          $a3, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296008) {
            ctx->pc = 0x296068u;
            goto label_296068;
        }
    }
    ctx->pc = 0x296010u;
label_296010:
    // 0x296010: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296010u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296014: 0x8e27002c  lw          $a3, 0x2C($s1)
    ctx->pc = 0x296014u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x296018: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x296018u;
    {
        const bool branch_taken_0x296018 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29601Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296018u;
        // 0x29601c: 0x8e26004c  lw          $a2, 0x4C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296018) {
            ctx->pc = 0x2961A4u;
            goto label_2961a4;
        }
    }
    ctx->pc = 0x296020u;
label_296020:
    // 0x296020: 0x8e22004c  lw          $v0, 0x4C($s1)
    ctx->pc = 0x296020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x296024: 0x18400027  blez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x296024u;
    {
        const bool branch_taken_0x296024 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x296028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296024u;
        // 0x296028: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296024) {
            ctx->pc = 0x2960C4u;
            goto label_2960c4;
        }
    }
    ctx->pc = 0x29602Cu;
    // 0x29602c: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x29602cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x296030: 0x0  nop
    ctx->pc = 0x296030u;
    // NOP
    // 0x296034: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x296034u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x296038: 0xc620002c  lwc1        $f0, 0x2C($s1)
    ctx->pc = 0x296038u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x29603c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x29603cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x296040: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x296040u;
    {
        const bool branch_taken_0x296040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x296040) {
            ctx->pc = 0x296098u;
            goto label_296098;
        }
    }
    ctx->pc = 0x296048u;
label_296048:
    // 0x296048: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29604c: 0x1000005c  b           . + 4 + (0x5C << 2)
    ctx->pc = 0x29604Cu;
    {
        const bool branch_taken_0x29604c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29604Cu;
        // 0x296050: 0x8e260028  lw          $a2, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29604c) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x296054u;
label_296054:
    // 0x296054: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x296054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x296058: 0x8e280048  lw          $t0, 0x48($s1)
    ctx->pc = 0x296058u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x29605c: 0x8e260040  lw          $a2, 0x40($s1)
    ctx->pc = 0x29605cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
    // 0x296060: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x296060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296064: 0x8e270044  lw          $a3, 0x44($s1)
    ctx->pc = 0x296064u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_296068:
    // 0x296068: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x296068u;
    SET_GPR_U32(ctx, 31, 0x296070u);
    ctx->pc = 0x29606Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296068u;
    // 0x29606c: 0x24a58f58  addiu       $a1, $a1, -0x70A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938456));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x296068u, 0x296070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296070u;
label_296070:
    // 0x296070: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x296070u;
    {
        const bool branch_taken_0x296070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296070u;
        // 0x296074: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296070) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x296078u;
label_296078:
    // 0x296078: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x296078u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x29607c: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x29607Cu;
    {
        const bool branch_taken_0x29607c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x296080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29607Cu;
        // 0x296080: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29607c) {
            ctx->pc = 0x2960C4u;
            goto label_2960c4;
        }
    }
    ctx->pc = 0x296084u;
    // 0x296084: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x296084u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x296088: 0x0  nop
    ctx->pc = 0x296088u;
    // NOP
    // 0x29608c: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x29608cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x296090: 0xc6200028  lwc1        $f0, 0x28($s1)
    ctx->pc = 0x296090u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296094: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x296094u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
label_296098:
    // 0x296098: 0x0  nop
    ctx->pc = 0x296098u;
    // NOP
    // 0x29609c: 0x0  nop
    ctx->pc = 0x29609cu;
    // NOP
    // 0x2960a0: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x2960a0u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x2960a4: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x2960A4u;
    SET_GPR_U32(ctx, 31, 0x2960ACu);
    ctx->pc = 0x2960A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2960A4u;
    // 0x2960a8: 0x2610d2a0  addiu       $s0, $s0, -0x2D60 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x2960A4u, 0x2960ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2960ACu;
label_2960ac:
    // 0x2960ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2960acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2960b0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2960b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2960b4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2960B4u;
    SET_GPR_U32(ctx, 31, 0x2960BCu);
    ctx->pc = 0x2960B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2960B4u;
    // 0x2960b8: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2960B4u, 0x2960BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2960BCu;
label_2960bc:
    // 0x2960bc: 0x10000059  b           . + 4 + (0x59 << 2)
    ctx->pc = 0x2960BCu;
    {
        const bool branch_taken_0x2960bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2960C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2960BCu;
        // 0x2960c0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2960bc) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x2960C4u;
label_2960c4:
    // 0x2960c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2960c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2960c8: 0x2446d2a8  addiu       $a2, $v0, -0x2D58
    ctx->pc = 0x2960c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955688));
    // 0x2960cc: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x2960ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x2960d0: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x2960d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x2960d4: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x2960d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2960d8: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x2960d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2960dc: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x2960DCu;
    {
        const bool branch_taken_0x2960dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2960E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2960DCu;
        // 0x2960e0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2960dc) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x2960E4u;
label_2960e4:
    // 0x2960e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2960e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2960e8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x2960E8u;
    {
        const bool branch_taken_0x2960e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2960ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2960E8u;
        // 0x2960ec: 0x8e260068  lw          $a2, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2960e8) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x2960F0u;
label_2960f0:
    // 0x2960f0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2960f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2960f4: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x2960F4u;
    {
        const bool branch_taken_0x2960f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2960F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2960F4u;
        // 0x2960f8: 0x8e260058  lw          $a2, 0x58($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2960f4) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x2960FCu;
label_2960fc:
    // 0x2960fc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2960fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296100: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x296100u;
    {
        const bool branch_taken_0x296100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296100u;
        // 0x296104: 0x8e26005c  lw          $a2, 0x5C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296100) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x296108u;
label_296108:
    // 0x296108: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29610c: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x29610Cu;
    {
        const bool branch_taken_0x29610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29610Cu;
        // 0x296110: 0x8e260074  lw          $a2, 0x74($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29610c) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x296114u;
label_296114:
    // 0x296114: 0x8e220060  lw          $v0, 0x60($s1)
    ctx->pc = 0x296114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x296118: 0x18400010  blez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x296118u;
    {
        const bool branch_taken_0x296118 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x29611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296118u;
        // 0x29611c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296118) {
            ctx->pc = 0x29615Cu;
            goto label_29615c;
        }
    }
    ctx->pc = 0x296120u;
    // 0x296120: 0x44826000  mtc1        $v0, $f12
    ctx->pc = 0x296120u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x296124: 0x0  nop
    ctx->pc = 0x296124u;
    // NOP
    // 0x296128: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x296128u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x29612c: 0xc6200064  lwc1        $f0, 0x64($s1)
    ctx->pc = 0x29612cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x296130: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x296130u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x296134: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x296134u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x296138: 0xc1e0fe0  jal         func_783F80
    ctx->pc = 0x296138u;
    SET_GPR_U32(ctx, 31, 0x296140u);
    ctx->pc = 0x29613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296138u;
    // 0x29613c: 0x2610d2b0  addiu       $s0, $s0, -0x2D50 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F80u, 0x296138u, 0x296140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296140u;
label_296140:
    // 0x296140: 0x8e260060  lw          $a2, 0x60($s1)
    ctx->pc = 0x296140u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 96)));
    // 0x296144: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x296144u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x296148: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x296148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29614c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29614Cu;
    SET_GPR_U32(ctx, 31, 0x296154u);
    ctx->pc = 0x296150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29614Cu;
    // 0x296150: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29614Cu, 0x296154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296154u;
label_296154:
    // 0x296154: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x296154u;
    {
        const bool branch_taken_0x296154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296154u;
        // 0x296158: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296154) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x29615Cu;
label_29615c:
    // 0x29615c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x29615cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x296160: 0x2446d2b8  addiu       $a2, $v0, -0x2D48
    ctx->pc = 0x296160u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955704));
    // 0x296164: 0x88c30003  lwl         $v1, 0x3($a2)
    ctx->pc = 0x296164u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x296168: 0x98c30000  lwr         $v1, 0x0($a2)
    ctx->pc = 0x296168u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x29616c: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x29616cu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90D2BCu));
    // 0x296170: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x296170u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90D2BDu));
    // 0x296174: 0xaa430003  swl         $v1, 0x3($s2)
    ctx->pc = 0x296174u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x296178: 0xba430000  swr         $v1, 0x0($s2)
    ctx->pc = 0x296178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29617c: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x29617cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x296180: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x296180u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x296184: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x296184u;
    {
        const bool branch_taken_0x296184 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296184u;
        // 0x296188: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296184) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x29618Cu;
label_29618c:
    // 0x29618c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29618cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296190: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x296190u;
    {
        const bool branch_taken_0x296190 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x296190u;
        // 0x296194: 0x8e260054  lw          $a2, 0x54($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x296190) {
            ctx->pc = 0x2961C0u;
            goto label_2961c0;
        }
    }
    ctx->pc = 0x296198u;
label_296198:
    // 0x296198: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296198u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29619c: 0x8e270034  lw          $a3, 0x34($s1)
    ctx->pc = 0x29619cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x2961a0: 0x8e260030  lw          $a2, 0x30($s1)
    ctx->pc = 0x2961a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_2961a4:
    // 0x2961a4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2961a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2961a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2961A8u;
    SET_GPR_U32(ctx, 31, 0x2961B0u);
    ctx->pc = 0x2961ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2961A8u;
    // 0x2961ac: 0x24a5d298  addiu       $a1, $a1, -0x2D68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2961A8u, 0x2961B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2961B0u;
label_2961b0:
    // 0x2961b0: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2961B0u;
    {
        const bool branch_taken_0x2961b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2961B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2961B0u;
        // 0x2961b4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2961b0) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x2961B8u;
label_2961b8:
    // 0x2961b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2961b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2961bc: 0x8e260010  lw          $a2, 0x10($s1)
    ctx->pc = 0x2961bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_2961c0:
    // 0x2961c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2961c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2961c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2961C4u;
    SET_GPR_U32(ctx, 31, 0x2961CCu);
    ctx->pc = 0x2961C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2961C4u;
    // 0x2961c8: 0x24a5d288  addiu       $a1, $a1, -0x2D78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2961C4u, 0x2961CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2961CCu;
label_2961cc:
    // 0x2961cc: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2961CCu;
    {
        const bool branch_taken_0x2961cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2961D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2961CCu;
        // 0x2961d0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2961cc) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x2961D4u;
label_2961d4:
    // 0x2961d4: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x2961d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x2961d8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x2961d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2961dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2961DCu;
    {
        const bool branch_taken_0x2961dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2961dc) {
            ctx->pc = 0x2961E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2961DCu;
            // 0x2961e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2961E4u;
            goto label_2961e4;
        }
    }
    ctx->pc = 0x2961E4u;
label_2961e4:
    // 0x2961e4: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x2961e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2961e8: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2961e8u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2961ec: 0x3810  mfhi        $a3
    ctx->pc = 0x2961ecu;
    SET_GPR_U64(ctx, 7, ctx->hi);
    // 0x2961f0: 0x3012  mflo        $a2
    ctx->pc = 0x2961f0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x2961f4: 0x2ce2000a  sltiu       $v0, $a3, 0xA
    ctx->pc = 0x2961f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x2961f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2961F8u;
    {
        const bool branch_taken_0x2961f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2961FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2961F8u;
        // 0x2961fc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2961f8) {
            ctx->pc = 0x296214u;
            goto label_296214;
        }
    }
    ctx->pc = 0x296200u;
    // 0x296200: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296204: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x296204u;
    SET_GPR_U32(ctx, 31, 0x29620Cu);
    ctx->pc = 0x296208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296204u;
    // 0x296208: 0x24a5d2c0  addiu       $a1, $a1, -0x2D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x296204u, 0x29620Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29620Cu;
label_29620c:
    // 0x29620c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29620Cu;
    {
        const bool branch_taken_0x29620c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x296210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29620Cu;
        // 0x296210: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29620c) {
            ctx->pc = 0x296224u;
            goto label_296224;
        }
    }
    ctx->pc = 0x296214u;
label_296214:
    // 0x296214: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x296214u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x296218: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x296218u;
    SET_GPR_U32(ctx, 31, 0x296220u);
    ctx->pc = 0x29621Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x296218u;
    // 0x29621c: 0x24a5d2c8  addiu       $a1, $a1, -0x2D38 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x296218u, 0x296220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x296220u;
label_296220:
    // 0x296220: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x296220u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_296224:
    // 0x296224: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x296224u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x296228: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x296228u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29622c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x29622cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x296230: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x296230u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x296234: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x296234u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x296238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x296238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x29623c: 0x3e00008  jr          $ra
    ctx->pc = 0x29623Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x296240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29623Cu;
        // 0x296240: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29623Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x296244u;
    // 0x296244: 0x0  nop
    ctx->pc = 0x296244u;
    // NOP
}
