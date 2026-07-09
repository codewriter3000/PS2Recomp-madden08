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

// Function: FUN_00225a30
// Address: 0x225a30 - 0x225bf0
void FUN_00225a30_0x225a30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00225a30_0x225a30");
#endif

    switch (ctx->pc) {
        case 0x225a78u: goto label_225a78;
        case 0x225a98u: goto label_225a98;
        case 0x225aa0u: goto label_225aa0;
        case 0x225ac0u: goto label_225ac0;
        case 0x225af4u: goto label_225af4;
        case 0x225b78u: goto label_225b78;
        case 0x225b84u: goto label_225b84;
        case 0x225bc4u: goto label_225bc4;
        default: break;
    }

    ctx->pc = 0x225a30u;

    // 0x225a30: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x225a30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x225a34: 0x2402007f  addiu       $v0, $zero, 0x7F
    ctx->pc = 0x225a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x225a38: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x225a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x225a3c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x225a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x225a40: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x225a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x225a44: 0x24a546f8  addiu       $a1, $a1, 0x46F8
    ctx->pc = 0x225a44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18168));
    // 0x225a48: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x225a48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x225a4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a50: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x225a50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x225a54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x225a54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a58: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x225a58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x225a5c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x225a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x225a60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x225a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x225a64: 0x8f83d998  lw          $v1, -0x2668($gp)
    ctx->pc = 0x225a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225a68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x225a68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x225a6c: 0x8c670280  lw          $a3, 0x280($v1)
    ctx->pc = 0x225a6cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 640)));
    // 0x225a70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x225A70u;
    SET_GPR_U32(ctx, 31, 0x225A78u);
    ctx->pc = 0x225A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225A70u;
    // 0x225a74: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x225A70u, 0x225A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225A78u;
label_225a78:
    // 0x225a78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x225a78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a7c: 0x16200053  bnez        $s1, . + 4 + (0x53 << 2)
    ctx->pc = 0x225A7Cu;
    {
        const bool branch_taken_0x225a7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x225A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225A7Cu;
        // 0x225a80: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225a7c) {
            ctx->pc = 0x225BCCu;
            goto label_225bcc;
        }
    }
    ctx->pc = 0x225A84u;
    // 0x225a84: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x225a84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225a88: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x225a88u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x225a8c: 0x24150066  addiu       $s5, $zero, 0x66
    ctx->pc = 0x225a8cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 102));
    // 0x225a90: 0x3244ffff  andi        $a0, $s2, 0xFFFF
    ctx->pc = 0x225a90u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
    // 0x225a94: 0x0  nop
    ctx->pc = 0x225a94u;
    // NOP
label_225a98:
    // 0x225a98: 0xc194700  jal         func_651C00
    ctx->pc = 0x225A98u;
    SET_GPR_U32(ctx, 31, 0x225AA0u);
    ctx->pc = 0x225A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225A98u;
    // 0x225a9c: 0x1298c0  sll         $s3, $s2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)SLL32(GPR_U32(ctx, 18), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x225A98u, 0x225AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225AA0u;
label_225aa0:
    // 0x225aa0: 0x8f83d998  lw          $v1, -0x2668($gp)
    ctx->pc = 0x225aa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x225aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225aa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225aac: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x225aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225ab0: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x225ab0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x225ab4: 0xac500004  sw          $s0, 0x4($v0)
    ctx->pc = 0x225ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 16));
    // 0x225ab8: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x225AB8u;
    SET_GPR_U32(ctx, 31, 0x225AC0u);
    ctx->pc = 0x225ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225AB8u;
    // 0x225abc: 0x8c650288  lw          $a1, 0x288($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 648)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x225AB8u, 0x225AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225AC0u;
label_225ac0:
    // 0x225ac0: 0x5620001e  bnel        $s1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x225AC0u;
    {
        const bool branch_taken_0x225ac0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x225ac0) {
            ctx->pc = 0x225AC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225AC0u;
            // 0x225ac4: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225B3Cu;
            goto label_225b3c;
        }
    }
    ctx->pc = 0x225AC8u;
    // 0x225ac8: 0x3c085941  lui         $t0, 0x5941
    ctx->pc = 0x225ac8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)22849 << 16));
    // 0x225acc: 0x3c095448  lui         $t1, 0x5448
    ctx->pc = 0x225accu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)21576 << 16));
    // 0x225ad0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x225ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ad4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x225ad4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ad8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x225ad8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x225adc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x225adcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225ae0: 0x35084c50  ori         $t0, $t0, 0x4C50
    ctx->pc = 0x225ae0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)19536);
    // 0x225ae4: 0x35294344  ori         $t1, $t1, 0x4344
    ctx->pc = 0x225ae4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)17220);
    // 0x225ae8: 0x240a03ff  addiu       $t2, $zero, 0x3FF
    ctx->pc = 0x225ae8u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x225aec: 0xc19159e  jal         func_645678
    ctx->pc = 0x225AECu;
    SET_GPR_U32(ctx, 31, 0x225AF4u);
    ctx->pc = 0x225AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225AECu;
    // 0x225af0: 0x27ab0004  addiu       $t3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x645678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x645678u, 0x225AECu, 0x225AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225AF4u;
label_225af4:
    // 0x225af4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x225af4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225af8: 0x56200010  bnel        $s1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x225AF8u;
    {
        const bool branch_taken_0x225af8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x225af8) {
            ctx->pc = 0x225AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225AF8u;
            // 0x225afc: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x225B3Cu;
            goto label_225b3c;
        }
    }
    ctx->pc = 0x225B00u;
    // 0x225b00: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x225b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x225b04: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x225B04u;
    {
        const bool branch_taken_0x225b04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x225B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B04u;
        // 0x225b08: 0x551018  mult        $v0, $v0, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b04) {
            ctx->pc = 0x225B38u;
            goto label_225b38;
        }
    }
    ctx->pc = 0x225B0Cu;
    // 0x225b0c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x225b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225b10: 0x8f84d998  lw          $a0, -0x2668($gp)
    ctx->pc = 0x225b10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225b14: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x225B14u;
    {
        const bool branch_taken_0x225b14 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x225b14) {
            ctx->pc = 0x225B18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225B14u;
            // 0x225b18: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x225B1Cu;
            goto label_225b1c;
        }
    }
    ctx->pc = 0x225B1Cu;
label_225b1c:
    // 0x225b1c: 0x741818  mult        $v1, $v1, $s4
    ctx->pc = 0x225b1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 20); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x225b20: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x225b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x225b24: 0x54001b  divu        $zero, $v0, $s4
    ctx->pc = 0x225b24u;
    { uint32_t divisor = GPR_U32(ctx, 20); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x225b28: 0x1012  mflo        $v0
    ctx->pc = 0x225b28u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x225b2c: 0x62001b  divu        $zero, $v1, $v0
    ctx->pc = 0x225b2cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x225b30: 0x1812  mflo        $v1
    ctx->pc = 0x225b30u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x225b34: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x225b34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_225b38:
    // 0x225b38: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x225b38u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_225b3c:
    // 0x225b3c: 0x2e420020  sltiu       $v0, $s2, 0x20
    ctx->pc = 0x225b3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x225b40: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x225B40u;
    {
        const bool branch_taken_0x225b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B40u;
        // 0x225b44: 0x3244ffff  andi        $a0, $s2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b40) {
            ctx->pc = 0x225A98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_225a98;
        }
    }
    ctx->pc = 0x225B48u;
    // 0x225b48: 0x16200020  bnez        $s1, . + 4 + (0x20 << 2)
    ctx->pc = 0x225B48u;
    {
        const bool branch_taken_0x225b48 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x225B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B48u;
        // 0x225b4c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b48) {
            ctx->pc = 0x225BCCu;
            goto label_225bcc;
        }
    }
    ctx->pc = 0x225B50u;
    // 0x225b50: 0x8f85d998  lw          $a1, -0x2668($gp)
    ctx->pc = 0x225b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225b54: 0x3c080022  lui         $t0, 0x22
    ctx->pc = 0x225b54u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)34 << 16));
    // 0x225b58: 0x25085e10  addiu       $t0, $t0, 0x5E10
    ctx->pc = 0x225b58u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 24080));
    // 0x225b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b60: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x225b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x225b64: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x225b64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x225b68: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x225b68u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b6c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x225b6cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b70: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x225B70u;
    SET_GPR_U32(ctx, 31, 0x225B78u);
    ctx->pc = 0x225B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225B70u;
    // 0x225b74: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x225B70u, 0x225B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225B78u;
label_225b78:
    // 0x225b78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x225b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225b7c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x225B7Cu;
    SET_GPR_U32(ctx, 31, 0x225B84u);
    ctx->pc = 0x225B80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x225B7Cu;
    // 0x225b80: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x225B7Cu, 0x225B84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225B84u;
label_225b84:
    // 0x225b84: 0x8f84d998  lw          $a0, -0x2668($gp)
    ctx->pc = 0x225b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957464)));
    // 0x225b88: 0x24450001  addiu       $a1, $v0, 0x1
    ctx->pc = 0x225b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x225b8c: 0xac85028c  sw          $a1, 0x28C($a0)
    ctx->pc = 0x225b8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 652), GPR_U32(ctx, 5));
    // 0x225b90: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x225b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x225b94: 0x2c620033  sltiu       $v0, $v1, 0x33
    ctx->pc = 0x225b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)51) ? 1 : 0);
    // 0x225b98: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x225B98u;
    {
        const bool branch_taken_0x225b98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x225B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225B98u;
        // 0x225b9c: 0x2462ffce  addiu       $v0, $v1, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x225b98) {
            ctx->pc = 0x225BBCu;
            goto label_225bbc;
        }
    }
    ctx->pc = 0x225BA0u;
    // 0x225ba0: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x225ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x225ba4: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x225ba4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x225ba8: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x225BA8u;
    {
        const bool branch_taken_0x225ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x225ba8) {
            ctx->pc = 0x225BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x225BA8u;
            // 0x225bac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x225BB0u;
            goto label_225bb0;
        }
    }
    ctx->pc = 0x225BB0u;
label_225bb0:
    // 0x225bb0: 0x1012  mflo        $v0
    ctx->pc = 0x225bb0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x225bb4: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x225bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x225bb8: 0xac82028c  sw          $v0, 0x28C($a0)
    ctx->pc = 0x225bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 652), GPR_U32(ctx, 2));
label_225bbc:
    // 0x225bbc: 0xc0896fc  jal         func_225BF0
    ctx->pc = 0x225BBCu;
    SET_GPR_U32(ctx, 31, 0x225BC4u);
    ctx->pc = 0x225BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225BF0u, 0x225BBCu, 0x225BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x225BC4u;
label_225bc4:
    // 0x225bc4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x225bc4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x225bc8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x225bc8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_225bcc:
    // 0x225bcc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x225bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x225bd0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x225bd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x225bd4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x225bd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x225bd8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x225bd8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x225bdc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x225bdcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x225be0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x225be0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x225be4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x225be4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x225be8: 0x3e00008  jr          $ra
    ctx->pc = 0x225BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x225BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x225BE8u;
        // 0x225bec: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x225BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x225BF0u;
}
