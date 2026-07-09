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

// Function: sub_00450A08
// Address: 0x450a08 - 0x4510d8
void sub_00450A08_0x450a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00450A08_0x450a08");
#endif

    switch (ctx->pc) {
        case 0x450a80u: goto label_450a80;
        case 0x450a8cu: goto label_450a8c;
        case 0x450ad0u: goto label_450ad0;
        case 0x450ad8u: goto label_450ad8;
        case 0x450af8u: goto label_450af8;
        case 0x450b08u: goto label_450b08;
        case 0x450b14u: goto label_450b14;
        case 0x450b2cu: goto label_450b2c;
        case 0x450b40u: goto label_450b40;
        case 0x450b60u: goto label_450b60;
        case 0x450bd8u: goto label_450bd8;
        case 0x450be0u: goto label_450be0;
        case 0x450bfcu: goto label_450bfc;
        case 0x450c08u: goto label_450c08;
        case 0x450c28u: goto label_450c28;
        case 0x450c34u: goto label_450c34;
        case 0x450c40u: goto label_450c40;
        case 0x450c4cu: goto label_450c4c;
        case 0x450c58u: goto label_450c58;
        case 0x450c64u: goto label_450c64;
        case 0x450cb8u: goto label_450cb8;
        case 0x450cc4u: goto label_450cc4;
        case 0x450cf8u: goto label_450cf8;
        case 0x450ee8u: goto label_450ee8;
        case 0x451014u: goto label_451014;
        case 0x45101cu: goto label_45101c;
        case 0x451074u: goto label_451074;
        case 0x451094u: goto label_451094;
        default: break;
    }

    ctx->pc = 0x450a08u;

    // 0x450a08: 0x27bdfde0  addiu       $sp, $sp, -0x220
    ctx->pc = 0x450a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966752));
    // 0x450a0c: 0x7fb401d0  sq          $s4, 0x1D0($sp)
    ctx->pc = 0x450a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 20));
    // 0x450a10: 0x27a20104  addiu       $v0, $sp, 0x104
    ctx->pc = 0x450a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x450a14: 0x7fb00210  sq          $s0, 0x210($sp)
    ctx->pc = 0x450a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 16));
    // 0x450a18: 0x27a30108  addiu       $v1, $sp, 0x108
    ctx->pc = 0x450a18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x450a1c: 0x27a4010c  addiu       $a0, $sp, 0x10C
    ctx->pc = 0x450a1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x450a20: 0x27a60110  addiu       $a2, $sp, 0x110
    ctx->pc = 0x450a20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x450a24: 0x27a90130  addiu       $t1, $sp, 0x130
    ctx->pc = 0x450a24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x450a28: 0x27b40132  addiu       $s4, $sp, 0x132
    ctx->pc = 0x450a28u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 306));
    // 0x450a2c: 0x7fb10200  sq          $s1, 0x200($sp)
    ctx->pc = 0x450a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 17));
    // 0x450a30: 0x27b00100  addiu       $s0, $sp, 0x100
    ctx->pc = 0x450a30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x450a34: 0x7fb201f0  sq          $s2, 0x1F0($sp)
    ctx->pc = 0x450a34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 18));
    // 0x450a38: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x450a38u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450a3c: 0x7fb601b0  sq          $s6, 0x1B0($sp)
    ctx->pc = 0x450a3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 22));
    // 0x450a40: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x450a40u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x450a44: 0x7fb701a0  sq          $s7, 0x1A0($sp)
    ctx->pc = 0x450a44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 23));
    // 0x450a48: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x450a48u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450a4c: 0x7fbe0190  sq          $fp, 0x190($sp)
    ctx->pc = 0x450a4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 30));
    // 0x450a50: 0x3c170094  lui         $s7, 0x94
    ctx->pc = 0x450a50u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)148 << 16));
    // 0x450a54: 0x7fb301e0  sq          $s3, 0x1E0($sp)
    ctx->pc = 0x450a54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 19));
    // 0x450a58: 0x27be0114  addiu       $fp, $sp, 0x114
    ctx->pc = 0x450a58u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x450a5c: 0x7fb501c0  sq          $s5, 0x1C0($sp)
    ctx->pc = 0x450a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 21));
    // 0x450a60: 0xffbf0180  sd          $ra, 0x180($sp)
    ctx->pc = 0x450a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 31));
    // 0x450a64: 0xafa20148  sw          $v0, 0x148($sp)
    ctx->pc = 0x450a64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 2));
    // 0x450a68: 0xafa3014c  sw          $v1, 0x14C($sp)
    ctx->pc = 0x450a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 332), GPR_U32(ctx, 3));
    // 0x450a6c: 0xafa40150  sw          $a0, 0x150($sp)
    ctx->pc = 0x450a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 4));
    // 0x450a70: 0xafa60154  sw          $a2, 0x154($sp)
    ctx->pc = 0x450a70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 340), GPR_U32(ctx, 6));
    // 0x450a74: 0xafa90158  sw          $t1, 0x158($sp)
    ctx->pc = 0x450a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 9));
    // 0x450a78: 0xafb4015c  sw          $s4, 0x15C($sp)
    ctx->pc = 0x450a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 348), GPR_U32(ctx, 20));
    // 0x450a7c: 0x0  nop
    ctx->pc = 0x450a7cu;
    // NOP
label_450a80:
    // 0x450a80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x450a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450a84: 0xc1d222a  jal         func_7488A8
    ctx->pc = 0x450A84u;
    SET_GPR_U32(ctx, 31, 0x450A8Cu);
    ctx->pc = 0x450A88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450A84u;
    // 0x450a88: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7488A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7488A8u, 0x450A84u, 0x450A8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450A8Cu;
label_450a8c:
    // 0x450a8c: 0x0  nop
    ctx->pc = 0x450a8cu;
    // NOP
    // 0x450a90: 0x0  nop
    ctx->pc = 0x450a90u;
    // NOP
    // 0x450a94: 0x1632fffa  bne         $s1, $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x450A94u;
    {
        const bool branch_taken_0x450a94 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x450A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450A94u;
        // 0x450a98: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450a94) {
            ctx->pc = 0x450A80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_450a80;
        }
    }
    ctx->pc = 0x450A9Cu;
    // 0x450a9c: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x450a9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x450aa0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x450aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x450aa4: 0x8f821438  lw          $v0, 0x1438($gp)
    ctx->pc = 0x450aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    // 0x450aa8: 0x24704840  addiu       $s0, $v1, 0x4840
    ctx->pc = 0x450aa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 18496));
    // 0x450aac: 0x26f34860  addiu       $s3, $s7, 0x4860
    ctx->pc = 0x450aacu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 23), 18528));
    // 0x450ab0: 0x24120018  addiu       $s2, $zero, 0x18
    ctx->pc = 0x450ab0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x450ab4: 0x8c510028  lw          $s1, 0x28($v0)
    ctx->pc = 0x450ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x450ab8: 0xafa00138  sw          $zero, 0x138($sp)
    ctx->pc = 0x450ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 0));
    // 0x450abc: 0x11a82b  sltu        $s5, $zero, $s1
    ctx->pc = 0x450abcu;
    SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x450ac0: 0xa7a00130  sh          $zero, 0x130($sp)
    ctx->pc = 0x450ac0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 304), (uint16_t)GPR_U32(ctx, 0));
    // 0x450ac4: 0xa7a00132  sh          $zero, 0x132($sp)
    ctx->pc = 0x450ac4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 306), (uint16_t)GPR_U32(ctx, 0));
    // 0x450ac8: 0xc1141de  jal         func_450778
    ctx->pc = 0x450AC8u;
    SET_GPR_U32(ctx, 31, 0x450AD0u);
    ctx->pc = 0x450ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450AC8u;
    // 0x450acc: 0x2e310001  sltiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x450778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450778u, 0x450AC8u, 0x450AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450AD0u;
label_450ad0:
    // 0x450ad0: 0xc1141ea  jal         func_4507A8
    ctx->pc = 0x450AD0u;
    SET_GPR_U32(ctx, 31, 0x450AD8u);
    ctx->pc = 0x450AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450AD0u;
    // 0x450ad4: 0xaee24860  sw          $v0, 0x4860($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 18528), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4507A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4507A8u, 0x450AD0u, 0x450AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450AD8u;
label_450ad8:
    // 0x450ad8: 0xae6201d4  sw          $v0, 0x1D4($s3)
    ctx->pc = 0x450ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 468), GPR_U32(ctx, 2));
    // 0x450adc: 0x8f821438  lw          $v0, 0x1438($gp)
    ctx->pc = 0x450adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
    // 0x450ae0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x450ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x450ae4: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x450ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x450ae8: 0x8c4302fc  lw          $v1, 0x2FC($v0)
    ctx->pc = 0x450ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 764)));
    // 0x450aec: 0xa2000004  sb          $zero, 0x4($s0)
    ctx->pc = 0x450aecu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x450af0: 0xc1d1d2c  jal         func_7474B0
    ctx->pc = 0x450AF0u;
    SET_GPR_U32(ctx, 31, 0x450AF8u);
    ctx->pc = 0x450AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450AF0u;
    // 0x450af4: 0xae030014  sw          $v1, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474B0u, 0x450AF0u, 0x450AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450AF8u;
label_450af8:
    // 0x450af8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x450af8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x450afc: 0x8c84a50c  lw          $a0, -0x5AF4($a0)
    ctx->pc = 0x450afcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x450b00: 0xc1d1d2e  jal         func_7474B8
    ctx->pc = 0x450B00u;
    SET_GPR_U32(ctx, 31, 0x450B08u);
    ctx->pc = 0x450B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450B00u;
    // 0x450b04: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7474B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7474B8u, 0x450B00u, 0x450B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450B08u;
label_450b08:
    // 0x450b08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450b0c: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x450B0Cu;
    SET_GPR_U32(ctx, 31, 0x450B14u);
    ctx->pc = 0x450B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450B0Cu;
    // 0x450b10: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x450B0Cu, 0x450B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450B14u;
label_450b14:
    // 0x450b14: 0x2321818  mult        $v1, $s1, $s2
    ctx->pc = 0x450b14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x450b18: 0x8f841424  lw          $a0, 0x1424($gp)
    ctx->pc = 0x450b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    // 0x450b1c: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x450b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x450b20: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x450b20u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450b24: 0xc1d207e  jal         func_7481F8
    ctx->pc = 0x450B24u;
    SET_GPR_U32(ctx, 31, 0x450B2Cu);
    ctx->pc = 0x450B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450B24u;
    // 0x450b28: 0x763021  addu        $a2, $v1, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481F8u, 0x450B24u, 0x450B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450B2Cu;
label_450b2c:
    // 0x450b2c: 0x2b21018  mult        $v0, $s5, $s2
    ctx->pc = 0x450b2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x450b30: 0x8f841424  lw          $a0, 0x1424($gp)
    ctx->pc = 0x450b30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    // 0x450b34: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x450b34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450b38: 0xc1d207e  jal         func_7481F8
    ctx->pc = 0x450B38u;
    SET_GPR_U32(ctx, 31, 0x450B40u);
    ctx->pc = 0x450B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450B38u;
    // 0x450b3c: 0x563021  addu        $a2, $v0, $s6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7481F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7481F8u, 0x450B38u, 0x450B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450B40u;
label_450b40:
    // 0x450b40: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x450b40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450b44: 0x8fad0154  lw          $t5, 0x154($sp)
    ctx->pc = 0x450b44u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x450b48: 0x8fac0150  lw          $t4, 0x150($sp)
    ctx->pc = 0x450b48u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x450b4c: 0x26730018  addiu       $s3, $s3, 0x18
    ctx->pc = 0x450b4cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24));
    // 0x450b50: 0x8fab014c  lw          $t3, 0x14C($sp)
    ctx->pc = 0x450b50u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 332)));
    // 0x450b54: 0x250e0030  addiu       $t6, $t0, 0x30
    ctx->pc = 0x450b54u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 8), 48));
    // 0x450b58: 0x8faa0148  lw          $t2, 0x148($sp)
    ctx->pc = 0x450b58u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 328)));
    // 0x450b5c: 0x2c0482d  daddu       $t1, $s6, $zero
    ctx->pc = 0x450b5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_450b60:
    // 0x450b60: 0x8d220000  lw          $v0, 0x0($t1)
    ctx->pc = 0x450b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x450b64: 0x8d460000  lw          $a2, 0x0($t2)
    ctx->pc = 0x450b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x450b68: 0x25290018  addiu       $t1, $t1, 0x18
    ctx->pc = 0x450b68u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 24));
    // 0x450b6c: 0x8d670000  lw          $a3, 0x0($t3)
    ctx->pc = 0x450b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x450b70: 0x254a0018  addiu       $t2, $t2, 0x18
    ctx->pc = 0x450b70u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 24));
    // 0x450b74: 0x91850000  lbu         $a1, 0x0($t4)
    ctx->pc = 0x450b74u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x450b78: 0x256b0018  addiu       $t3, $t3, 0x18
    ctx->pc = 0x450b78u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 24));
    // 0x450b7c: 0x8da40000  lw          $a0, 0x0($t5)
    ctx->pc = 0x450b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x450b80: 0x258c0018  addiu       $t4, $t4, 0x18
    ctx->pc = 0x450b80u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 24));
    // 0x450b84: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x450b84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x450b88: 0x25ad0018  addiu       $t5, $t5, 0x18
    ctx->pc = 0x450b88u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 24));
    // 0x450b8c: 0xae62fff0  sw          $v0, -0x10($s3)
    ctx->pc = 0x450b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967280), GPR_U32(ctx, 2));
    // 0x450b90: 0x25080018  addiu       $t0, $t0, 0x18
    ctx->pc = 0x450b90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24));
    // 0x450b94: 0xae66fff4  sw          $a2, -0xC($s3)
    ctx->pc = 0x450b94u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967284), GPR_U32(ctx, 6));
    // 0x450b98: 0x10e102a  slt         $v0, $t0, $t6
    ctx->pc = 0x450b98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 14)) ? 1 : 0);
    // 0x450b9c: 0xae67ffec  sw          $a3, -0x14($s3)
    ctx->pc = 0x450b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967276), GPR_U32(ctx, 7));
    // 0x450ba0: 0xa265fff8  sb          $a1, -0x8($s3)
    ctx->pc = 0x450ba0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4294967288), (uint8_t)GPR_U32(ctx, 5));
    // 0x450ba4: 0xae64fffc  sw          $a0, -0x4($s3)
    ctx->pc = 0x450ba4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4294967292), GPR_U32(ctx, 4));
    // 0x450ba8: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x450ba8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x450bac: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x450BACu;
    {
        const bool branch_taken_0x450bac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x450BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450BACu;
        // 0x450bb0: 0x267301d4  addiu       $s3, $s3, 0x1D4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 468));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450bac) {
            ctx->pc = 0x450B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_450b60;
        }
    }
    ctx->pc = 0x450BB4u;
    // 0x450bb4: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x450bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x450bb8: 0x8fa60158  lw          $a2, 0x158($sp)
    ctx->pc = 0x450bb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 344)));
    // 0x450bbc: 0x24714840  addiu       $s1, $v1, 0x4840
    ctx->pc = 0x450bbcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 18496));
    // 0x450bc0: 0x8fa7015c  lw          $a3, 0x15C($sp)
    ctx->pc = 0x450bc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 348)));
    // 0x450bc4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x450bc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x450bc8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450bcc: 0x24a519d0  addiu       $a1, $a1, 0x19D0
    ctx->pc = 0x450bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6608));
    // 0x450bd0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x450BD0u;
    SET_GPR_U32(ctx, 31, 0x450BD8u);
    ctx->pc = 0x450BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450BD0u;
    // 0x450bd4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x450BD0u, 0x450BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450BD8u;
label_450bd8:
    // 0x450bd8: 0xc1bd160  jal         func_6F4580
    ctx->pc = 0x450BD8u;
    SET_GPR_U32(ctx, 31, 0x450BE0u);
    ctx->pc = 0x450BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450BD8u;
    // 0x450bdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4580u, 0x450BD8u, 0x450BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450BE0u;
label_450be0:
    // 0x450be0: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x450be0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x450be4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x450be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x450be8: 0x14830020  bne         $a0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x450BE8u;
    {
        const bool branch_taken_0x450be8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x450BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450BE8u;
        // 0x450bec: 0xae22001c  sw          $v0, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450be8) {
            ctx->pc = 0x450C6Cu;
            goto label_450c6c;
        }
    }
    ctx->pc = 0x450BF0u;
    // 0x450bf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450bf4: 0xc114216  jal         func_450858
    ctx->pc = 0x450BF4u;
    SET_GPR_U32(ctx, 31, 0x450BFCu);
    ctx->pc = 0x450BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450BF4u;
    // 0x450bf8: 0x26f04860  addiu       $s0, $s7, 0x4860 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 23), 18528));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450858u, 0x450BF4u, 0x450BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450BFCu;
label_450bfc:
    // 0x450bfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x450bfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450c00: 0xc114216  jal         func_450858
    ctx->pc = 0x450C00u;
    SET_GPR_U32(ctx, 31, 0x450C08u);
    ctx->pc = 0x450C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450C00u;
    // 0x450c04: 0xae020018  sw          $v0, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450858u, 0x450C00u, 0x450C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450C08u;
label_450c08:
    // 0x450c08: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x450c08u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x450c0c: 0x24050064  addiu       $a1, $zero, 0x64
    ctx->pc = 0x450c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x450c10: 0x24834790  addiu       $v1, $a0, 0x4790
    ctx->pc = 0x450c10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 18320));
    // 0x450c14: 0xac650004  sw          $a1, 0x4($v1)
    ctx->pc = 0x450c14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x944794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944794u, _value); } while (0);
    // 0x450c18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450c1c: 0xae0201ec  sw          $v0, 0x1EC($s0)
    ctx->pc = 0x450c1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 492), GPR_U32(ctx, 2));
    // 0x450c20: 0xc114216  jal         func_450858
    ctx->pc = 0x450C20u;
    SET_GPR_U32(ctx, 31, 0x450C28u);
    ctx->pc = 0x450C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450C20u;
    // 0x450c24: 0xae250010  sw          $a1, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450858u, 0x450C20u, 0x450C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450C28u;
label_450c28:
    // 0x450c28: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x450c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450c2c: 0xc114216  jal         func_450858
    ctx->pc = 0x450C2Cu;
    SET_GPR_U32(ctx, 31, 0x450C34u);
    ctx->pc = 0x450C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450C2Cu;
    // 0x450c30: 0xae0201c8  sw          $v0, 0x1C8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450858u, 0x450C2Cu, 0x450C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450C34u;
label_450c34:
    // 0x450c34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450c34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450c38: 0xc11421e  jal         func_450878
    ctx->pc = 0x450C38u;
    SET_GPR_U32(ctx, 31, 0x450C40u);
    ctx->pc = 0x450C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450C38u;
    // 0x450c3c: 0xae02039c  sw          $v0, 0x39C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 924), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450878u, 0x450C38u, 0x450C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450C40u;
label_450c40:
    // 0x450c40: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x450c40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x450c44: 0xc11421e  jal         func_450878
    ctx->pc = 0x450C44u;
    SET_GPR_U32(ctx, 31, 0x450C4Cu);
    ctx->pc = 0x450C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450C44u;
    // 0x450c48: 0xae0201cc  sw          $v0, 0x1CC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x450878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x450878u, 0x450C44u, 0x450C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450C4Cu;
label_450c4c:
    // 0x450c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450c50: 0xc11422e  jal         func_4508B8
    ctx->pc = 0x450C50u;
    SET_GPR_U32(ctx, 31, 0x450C58u);
    ctx->pc = 0x450C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450C50u;
    // 0x450c54: 0xae0203a0  sw          $v0, 0x3A0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 928), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4508B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4508B8u, 0x450C50u, 0x450C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450C58u;
label_450c58:
    // 0x450c58: 0xae0201d0  sw          $v0, 0x1D0($s0)
    ctx->pc = 0x450c58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 464), GPR_U32(ctx, 2));
    // 0x450c5c: 0xc11422e  jal         func_4508B8
    ctx->pc = 0x450C5Cu;
    SET_GPR_U32(ctx, 31, 0x450C64u);
    ctx->pc = 0x450C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450C5Cu;
    // 0x450c60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4508B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4508B8u, 0x450C5Cu, 0x450C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450C64u;
label_450c64:
    // 0x450c64: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x450C64u;
    {
        const bool branch_taken_0x450c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x450C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x450C64u;
        // 0x450c68: 0xae0203a4  sw          $v0, 0x3A4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 932), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x450c64) {
            ctx->pc = 0x4510A4u;
            goto label_4510a4;
        }
    }
    ctx->pc = 0x450C6Cu;
label_450c6c:
    // 0x450c6c: 0x97a30130  lhu         $v1, 0x130($sp)
    ctx->pc = 0x450c6cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x450c70: 0x26e24860  addiu       $v0, $s7, 0x4860
    ctx->pc = 0x450c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 18528));
    // 0x450c74: 0x97a40132  lhu         $a0, 0x132($sp)
    ctx->pc = 0x450c74u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 306)));
    // 0x450c78: 0x27a90134  addiu       $t1, $sp, 0x134
    ctx->pc = 0x450c78u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 308));
    // 0x450c7c: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x450c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x450c80: 0x27b40138  addiu       $s4, $sp, 0x138
    ctx->pc = 0x450c80u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 312));
    // 0x450c84: 0xac4401ec  sw          $a0, 0x1EC($v0)
    ctx->pc = 0x450c84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 492), GPR_U32(ctx, 4));
    // 0x450c88: 0x245e011c  addiu       $fp, $v0, 0x11C
    ctx->pc = 0x450c88u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 284));
    // 0x450c8c: 0xafa00140  sw          $zero, 0x140($sp)
    ctx->pc = 0x450c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 0));
    // 0x450c90: 0x24590054  addiu       $t9, $v0, 0x54
    ctx->pc = 0x450c90u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 2), 84));
    // 0x450c94: 0x8f841424  lw          $a0, 0x1424($gp)
    ctx->pc = 0x450c94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5156)));
    // 0x450c98: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450c98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450c9c: 0x24c54790  addiu       $a1, $a2, 0x4790
    ctx->pc = 0x450c9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 18320));
    // 0x450ca0: 0x8c830040  lw          $v1, 0x40($a0)
    ctx->pc = 0x450ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x450ca4: 0xafa90160  sw          $t1, 0x160($sp)
    ctx->pc = 0x450ca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 9));
    // 0x450ca8: 0xafb40164  sw          $s4, 0x164($sp)
    ctx->pc = 0x450ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 356), GPR_U32(ctx, 20));
    // 0x450cac: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x450cacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
    // 0x450cb0: 0x8c820040  lw          $v0, 0x40($a0)
    ctx->pc = 0x450cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 64)));
    // 0x450cb4: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x450cb4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x944794u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944794u, _value); } while (0);
label_450cb8:
    // 0x450cb8: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x450cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x450cbc: 0xc12688e  jal         func_49A238
    ctx->pc = 0x450CBCu;
    SET_GPR_U32(ctx, 31, 0x450CC4u);
    ctx->pc = 0x450CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450CBCu;
    // 0x450cc0: 0x7fb90170  sq          $t9, 0x170($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x450CBCu, 0x450CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450CC4u;
label_450cc4:
    // 0x450cc4: 0x8fa30140  lw          $v1, 0x140($sp)
    ctx->pc = 0x450cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x450cc8: 0x240401d4  addiu       $a0, $zero, 0x1D4
    ctx->pc = 0x450cc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 468));
    // 0x450ccc: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x450cccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x450cd0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x450cd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x450cd4: 0x648018  mult        $s0, $v1, $a0
    ctx->pc = 0x450cd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x450cd8: 0x24c51a18  addiu       $a1, $a2, 0x1A18
    ctx->pc = 0x450cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 6680));
    // 0x450cdc: 0xafa2013c  sw          $v0, 0x13C($sp)
    ctx->pc = 0x450cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 316), GPR_U32(ctx, 2));
    // 0x450ce0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450ce4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x450ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450ce8: 0x21e4821  addu        $t1, $s0, $fp
    ctx->pc = 0x450ce8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 30)));
    // 0x450cec: 0xafa90144  sw          $t1, 0x144($sp)
    ctx->pc = 0x450cecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 324), GPR_U32(ctx, 9));
    // 0x450cf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x450CF0u;
    SET_GPR_U32(ctx, 31, 0x450CF8u);
    ctx->pc = 0x450CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450CF0u;
    // 0x450cf4: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x450CF0u, 0x450CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450CF8u;
label_450cf8:
    // 0x450cf8: 0x27c60068  addiu       $a2, $fp, 0x68
    ctx->pc = 0x450cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 104));
    // 0x450cfc: 0x27c90074  addiu       $t1, $fp, 0x74
    ctx->pc = 0x450cfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 116));
    // 0x450d00: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450d00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450d04: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450d04u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450d08: 0xafa60060  sw          $a2, 0x60($sp)
    ctx->pc = 0x450d08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 6));
    // 0x450d0c: 0x27c80070  addiu       $t0, $fp, 0x70
    ctx->pc = 0x450d0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 112));
    // 0x450d10: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450d10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450d14: 0xafa90078  sw          $t1, 0x78($sp)
    ctx->pc = 0x450d14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 9));
    // 0x450d18: 0x24c649fc  addiu       $a2, $a2, 0x49FC
    ctx->pc = 0x450d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18940));
    // 0x450d1c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x450d1cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x450d20: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450d24: 0x25294a00  addiu       $t1, $t1, 0x4A00
    ctx->pc = 0x450d24u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18944));
    // 0x450d28: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x450d28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x450d2c: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450d2cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450d30: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450d30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450d34: 0xafa90098  sw          $t1, 0x98($sp)
    ctx->pc = 0x450d34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 9));
    // 0x450d38: 0x24c64a04  addiu       $a2, $a2, 0x4A04
    ctx->pc = 0x450d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18948));
    // 0x450d3c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x450d3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x450d40: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450d44: 0x2529499c  addiu       $t1, $t1, 0x499C
    ctx->pc = 0x450d44u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18844));
    // 0x450d48: 0xafa600a0  sw          $a2, 0xA0($sp)
    ctx->pc = 0x450d48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 6));
    // 0x450d4c: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450d4cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450d50: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450d50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450d54: 0xafa900a8  sw          $t1, 0xA8($sp)
    ctx->pc = 0x450d54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 9));
    // 0x450d58: 0x24c649a0  addiu       $a2, $a2, 0x49A0
    ctx->pc = 0x450d58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18848));
    // 0x450d5c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x450d5cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x450d60: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450d60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450d64: 0x25294a18  addiu       $t1, $t1, 0x4A18
    ctx->pc = 0x450d64u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18968));
    // 0x450d68: 0xafa600b0  sw          $a2, 0xB0($sp)
    ctx->pc = 0x450d68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 6));
    // 0x450d6c: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450d6cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450d70: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450d70u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450d74: 0xafa900b8  sw          $t1, 0xB8($sp)
    ctx->pc = 0x450d74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 9));
    // 0x450d78: 0x24c64a1c  addiu       $a2, $a2, 0x4A1C
    ctx->pc = 0x450d78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18972));
    // 0x450d7c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x450d7cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x450d80: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450d80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450d84: 0x25294a20  addiu       $t1, $t1, 0x4A20
    ctx->pc = 0x450d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18976));
    // 0x450d88: 0xafa600c0  sw          $a2, 0xC0($sp)
    ctx->pc = 0x450d88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 6));
    // 0x450d8c: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450d8cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450d90: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450d90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450d94: 0xafa900c8  sw          $t1, 0xC8($sp)
    ctx->pc = 0x450d94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 9));
    // 0x450d98: 0x24c64a08  addiu       $a2, $a2, 0x4A08
    ctx->pc = 0x450d98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18952));
    // 0x450d9c: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x450d9cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x450da0: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450da0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450da4: 0x25294a0c  addiu       $t1, $t1, 0x4A0C
    ctx->pc = 0x450da4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18956));
    // 0x450da8: 0xafa600d0  sw          $a2, 0xD0($sp)
    ctx->pc = 0x450da8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 6));
    // 0x450dac: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450dacu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450db0: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450db0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450db4: 0xafa900d8  sw          $t1, 0xD8($sp)
    ctx->pc = 0x450db4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 9));
    // 0x450db8: 0x24c64a10  addiu       $a2, $a2, 0x4A10
    ctx->pc = 0x450db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18960));
    // 0x450dbc: 0x27c30038  addiu       $v1, $fp, 0x38
    ctx->pc = 0x450dbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), 56));
    // 0x450dc0: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450dc4: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x450dc4u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x450dc8: 0xafa600e0  sw          $a2, 0xE0($sp)
    ctx->pc = 0x450dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 6));
    // 0x450dcc: 0x208a021  addu        $s4, $s0, $t0
    ctx->pc = 0x450dccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x450dd0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x450dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x450dd4: 0x27c2003c  addiu       $v0, $fp, 0x3C
    ctx->pc = 0x450dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 60));
    // 0x450dd8: 0x27ca0078  addiu       $t2, $fp, 0x78
    ctx->pc = 0x450dd8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 120));
    // 0x450ddc: 0x27cb007c  addiu       $t3, $fp, 0x7C
    ctx->pc = 0x450ddcu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 124));
    // 0x450de0: 0x252949b0  addiu       $t1, $t1, 0x49B0
    ctx->pc = 0x450de0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18864));
    // 0x450de4: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x450de4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x450de8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x450de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x450dec: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x450decu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x450df0: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x450df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x450df4: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x450df4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x450df8: 0x20b5821  addu        $t3, $s0, $t3
    ctx->pc = 0x450df8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 11)));
    // 0x450dfc: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450dfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450e00: 0x24c649ac  addiu       $a2, $a2, 0x49AC
    ctx->pc = 0x450e00u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18860));
    // 0x450e04: 0x27c40040  addiu       $a0, $fp, 0x40
    ctx->pc = 0x450e04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 64));
    // 0x450e08: 0x27c50050  addiu       $a1, $fp, 0x50
    ctx->pc = 0x450e08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 80));
    // 0x450e0c: 0x27c70044  addiu       $a3, $fp, 0x44
    ctx->pc = 0x450e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 30), 68));
    // 0x450e10: 0x27cc0054  addiu       $t4, $fp, 0x54
    ctx->pc = 0x450e10u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 30), 84));
    // 0x450e14: 0x27cd0048  addiu       $t5, $fp, 0x48
    ctx->pc = 0x450e14u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 30), 72));
    // 0x450e18: 0x27ce0058  addiu       $t6, $fp, 0x58
    ctx->pc = 0x450e18u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 30), 88));
    // 0x450e1c: 0x27cf004c  addiu       $t7, $fp, 0x4C
    ctx->pc = 0x450e1cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 30), 76));
    // 0x450e20: 0x27d1005c  addiu       $s1, $fp, 0x5C
    ctx->pc = 0x450e20u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), 92));
    // 0x450e24: 0x27d20060  addiu       $s2, $fp, 0x60
    ctx->pc = 0x450e24u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 96));
    // 0x450e28: 0x27d30064  addiu       $s3, $fp, 0x64
    ctx->pc = 0x450e28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 30), 100));
    // 0x450e2c: 0x27d5006c  addiu       $s5, $fp, 0x6C
    ctx->pc = 0x450e2cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 108));
    // 0x450e30: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x450e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x450e34: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x450e34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x450e38: 0xafab0088  sw          $t3, 0x88($sp)
    ctx->pc = 0x450e38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 11));
    // 0x450e3c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x450e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x450e40: 0xafa900e8  sw          $t1, 0xE8($sp)
    ctx->pc = 0x450e40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 9));
    // 0x450e44: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x450e44u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x450e48: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x450e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x450e4c: 0x20c6021  addu        $t4, $s0, $t4
    ctx->pc = 0x450e4cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x450e50: 0x8fb4013c  lw          $s4, 0x13C($sp)
    ctx->pc = 0x450e50u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x450e54: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x450e54u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x450e58: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x450e58u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x450e5c: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x450e5cu;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x450e60: 0x2118821  addu        $s1, $s0, $s1
    ctx->pc = 0x450e60u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x450e64: 0x2129021  addu        $s2, $s0, $s2
    ctx->pc = 0x450e64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x450e68: 0x2139821  addu        $s3, $s0, $s3
    ctx->pc = 0x450e68u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x450e6c: 0x215a821  addu        $s5, $s0, $s5
    ctx->pc = 0x450e6cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x450e70: 0x206b021  addu        $s6, $s0, $a2
    ctx->pc = 0x450e70u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450e74: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x450e74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x450e78: 0x8fa60144  lw          $a2, 0x144($sp)
    ctx->pc = 0x450e78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 324)));
    // 0x450e7c: 0x24634988  addiu       $v1, $v1, 0x4988
    ctx->pc = 0x450e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 18824));
    // 0x450e80: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x450e80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x450e84: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x450e84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x450e88: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x450e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x450e8c: 0x27c80008  addiu       $t0, $fp, 0x8
    ctx->pc = 0x450e8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 30), 8));
    // 0x450e90: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x450e90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x450e94: 0x27c90010  addiu       $t1, $fp, 0x10
    ctx->pc = 0x450e94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x450e98: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x450e98u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x450e9c: 0x27ca001c  addiu       $t2, $fp, 0x1C
    ctx->pc = 0x450e9cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 30), 28));
    // 0x450ea0: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x450ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x450ea4: 0x27cb002c  addiu       $t3, $fp, 0x2C
    ctx->pc = 0x450ea4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 30), 44));
    // 0x450ea8: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x450ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x450eac: 0x2033821  addu        $a3, $s0, $v1
    ctx->pc = 0x450eacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x450eb0: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x450eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x450eb4: 0x2084021  addu        $t0, $s0, $t0
    ctx->pc = 0x450eb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x450eb8: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x450eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x450ebc: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450ebcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450ec0: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x450ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
    // 0x450ec4: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x450ec4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x450ec8: 0xafb30058  sw          $s3, 0x58($sp)
    ctx->pc = 0x450ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 19));
    // 0x450ecc: 0x20b5821  addu        $t3, $s0, $t3
    ctx->pc = 0x450eccu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 11)));
    // 0x450ed0: 0xafb50068  sw          $s5, 0x68($sp)
    ctx->pc = 0x450ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 21));
    // 0x450ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450ed8: 0xafb600f0  sw          $s6, 0xF0($sp)
    ctx->pc = 0x450ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 22));
    // 0x450edc: 0x24451a50  addiu       $a1, $v0, 0x1A50
    ctx->pc = 0x450edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 6736));
    // 0x450ee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x450EE0u;
    SET_GPR_U32(ctx, 31, 0x450EE8u);
    ctx->pc = 0x450EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x450EE0u;
    // 0x450ee4: 0xafb400f8  sw          $s4, 0xF8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x450EE0u, 0x450EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x450EE8u;
label_450ee8:
    // 0x450ee8: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x450ee8u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
    // 0x450eec: 0x7bb90170  lq          $t9, 0x170($sp)
    ctx->pc = 0x450eecu;
    SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x450ef0: 0x2694496c  addiu       $s4, $s4, 0x496C
    ctx->pc = 0x450ef0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 18796));
    // 0x450ef4: 0x214a021  addu        $s4, $s0, $s4
    ctx->pc = 0x450ef4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x450ef8: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x450ef8u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x450efc: 0x2723ffc8  addiu       $v1, $t9, -0x38
    ctx->pc = 0x450efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967240));
    // 0x450f00: 0x2722ffcc  addiu       $v0, $t9, -0x34
    ctx->pc = 0x450f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967244));
    // 0x450f04: 0x272700bc  addiu       $a3, $t9, 0xBC
    ctx->pc = 0x450f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 25), 188));
    // 0x450f08: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x450f08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x450f0c: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x450f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x450f10: 0x25294964  addiu       $t1, $t1, 0x4964
    ctx->pc = 0x450f10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18788));
    // 0x450f14: 0x272800c0  addiu       $t0, $t9, 0xC0
    ctx->pc = 0x450f14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 25), 192));
    // 0x450f18: 0x2724ffd0  addiu       $a0, $t9, -0x30
    ctx->pc = 0x450f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967248));
    // 0x450f1c: 0x2725ffd4  addiu       $a1, $t9, -0x2C
    ctx->pc = 0x450f1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967252));
    // 0x450f20: 0x2726fff4  addiu       $a2, $t9, -0xC
    ctx->pc = 0x450f20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967284));
    // 0x450f24: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x450f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x450f28: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450f28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450f2c: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x450f2cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x450f30: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x450f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x450f34: 0x3c140094  lui         $s4, 0x94
    ctx->pc = 0x450f34u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)148 << 16));
    // 0x450f38: 0x272cfff8  addiu       $t4, $t9, -0x8
    ctx->pc = 0x450f38u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967288));
    // 0x450f3c: 0x272dfffc  addiu       $t5, $t9, -0x4
    ctx->pc = 0x450f3cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967292));
    // 0x450f40: 0x272e00dc  addiu       $t6, $t9, 0xDC
    ctx->pc = 0x450f40u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 25), 220));
    // 0x450f44: 0x272f00e0  addiu       $t7, $t9, 0xE0
    ctx->pc = 0x450f44u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 25), 224));
    // 0x450f48: 0x2731ffd8  addiu       $s1, $t9, -0x28
    ctx->pc = 0x450f48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967256));
    // 0x450f4c: 0x27320160  addiu       $s2, $t9, 0x160
    ctx->pc = 0x450f4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 25), 352));
    // 0x450f50: 0x2733ffdc  addiu       $s3, $t9, -0x24
    ctx->pc = 0x450f50u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967260));
    // 0x450f54: 0x273500b4  addiu       $s5, $t9, 0xB4
    ctx->pc = 0x450f54u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 25), 180));
    // 0x450f58: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x450f58u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x450f5c: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x450f5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x450f60: 0x2063021  addu        $a2, $s0, $a2
    ctx->pc = 0x450f60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x450f64: 0x208b821  addu        $s7, $s0, $t0
    ctx->pc = 0x450f64u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x450f68: 0x8fa3013c  lw          $v1, 0x13C($sp)
    ctx->pc = 0x450f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 316)));
    // 0x450f6c: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x450f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x450f70: 0x26944978  addiu       $s4, $s4, 0x4978
    ctx->pc = 0x450f70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 18808));
    // 0x450f74: 0xafa70078  sw          $a3, 0x78($sp)
    ctx->pc = 0x450f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 7));
    // 0x450f78: 0x20c6021  addu        $t4, $s0, $t4
    ctx->pc = 0x450f78u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 12)));
    // 0x450f7c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x450f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x450f80: 0x20d6821  addu        $t5, $s0, $t5
    ctx->pc = 0x450f80u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 13)));
    // 0x450f84: 0x20e7021  addu        $t6, $s0, $t6
    ctx->pc = 0x450f84u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 14)));
    // 0x450f88: 0x20f7821  addu        $t7, $s0, $t7
    ctx->pc = 0x450f88u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 15)));
    // 0x450f8c: 0x27270004  addiu       $a3, $t9, 0x4
    ctx->pc = 0x450f8cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 25), 4));
    // 0x450f90: 0x2728ffe4  addiu       $t0, $t9, -0x1C
    ctx->pc = 0x450f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967268));
    // 0x450f94: 0x2729ffe8  addiu       $t1, $t9, -0x18
    ctx->pc = 0x450f94u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967272));
    // 0x450f98: 0x272affec  addiu       $t2, $t9, -0x14
    ctx->pc = 0x450f98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967276));
    // 0x450f9c: 0x272bfff0  addiu       $t3, $t9, -0x10
    ctx->pc = 0x450f9cu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 25), 4294967280));
    // 0x450fa0: 0x214c021  addu        $t8, $s0, $s4
    ctx->pc = 0x450fa0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    // 0x450fa4: 0x2118821  addu        $s1, $s0, $s1
    ctx->pc = 0x450fa4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x450fa8: 0x2129021  addu        $s2, $s0, $s2
    ctx->pc = 0x450fa8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x450fac: 0x2139821  addu        $s3, $s0, $s3
    ctx->pc = 0x450facu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x450fb0: 0x215a821  addu        $s5, $s0, $s5
    ctx->pc = 0x450fb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 21)));
    // 0x450fb4: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x450fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x450fb8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x450fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x450fbc: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x450fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x450fc0: 0x2073821  addu        $a3, $s0, $a3
    ctx->pc = 0x450fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x450fc4: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x450fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x450fc8: 0x2084021  addu        $t0, $s0, $t0
    ctx->pc = 0x450fc8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 8)));
    // 0x450fcc: 0x2193021  addu        $a2, $s0, $t9
    ctx->pc = 0x450fccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 25)));
    // 0x450fd0: 0x2094821  addu        $t1, $s0, $t1
    ctx->pc = 0x450fd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
    // 0x450fd4: 0x20a5021  addu        $t2, $s0, $t2
    ctx->pc = 0x450fd4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 10)));
    // 0x450fd8: 0x20b5821  addu        $t3, $s0, $t3
    ctx->pc = 0x450fd8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 11)));
    // 0x450fdc: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x450fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
    // 0x450fe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x450fe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x450fe4: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x450fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x450fe8: 0x24451d10  addiu       $a1, $v0, 0x1D10
    ctx->pc = 0x450fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 7440));
    // 0x450fec: 0xafad0030  sw          $t5, 0x30($sp)
    ctx->pc = 0x450fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 13));
    // 0x450ff0: 0xafae0038  sw          $t6, 0x38($sp)
    ctx->pc = 0x450ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 14));
    // 0x450ff4: 0xafaf0040  sw          $t7, 0x40($sp)
    ctx->pc = 0x450ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 15));
    // 0x450ff8: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x450ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x450ffc: 0xafb20050  sw          $s2, 0x50($sp)
    ctx->pc = 0x450ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
    // 0x451000: 0xafb30058  sw          $s3, 0x58($sp)
    ctx->pc = 0x451000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 19));
    // 0x451004: 0xafb50068  sw          $s5, 0x68($sp)
    ctx->pc = 0x451004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 21));
    // 0x451008: 0xafb70080  sw          $s7, 0x80($sp)
    ctx->pc = 0x451008u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 23));
    // 0x45100c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x45100Cu;
    SET_GPR_U32(ctx, 31, 0x451014u);
    ctx->pc = 0x451010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45100Cu;
    // 0x451010: 0xafb80088  sw          $t8, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x45100Cu, 0x451014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x451014u;
label_451014:
    // 0x451014: 0xc1141f6  jal         func_4507D8
    ctx->pc = 0x451014u;
    SET_GPR_U32(ctx, 31, 0x45101Cu);
    ctx->pc = 0x451018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x451014u;
    // 0x451018: 0x8fa40140  lw          $a0, 0x140($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4507D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4507D8u, 0x451014u, 0x45101Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45101Cu;
label_45101c:
    // 0x45101c: 0x8fa40140  lw          $a0, 0x140($sp)
    ctx->pc = 0x45101cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x451020: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x451020u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x451024: 0x24c64894  addiu       $a2, $a2, 0x4894
    ctx->pc = 0x451024u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18580));
    // 0x451028: 0x24830001  addiu       $v1, $a0, 0x1
    ctx->pc = 0x451028u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x45102c: 0x2068021  addu        $s0, $s0, $a2
    ctx->pc = 0x45102cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 6)));
    // 0x451030: 0x306300ff  andi        $v1, $v1, 0xFF
    ctx->pc = 0x451030u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x451034: 0xafa30140  sw          $v1, 0x140($sp)
    ctx->pc = 0x451034u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 3));
    // 0x451038: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x451038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x45103c: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x45103cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x451040: 0x1440ff1d  bnez        $v0, . + 4 + (-0xE3 << 2)
    ctx->pc = 0x451040u;
    {
        const bool branch_taken_0x451040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x451044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x451040u;
        // 0x451044: 0x7bb90170  lq          $t9, 0x170($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 25, READ128(ADD32(GPR_U32(ctx, 29), 368)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x451040) {
            ctx->pc = 0x450CB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_450cb8;
        }
    }
    ctx->pc = 0x451048u;
    // 0x451048: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x451048u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x45104c: 0x8fa50160  lw          $a1, 0x160($sp)
    ctx->pc = 0x45104cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x451050: 0x25294988  addiu       $t1, $t1, 0x4988
    ctx->pc = 0x451050u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 18824));
    // 0x451054: 0x8fa60164  lw          $a2, 0x164($sp)
    ctx->pc = 0x451054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x451058: 0x2530fed8  addiu       $s0, $t1, -0x128
    ctx->pc = 0x451058u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 9), 4294967000));
    // 0x45105c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x45105cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x451060: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x451060u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9448ACu));
    // 0x451064: 0x8e020220  lw          $v0, 0x220($s0)
    ctx->pc = 0x451064u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x944A80u));
    // 0x451068: 0xae030220  sw          $v1, 0x220($s0)
    ctx->pc = 0x451068u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x944A80u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944A80u, _value); } while (0);
    // 0x45106c: 0xc16b410  jal         func_5AD040
    ctx->pc = 0x45106Cu;
    SET_GPR_U32(ctx, 31, 0x451074u);
    ctx->pc = 0x451070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45106Cu;
    // 0x451070: 0xae02004c  sw          $v0, 0x4C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD040u, 0x45106Cu, 0x451074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x451074u;
label_451074:
    // 0x451074: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x451074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x451078: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x451078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x45107c: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x45107cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x451080: 0x8fa50160  lw          $a1, 0x160($sp)
    ctx->pc = 0x451080u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x451084: 0x8fa60164  lw          $a2, 0x164($sp)
    ctx->pc = 0x451084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
    // 0x451088: 0xae02005c  sw          $v0, 0x5C($s0)
    ctx->pc = 0x451088u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 2));
    // 0x45108c: 0xc16b410  jal         func_5AD040
    ctx->pc = 0x45108Cu;
    SET_GPR_U32(ctx, 31, 0x451094u);
    ctx->pc = 0x451090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45108Cu;
    // 0x451090: 0xae0300b0  sw          $v1, 0xB0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AD040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AD040u, 0x45108Cu, 0x451094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x451094u;
label_451094:
    // 0x451094: 0x8fa20134  lw          $v0, 0x134($sp)
    ctx->pc = 0x451094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 308)));
    // 0x451098: 0x8fa30138  lw          $v1, 0x138($sp)
    ctx->pc = 0x451098u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 312)));
    // 0x45109c: 0xae020230  sw          $v0, 0x230($s0)
    ctx->pc = 0x45109cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 2));
    // 0x4510a0: 0xae030284  sw          $v1, 0x284($s0)
    ctx->pc = 0x4510a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 3));
label_4510a4:
    // 0x4510a4: 0x7bb00210  lq          $s0, 0x210($sp)
    ctx->pc = 0x4510a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x4510a8: 0x7bb10200  lq          $s1, 0x200($sp)
    ctx->pc = 0x4510a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x4510ac: 0x7bb201f0  lq          $s2, 0x1F0($sp)
    ctx->pc = 0x4510acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x4510b0: 0x7bb301e0  lq          $s3, 0x1E0($sp)
    ctx->pc = 0x4510b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x4510b4: 0x7bb401d0  lq          $s4, 0x1D0($sp)
    ctx->pc = 0x4510b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x4510b8: 0x7bb501c0  lq          $s5, 0x1C0($sp)
    ctx->pc = 0x4510b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x4510bc: 0x7bb601b0  lq          $s6, 0x1B0($sp)
    ctx->pc = 0x4510bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x4510c0: 0x7bb701a0  lq          $s7, 0x1A0($sp)
    ctx->pc = 0x4510c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x4510c4: 0x7bbe0190  lq          $fp, 0x190($sp)
    ctx->pc = 0x4510c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x4510c8: 0xdfbf0180  ld          $ra, 0x180($sp)
    ctx->pc = 0x4510c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x4510cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4510CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4510D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4510CCu;
        // 0x4510d0: 0x27bd0220  addiu       $sp, $sp, 0x220 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4510CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4510D4u;
    // 0x4510d4: 0x0  nop
    ctx->pc = 0x4510d4u;
    // NOP
}
