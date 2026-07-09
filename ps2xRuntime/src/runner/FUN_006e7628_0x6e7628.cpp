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

// Function: FUN_006e7628
// Address: 0x6e7628 - 0x6e76d0
void FUN_006e7628_0x6e7628(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e7628_0x6e7628");
#endif

    switch (ctx->pc) {
        case 0x6e7658u: goto label_6e7658;
        case 0x6e76b8u: goto label_6e76b8;
        default: break;
    }

    ctx->pc = 0x6e7628u;

    // 0x6e7628: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6e7628u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6e762c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6e762cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7630: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6e7630u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6e7634: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6e7634u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6e7638: 0x11020004  beq         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6E7638u;
    {
        const bool branch_taken_0x6e7638 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E763Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7638u;
        // 0x6e763c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7638) {
            ctx->pc = 0x6E764Cu;
            goto label_6e764c;
        }
    }
    ctx->pc = 0x6E7640u;
    // 0x6e7640: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6e7640u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e7644: 0x15020006  bne         $t0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6E7644u;
    {
        const bool branch_taken_0x6e7644 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x6E7648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7644u;
        // 0x6e7648: 0x3c02001b  lui         $v0, 0x1B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7644) {
            ctx->pc = 0x6E7660u;
            goto label_6e7660;
        }
    }
    ctx->pc = 0x6E764Cu;
label_6e764c:
    // 0x6e764c: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x6e764cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e7650: 0xc1b9cee  jal         func_6E73B8
    ctx->pc = 0x6E7650u;
    SET_GPR_U32(ctx, 31, 0x6E7658u);
    ctx->pc = 0x6E7654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E7650u;
    // 0x6e7654: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E73B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E73B8u, 0x6E7650u, 0x6E7658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E7658u;
label_6e7658:
    // 0x6e7658: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x6E7658u;
    {
        const bool branch_taken_0x6e7658 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E765Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7658u;
        // 0x6e765c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7658) {
            ctx->pc = 0x6E76C4u;
            goto label_6e76c4;
        }
    }
    ctx->pc = 0x6E7660u;
label_6e7660:
    // 0x6e7660: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6e7660u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6e7664: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x6e7664u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6e7668: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E7668u;
    {
        const bool branch_taken_0x6e7668 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E766Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7668u;
        // 0x6e766c: 0x3c02ffe4  lui         $v0, 0xFFE4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65508 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7668) {
            ctx->pc = 0x6E7678u;
            goto label_6e7678;
        }
    }
    ctx->pc = 0x6E7670u;
    // 0x6e7670: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6E7670u;
    {
        const bool branch_taken_0x6e7670 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E7674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E7670u;
        // 0x6e7674: 0xa28021  addu        $s0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e7670) {
            ctx->pc = 0x6E76ACu;
            goto label_6e76ac;
        }
    }
    ctx->pc = 0x6E7678u;
label_6e7678:
    // 0x6e7678: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6e7678u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6e767c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x6e767cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x6e7680: 0x2442d6c0  addiu       $v0, $v0, -0x2940
    ctx->pc = 0x6e7680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956736));
    // 0x6e7684: 0x622821  addu        $a1, $v1, $v0
    ctx->pc = 0x6e7684u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6e7688: 0x90b0000e  lbu         $s0, 0xE($a1)
    ctx->pc = 0x6e7688u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 14)));
    // 0x6e768c: 0x90a2000d  lbu         $v0, 0xD($a1)
    ctx->pc = 0x6e768cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 13)));
    // 0x6e7690: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x6e7690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6e7694: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x6e7694u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x6e7698: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6e7698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6e769c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6E769Cu;
    {
        const bool branch_taken_0x6e769c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E76A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E769Cu;
        // 0x6e76a0: 0xa0a3000e  sb          $v1, 0xE($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e769c) {
            ctx->pc = 0x6E76ACu;
            goto label_6e76ac;
        }
    }
    ctx->pc = 0x6E76A4u;
    // 0x6e76a4: 0x90a2000c  lbu         $v0, 0xC($a1)
    ctx->pc = 0x6e76a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x6e76a8: 0xa0a2000e  sb          $v0, 0xE($a1)
    ctx->pc = 0x6e76a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 14), (uint8_t)GPR_U32(ctx, 2));
label_6e76ac:
    // 0x6e76ac: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x6e76acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e76b0: 0xc1b9c1e  jal         func_6E7078
    ctx->pc = 0x6E76B0u;
    SET_GPR_U32(ctx, 31, 0x6E76B8u);
    ctx->pc = 0x6E76B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E76B0u;
    // 0x6e76b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7078u, 0x6E76B0u, 0x6E76B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E76B8u;
label_6e76b8:
    // 0x6e76b8: 0x3c02001c  lui         $v0, 0x1C
    ctx->pc = 0x6e76b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28 << 16));
    // 0x6e76bc: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x6e76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6e76c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6e76c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6e76c4:
    // 0x6e76c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e76c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e76c8: 0x3e00008  jr          $ra
    ctx->pc = 0x6E76C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E76CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E76C8u;
        // 0x6e76cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E76C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E76D0u;
}
