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

// Function: sub_003EFA58
// Address: 0x3efa58 - 0x3efba8
void sub_003EFA58_0x3efa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EFA58_0x3efa58");
#endif

    switch (ctx->pc) {
        case 0x3efabcu: goto label_3efabc;
        case 0x3efaf0u: goto label_3efaf0;
        case 0x3efb20u: goto label_3efb20;
        default: break;
    }

    ctx->pc = 0x3efa58u;

    // 0x3efa58: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3efa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3efa5c: 0x2402ffa6  addiu       $v0, $zero, -0x5A
    ctx->pc = 0x3efa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967206));
    // 0x3efa60: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3efa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3efa64: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x3efa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x3efa68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3efa68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efa6c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x3efa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x3efa70: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3efa70u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efa74: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x3efa74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x3efa78: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x3efa78u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efa7c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3efa7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3efa80: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x3efa80u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efa84: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x3efa84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x3efa88: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EFA88u;
    {
        const bool branch_taken_0x3efa88 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EFA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFA88u;
        // 0x3efa8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efa88) {
            ctx->pc = 0x3EFAA8u;
            goto label_3efaa8;
        }
    }
    ctx->pc = 0x3EFA90u;
    // 0x3efa90: 0x660003b  bltz        $s3, . + 4 + (0x3B << 2)
    ctx->pc = 0x3EFA90u;
    {
        const bool branch_taken_0x3efa90 = (GPR_S32(ctx, 19) < 0);
        ctx->pc = 0x3EFA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFA90u;
        // 0x3efa94: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efa90) {
            ctx->pc = 0x3EFB80u;
            goto label_3efb80;
        }
    }
    ctx->pc = 0x3EFA98u;
    // 0x3efa98: 0x6800039  bltz        $s4, . + 4 + (0x39 << 2)
    ctx->pc = 0x3EFA98u;
    {
        const bool branch_taken_0x3efa98 = (GPR_S32(ctx, 20) < 0);
        ctx->pc = 0x3EFA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFA98u;
        // 0x3efa9c: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efa98) {
            ctx->pc = 0x3EFB80u;
            goto label_3efb80;
        }
    }
    ctx->pc = 0x3EFAA0u;
    // 0x3efaa0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x3EFAA0u;
    {
        const bool branch_taken_0x3efaa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFAA0u;
        // 0x3efaa4: 0xae000044  sw          $zero, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efaa0) {
            ctx->pc = 0x3EFB48u;
            goto label_3efb48;
        }
    }
    ctx->pc = 0x3EFAA8u;
label_3efaa8:
    // 0x3efaa8: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x3efaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3efaac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3efaacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efab0: 0x8e070034  lw          $a3, 0x34($s0)
    ctx->pc = 0x3efab0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x3efab4: 0xc0fbc02  jal         func_3EF008
    ctx->pc = 0x3EFAB4u;
    SET_GPR_U32(ctx, 31, 0x3EFABCu);
    ctx->pc = 0x3EFAB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFAB4u;
    // 0x3efab8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF008u, 0x3EFAB4u, 0x3EFABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFABCu;
label_3efabc:
    // 0x3efabc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3efabcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efac0: 0x6410003  bgez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EFAC0u;
    {
        const bool branch_taken_0x3efac0 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x3EFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFAC0u;
        // 0x3efac4: 0x2415000c  addiu       $s5, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efac0) {
            ctx->pc = 0x3EFAD0u;
            goto label_3efad0;
        }
    }
    ctx->pc = 0x3EFAC8u;
    // 0x3efac8: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x3EFAC8u;
    {
        const bool branch_taken_0x3efac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFAC8u;
        // 0x3efacc: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efac8) {
            ctx->pc = 0x3EFB80u;
            goto label_3efb80;
        }
    }
    ctx->pc = 0x3EFAD0u;
label_3efad0:
    // 0x3efad0: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x3efad0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x3efad4: 0x2551018  mult        $v0, $s2, $s5
    ctx->pc = 0x3efad4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3efad8: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x3efad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x3efadc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3efadcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3efae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efae4: 0x628821  addu        $s1, $v1, $v0
    ctx->pc = 0x3efae4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3efae8: 0xc0fbc02  jal         func_3EF008
    ctx->pc = 0x3EFAE8u;
    SET_GPR_U32(ctx, 31, 0x3EFAF0u);
    ctx->pc = 0x3EFAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFAE8u;
    // 0x3efaec: 0x8e270008  lw          $a3, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF008u, 0x3EFAE8u, 0x3EFAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFAF0u;
label_3efaf0:
    // 0x3efaf0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3efaf0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efaf4: 0x6610003  bgez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EFAF4u;
    {
        const bool branch_taken_0x3efaf4 = (GPR_S32(ctx, 19) >= 0);
        ctx->pc = 0x3EFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFAF4u;
        // 0x3efaf8: 0x2751818  mult        $v1, $s3, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efaf4) {
            ctx->pc = 0x3EFB04u;
            goto label_3efb04;
        }
    }
    ctx->pc = 0x3EFAFCu;
    // 0x3efafc: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x3EFAFCu;
    {
        const bool branch_taken_0x3efafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFAFCu;
        // 0x3efb00: 0x2402fffe  addiu       $v0, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efafc) {
            ctx->pc = 0x3EFB80u;
            goto label_3efb80;
        }
    }
    ctx->pc = 0x3EFB04u;
label_3efb04:
    // 0x3efb04: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3efb04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3efb08: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x3efb08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x3efb0c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3efb0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efb10: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3efb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efb14: 0x438821  addu        $s1, $v0, $v1
    ctx->pc = 0x3efb14u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3efb18: 0xc0fbc02  jal         func_3EF008
    ctx->pc = 0x3EFB18u;
    SET_GPR_U32(ctx, 31, 0x3EFB20u);
    ctx->pc = 0x3EFB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EFB18u;
    // 0x3efb1c: 0x8e270008  lw          $a3, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EF008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EF008u, 0x3EFB18u, 0x3EFB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EFB20u;
label_3efb20:
    // 0x3efb20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3efb20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efb24: 0x6810003  bgez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EFB24u;
    {
        const bool branch_taken_0x3efb24 = (GPR_S32(ctx, 20) >= 0);
        ctx->pc = 0x3EFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFB24u;
        // 0x3efb28: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efb24) {
            ctx->pc = 0x3EFB34u;
            goto label_3efb34;
        }
    }
    ctx->pc = 0x3EFB2Cu;
    // 0x3efb2c: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3EFB2Cu;
    {
        const bool branch_taken_0x3efb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFB2Cu;
        // 0x3efb30: 0x2402fffd  addiu       $v0, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3efb2c) {
            ctx->pc = 0x3EFB80u;
            goto label_3efb80;
        }
    }
    ctx->pc = 0x3EFB34u;
label_3efb34:
    // 0x3efb34: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x3efb34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3efb38: 0x2821018  mult        $v0, $s4, $v0
    ctx->pc = 0x3efb38u;
    { int64_t result = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3efb3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3efb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3efb40: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x3efb40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3efb44: 0xae040044  sw          $a0, 0x44($s0)
    ctx->pc = 0x3efb44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 4));
label_3efb48:
    // 0x3efb48: 0x8e030020  lw          $v1, 0x20($s0)
    ctx->pc = 0x3efb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x3efb4c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3efb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3efb50: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x3efb50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x3efb54: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x3efb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x3efb58: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x3efb58u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x3efb5c: 0xae120038  sw          $s2, 0x38($s0)
    ctx->pc = 0x3efb5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 18));
    // 0x3efb60: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x3efb60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x3efb64: 0xae13003c  sw          $s3, 0x3C($s0)
    ctx->pc = 0x3efb64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 19));
    // 0x3efb68: 0xae140040  sw          $s4, 0x40($s0)
    ctx->pc = 0x3efb68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 20));
    // 0x3efb6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3efb6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3efb70: 0xae030020  sw          $v1, 0x20($s0)
    ctx->pc = 0x3efb70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    // 0x3efb74: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x3efb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x3efb78: 0xa6000056  sh          $zero, 0x56($s0)
    ctx->pc = 0x3efb78u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 86), (uint16_t)GPR_U32(ctx, 0));
    // 0x3efb7c: 0xa6000054  sh          $zero, 0x54($s0)
    ctx->pc = 0x3efb7cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 84), (uint16_t)GPR_U32(ctx, 0));
label_3efb80:
    // 0x3efb80: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3efb80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3efb84: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3efb84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3efb88: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3efb88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3efb8c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3efb8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3efb90: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3efb90u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3efb94: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3efb94u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3efb98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3efb98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3efb9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EFB9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EFBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EFB9Cu;
        // 0x3efba0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EFB9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EFBA4u;
    // 0x3efba4: 0x0  nop
    ctx->pc = 0x3efba4u;
    // NOP
}
