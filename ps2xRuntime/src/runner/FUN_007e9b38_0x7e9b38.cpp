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

// Function: FUN_007e9b38
// Address: 0x7e9b38 - 0x7e9c88
void FUN_007e9b38_0x7e9b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9b38_0x7e9b38");
#endif

    switch (ctx->pc) {
        case 0x7e9bb0u: goto label_7e9bb0;
        case 0x7e9be0u: goto label_7e9be0;
        case 0x7e9c40u: goto label_7e9c40;
        default: break;
    }

    ctx->pc = 0x7e9b38u;

    // 0x7e9b38: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x7e9b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x7e9b3c: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x7e9b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x7e9b40: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x7e9b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x7e9b44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7e9b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9b48: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x7e9b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x7e9b4c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7e9b4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9b50: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x7e9b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x7e9b54: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7e9b54u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9b58: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x7e9b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x7e9b5c: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x7e9b5cu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9b60: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x7e9b60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x7e9b64: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x7e9b64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x7e9b68: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x7e9b68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x7e9b6c: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x7e9b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x7e9b70: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7e9b70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7e9b74: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x7e9b74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x7e9b78: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x7e9b78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x7e9b7c: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x7e9b7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x7e9b80: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x7e9b80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e9b84: 0x480000b  bltz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7E9B84u;
    {
        const bool branch_taken_0x7e9b84 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7E9B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9B84u;
        // 0x7e9b88: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9b84) {
            ctx->pc = 0x7E9BB4u;
            goto label_7e9bb4;
        }
    }
    ctx->pc = 0x7E9B8Cu;
    // 0x7e9b8c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x7e9b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x7e9b90: 0x8e230070  lw          $v1, 0x70($s1)
    ctx->pc = 0x7e9b90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x7e9b94: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x7e9b94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7e9b98: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7e9b98u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e9b9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9ba0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e9ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e9ba4: 0x94460024  lhu         $a2, 0x24($v0)
    ctx->pc = 0x7e9ba4u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x7e9ba8: 0xc1f9fde  jal         func_7E7F78
    ctx->pc = 0x7E9BA8u;
    SET_GPR_U32(ctx, 31, 0x7E9BB0u);
    ctx->pc = 0x7E9BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9BA8u;
    // 0x7e9bac: 0x94450026  lhu         $a1, 0x26($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 38)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E7F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E7F78u, 0x7E9BA8u, 0x7E9BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9BB0u;
label_7e9bb0:
    // 0x7e9bb0: 0xae22003c  sw          $v0, 0x3C($s1)
    ctx->pc = 0x7e9bb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 60), GPR_U32(ctx, 2));
label_7e9bb4:
    // 0x7e9bb4: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7e9bb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7e9bb8: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x7e9bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x7e9bbc: 0x6000026  bltz        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x7E9BBCu;
    {
        const bool branch_taken_0x7e9bbc = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7E9BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9BBCu;
        // 0x7e9bc0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9bbc) {
            ctx->pc = 0x7E9C58u;
            goto label_7e9c58;
        }
    }
    ctx->pc = 0x7E9BC4u;
    // 0x7e9bc4: 0x54400025  bnel        $v0, $zero, . + 4 + (0x25 << 2)
    ctx->pc = 0x7E9BC4u;
    {
        const bool branch_taken_0x7e9bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9bc4) {
            ctx->pc = 0x7E9BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9BC4u;
            // 0x7e9bc8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9C5Cu;
            goto label_7e9c5c;
        }
    }
    ctx->pc = 0x7E9BCCu;
    // 0x7e9bcc: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x7e9bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x7e9bd0: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7e9bd0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7e9bd4: 0x2029018  mult        $s2, $s0, $v0
    ctx->pc = 0x7e9bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x7e9bd8: 0x295b804  sllv        $s7, $s5, $s4
    ctx->pc = 0x7e9bd8u;
    SET_GPR_S32(ctx, 23, (int32_t)SLL32(GPR_U32(ctx, 21), GPR_U32(ctx, 20) & 0x1F));
    // 0x7e9bdc: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x7e9bdcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_7e9be0:
    // 0x7e9be0: 0x53c00005  beql        $fp, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E9BE0u;
    {
        const bool branch_taken_0x7e9be0 = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e9be0) {
            ctx->pc = 0x7E9BE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9BE0u;
            // 0x7e9be4: 0x8e220048  lw          $v0, 0x48($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9BF8u;
            goto label_7e9bf8;
        }
    }
    ctx->pc = 0x7E9BE8u;
    // 0x7e9be8: 0x9e22003c  lwu         $v0, 0x3C($s1)
    ctx->pc = 0x7e9be8u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 17), 60)));
    // 0x7e9bec: 0x54500015  bnel        $v0, $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E9BECu;
    {
        const bool branch_taken_0x7e9bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x7e9bec) {
            ctx->pc = 0x7E9BF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9BECu;
            // 0x7e9bf0: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9C44u;
            goto label_7e9c44;
        }
    }
    ctx->pc = 0x7E9BF4u;
    // 0x7e9bf4: 0x8e220048  lw          $v0, 0x48($s1)
    ctx->pc = 0x7e9bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
label_7e9bf8:
    // 0x7e9bf8: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x7e9bf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x7e9bfc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7e9bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7e9c00: 0x771824  and         $v1, $v1, $s7
    ctx->pc = 0x7e9c00u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 23));
    // 0x7e9c04: 0x14750003  bne         $v1, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x7E9C04u;
    {
        const bool branch_taken_0x7e9c04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x7e9c04) {
            ctx->pc = 0x7E9C14u;
            goto label_7e9c14;
        }
    }
    ctx->pc = 0x7E9C0Cu;
    // 0x7e9c0c: 0x6600004  bltz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E9C0Cu;
    {
        const bool branch_taken_0x7e9c0c = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x7E9C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9C0Cu;
        // 0x7e9c10: 0x8faa0014  lw          $t2, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9c0c) {
            ctx->pc = 0x7E9C20u;
            goto label_7e9c20;
        }
    }
    ctx->pc = 0x7E9C14u;
label_7e9c14:
    // 0x7e9c14: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x7E9C14u;
    {
        const bool branch_taken_0x7e9c14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9c14) {
            ctx->pc = 0x7E9C18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9C14u;
            // 0x7e9c18: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9C44u;
            goto label_7e9c44;
        }
    }
    ctx->pc = 0x7E9C1Cu;
    // 0x7e9c1c: 0x8faa0014  lw          $t2, 0x14($sp)
    ctx->pc = 0x7e9c1cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_7e9c20:
    // 0x7e9c20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7e9c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9c24: 0x8fab0018  lw          $t3, 0x18($sp)
    ctx->pc = 0x7e9c24u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x7e9c28: 0x26260074  addiu       $a2, $s1, 0x74
    ctx->pc = 0x7e9c28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 116));
    // 0x7e9c2c: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x7e9c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
    // 0x7e9c30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7e9c30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9c34: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x7e9c34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9c38: 0xc1fa638  jal         func_7E98E0
    ctx->pc = 0x7E9C38u;
    SET_GPR_U32(ctx, 31, 0x7E9C40u);
    ctx->pc = 0x7E9C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9C38u;
    // 0x7e9c3c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E98E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E98E0u, 0x7E9C38u, 0x7E9C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9C40u;
label_7e9c40:
    // 0x7e9c40: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7e9c40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_7e9c44:
    // 0x7e9c44: 0x6000004  bltz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E9C44u;
    {
        const bool branch_taken_0x7e9c44 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x7E9C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9C44u;
        // 0x7e9c48: 0x2652ffec  addiu       $s2, $s2, -0x14 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9c44) {
            ctx->pc = 0x7E9C58u;
            goto label_7e9c58;
        }
    }
    ctx->pc = 0x7E9C4Cu;
    // 0x7e9c4c: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7e9c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9c50: 0x1040ffe3  beqz        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7E9C50u;
    {
        const bool branch_taken_0x7e9c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e9c50) {
            ctx->pc = 0x7E9BE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e9be0;
        }
    }
    ctx->pc = 0x7E9C58u;
label_7e9c58:
    // 0x7e9c58: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x7e9c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_7e9c5c:
    // 0x7e9c5c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x7e9c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x7e9c60: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x7e9c60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7e9c64: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x7e9c64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7e9c68: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x7e9c68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7e9c6c: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x7e9c6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7e9c70: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x7e9c70u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7e9c74: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x7e9c74u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e9c78: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x7e9c78u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e9c7c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7e9c7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9c80: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9C80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9C80u;
        // 0x7e9c84: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9C80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9C88u;
}
