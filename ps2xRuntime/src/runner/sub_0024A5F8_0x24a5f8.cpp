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

// Function: sub_0024A5F8
// Address: 0x24a5f8 - 0x24a748
void sub_0024A5F8_0x24a5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A5F8_0x24a5f8");
#endif

    switch (ctx->pc) {
        case 0x24a630u: goto label_24a630;
        case 0x24a6a4u: goto label_24a6a4;
        case 0x24a6c4u: goto label_24a6c4;
        case 0x24a6dcu: goto label_24a6dc;
        case 0x24a704u: goto label_24a704;
        case 0x24a728u: goto label_24a728;
        default: break;
    }

    ctx->pc = 0x24a5f8u;

    // 0x24a5f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x24a5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24a5fc: 0x3089ffff  andi        $t1, $a0, 0xFFFF
    ctx->pc = 0x24a5fcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x24a600: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x24a600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x24a604: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x24a604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x24a608: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x24a608u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24a60c: 0x11220012  beq         $t1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x24A60Cu;
    {
        const bool branch_taken_0x24a60c = (GPR_U64(ctx, 9) == GPR_U64(ctx, 2));
        ctx->pc = 0x24A610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A60Cu;
        // 0x24a610: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a60c) {
            ctx->pc = 0x24A658u;
            goto label_24a658;
        }
    }
    ctx->pc = 0x24A614u;
    // 0x24a614: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x24a614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x24a618: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24a618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a61c: 0x24a50ce0  addiu       $a1, $a1, 0xCE0
    ctx->pc = 0x24a61cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3296));
    // 0x24a620: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x24a620u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a624: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x24a624u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x24a628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24A628u;
    SET_GPR_U32(ctx, 31, 0x24A630u);
    ctx->pc = 0x24A62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A628u;
    // 0x24a62c: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24A628u, 0x24A630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A630u;
label_24a630:
    // 0x24a630: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24A630u;
    {
        const bool branch_taken_0x24a630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A630u;
        // 0x24a634: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a630) {
            ctx->pc = 0x24A65Cu;
            goto label_24a65c;
        }
    }
    ctx->pc = 0x24A638u;
    // 0x24a638: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x24a638u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x24a63c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24A63Cu;
    {
        const bool branch_taken_0x24a63c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A63Cu;
        // 0x24a640: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a63c) {
            ctx->pc = 0x24A658u;
            goto label_24a658;
        }
    }
    ctx->pc = 0x24A644u;
    // 0x24a644: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24A644u;
    {
        const bool branch_taken_0x24a644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A644u;
        // 0x24a648: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a644) {
            ctx->pc = 0x24A65Cu;
            goto label_24a65c;
        }
    }
    ctx->pc = 0x24A64Cu;
    // 0x24a64c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x24a64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x24a650: 0x384203ff  xori        $v0, $v0, 0x3FF
    ctx->pc = 0x24a650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1023);
    // 0x24a654: 0x2802b  sltu        $s0, $zero, $v0
    ctx->pc = 0x24a654u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_24a658:
    // 0x24a658: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24a658u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24a65c:
    // 0x24a65c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a65cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a660: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x24a660u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a664: 0x3e00008  jr          $ra
    ctx->pc = 0x24A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A664u;
        // 0x24a668: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A66Cu;
    // 0x24a66c: 0x0  nop
    ctx->pc = 0x24a66cu;
    // NOP
    // 0x24a670: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x24a670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x24a674: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x24a674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x24a678: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x24a678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x24a67c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x24a67cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x24a680: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x24a680u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a684: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x24a684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x24a688: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x24a688u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a68c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x24a68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x24a690: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x24a690u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a694: 0x12020024  beq         $s0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x24A694u;
    {
        const bool branch_taken_0x24a694 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x24A698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A694u;
        // 0x24a698: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a694) {
            ctx->pc = 0x24A728u;
            goto label_24a728;
        }
    }
    ctx->pc = 0x24A69Cu;
    // 0x24a69c: 0xc092a3e  jal         func_24A8F8
    ctx->pc = 0x24A69Cu;
    SET_GPR_U32(ctx, 31, 0x24A6A4u);
    ctx->pc = 0x24A6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A69Cu;
    // 0x24a6a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A8F8u, 0x24A69Cu, 0x24A6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6A4u;
label_24a6a4:
    // 0x24a6a4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x24a6a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6a8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24a6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a6ac: 0x5642001f  bnel        $s2, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x24A6ACu;
    {
        const bool branch_taken_0x24a6ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x24a6ac) {
            ctx->pc = 0x24A6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A6ACu;
            // 0x24a6b0: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A72Cu;
            goto label_24a72c;
        }
    }
    ctx->pc = 0x24A6B4u;
    // 0x24a6b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x24a6b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6b8: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x24a6b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x24a6bc: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x24A6BCu;
    SET_GPR_U32(ctx, 31, 0x24A6C4u);
    ctx->pc = 0x24A6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A6BCu;
    // 0x24a6c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x24A6BCu, 0x24A6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6C4u;
label_24a6c4:
    // 0x24a6c4: 0x3c054146  lui         $a1, 0x4146
    ctx->pc = 0x24a6c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16710 << 16));
    // 0x24a6c8: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x24a6c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x24a6cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x24a6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a6d0: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x24a6d0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x24a6d4: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x24A6D4u;
    SET_GPR_U32(ctx, 31, 0x24A6DCu);
    ctx->pc = 0x24A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A6D4u;
    // 0x24a6d8: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x24A6D4u, 0x24A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A6DCu;
label_24a6dc:
    // 0x24a6dc: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x24a6dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a6e0: 0x14720009  bne         $v1, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x24A6E0u;
    {
        const bool branch_taken_0x24a6e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        ctx->pc = 0x24A6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A6E0u;
        // 0x24a6e4: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a6e0) {
            ctx->pc = 0x24A708u;
            goto label_24a708;
        }
    }
    ctx->pc = 0x24A6E8u;
    // 0x24a6e8: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x24a6e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x24a6ec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x24A6ECu;
    {
        const bool branch_taken_0x24a6ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A6ECu;
        // 0x24a6f0: 0x2402001c  addiu       $v0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a6ec) {
            ctx->pc = 0x24A708u;
            goto label_24a708;
        }
    }
    ctx->pc = 0x24A6F4u;
    // 0x24a6f4: 0x3264ffff  andi        $a0, $s3, 0xFFFF
    ctx->pc = 0x24a6f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)65535);
    // 0x24a6f8: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x24a6f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x24a6fc: 0xc092dec  jal         func_24B7B0
    ctx->pc = 0x24A6FCu;
    SET_GPR_U32(ctx, 31, 0x24A704u);
    ctx->pc = 0x24A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A6FCu;
    // 0x24a700: 0x3226ffff  andi        $a2, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B7B0u, 0x24A6FCu, 0x24A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A704u;
label_24a704:
    // 0x24a704: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x24a704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
label_24a708:
    // 0x24a708: 0x56220008  bnel        $s1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x24A708u;
    {
        const bool branch_taken_0x24a708 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x24a708) {
            ctx->pc = 0x24A70Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24A708u;
            // 0x24a70c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24A72Cu;
            goto label_24a72c;
        }
    }
    ctx->pc = 0x24A710u;
    // 0x24a710: 0x8f82e4c0  lw          $v0, -0x1B40($gp)
    ctx->pc = 0x24a710u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960320)));
    // 0x24a714: 0x2c420038  sltiu       $v0, $v0, 0x38
    ctx->pc = 0x24a714u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)56) ? 1 : 0);
    // 0x24a718: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24A718u;
    {
        const bool branch_taken_0x24a718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A71Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A718u;
        // 0x24a71c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a718) {
            ctx->pc = 0x24A728u;
            goto label_24a728;
        }
    }
    ctx->pc = 0x24A720u;
    // 0x24a720: 0xc092c68  jal         func_24B1A0
    ctx->pc = 0x24A720u;
    SET_GPR_U32(ctx, 31, 0x24A728u);
    ctx->pc = 0x24A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A720u;
    // 0x24a724: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24B1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24B1A0u, 0x24A720u, 0x24A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A728u;
label_24a728:
    // 0x24a728: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x24a728u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_24a72c:
    // 0x24a72c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x24a72cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24a730: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x24a730u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x24a734: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x24a734u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24a738: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x24a738u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24a73c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x24a73cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a740: 0x3e00008  jr          $ra
    ctx->pc = 0x24A740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A740u;
        // 0x24a744: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A748u;
}
