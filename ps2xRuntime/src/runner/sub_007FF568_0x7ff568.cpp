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

// Function: sub_007FF568
// Address: 0x7ff568 - 0x7ff648
void sub_007FF568_0x7ff568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FF568_0x7ff568");
#endif

    switch (ctx->pc) {
        case 0x7ff58cu: goto label_7ff58c;
        case 0x7ff5a0u: goto label_7ff5a0;
        case 0x7ff5b4u: goto label_7ff5b4;
        default: break;
    }

    ctx->pc = 0x7ff568u;

    // 0x7ff568: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7ff568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7ff56c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7ff56cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7ff570: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7ff570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7ff574: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ff574u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff578: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7ff578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7ff57c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ff57cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ff580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ff584: 0xc1ffc8e  jal         func_7FF238
    ctx->pc = 0x7FF584u;
    SET_GPR_U32(ctx, 31, 0x7FF58Cu);
    ctx->pc = 0x7FF588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF584u;
    // 0x7ff588: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF238u, 0x7FF584u, 0x7FF58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF58Cu;
label_7ff58c:
    // 0x7ff58c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7ff58cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff590: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff590u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff594: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ff594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff598: 0xc1ffc4a  jal         func_7FF128
    ctx->pc = 0x7FF598u;
    SET_GPR_U32(ctx, 31, 0x7FF5A0u);
    ctx->pc = 0x7FF59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF598u;
    // 0x7ff59c: 0x26470020  addiu       $a3, $s2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF128u, 0x7FF598u, 0x7FF5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF5A0u;
label_7ff5a0:
    // 0x7ff5a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ff5a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff5a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7ff5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff5a8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7ff5a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff5ac: 0xc1ffc8e  jal         func_7FF238
    ctx->pc = 0x7FF5ACu;
    SET_GPR_U32(ctx, 31, 0x7FF5B4u);
    ctx->pc = 0x7FF5B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FF5ACu;
    // 0x7ff5b0: 0x26470010  addiu       $a3, $s2, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FF238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FF238u, 0x7FF5ACu, 0x7FF5B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FF5B4u;
label_7ff5b4:
    // 0x7ff5b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7ff5b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ff5b8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x7ff5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7ff5bc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7ff5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7ff5c0: 0x54440009  bnel        $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7FF5C0u;
    {
        const bool branch_taken_0x7ff5c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7ff5c0) {
            ctx->pc = 0x7FF5C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FF5C0u;
            // 0x7ff5c4: 0x8e420010  lw          $v0, 0x10($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FF5E8u;
            goto label_7ff5e8;
        }
    }
    ctx->pc = 0x7FF5C8u;
    // 0x7ff5c8: 0x9e430008  lwu         $v1, 0x8($s2)
    ctx->pc = 0x7ff5c8u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7ff5cc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ff5ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ff5d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ff5d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ff5d4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7ff5d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7ff5d8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7ff5d8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7ff5dc: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7FF5DCu;
    {
        const bool branch_taken_0x7ff5dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7FF5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF5DCu;
        // 0x7ff5e0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff5dc) {
            ctx->pc = 0x7FF610u;
            goto label_7ff610;
        }
    }
    ctx->pc = 0x7FF5E4u;
    // 0x7ff5e4: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x7ff5e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_7ff5e8:
    // 0x7ff5e8: 0x14440010  bne         $v0, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7FF5E8u;
    {
        const bool branch_taken_0x7ff5e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x7FF5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF5E8u;
        // 0x7ff5ec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff5e8) {
            ctx->pc = 0x7FF62Cu;
            goto label_7ff62c;
        }
    }
    ctx->pc = 0x7FF5F0u;
    // 0x7ff5f0: 0x9e430018  lwu         $v1, 0x18($s2)
    ctx->pc = 0x7ff5f0u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 18), 24)));
    // 0x7ff5f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7ff5f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7ff5f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7ff5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7ff5fc: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x7ff5fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x7ff600: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x7ff600u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x7ff604: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7FF604u;
    {
        const bool branch_taken_0x7ff604 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FF608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF604u;
        // 0x7ff608: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ff604) {
            ctx->pc = 0x7FF630u;
            goto label_7ff630;
        }
    }
    ctx->pc = 0x7FF60Cu;
    // 0x7ff60c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ff60cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7ff610:
    // 0x7ff610: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7ff610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ff614: 0xae430018  sw          $v1, 0x18($s2)
    ctx->pc = 0x7ff614u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 3));
    // 0x7ff618: 0xae420010  sw          $v0, 0x10($s2)
    ctx->pc = 0x7ff618u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    // 0x7ff61c: 0xae400020  sw          $zero, 0x20($s2)
    ctx->pc = 0x7ff61cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 32), GPR_U32(ctx, 0));
    // 0x7ff620: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7ff620u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7ff624: 0xae430008  sw          $v1, 0x8($s2)
    ctx->pc = 0x7ff624u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
    // 0x7ff628: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7ff628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7ff62c:
    // 0x7ff62c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7ff62cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7ff630:
    // 0x7ff630: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7ff630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ff634: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7ff634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ff638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ff638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ff63c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FF63Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FF640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FF63Cu;
        // 0x7ff640: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FF63Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FF644u;
    // 0x7ff644: 0x0  nop
    ctx->pc = 0x7ff644u;
    // NOP
}
