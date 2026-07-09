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

// Function: sub_0027BA18
// Address: 0x27ba18 - 0x27bb20
void sub_0027BA18_0x27ba18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0027BA18_0x27ba18");
#endif

    switch (ctx->pc) {
        case 0x27ba74u: goto label_27ba74;
        case 0x27ba94u: goto label_27ba94;
        case 0x27babcu: goto label_27babc;
        case 0x27baecu: goto label_27baec;
        case 0x27bb00u: goto label_27bb00;
        default: break;
    }

    ctx->pc = 0x27ba18u;

    // 0x27ba18: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x27ba18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x27ba1c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x27ba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x27ba20: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x27ba20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x27ba24: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x27ba24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ba28: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x27ba28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x27ba2c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x27ba2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ba30: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x27ba30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x27ba34: 0x24421368  addiu       $v0, $v0, 0x1368
    ctx->pc = 0x27ba34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4968));
    // 0x27ba38: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x27ba38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x27ba3c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x27ba3cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ba40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x27ba40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x27ba44: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x27ba44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x27ba48: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x27ba48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ba4c: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x27ba4cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x27ba50: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x27ba50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x27ba54: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27ba54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x27ba58: 0x24a50c98  addiu       $a1, $a1, 0xC98
    ctx->pc = 0x27ba58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3224));
    // 0x27ba5c: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x27ba5cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ba60: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x27ba60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x27ba64: 0x8c720000  lw          $s2, 0x0($v1)
    ctx->pc = 0x27ba64u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27ba68: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27ba68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27ba6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27BA6Cu;
    SET_GPR_U32(ctx, 31, 0x27BA74u);
    ctx->pc = 0x27BA70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BA6Cu;
    // 0x27ba70: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27BA6Cu, 0x27BA74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BA74u;
label_27ba74:
    // 0x27ba74: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x27BA74u;
    {
        const bool branch_taken_0x27ba74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x27BA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BA74u;
        // 0x27ba78: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ba74) {
            ctx->pc = 0x27BABCu;
            goto label_27babc;
        }
    }
    ctx->pc = 0x27BA7Cu;
    // 0x27ba7c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x27ba7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27ba80: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x27ba80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x27ba84: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x27BA84u;
    {
        const bool branch_taken_0x27ba84 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x27ba84) {
            ctx->pc = 0x27BA9Cu;
            goto label_27ba9c;
        }
    }
    ctx->pc = 0x27BA8Cu;
    // 0x27ba8c: 0xc09f02e  jal         func_27C0B8
    ctx->pc = 0x27BA8Cu;
    SET_GPR_U32(ctx, 31, 0x27BA94u);
    ctx->pc = 0x27BA90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BA8Cu;
    // 0x27ba90: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27C0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27C0B8u, 0x27BA8Cu, 0x27BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BA94u;
label_27ba94:
    // 0x27ba94: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x27ba94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x27ba98: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x27ba98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_27ba9c:
    // 0x27ba9c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x27BA9Cu;
    {
        const bool branch_taken_0x27ba9c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x27BAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BA9Cu;
        // 0x27baa0: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27ba9c) {
            ctx->pc = 0x27BABCu;
            goto label_27babc;
        }
    }
    ctx->pc = 0x27BAA4u;
    // 0x27baa4: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x27baa4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x27baa8: 0x24a50cf0  addiu       $a1, $a1, 0xCF0
    ctx->pc = 0x27baa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3312));
    // 0x27baac: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x27baacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bab0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27bab0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27bab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27BAB4u;
    SET_GPR_U32(ctx, 31, 0x27BABCu);
    ctx->pc = 0x27BAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BAB4u;
    // 0x27bab8: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27BAB4u, 0x27BABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BABCu;
label_27babc:
    // 0x27babc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x27babcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x27bac0: 0x24050600  addiu       $a1, $zero, 0x600
    ctx->pc = 0x27bac0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x27bac4: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x27bac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x27bac8: 0x26631368  addiu       $v1, $s3, 0x1368
    ctx->pc = 0x27bac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), 4968));
    // 0x27bacc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x27baccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x27bad0: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x27bad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x27bad4: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x27bad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x27bad8: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x27bad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x27badc: 0x50800009  beql        $a0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x27BADCu;
    {
        const bool branch_taken_0x27badc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x27badc) {
            ctx->pc = 0x27BAE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27BADCu;
            // 0x27bae0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27BB04u;
            goto label_27bb04;
        }
    }
    ctx->pc = 0x27BAE4u;
    // 0x27bae4: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x27BAE4u;
    SET_GPR_U32(ctx, 31, 0x27BAECu);
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x27BAE4u, 0x27BAECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BAECu;
label_27baec:
    // 0x27baec: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x27BAECu;
    {
        const bool branch_taken_0x27baec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x27baec) {
            ctx->pc = 0x27BAF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x27BAECu;
            // 0x27baf0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27BB04u;
            goto label_27bb04;
        }
    }
    ctx->pc = 0x27BAF4u;
    // 0x27baf4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x27baf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27baf8: 0xc09eec8  jal         func_27BB20
    ctx->pc = 0x27BAF8u;
    SET_GPR_U32(ctx, 31, 0x27BB00u);
    ctx->pc = 0x27BAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27BAF8u;
    // 0x27bafc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x27BB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x27BB20u, 0x27BAF8u, 0x27BB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27BB00u;
label_27bb00:
    // 0x27bb00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x27bb00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_27bb04:
    // 0x27bb04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x27bb04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x27bb08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x27bb08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x27bb0c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x27bb0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x27bb10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x27bb10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27bb14: 0x3e00008  jr          $ra
    ctx->pc = 0x27BB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27BB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27BB14u;
        // 0x27bb18: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27BB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27BB1Cu;
    // 0x27bb1c: 0x0  nop
    ctx->pc = 0x27bb1cu;
    // NOP
}
