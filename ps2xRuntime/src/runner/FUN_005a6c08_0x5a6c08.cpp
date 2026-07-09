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

// Function: FUN_005a6c08
// Address: 0x5a6c08 - 0x5a7010
void FUN_005a6c08_0x5a6c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a6c08_0x5a6c08");
#endif

    switch (ctx->pc) {
        case 0x5a6c50u: goto label_5a6c50;
        case 0x5a6c5cu: goto label_5a6c5c;
        case 0x5a6c80u: goto label_5a6c80;
        case 0x5a6cecu: goto label_5a6cec;
        case 0x5a6d2cu: goto label_5a6d2c;
        case 0x5a6d48u: goto label_5a6d48;
        case 0x5a6d50u: goto label_5a6d50;
        case 0x5a6d80u: goto label_5a6d80;
        case 0x5a6ddcu: goto label_5a6ddc;
        case 0x5a6e48u: goto label_5a6e48;
        case 0x5a6e9cu: goto label_5a6e9c;
        case 0x5a6ef8u: goto label_5a6ef8;
        case 0x5a6f00u: goto label_5a6f00;
        case 0x5a6f14u: goto label_5a6f14;
        case 0x5a6f94u: goto label_5a6f94;
        case 0x5a6fb0u: goto label_5a6fb0;
        case 0x5a6fd8u: goto label_5a6fd8;
        case 0x5a6fe0u: goto label_5a6fe0;
        default: break;
    }

    ctx->pc = 0x5a6c08u;

    // 0x5a6c08: 0x27bdfd30  addiu       $sp, $sp, -0x2D0
    ctx->pc = 0x5a6c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966576));
    // 0x5a6c0c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x5a6c0cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a6c10: 0x7fb30290  sq          $s3, 0x290($sp)
    ctx->pc = 0x5a6c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 19));
    // 0x5a6c14: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x5a6c14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5a6c18: 0xafa40220  sw          $a0, 0x220($sp)
    ctx->pc = 0x5a6c18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 4));
    // 0x5a6c1c: 0x7fb202a0  sq          $s2, 0x2A0($sp)
    ctx->pc = 0x5a6c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 18));
    // 0x5a6c20: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a6c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6c24: 0x7fb40280  sq          $s4, 0x280($sp)
    ctx->pc = 0x5a6c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 20));
    // 0x5a6c28: 0x7fb50270  sq          $s5, 0x270($sp)
    ctx->pc = 0x5a6c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 21));
    // 0x5a6c2c: 0x7fb002c0  sq          $s0, 0x2C0($sp)
    ctx->pc = 0x5a6c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 704), GPR_VEC(ctx, 16));
    // 0x5a6c30: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x5a6c30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6c34: 0x7fb102b0  sq          $s1, 0x2B0($sp)
    ctx->pc = 0x5a6c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 688), GPR_VEC(ctx, 17));
    // 0x5a6c38: 0x7fb60260  sq          $s6, 0x260($sp)
    ctx->pc = 0x5a6c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 22));
    // 0x5a6c3c: 0x7fb70250  sq          $s7, 0x250($sp)
    ctx->pc = 0x5a6c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 23));
    // 0x5a6c40: 0x7fbe0240  sq          $fp, 0x240($sp)
    ctx->pc = 0x5a6c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 30));
    // 0x5a6c44: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x5a6c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
    // 0x5a6c48: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x5A6C48u;
    SET_GPR_U32(ctx, 31, 0x5A6C50u);
    ctx->pc = 0x5A6C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6C48u;
    // 0x5a6c4c: 0xafa60224  sw          $a2, 0x224($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x5A6C48u, 0x5A6C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6C50u;
label_5a6c50:
    // 0x5a6c50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5a6c50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6c54: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A6C54u;
    SET_GPR_U32(ctx, 31, 0x5A6C5Cu);
    ctx->pc = 0x5A6C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6C54u;
    // 0x5a6c58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A6C54u, 0x5A6C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6C5Cu;
label_5a6c5c:
    // 0x5a6c5c: 0x3c0a0001  lui         $t2, 0x1
    ctx->pc = 0x5a6c5cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)1 << 16));
    // 0x5a6c60: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5a6c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6c64: 0x354a2044  ori         $t2, $t2, 0x2044
    ctx->pc = 0x5a6c64u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)8260);
    // 0x5a6c68: 0x240d17f4  addiu       $t5, $zero, 0x17F4
    ctx->pc = 0x5a6c68u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a6c6c: 0x26a6018  mult        $t4, $s3, $t2
    ctx->pc = 0x5a6c6cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 12, (int32_t)result); }
    // 0x5a6c70: 0x340b8000  ori         $t3, $zero, 0x8000
    ctx->pc = 0x5a6c70u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x5a6c74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5a6c74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6c78: 0x8e471588  lw          $a3, 0x1588($s2)
    ctx->pc = 0x5a6c78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
    // 0x5a6c7c: 0x0  nop
    ctx->pc = 0x5a6c7cu;
    // NOP
label_5a6c80:
    // 0x5a6c80: 0x10e00012  beqz        $a3, . + 4 + (0x12 << 2)
    ctx->pc = 0x5A6C80u;
    {
        const bool branch_taken_0x5a6c80 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6C80u;
        // 0x5a6c84: 0x8f8450b8  lw          $a0, 0x50B8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6c80) {
            ctx->pc = 0x5A6CCCu;
            goto label_5a6ccc;
        }
    }
    ctx->pc = 0x5A6C88u;
    // 0x5a6c88: 0x8e481550  lw          $t0, 0x1550($s2)
    ctx->pc = 0x5a6c88u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5456)));
    // 0x5a6c8c: 0x1100000f  beqz        $t0, . + 4 + (0xF << 2)
    ctx->pc = 0x5A6C8Cu;
    {
        const bool branch_taken_0x5a6c8c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6C8Cu;
        // 0x5a6c90: 0x26a2818  mult        $a1, $s3, $t2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 10); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6c8c) {
            ctx->pc = 0x5A6CCCu;
            goto label_5a6ccc;
        }
    }
    ctx->pc = 0x5A6C94u;
    // 0x5a6c94: 0x1251021  addu        $v0, $t1, $a1
    ctx->pc = 0x5a6c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x5a6c98: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5a6c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a6c9c: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x5a6c9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5a6ca0: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A6CA0u;
    {
        const bool branch_taken_0x5a6ca0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6CA0u;
        // 0x5a6ca4: 0x12d1018  mult        $v0, $t1, $t5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6ca0) {
            ctx->pc = 0x5A6CF4u;
            goto label_5a6cf4;
        }
    }
    ctx->pc = 0x5A6CA8u;
    // 0x5a6ca8: 0x453021  addu        $a2, $v0, $a1
    ctx->pc = 0x5a6ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5a6cac: 0x8b2821  addu        $a1, $a0, $t3
    ctx->pc = 0x5a6cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 11)));
    // 0x5a6cb0: 0xa61021  addu        $v0, $a1, $a2
    ctx->pc = 0x5a6cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
    // 0x5a6cb4: 0x8c435568  lw          $v1, 0x5568($v0)
    ctx->pc = 0x5a6cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21864)));
    // 0x5a6cb8: 0x5467000f  bnel        $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x5A6CB8u;
    {
        const bool branch_taken_0x5a6cb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x5a6cb8) {
            ctx->pc = 0x5A6CBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A6CB8u;
            // 0x5a6cbc: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A6CF8u;
            goto label_5a6cf8;
        }
    }
    ctx->pc = 0x5A6CC0u;
    // 0x5a6cc0: 0x8c435530  lw          $v1, 0x5530($v0)
    ctx->pc = 0x5a6cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 21808)));
    // 0x5a6cc4: 0x1468000c  bne         $v1, $t0, . + 4 + (0xC << 2)
    ctx->pc = 0x5A6CC4u;
    {
        const bool branch_taken_0x5a6cc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x5A6CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6CC4u;
        // 0x5a6cc8: 0x25220001  addiu       $v0, $t1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6cc4) {
            ctx->pc = 0x5A6CF8u;
            goto label_5a6cf8;
        }
    }
    ctx->pc = 0x5A6CCCu;
label_5a6ccc:
    // 0x5a6ccc: 0x8c1021  addu        $v0, $a0, $t4
    ctx->pc = 0x5a6cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 12)));
    // 0x5a6cd0: 0x4b1021  addu        $v0, $v0, $t3
    ctx->pc = 0x5a6cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x5a6cd4: 0x9244156b  lbu         $a0, 0x156B($s2)
    ctx->pc = 0x5a6cd4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 5483)));
    // 0x5a6cd8: 0x904357c0  lbu         $v1, 0x57C0($v0)
    ctx->pc = 0x5a6cd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 22464)));
    // 0x5a6cdc: 0x108300c1  beq         $a0, $v1, . + 4 + (0xC1 << 2)
    ctx->pc = 0x5A6CDCu;
    {
        const bool branch_taken_0x5a6cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x5A6CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6CDCu;
        // 0x5a6ce0: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6cdc) {
            ctx->pc = 0x5A6FE4u;
            goto label_5a6fe4;
        }
    }
    ctx->pc = 0x5A6CE4u;
    // 0x5a6ce4: 0xc16a0da  jal         func_5A8368
    ctx->pc = 0x5A6CE4u;
    SET_GPR_U32(ctx, 31, 0x5A6CECu);
    ctx->pc = 0x5A6CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6CE4u;
    // 0x5a6ce8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8368u, 0x5A6CE4u, 0x5A6CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6CECu;
label_5a6cec:
    // 0x5a6cec: 0x100000bd  b           . + 4 + (0xBD << 2)
    ctx->pc = 0x5A6CECu;
    {
        const bool branch_taken_0x5a6cec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6CECu;
        // 0x5a6cf0: 0x7bb002c0  lq          $s0, 0x2C0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6cec) {
            ctx->pc = 0x5A6FE4u;
            goto label_5a6fe4;
        }
    }
    ctx->pc = 0x5A6CF4u;
label_5a6cf4:
    // 0x5a6cf4: 0x25220001  addiu       $v0, $t1, 0x1
    ctx->pc = 0x5a6cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
label_5a6cf8:
    // 0x5a6cf8: 0x304900ff  andi        $t1, $v0, 0xFF
    ctx->pc = 0x5a6cf8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a6cfc: 0x2d230004  sltiu       $v1, $t1, 0x4
    ctx->pc = 0x5a6cfcu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a6d00: 0x5460ffdf  bnel        $v1, $zero, . + 4 + (-0x21 << 2)
    ctx->pc = 0x5A6D00u;
    {
        const bool branch_taken_0x5a6d00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a6d00) {
            ctx->pc = 0x5A6D04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A6D00u;
            // 0x5a6d04: 0x8e471588  lw          $a3, 0x1588($s2) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5512)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A6C80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6c80;
        }
    }
    ctx->pc = 0x5A6D08u;
    // 0x5a6d08: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x5a6d08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x5a6d0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a6d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6d10: 0x36102044  ori         $s0, $s0, 0x2044
    ctx->pc = 0x5a6d10u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)8260);
    // 0x5a6d14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a6d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a6d18: 0x2708018  mult        $s0, $s3, $s0
    ctx->pc = 0x5a6d18u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x5a6d1c: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x5a6d1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x5a6d20: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x5a6d20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5a6d24: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A6D24u;
    SET_GPR_U32(ctx, 31, 0x5A6D2Cu);
    ctx->pc = 0x5A6D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6D24u;
    // 0x5a6d28: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A6D24u, 0x5A6D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6D2Cu;
label_5a6d2c:
    // 0x5a6d2c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x5a6d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x5a6d30: 0x8c842828  lw          $a0, 0x2828($a0)
    ctx->pc = 0x5a6d30u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6d34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a6d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6d38: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a6d38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a6d3c: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x5a6d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5a6d40: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A6D40u;
    SET_GPR_U32(ctx, 31, 0x5A6D48u);
    ctx->pc = 0x5A6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6D40u;
    // 0x5a6d44: 0x24840028  addiu       $a0, $a0, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A6D40u, 0x5A6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6D48u;
label_5a6d48:
    // 0x5a6d48: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x5A6D48u;
    SET_GPR_U32(ctx, 31, 0x5A6D50u);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x5A6D48u, 0x5A6D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6D50u;
label_5a6d50:
    // 0x5a6d50: 0xafa20228  sw          $v0, 0x228($sp)
    ctx->pc = 0x5a6d50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 552), GPR_U32(ctx, 2));
    // 0x5a6d54: 0x3403bfe0  ori         $v1, $zero, 0xBFE0
    ctx->pc = 0x5a6d54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49120);
    // 0x5a6d58: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a6d58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a6d5c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a6d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6d60: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x5a6d60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x5a6d64: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x5a6d64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x5a6d68: 0x2501025  or          $v0, $s2, $s0
    ctx->pc = 0x5a6d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 16));
    // 0x5a6d6c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5a6d6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5a6d70: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A6D70u;
    {
        const bool branch_taken_0x5a6d70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6D70u;
        // 0x5a6d74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6d70) {
            ctx->pc = 0x5A6DD4u;
            goto label_5a6dd4;
        }
    }
    ctx->pc = 0x5A6D78u;
    // 0x5a6d78: 0x264215c0  addiu       $v0, $s2, 0x15C0
    ctx->pc = 0x5a6d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 5568));
    // 0x5a6d7c: 0x26461580  addiu       $a2, $s2, 0x1580
    ctx->pc = 0x5a6d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 5504));
label_5a6d80:
    // 0x5a6d80: 0x68830007  ldl         $v1, 0x7($a0)
    ctx->pc = 0x5a6d80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5a6d84: 0x6c830000  ldr         $v1, 0x0($a0)
    ctx->pc = 0x5a6d84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5a6d88: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x5a6d88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5a6d8c: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x5a6d8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5a6d90: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x5a6d90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a6d94: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x5a6d94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a6d98: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x5a6d98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a6d9c: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x5a6d9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a6da0: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x5a6da0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6da4: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x5a6da4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6da8: 0xb205000f  sdl         $a1, 0xF($s0)
    ctx->pc = 0x5a6da8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6dac: 0xb6050008  sdr         $a1, 0x8($s0)
    ctx->pc = 0x5a6dacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6db0: 0xb2070017  sdl         $a3, 0x17($s0)
    ctx->pc = 0x5a6db0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6db4: 0xb6070010  sdr         $a3, 0x10($s0)
    ctx->pc = 0x5a6db4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6db8: 0xb208001f  sdl         $t0, 0x1F($s0)
    ctx->pc = 0x5a6db8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6dbc: 0xb6080018  sdr         $t0, 0x18($s0)
    ctx->pc = 0x5a6dbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6dc0: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5a6dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5a6dc4: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A6DC4u;
    {
        const bool branch_taken_0x5a6dc4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A6DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6DC4u;
        // 0x5a6dc8: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6dc4) {
            ctx->pc = 0x5A6D80u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6d80;
        }
    }
    ctx->pc = 0x5A6DCCu;
    // 0x5a6dcc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x5A6DCCu;
    {
        const bool branch_taken_0x5a6dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6DCCu;
        // 0x5a6dd0: 0x3c030001  lui         $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6dcc) {
            ctx->pc = 0x5A6E0Cu;
            goto label_5a6e0c;
        }
    }
    ctx->pc = 0x5A6DD4u;
label_5a6dd4:
    // 0x5a6dd4: 0x264215c0  addiu       $v0, $s2, 0x15C0
    ctx->pc = 0x5a6dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 5568));
    // 0x5a6dd8: 0x26461580  addiu       $a2, $s2, 0x1580
    ctx->pc = 0x5a6dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 5504));
label_5a6ddc:
    // 0x5a6ddc: 0xdc830000  ld          $v1, 0x0($a0)
    ctx->pc = 0x5a6ddcu;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5a6de0: 0xdc850008  ld          $a1, 0x8($a0)
    ctx->pc = 0x5a6de0u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5a6de4: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x5a6de4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x5a6de8: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x5a6de8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x5a6dec: 0xfe030000  sd          $v1, 0x0($s0)
    ctx->pc = 0x5a6decu;
    WRITE64(ADD32(GPR_U32(ctx, 16), 0), GPR_U64(ctx, 3));
    // 0x5a6df0: 0xfe050008  sd          $a1, 0x8($s0)
    ctx->pc = 0x5a6df0u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 8), GPR_U64(ctx, 5));
    // 0x5a6df4: 0xfe070010  sd          $a3, 0x10($s0)
    ctx->pc = 0x5a6df4u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 16), GPR_U64(ctx, 7));
    // 0x5a6df8: 0xfe080018  sd          $t0, 0x18($s0)
    ctx->pc = 0x5a6df8u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 24), GPR_U64(ctx, 8));
    // 0x5a6dfc: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x5a6dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x5a6e00: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A6E00u;
    {
        const bool branch_taken_0x5a6e00 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A6E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6E00u;
        // 0x5a6e04: 0x26100020  addiu       $s0, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6e00) {
            ctx->pc = 0x5A6DDCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6ddc;
        }
    }
    ctx->pc = 0x5A6E08u;
    // 0x5a6e08: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5a6e08u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
label_5a6e0c:
    // 0x5a6e0c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x5a6e0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a6e10: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x5a6e10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a6e14: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x5a6e14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e18: 0x34632044  ori         $v1, $v1, 0x2044
    ctx->pc = 0x5a6e18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)8260);
    // 0x5a6e1c: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x5a6e1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e20: 0x2631818  mult        $v1, $s3, $v1
    ctx->pc = 0x5a6e20u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5a6e24: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a6e24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a6e28: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a6e28u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6e2c: 0x3404bfe0  ori         $a0, $zero, 0xBFE0
    ctx->pc = 0x5a6e2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49120);
    // 0x5a6e30: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a6e30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a6e34: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5a6e34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5a6e38: 0x2431025  or          $v0, $s2, $v1
    ctx->pc = 0x5a6e38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) | GPR_U64(ctx, 3));
    // 0x5a6e3c: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x5a6e3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x5a6e40: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5A6E40u;
    {
        const bool branch_taken_0x5a6e40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6E40u;
        // 0x5a6e44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6e40) {
            ctx->pc = 0x5A6E9Cu;
            goto label_5a6e9c;
        }
    }
    ctx->pc = 0x5A6E48u;
label_5a6e48:
    // 0x5a6e48: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x5a6e48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a6e4c: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x5a6e4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a6e50: 0x68a4000f  ldl         $a0, 0xF($a1)
    ctx->pc = 0x5a6e50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5a6e54: 0x6ca40008  ldr         $a0, 0x8($a1)
    ctx->pc = 0x5a6e54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5a6e58: 0x68a70017  ldl         $a3, 0x17($a1)
    ctx->pc = 0x5a6e58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5a6e5c: 0x6ca70010  ldr         $a3, 0x10($a1)
    ctx->pc = 0x5a6e5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5a6e60: 0x68a8001f  ldl         $t0, 0x1F($a1)
    ctx->pc = 0x5a6e60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x5a6e64: 0x6ca80018  ldr         $t0, 0x18($a1)
    ctx->pc = 0x5a6e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x5a6e68: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x5a6e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e6c: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x5a6e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e70: 0xb064000f  sdl         $a0, 0xF($v1)
    ctx->pc = 0x5a6e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e74: 0xb4640008  sdr         $a0, 0x8($v1)
    ctx->pc = 0x5a6e74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e78: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x5a6e78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e7c: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x5a6e7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e80: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x5a6e80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e84: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x5a6e84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6e88: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x5a6e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x5a6e8c: 0x14a6ffee  bne         $a1, $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x5A6E8Cu;
    {
        const bool branch_taken_0x5a6e8c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x5A6E90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6E8Cu;
        // 0x5a6e90: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6e8c) {
            ctx->pc = 0x5A6E48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6e48;
        }
    }
    ctx->pc = 0x5A6E94u;
    // 0x5a6e94: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5A6E94u;
    {
        const bool branch_taken_0x5a6e94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a6e94) {
            ctx->pc = 0x5A6EC8u;
            goto label_5a6ec8;
        }
    }
    ctx->pc = 0x5A6E9Cu;
label_5a6e9c:
    // 0x5a6e9c: 0xdca20000  ld          $v0, 0x0($a1)
    ctx->pc = 0x5a6e9cu;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5a6ea0: 0xdca40008  ld          $a0, 0x8($a1)
    ctx->pc = 0x5a6ea0u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x5a6ea4: 0xdca70010  ld          $a3, 0x10($a1)
    ctx->pc = 0x5a6ea4u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x5a6ea8: 0xdca80018  ld          $t0, 0x18($a1)
    ctx->pc = 0x5a6ea8u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x5a6eac: 0xfc620000  sd          $v0, 0x0($v1)
    ctx->pc = 0x5a6eacu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 2));
    // 0x5a6eb0: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x5a6eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x5a6eb4: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x5a6eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x5a6eb8: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x5a6eb8u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x5a6ebc: 0x24a50020  addiu       $a1, $a1, 0x20
    ctx->pc = 0x5a6ebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
    // 0x5a6ec0: 0x14a6fff6  bne         $a1, $a2, . + 4 + (-0xA << 2)
    ctx->pc = 0x5A6EC0u;
    {
        const bool branch_taken_0x5a6ec0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x5A6EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6EC0u;
        // 0x5a6ec4: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6ec0) {
            ctx->pc = 0x5A6E9Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6e9c;
        }
    }
    ctx->pc = 0x5A6EC8u;
label_5a6ec8:
    // 0x5a6ec8: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x5a6ec8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5a6ecc: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x5a6eccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5a6ed0: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x5a6ed0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5a6ed4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5a6ed4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6ed8: 0x1280003d  beqz        $s4, . + 4 + (0x3D << 2)
    ctx->pc = 0x5A6ED8u;
    {
        const bool branch_taken_0x5a6ed8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6ED8u;
        // 0x5a6edc: 0xb4620000  sdr         $v0, 0x0($v1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6ed8) {
            ctx->pc = 0x5A6FD0u;
            goto label_5a6fd0;
        }
    }
    ctx->pc = 0x5A6EE0u;
    // 0x5a6ee0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a6ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a6ee4: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x5a6ee4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a6ee8: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a6ee8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a6eec: 0x241717f4  addiu       $s7, $zero, 0x17F4
    ctx->pc = 0x5a6eecu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 6132));
    // 0x5a6ef0: 0x2628818  mult        $s1, $s3, $v0
    ctx->pc = 0x5a6ef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x5a6ef4: 0x34168000  ori         $s6, $zero, 0x8000
    ctx->pc = 0x5a6ef4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
label_5a6ef8:
    // 0x5a6ef8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A6EF8u;
    SET_GPR_U32(ctx, 31, 0x5A6F00u);
    ctx->pc = 0x5A6EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6EF8u;
    // 0x5a6efc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A6EF8u, 0x5A6F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6F00u;
label_5a6f00:
    // 0x5a6f00: 0x8e451550  lw          $a1, 0x1550($s2)
    ctx->pc = 0x5a6f00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5456)));
    // 0x5a6f04: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a6f04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6f08: 0x8fa40220  lw          $a0, 0x220($sp)
    ctx->pc = 0x5a6f08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x5a6f0c: 0xc169c58  jal         func_5A7160
    ctx->pc = 0x5A6F0Cu;
    SET_GPR_U32(ctx, 31, 0x5A6F14u);
    ctx->pc = 0x5A6F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6F0Cu;
    // 0x5a6f10: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7160u, 0x5A6F0Cu, 0x5A6F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6F14u;
label_5a6f14:
    // 0x5a6f14: 0x8fa301f8  lw          $v1, 0x1F8($sp)
    ctx->pc = 0x5a6f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x5a6f18: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x5a6f18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x5a6f1c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5A6F1Cu;
    {
        const bool branch_taken_0x5a6f1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A6F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6F1Cu;
        // 0x5a6f20: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6f1c) {
            ctx->pc = 0x5A6F48u;
            goto label_5a6f48;
        }
    }
    ctx->pc = 0x5A6F24u;
    // 0x5a6f24: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5a6f24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5a6f28: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A6F28u;
    {
        const bool branch_taken_0x5a6f28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A6F2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6F28u;
        // 0x5a6f2c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6f28) {
            ctx->pc = 0x5A6F48u;
            goto label_5a6f48;
        }
    }
    ctx->pc = 0x5A6F30u;
    // 0x5a6f30: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x5a6f30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5a6f34: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A6F34u;
    {
        const bool branch_taken_0x5a6f34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A6F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6F34u;
        // 0x5a6f38: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6f34) {
            ctx->pc = 0x5A6F48u;
            goto label_5a6f48;
        }
    }
    ctx->pc = 0x5A6F3Cu;
    // 0x5a6f3c: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x5a6f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x5a6f40: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5A6F40u;
    {
        const bool branch_taken_0x5a6f40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6F40u;
        // 0x5a6f44: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6f40) {
            ctx->pc = 0x5A6FC0u;
            goto label_5a6fc0;
        }
    }
    ctx->pc = 0x5A6F48u;
label_5a6f48:
    // 0x5a6f48: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a6f48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a6f4c: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a6f4cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6f50: 0xf11021  addu        $v0, $a3, $s1
    ctx->pc = 0x5a6f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 17)));
    // 0x5a6f54: 0xf72018  mult        $a0, $a3, $s7
    ctx->pc = 0x5a6f54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 23); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5a6f58: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x5a6f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5a6f5c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a6f5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a6f60: 0xa07e002c  sb          $fp, 0x2C($v1)
    ctx->pc = 0x5a6f60u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 44), (uint8_t)GPR_U32(ctx, 30));
    // 0x5a6f64: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5a6f64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5a6f68: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5a6f68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5a6f6c: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x5a6f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x5a6f70: 0x8e441550  lw          $a0, 0x1550($s2)
    ctx->pc = 0x5a6f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5456)));
    // 0x5a6f74: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x5a6f74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x5a6f78: 0x451821  addu        $v1, $v0, $a1
    ctx->pc = 0x5a6f78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5a6f7c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x5a6f7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6f80: 0xac643fd4  sw          $a0, 0x3FD4($v1)
    ctx->pc = 0x5a6f80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16340), GPR_U32(ctx, 4));
    // 0x5a6f84: 0x14e6000a  bne         $a3, $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x5A6F84u;
    {
        const bool branch_taken_0x5a6f84 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 6));
        ctx->pc = 0x5A6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6F84u;
        // 0x5a6f88: 0xac503fd8  sw          $s0, 0x3FD8($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 16344), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6f84) {
            ctx->pc = 0x5A6FB0u;
            goto label_5a6fb0;
        }
    }
    ctx->pc = 0x5A6F8Cu;
    // 0x5a6f8c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5A6F8Cu;
    SET_GPR_U32(ctx, 31, 0x5A6F94u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5A6F8Cu, 0x5A6F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6F94u;
label_5a6f94:
    // 0x5a6f94: 0x56620007  bnel        $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A6F94u;
    {
        const bool branch_taken_0x5a6f94 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a6f94) {
            ctx->pc = 0x5A6F98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A6F94u;
            // 0x5a6f98: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A6FB4u;
            goto label_5a6fb4;
        }
    }
    ctx->pc = 0x5A6F9Cu;
    // 0x5a6f9c: 0x8fa50224  lw          $a1, 0x224($sp)
    ctx->pc = 0x5a6f9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
    // 0x5a6fa0: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A6FA0u;
    {
        const bool branch_taken_0x5a6fa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6FA0u;
        // 0x5a6fa4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6fa0) {
            ctx->pc = 0x5A6FB0u;
            goto label_5a6fb0;
        }
    }
    ctx->pc = 0x5A6FA8u;
    // 0x5a6fa8: 0xc169e74  jal         func_5A79D0
    ctx->pc = 0x5A6FA8u;
    SET_GPR_U32(ctx, 31, 0x5A6FB0u);
    ctx->pc = 0x5A6FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6FA8u;
    // 0x5a6fac: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A79D0u, 0x5A6FA8u, 0x5A6FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6FB0u;
label_5a6fb0:
    // 0x5a6fb0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x5a6fb0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_5a6fb4:
    // 0x5a6fb4: 0x2ea20004  sltiu       $v0, $s5, 0x4
    ctx->pc = 0x5a6fb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x5a6fb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A6FB8u;
    {
        const bool branch_taken_0x5a6fb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a6fb8) {
            ctx->pc = 0x5A6FD0u;
            goto label_5a6fd0;
        }
    }
    ctx->pc = 0x5A6FC0u;
label_5a6fc0:
    // 0x5a6fc0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5a6fc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5a6fc4: 0x214102b  sltu        $v0, $s0, $s4
    ctx->pc = 0x5a6fc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5a6fc8: 0x1440ffcb  bnez        $v0, . + 4 + (-0x35 << 2)
    ctx->pc = 0x5A6FC8u;
    {
        const bool branch_taken_0x5a6fc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a6fc8) {
            ctx->pc = 0x5A6EF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6ef8;
        }
    }
    ctx->pc = 0x5A6FD0u;
label_5a6fd0:
    // 0x5a6fd0: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x5A6FD0u;
    SET_GPR_U32(ctx, 31, 0x5A6FD8u);
    ctx->pc = 0x5A6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6FD0u;
    // 0x5a6fd4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x5A6FD0u, 0x5A6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6FD8u;
label_5a6fd8:
    // 0x5a6fd8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x5A6FD8u;
    SET_GPR_U32(ctx, 31, 0x5A6FE0u);
    ctx->pc = 0x5A6FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6FD8u;
    // 0x5a6fdc: 0x8fa40228  lw          $a0, 0x228($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 552)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x5A6FD8u, 0x5A6FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6FE0u;
label_5a6fe0:
    // 0x5a6fe0: 0x7bb002c0  lq          $s0, 0x2C0($sp)
    ctx->pc = 0x5a6fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 704)));
label_5a6fe4:
    // 0x5a6fe4: 0x7bb102b0  lq          $s1, 0x2B0($sp)
    ctx->pc = 0x5a6fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 688)));
    // 0x5a6fe8: 0x7bb202a0  lq          $s2, 0x2A0($sp)
    ctx->pc = 0x5a6fe8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 672)));
    // 0x5a6fec: 0x7bb30290  lq          $s3, 0x290($sp)
    ctx->pc = 0x5a6fecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x5a6ff0: 0x7bb40280  lq          $s4, 0x280($sp)
    ctx->pc = 0x5a6ff0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x5a6ff4: 0x7bb50270  lq          $s5, 0x270($sp)
    ctx->pc = 0x5a6ff4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x5a6ff8: 0x7bb60260  lq          $s6, 0x260($sp)
    ctx->pc = 0x5a6ff8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x5a6ffc: 0x7bb70250  lq          $s7, 0x250($sp)
    ctx->pc = 0x5a6ffcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x5a7000: 0x7bbe0240  lq          $fp, 0x240($sp)
    ctx->pc = 0x5a7000u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x5a7004: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x5a7004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x5a7008: 0x3e00008  jr          $ra
    ctx->pc = 0x5A7008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A700Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A7008u;
        // 0x5a700c: 0x27bd02d0  addiu       $sp, $sp, 0x2D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A7008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A7010u;
}
