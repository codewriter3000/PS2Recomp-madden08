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

// Function: sub_003E7BA0
// Address: 0x3e7ba0 - 0x3e7d40
void sub_003E7BA0_0x3e7ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E7BA0_0x3e7ba0");
#endif

    switch (ctx->pc) {
        case 0x3e7bfcu: goto label_3e7bfc;
        case 0x3e7c18u: goto label_3e7c18;
        case 0x3e7c28u: goto label_3e7c28;
        case 0x3e7c38u: goto label_3e7c38;
        case 0x3e7c94u: goto label_3e7c94;
        case 0x3e7cc8u: goto label_3e7cc8;
        case 0x3e7cd8u: goto label_3e7cd8;
        case 0x3e7d08u: goto label_3e7d08;
        case 0x3e7d10u: goto label_3e7d10;
        default: break;
    }

    ctx->pc = 0x3e7ba0u;

    // 0x3e7ba0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x3e7ba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x3e7ba4: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3e7ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3e7ba8: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x3e7ba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x3e7bac: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x3e7bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x3e7bb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3e7bb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7bb4: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x3e7bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x3e7bb8: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x3e7bb8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3e7bbc: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x3e7bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x3e7bc0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3e7bc0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7bc4: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x3e7bc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x3e7bc8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3e7bc8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7bcc: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x3e7bccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x3e7bd0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x3e7bd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7bd4: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x3e7bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x3e7bd8: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3e7bd8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7bdc: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x3e7bdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x3e7be0: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3e7be0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3e7be4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3E7BE4u;
    {
        const bool branch_taken_0x3e7be4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3E7BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7BE4u;
        // 0x3e7be8: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7be4) {
            ctx->pc = 0x3E7BF4u;
            goto label_3e7bf4;
        }
    }
    ctx->pc = 0x3E7BECu;
    // 0x3e7bec: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x3E7BECu;
    {
        const bool branch_taken_0x3e7bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7BECu;
        // 0x3e7bf0: 0x2402ff92  addiu       $v0, $zero, -0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7bec) {
            ctx->pc = 0x3E7D14u;
            goto label_3e7d14;
        }
    }
    ctx->pc = 0x3E7BF4u;
label_3e7bf4:
    // 0x3e7bf4: 0xc0fa49a  jal         func_3E9268
    ctx->pc = 0x3E7BF4u;
    SET_GPR_U32(ctx, 31, 0x3E7BFCu);
    ctx->pc = 0x3E7BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7BF4u;
    // 0x3e7bf8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x3E7BF4u, 0x3E7BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7BFCu;
label_3e7bfc:
    // 0x3e7bfc: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x3e7bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3e7c00: 0x14430044  bne         $v0, $v1, . + 4 + (0x44 << 2)
    ctx->pc = 0x3E7C00u;
    {
        const bool branch_taken_0x3e7c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3E7C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7C00u;
        // 0x3e7c04: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7c00) {
            ctx->pc = 0x3E7D14u;
            goto label_3e7d14;
        }
    }
    ctx->pc = 0x3E7C08u;
    // 0x3e7c08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e7c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7c0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e7c0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7c10: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E7C10u;
    SET_GPR_U32(ctx, 31, 0x3E7C18u);
    ctx->pc = 0x3E7C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7C10u;
    // 0x3e7c14: 0x24060108  addiu       $a2, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E7C10u, 0x3E7C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7C18u;
label_3e7c18:
    // 0x3e7c18: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3e7c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7c1c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e7c1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7c20: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E7C20u;
    SET_GPR_U32(ctx, 31, 0x3E7C28u);
    ctx->pc = 0x3E7C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7C20u;
    // 0x3e7c24: 0x24060021  addiu       $a2, $zero, 0x21 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E7C20u, 0x3E7C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7C28u;
label_3e7c28:
    // 0x3e7c28: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e7c28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7c2c: 0xafb300e4  sw          $s3, 0xE4($sp)
    ctx->pc = 0x3e7c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 19));
    // 0x3e7c30: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3E7C30u;
    SET_GPR_U32(ctx, 31, 0x3E7C38u);
    ctx->pc = 0x3E7C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7C30u;
    // 0x3e7c34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3E7C30u, 0x3E7C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7C38u;
label_3e7c38:
    // 0x3e7c38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3e7c38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7c3c: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E7C3Cu;
    {
        const bool branch_taken_0x3e7c3c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7C3Cu;
        // 0x3e7c40: 0x8fa300e4  lw          $v1, 0xE4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7c3c) {
            ctx->pc = 0x3E7C58u;
            goto label_3e7c58;
        }
    }
    ctx->pc = 0x3E7C44u;
    // 0x3e7c44: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3e7c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3e7c48: 0x8c4400e4  lw          $a0, 0xE4($v0)
    ctx->pc = 0x3e7c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 228)));
    // 0x3e7c4c: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3e7c4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x3e7c50: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E7C50u;
    {
        const bool branch_taken_0x3e7c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7C50u;
        // 0x3e7c54: 0x3880a  movz        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7c50) {
            ctx->pc = 0x3E7C5Cu;
            goto label_3e7c5c;
        }
    }
    ctx->pc = 0x3E7C58u;
label_3e7c58:
    // 0x3e7c58: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3e7c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3e7c5c:
    // 0x3e7c5c: 0x1220002c  beqz        $s1, . + 4 + (0x2C << 2)
    ctx->pc = 0x3E7C5Cu;
    {
        const bool branch_taken_0x3e7c5c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E7C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7C5Cu;
        // 0x3e7c60: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7c5c) {
            ctx->pc = 0x3E7D10u;
            goto label_3e7d10;
        }
    }
    ctx->pc = 0x3E7C64u;
    // 0x3e7c64: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x3e7c64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3e7c68: 0x5062002b  beql        $v1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3E7C68u;
    {
        const bool branch_taken_0x3e7c68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3e7c68) {
            ctx->pc = 0x3E7C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7C68u;
            // 0x3e7c6c: 0x7bb001b0  lq          $s0, 0x1B0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7D18u;
            goto label_3e7d18;
        }
    }
    ctx->pc = 0x3E7C70u;
    // 0x3e7c70: 0x52a00004  beql        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3E7C70u;
    {
        const bool branch_taken_0x3e7c70 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x3e7c70) {
            ctx->pc = 0x3E7C74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7C70u;
            // 0x3e7c74: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7C84u;
            goto label_3e7c84;
        }
    }
    ctx->pc = 0x3E7C78u;
    // 0x3e7c78: 0xae150034  sw          $s5, 0x34($s0)
    ctx->pc = 0x3e7c78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 21));
    // 0x3e7c7c: 0xae160030  sw          $s6, 0x30($s0)
    ctx->pc = 0x3e7c7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 22));
    // 0x3e7c80: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x3e7c80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3e7c84:
    // 0x3e7c84: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x3e7c84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x3e7c88: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3e7c88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3e7c8c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3E7C8Cu;
    SET_GPR_U32(ctx, 31, 0x3E7C94u);
    ctx->pc = 0x3E7C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7C8Cu;
    // 0x3e7c90: 0x3c110010  lui         $s1, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3E7C8Cu, 0x3E7C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7C94u;
label_3e7c94:
    // 0x3e7c94: 0x56710006  bnel        $s3, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3E7C94u;
    {
        const bool branch_taken_0x3e7c94 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        if (branch_taken_0x3e7c94) {
            ctx->pc = 0x3E7C98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E7C94u;
            // 0x3e7c98: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E7CB0u;
            goto label_3e7cb0;
        }
    }
    ctx->pc = 0x3E7C9Cu;
    // 0x3e7c9c: 0x8fa200e4  lw          $v0, 0xE4($sp)
    ctx->pc = 0x3e7c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x3e7ca0: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x3e7ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x3e7ca4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x3e7ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x3e7ca8: 0xafa200e4  sw          $v0, 0xE4($sp)
    ctx->pc = 0x3e7ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
    // 0x3e7cac: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e7cacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_3e7cb0:
    // 0x3e7cb0: 0x3c06003e  lui         $a2, 0x3E
    ctx->pc = 0x3e7cb0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)62 << 16));
    // 0x3e7cb4: 0x8e0800b8  lw          $t0, 0xB8($s0)
    ctx->pc = 0x3e7cb4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 184)));
    // 0x3e7cb8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3e7cb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7cbc: 0x24c67610  addiu       $a2, $a2, 0x7610
    ctx->pc = 0x3e7cbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 30224));
    // 0x3e7cc0: 0xc1016d2  jal         func_405B48
    ctx->pc = 0x3E7CC0u;
    SET_GPR_U32(ctx, 31, 0x3E7CC8u);
    ctx->pc = 0x3E7CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7CC0u;
    // 0x3e7cc4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x405B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x405B48u, 0x3E7CC0u, 0x3E7CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7CC8u;
label_3e7cc8:
    // 0x3e7cc8: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3e7cc8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7ccc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3e7cccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e7cd0: 0xc0f9aac  jal         func_3E6AB0
    ctx->pc = 0x3E7CD0u;
    SET_GPR_U32(ctx, 31, 0x3E7CD8u);
    ctx->pc = 0x3E7CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7CD0u;
    // 0x3e7cd4: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AB0u, 0x3E7CD0u, 0x3E7CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7CD8u;
label_3e7cd8:
    // 0x3e7cd8: 0x1680000e  bnez        $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x3E7CD8u;
    {
        const bool branch_taken_0x3e7cd8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E7CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7CD8u;
        // 0x3e7cdc: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7cd8) {
            ctx->pc = 0x3E7D14u;
            goto label_3e7d14;
        }
    }
    ctx->pc = 0x3E7CE0u;
    // 0x3e7ce0: 0x16710009  bne         $s3, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3E7CE0u;
    {
        const bool branch_taken_0x3e7ce0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 17));
        ctx->pc = 0x3E7CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7CE0u;
        // 0x3e7ce4: 0x3c026465  lui         $v0, 0x6465 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25701 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e7ce0) {
            ctx->pc = 0x3E7D08u;
            goto label_3e7d08;
        }
    }
    ctx->pc = 0x3E7CE8u;
    // 0x3e7ce8: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x3e7ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3e7cec: 0x34426c75  ori         $v0, $v0, 0x6C75
    ctx->pc = 0x3e7cecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)27765);
    // 0x3e7cf0: 0xafa00128  sw          $zero, 0x128($sp)
    ctx->pc = 0x3e7cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 0));
    // 0x3e7cf4: 0xafa20120  sw          $v0, 0x120($sp)
    ctx->pc = 0x3e7cf4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 2));
    // 0x3e7cf8: 0x27a50120  addiu       $a1, $sp, 0x120
    ctx->pc = 0x3e7cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x3e7cfc: 0xafa00134  sw          $zero, 0x134($sp)
    ctx->pc = 0x3e7cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 308), GPR_U32(ctx, 0));
    // 0x3e7d00: 0xc0f9d84  jal         func_3E7610
    ctx->pc = 0x3E7D00u;
    SET_GPR_U32(ctx, 31, 0x3E7D08u);
    ctx->pc = 0x3E7D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7D00u;
    // 0x3e7d04: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E7610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E7610u, 0x3E7D00u, 0x3E7D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7D08u;
label_3e7d08:
    // 0x3e7d08: 0xc0f9ab2  jal         func_3E6AC8
    ctx->pc = 0x3E7D08u;
    SET_GPR_U32(ctx, 31, 0x3E7D10u);
    ctx->pc = 0x3E7D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E7D08u;
    // 0x3e7d0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3E7D08u, 0x3E7D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E7D10u;
label_3e7d10:
    // 0x3e7d10: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3e7d10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3e7d14:
    // 0x3e7d14: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x3e7d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
label_3e7d18:
    // 0x3e7d18: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x3e7d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x3e7d1c: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x3e7d1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x3e7d20: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x3e7d20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x3e7d24: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x3e7d24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x3e7d28: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x3e7d28u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x3e7d2c: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x3e7d2cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x3e7d30: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x3e7d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x3e7d34: 0x3e00008  jr          $ra
    ctx->pc = 0x3E7D34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E7D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E7D34u;
        // 0x3e7d38: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E7D34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E7D3Cu;
    // 0x3e7d3c: 0x0  nop
    ctx->pc = 0x3e7d3cu;
    // NOP
}
