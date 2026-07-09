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

// Function: FUN_00275a68
// Address: 0x275a68 - 0x275ef8
void FUN_00275a68_0x275a68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00275a68_0x275a68");
#endif

    switch (ctx->pc) {
        case 0x275b50u: goto label_275b50;
        case 0x275b6cu: goto label_275b6c;
        case 0x275c54u: goto label_275c54;
        case 0x275c5cu: goto label_275c5c;
        case 0x275c88u: goto label_275c88;
        case 0x275c9cu: goto label_275c9c;
        case 0x275ce8u: goto label_275ce8;
        case 0x275d30u: goto label_275d30;
        case 0x275d44u: goto label_275d44;
        case 0x275da8u: goto label_275da8;
        case 0x275dc0u: goto label_275dc0;
        case 0x275dd8u: goto label_275dd8;
        case 0x275df0u: goto label_275df0;
        case 0x275e08u: goto label_275e08;
        case 0x275e20u: goto label_275e20;
        case 0x275e3cu: goto label_275e3c;
        case 0x275e5cu: goto label_275e5c;
        default: break;
    }

    ctx->pc = 0x275a68u;

    // 0x275a68: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x275a68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x275a6c: 0x8f82f0b0  lw          $v0, -0xF50($gp)
    ctx->pc = 0x275a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963376)));
    // 0x275a70: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x275a70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x275a74: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x275a74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x275a78: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x275a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x275a7c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x275a7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275a80: 0x241503ff  addiu       $s5, $zero, 0x3FF
    ctx->pc = 0x275a80u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x275a84: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x275a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x275a88: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x275a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x275a8c: 0x120882d  daddu       $s1, $t1, $zero
    ctx->pc = 0x275a8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275a90: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x275a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x275a94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x275a94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275a98: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x275a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x275a9c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x275a9cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275aa0: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x275aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x275aa4: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x275aa4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275aa8: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x275aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x275aac: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x275aacu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275ab0: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x275ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x275ab4: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x275ab4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275ab8: 0xafa3005c  sw          $v1, 0x5C($sp)
    ctx->pc = 0x275ab8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    // 0x275abc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x275abcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x275ac0: 0xafa00078  sw          $zero, 0x78($sp)
    ctx->pc = 0x275ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 0));
    // 0x275ac4: 0xafa0007c  sw          $zero, 0x7C($sp)
    ctx->pc = 0x275ac4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 124), GPR_U32(ctx, 0));
    // 0x275ac8: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x275ac8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x275acc: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x275accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x275ad0: 0xafa00064  sw          $zero, 0x64($sp)
    ctx->pc = 0x275ad0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 100), GPR_U32(ctx, 0));
    // 0x275ad4: 0xafb50068  sw          $s5, 0x68($sp)
    ctx->pc = 0x275ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 21));
    // 0x275ad8: 0xafb5006c  sw          $s5, 0x6C($sp)
    ctx->pc = 0x275ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 21));
    // 0x275adc: 0xafa00070  sw          $zero, 0x70($sp)
    ctx->pc = 0x275adcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 0));
    // 0x275ae0: 0x104000e6  beqz        $v0, . + 4 + (0xE6 << 2)
    ctx->pc = 0x275AE0u;
    {
        const bool branch_taken_0x275ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275AE0u;
        // 0x275ae4: 0xafa00074  sw          $zero, 0x74($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275ae0) {
            ctx->pc = 0x275E7Cu;
            goto label_275e7c;
        }
    }
    ctx->pc = 0x275AE8u;
    // 0x275ae8: 0x8f82f0b8  lw          $v0, -0xF48($gp)
    ctx->pc = 0x275ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x275aec: 0x120200d5  beq         $s0, $v0, . + 4 + (0xD5 << 2)
    ctx->pc = 0x275AECu;
    {
        const bool branch_taken_0x275aec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x275AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275AECu;
        // 0x275af0: 0x50102b  sltu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x275aec) {
            ctx->pc = 0x275E44u;
            goto label_275e44;
        }
    }
    ctx->pc = 0x275AF4u;
    // 0x275af4: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x275af4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x275af8: 0x24c65620  addiu       $a2, $a2, 0x5620
    ctx->pc = 0x275af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 22048));
    // 0x275afc: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x275afcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x275b00: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x275b00u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x275b04: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x275b04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x275b08: 0x27a7006c  addiu       $a3, $sp, 0x6C
    ctx->pc = 0x275b08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x275b0c: 0x27a80070  addiu       $t0, $sp, 0x70
    ctx->pc = 0x275b0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x275b10: 0x27a90074  addiu       $t1, $sp, 0x74
    ctx->pc = 0x275b10u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x275b14: 0x27a30064  addiu       $v1, $sp, 0x64
    ctx->pc = 0x275b14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x275b18: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x275b18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x275b1c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275b20: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x275b20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x275b24: 0x24a5f700  addiu       $a1, $a1, -0x900
    ctx->pc = 0x275b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964992));
    // 0x275b28: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x275b28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x275b2c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275b2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275b30: 0xafa90020  sw          $t1, 0x20($sp)
    ctx->pc = 0x275b30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 9));
    // 0x275b34: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x275b34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x275b38: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x275b38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x275b3c: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x275b3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x275b40: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x275b40u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x275b44: 0x27aa005c  addiu       $t2, $sp, 0x5C
    ctx->pc = 0x275b44u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x275b48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275B48u;
    SET_GPR_U32(ctx, 31, 0x275B50u);
    ctx->pc = 0x275B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275B48u;
    // 0x275b4c: 0x27ab0060  addiu       $t3, $sp, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275B48u, 0x275B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275B50u;
label_275b50:
    // 0x275b50: 0x8f83f0b8  lw          $v1, -0xF48($gp)
    ctx->pc = 0x275b50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x275b54: 0x120300bb  beq         $s0, $v1, . + 4 + (0xBB << 2)
    ctx->pc = 0x275B54u;
    {
        const bool branch_taken_0x275b54 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x275B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275B54u;
        // 0x275b58: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275b54) {
            ctx->pc = 0x275E44u;
            goto label_275e44;
        }
    }
    ctx->pc = 0x275B5Cu;
    // 0x275b5c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x275b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275b60: 0x24a5c600  addiu       $a1, $a1, -0x3A00
    ctx->pc = 0x275b60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952448));
    // 0x275b64: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275B64u;
    SET_GPR_U32(ctx, 31, 0x275B6Cu);
    ctx->pc = 0x275B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275B64u;
    // 0x275b68: 0x26060001  addiu       $a2, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275B64u, 0x275B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275B6Cu;
label_275b6c:
    // 0x275b6c: 0x8fa40064  lw          $a0, 0x64($sp)
    ctx->pc = 0x275b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x275b70: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x275b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x275b74: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x275B74u;
    {
        const bool branch_taken_0x275b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x275b74) {
            ctx->pc = 0x275B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x275B74u;
            // 0x275b78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x275B7Cu;
            goto label_275b7c;
        }
    }
    ctx->pc = 0x275B7Cu;
label_275b7c:
    // 0x275b7c: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x275b7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x275b80: 0x82001b  divu        $zero, $a0, $v0
    ctx->pc = 0x275b80u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 4) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,4); } }
    // 0x275b84: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275b84u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275b88: 0x8fa30060  lw          $v1, 0x60($sp)
    ctx->pc = 0x275b88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x275b8c: 0x2446c708  addiu       $a2, $v0, -0x38F8
    ctx->pc = 0x275b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952712));
    // 0x275b90: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x275b90u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275b94: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x275b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x275b98: 0x2812  mflo        $a1
    ctx->pc = 0x275b98u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x275b9c: 0x4010  mfhi        $t0
    ctx->pc = 0x275b9cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x275ba0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x275BA0u;
    {
        const bool branch_taken_0x275ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275BA0u;
        // 0x275ba4: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275ba0) {
            ctx->pc = 0x275C14u;
            goto label_275c14;
        }
    }
    ctx->pc = 0x275BA8u;
    // 0x275ba8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x275ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x275bac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x275bacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x275bb0: 0x2442f7e0  addiu       $v0, $v0, -0x820
    ctx->pc = 0x275bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965216));
    // 0x275bb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x275bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x275bb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x275bb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x275bbc: 0x800008  jr          $a0
    ctx->pc = 0x275BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x275BC4u: goto label_275bc4;
            case 0x275BD0u: goto label_275bd0;
            case 0x275BDCu: goto label_275bdc;
            case 0x275BE8u: goto label_275be8;
            case 0x275BF4u: goto label_275bf4;
            case 0x275C00u: goto label_275c00;
            case 0x275C0Cu: goto label_275c0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275BBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275BC4u;
label_275bc4:
    // 0x275bc4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275bc8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x275BC8u;
    {
        const bool branch_taken_0x275bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275BC8u;
        // 0x275bcc: 0x2446c830  addiu       $a2, $v0, -0x37D0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275bc8) {
            ctx->pc = 0x275C14u;
            goto label_275c14;
        }
    }
    ctx->pc = 0x275BD0u;
label_275bd0:
    // 0x275bd0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275bd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275bd4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x275BD4u;
    {
        const bool branch_taken_0x275bd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275BD4u;
        // 0x275bd8: 0x2446c838  addiu       $a2, $v0, -0x37C8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275bd4) {
            ctx->pc = 0x275C14u;
            goto label_275c14;
        }
    }
    ctx->pc = 0x275BDCu;
label_275bdc:
    // 0x275bdc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275be0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x275BE0u;
    {
        const bool branch_taken_0x275be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275BE0u;
        // 0x275be4: 0x2446c840  addiu       $a2, $v0, -0x37C0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953024));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275be0) {
            ctx->pc = 0x275C14u;
            goto label_275c14;
        }
    }
    ctx->pc = 0x275BE8u;
label_275be8:
    // 0x275be8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275be8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275bec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x275BECu;
    {
        const bool branch_taken_0x275bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275BECu;
        // 0x275bf0: 0x2446c848  addiu       $a2, $v0, -0x37B8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275bec) {
            ctx->pc = 0x275C14u;
            goto label_275c14;
        }
    }
    ctx->pc = 0x275BF4u;
label_275bf4:
    // 0x275bf4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275bf8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x275BF8u;
    {
        const bool branch_taken_0x275bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275BF8u;
        // 0x275bfc: 0x2446c850  addiu       $a2, $v0, -0x37B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953040));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275bf8) {
            ctx->pc = 0x275C14u;
            goto label_275c14;
        }
    }
    ctx->pc = 0x275C00u;
label_275c00:
    // 0x275c00: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275c00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275c04: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x275C04u;
    {
        const bool branch_taken_0x275c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C04u;
        // 0x275c08: 0x2446c858  addiu       $a2, $v0, -0x37A8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953048));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275c04) {
            ctx->pc = 0x275C14u;
            goto label_275c14;
        }
    }
    ctx->pc = 0x275C0Cu;
label_275c0c:
    // 0x275c0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275c10: 0x2446c860  addiu       $a2, $v0, -0x37A0
    ctx->pc = 0x275c10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953056));
label_275c14:
    // 0x275c14: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x275c14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x275c18: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x275C18u;
    {
        const bool branch_taken_0x275c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x275C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C18u;
        // 0x275c1c: 0x3c020016  lui         $v0, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275c18) {
            ctx->pc = 0x275C28u;
            goto label_275c28;
        }
    }
    ctx->pc = 0x275C20u;
    // 0x275c20: 0x24a9fff4  addiu       $t1, $a1, -0xC
    ctx->pc = 0x275c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967284));
    // 0x275c24: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x275c24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_275c28:
    // 0x275c28: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x275c28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x275c2c: 0x2445f7c0  addiu       $a1, $v0, -0x840
    ctx->pc = 0x275c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965184));
    // 0x275c30: 0x11400004  beqz        $t2, . + 4 + (0x4 << 2)
    ctx->pc = 0x275C30u;
    {
        const bool branch_taken_0x275c30 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x275C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C30u;
        // 0x275c34: 0x129380b  movn        $a3, $t1, $t1 (Delay Slot)
        if (GPR_U64(ctx, 9) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275c30) {
            ctx->pc = 0x275C44u;
            goto label_275c44;
        }
    }
    ctx->pc = 0x275C38u;
    // 0x275c38: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275c38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275c3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x275C3Cu;
    {
        const bool branch_taken_0x275c3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C3Cu;
        // 0x275c40: 0x2449c868  addiu       $t1, $v0, -0x3798 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275c3c) {
            ctx->pc = 0x275C4Cu;
            goto label_275c4c;
        }
    }
    ctx->pc = 0x275C44u;
label_275c44:
    // 0x275c44: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275c44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275c48: 0x2449c870  addiu       $t1, $v0, -0x3790
    ctx->pc = 0x275c48u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953072));
label_275c4c:
    // 0x275c4c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275C4Cu;
    SET_GPR_U32(ctx, 31, 0x275C54u);
    ctx->pc = 0x275C50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275C4Cu;
    // 0x275c50: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275C4Cu, 0x275C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275C54u;
label_275c54:
    // 0x275c54: 0xc09d580  jal         func_275600
    ctx->pc = 0x275C54u;
    SET_GPR_U32(ctx, 31, 0x275C5Cu);
    ctx->pc = 0x275C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275C54u;
    // 0x275c58: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x275600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x275600u, 0x275C54u, 0x275C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275C5Cu;
label_275c5c:
    // 0x275c5c: 0x8fa40068  lw          $a0, 0x68($sp)
    ctx->pc = 0x275c5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x275c60: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x275c60u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275c64: 0x14640029  bne         $v1, $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x275C64u;
    {
        const bool branch_taken_0x275c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x275C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275C64u;
        // 0x275c68: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275c64) {
            ctx->pc = 0x275D0Cu;
            goto label_275d0c;
        }
    }
    ctx->pc = 0x275C6Cu;
    // 0x275c6c: 0x8fb5006c  lw          $s5, 0x6C($sp)
    ctx->pc = 0x275c6cu;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x275c70: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275c74: 0x24a5eec0  addiu       $a1, $a1, -0x1140
    ctx->pc = 0x275c74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962880));
    // 0x275c78: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x275c78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x275c7c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x275c7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275c80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275C80u;
    SET_GPR_U32(ctx, 31, 0x275C88u);
    ctx->pc = 0x275C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275C80u;
    // 0x275c84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275C80u, 0x275C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275C88u;
label_275c88:
    // 0x275c88: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x275c88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x275c8c: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x275c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x275c90: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x275c90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275c94: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275C94u;
    SET_GPR_U32(ctx, 31, 0x275C9Cu);
    ctx->pc = 0x275C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275C94u;
    // 0x275c98: 0x24a5c878  addiu       $a1, $a1, -0x3788 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275C94u, 0x275C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275C9Cu;
label_275c9c:
    // 0x275c9c: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x275c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x275ca0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x275ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x275ca4: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x275ca4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x275ca8: 0x1062003b  beq         $v1, $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x275CA8u;
    {
        const bool branch_taken_0x275ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x275CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275CA8u;
        // 0x275cac: 0x8fa70074  lw          $a3, 0x74($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275ca8) {
            ctx->pc = 0x275D98u;
            goto label_275d98;
        }
    }
    ctx->pc = 0x275CB0u;
    // 0x275cb0: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x275cb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x275cb4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x275CB4u;
    {
        const bool branch_taken_0x275cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275CB4u;
        // 0x275cb8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275cb4) {
            ctx->pc = 0x275CCCu;
            goto label_275ccc;
        }
    }
    ctx->pc = 0x275CBCu;
    // 0x275cbc: 0x1062003c  beq         $v1, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x275CBCu;
    {
        const bool branch_taken_0x275cbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x275CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275CBCu;
        // 0x275cc0: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275cbc) {
            ctx->pc = 0x275DB0u;
            goto label_275db0;
        }
    }
    ctx->pc = 0x275CC4u;
    // 0x275cc4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x275CC4u;
    {
        const bool branch_taken_0x275cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x275cc4) {
            ctx->pc = 0x275CF0u;
            goto label_275cf0;
        }
    }
    ctx->pc = 0x275CCCu;
label_275ccc:
    // 0x275ccc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x275cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x275cd0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x275CD0u;
    {
        const bool branch_taken_0x275cd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x275CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275CD0u;
        // 0x275cd4: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275cd0) {
            ctx->pc = 0x275CF0u;
            goto label_275cf0;
        }
    }
    ctx->pc = 0x275CD8u;
    // 0x275cd8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x275cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x275cdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x275cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275ce0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275CE0u;
    SET_GPR_U32(ctx, 31, 0x275CE8u);
    ctx->pc = 0x275CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275CE0u;
    // 0x275ce4: 0x24a5c890  addiu       $a1, $a1, -0x3770 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275CE0u, 0x275CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275CE8u;
label_275ce8:
    // 0x275ce8: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x275CE8u;
    {
        const bool branch_taken_0x275ce8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275CE8u;
        // 0x275cec: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275ce8) {
            ctx->pc = 0x275DDCu;
            goto label_275ddc;
        }
    }
    ctx->pc = 0x275CF0u;
label_275cf0:
    // 0x275cf0: 0x2446c898  addiu       $a2, $v0, -0x3768
    ctx->pc = 0x275cf0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953112));
    // 0x275cf4: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x275cf4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x275cf8: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x275cf8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x275cfc: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x275cfcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x275d00: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x275d00u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x275d04: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x275D04u;
    {
        const bool branch_taken_0x275d04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275D04u;
        // 0x275d08: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275d04) {
            ctx->pc = 0x275DDCu;
            goto label_275ddc;
        }
    }
    ctx->pc = 0x275D0Cu;
label_275d0c:
    // 0x275d0c: 0x54620033  bnel        $v1, $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x275D0Cu;
    {
        const bool branch_taken_0x275d0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x275d0c) {
            ctx->pc = 0x275D10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x275D0Cu;
            // 0x275d10: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x275DDCu;
            goto label_275ddc;
        }
    }
    ctx->pc = 0x275D14u;
    // 0x275d14: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x275d14u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275d18: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275d1c: 0x24a5eec0  addiu       $a1, $a1, -0x1140
    ctx->pc = 0x275d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294962880));
    // 0x275d20: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x275d20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x275d24: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x275d24u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275D28u;
    SET_GPR_U32(ctx, 31, 0x275D30u);
    ctx->pc = 0x275D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275D28u;
    // 0x275d2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275D28u, 0x275D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275D30u;
label_275d30:
    // 0x275d30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x275d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x275d34: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x275d34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x275d38: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x275d38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275d3c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275D3Cu;
    SET_GPR_U32(ctx, 31, 0x275D44u);
    ctx->pc = 0x275D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275D3Cu;
    // 0x275d40: 0x24a5c8a0  addiu       $a1, $a1, -0x3760 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275D3Cu, 0x275D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275D44u;
label_275d44:
    // 0x275d44: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x275d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x275d48: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x275d48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x275d4c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x275d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x275d50: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x275d50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x275d54: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x275D54u;
    {
        const bool branch_taken_0x275d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x275D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275D54u;
        // 0x275d58: 0x8fa70070  lw          $a3, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275d54) {
            ctx->pc = 0x275DD8u;
            goto label_275dd8;
        }
    }
    ctx->pc = 0x275D5Cu;
    // 0x275d5c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x275d5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x275d60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x275d60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x275d64: 0x2442f800  addiu       $v0, $v0, -0x800
    ctx->pc = 0x275d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965248));
    // 0x275d68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x275d68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x275d6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x275d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x275d70: 0x800008  jr          $a0
    ctx->pc = 0x275D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x275D78u: goto label_275d78;
            case 0x275D98u: goto label_275d98;
            case 0x275DB0u: goto label_275db0;
            case 0x275DC8u: goto label_275dc8;
            case 0x275DD8u: goto label_275dd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275D70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x275D78u;
label_275d78:
    // 0x275d78: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x275d78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x275d7c: 0x2445c898  addiu       $a1, $v0, -0x3768
    ctx->pc = 0x275d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953112));
    // 0x275d80: 0x80a70000  lb          $a3, 0x0($a1)
    ctx->pc = 0x275d80u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x90C898u));
    // 0x275d84: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x275d84u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C899u));
    // 0x275d88: 0xa2270000  sb          $a3, 0x0($s1)
    ctx->pc = 0x275d88u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x275d8c: 0xa2230001  sb          $v1, 0x1($s1)
    ctx->pc = 0x275d8cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x275d90: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x275D90u;
    {
        const bool branch_taken_0x275d90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275D90u;
        // 0x275d94: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275d90) {
            ctx->pc = 0x275DDCu;
            goto label_275ddc;
        }
    }
    ctx->pc = 0x275D98u;
label_275d98:
    // 0x275d98: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x275d98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x275d9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x275d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275da0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275DA0u;
    SET_GPR_U32(ctx, 31, 0x275DA8u);
    ctx->pc = 0x275DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275DA0u;
    // 0x275da4: 0x24a5c888  addiu       $a1, $a1, -0x3778 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275DA0u, 0x275DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275DA8u;
label_275da8:
    // 0x275da8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x275DA8u;
    {
        const bool branch_taken_0x275da8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275DA8u;
        // 0x275dac: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275da8) {
            ctx->pc = 0x275DDCu;
            goto label_275ddc;
        }
    }
    ctx->pc = 0x275DB0u;
label_275db0:
    // 0x275db0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x275db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x275db4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x275db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275db8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275DB8u;
    SET_GPR_U32(ctx, 31, 0x275DC0u);
    ctx->pc = 0x275DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275DB8u;
    // 0x275dbc: 0x24a5c880  addiu       $a1, $a1, -0x3780 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275DB8u, 0x275DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275DC0u;
label_275dc0:
    // 0x275dc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x275DC0u;
    {
        const bool branch_taken_0x275dc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275DC0u;
        // 0x275dc4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275dc0) {
            ctx->pc = 0x275DDCu;
            goto label_275ddc;
        }
    }
    ctx->pc = 0x275DC8u;
label_275dc8:
    // 0x275dc8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x275dc8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x275dcc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x275dccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275dd0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275DD0u;
    SET_GPR_U32(ctx, 31, 0x275DD8u);
    ctx->pc = 0x275DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275DD0u;
    // 0x275dd4: 0x24a5c890  addiu       $a1, $a1, -0x3770 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275DD0u, 0x275DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275DD8u;
label_275dd8:
    // 0x275dd8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
label_275ddc:
    // 0x275ddc: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x275ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x275de0: 0x24a5f5d8  addiu       $a1, $a1, -0xA28
    ctx->pc = 0x275de0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964696));
    // 0x275de4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275de4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275de8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275DE8u;
    SET_GPR_U32(ctx, 31, 0x275DF0u);
    ctx->pc = 0x275DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275DE8u;
    // 0x275dec: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275DE8u, 0x275DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275DF0u;
label_275df0:
    // 0x275df0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275df4: 0x27a6007c  addiu       $a2, $sp, 0x7C
    ctx->pc = 0x275df4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x275df8: 0x24a5f610  addiu       $a1, $a1, -0x9F0
    ctx->pc = 0x275df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964752));
    // 0x275dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275e00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275E00u;
    SET_GPR_U32(ctx, 31, 0x275E08u);
    ctx->pc = 0x275E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275E00u;
    // 0x275e04: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275E00u, 0x275E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275E08u;
label_275e08:
    // 0x275e08: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275e08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275e0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x275e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275e10: 0x24a5f648  addiu       $a1, $a1, -0x9B8
    ctx->pc = 0x275e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964808));
    // 0x275e14: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x275e14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x275e18: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x275E18u;
    SET_GPR_U32(ctx, 31, 0x275E20u);
    ctx->pc = 0x275E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275E18u;
    // 0x275e1c: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x275E18u, 0x275E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275E20u;
label_275e20:
    // 0x275e20: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x275e20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x275e24: 0x8fa60078  lw          $a2, 0x78($sp)
    ctx->pc = 0x275e24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x275e28: 0x8fa7007c  lw          $a3, 0x7C($sp)
    ctx->pc = 0x275e28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x275e2c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x275e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275e30: 0x8fa80080  lw          $t0, 0x80($sp)
    ctx->pc = 0x275e30u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x275e34: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275E34u;
    SET_GPR_U32(ctx, 31, 0x275E3Cu);
    ctx->pc = 0x275E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275E34u;
    // 0x275e38: 0x24a5f680  addiu       $a1, $a1, -0x980 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275E34u, 0x275E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275E3Cu;
label_275e3c:
    // 0x275e3c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x275E3Cu;
    {
        const bool branch_taken_0x275e3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275E3Cu;
        // 0x275e40: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275e3c) {
            ctx->pc = 0x275ECCu;
            goto label_275ecc;
        }
    }
    ctx->pc = 0x275E44u;
label_275e44:
    // 0x275e44: 0x8f86f0b8  lw          $a2, -0xF48($gp)
    ctx->pc = 0x275e44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963384)));
    // 0x275e48: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x275e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x275e4c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x275e4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x275e50: 0x24a5c600  addiu       $a1, $a1, -0x3A00
    ctx->pc = 0x275e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952448));
    // 0x275e54: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x275E54u;
    SET_GPR_U32(ctx, 31, 0x275E5Cu);
    ctx->pc = 0x275E58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x275E54u;
    // 0x275e58: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x275E54u, 0x275E5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x275E5Cu;
label_275e5c:
    // 0x275e5c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x275e5cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x275e60: 0x2465c8a8  addiu       $a1, $v1, -0x3758
    ctx->pc = 0x275e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953128));
    // 0x275e64: 0x88a60003  lwl         $a2, 0x3($a1)
    ctx->pc = 0x275e64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 6) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 6, (int32_t)merged); }
    // 0x275e68: 0x98a60000  lwr         $a2, 0x0($a1)
    ctx->pc = 0x275e68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 6) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 6) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 6, merged64); }
    // 0x275e6c: 0xaa660003  swl         $a2, 0x3($s3)
    ctx->pc = 0x275e6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x275e70: 0xba660000  swr         $a2, 0x0($s3)
    ctx->pc = 0x275e70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 6); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x275e74: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x275E74u;
    {
        const bool branch_taken_0x275e74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x275E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275E74u;
        // 0x275e78: 0x3c040091  lui         $a0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x275e74) {
            ctx->pc = 0x275EB0u;
            goto label_275eb0;
        }
    }
    ctx->pc = 0x275E7Cu;
label_275e7c:
    // 0x275e7c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x275e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x275e80: 0x3c030016  lui         $v1, 0x16
    ctx->pc = 0x275e80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)22 << 16));
    // 0x275e84: 0x9082c708  lbu         $v0, -0x38F8($a0)
    ctx->pc = 0x275e84u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x90C708u));
    // 0x275e88: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x275e88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x275e8c: 0x2465f7d0  addiu       $a1, $v1, -0x830
    ctx->pc = 0x275e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965200));
    // 0x275e90: 0x68a60007  ldl         $a2, 0x7($a1)
    ctx->pc = 0x275e90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x275e94: 0x6ca60000  ldr         $a2, 0x0($a1)
    ctx->pc = 0x275e94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x275e98: 0x80a70008  lb          $a3, 0x8($a1)
    ctx->pc = 0x275e98u;
    SET_GPR_S32(ctx, 7, (int8_t)FAST_READ8(0x15F7D8u));
    // 0x275e9c: 0x80a20009  lb          $v0, 0x9($a1)
    ctx->pc = 0x275e9cu;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x15F7D9u));
    // 0x275ea0: 0xb2660007  sdl         $a2, 0x7($s3)
    ctx->pc = 0x275ea0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x275ea4: 0xb6660000  sdr         $a2, 0x0($s3)
    ctx->pc = 0x275ea4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x275ea8: 0xa2670008  sb          $a3, 0x8($s3)
    ctx->pc = 0x275ea8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 8), (uint8_t)GPR_U32(ctx, 7));
    // 0x275eac: 0xa2620009  sb          $v0, 0x9($s3)
    ctx->pc = 0x275eacu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 9), (uint8_t)GPR_U32(ctx, 2));
label_275eb0:
    // 0x275eb0: 0x9082c708  lbu         $v0, -0x38F8($a0)
    ctx->pc = 0x275eb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294952712)));
    // 0x275eb4: 0xa2820000  sb          $v0, 0x0($s4)
    ctx->pc = 0x275eb4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x275eb8: 0x9083c708  lbu         $v1, -0x38F8($a0)
    ctx->pc = 0x275eb8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294952712)));
    // 0x275ebc: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x275ebcu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x275ec0: 0x9082c708  lbu         $v0, -0x38F8($a0)
    ctx->pc = 0x275ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294952712)));
    // 0x275ec4: 0xa2c20000  sb          $v0, 0x0($s6)
    ctx->pc = 0x275ec4u;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x275ec8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x275ec8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_275ecc:
    // 0x275ecc: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x275eccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x275ed0: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x275ed0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x275ed4: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x275ed4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x275ed8: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x275ed8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x275edc: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x275edcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x275ee0: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x275ee0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x275ee4: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x275ee4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x275ee8: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x275ee8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x275eec: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x275eecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x275ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x275EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x275EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x275EF0u;
        // 0x275ef4: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x275EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x275EF8u;
}
