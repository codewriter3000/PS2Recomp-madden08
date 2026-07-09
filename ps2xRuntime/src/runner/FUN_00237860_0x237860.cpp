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

// Function: FUN_00237860
// Address: 0x237860 - 0x2378f0
void FUN_00237860_0x237860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00237860_0x237860");
#endif

    switch (ctx->pc) {
        case 0x237890u: goto label_237890;
        case 0x2378a8u: goto label_2378a8;
        case 0x2378ccu: goto label_2378cc;
        default: break;
    }

    ctx->pc = 0x237860u;

    // 0x237860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x237860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x237864: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x237864u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x237868: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x237868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x23786c: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x23786cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x237870: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x237870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x237874: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x237874u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x237878: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x237878u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23787c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23787cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x237880: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x237880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x237884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237888: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x237888u;
    SET_GPR_U32(ctx, 31, 0x237890u);
    ctx->pc = 0x23788Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237888u;
    // 0x23788c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x237888u, 0x237890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237890u;
label_237890:
    // 0x237890: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x237890u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237894: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x237894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x237898: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x237898u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x23789c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x23789cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2378a0: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x2378A0u;
    SET_GPR_U32(ctx, 31, 0x2378A8u);
    ctx->pc = 0x2378A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2378A0u;
    // 0x2378a4: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x2378A0u, 0x2378A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2378A8u;
label_2378a8:
    // 0x2378a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2378a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2378ac: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2378acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2378b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2378b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2378b4: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2378B4u;
    {
        const bool branch_taken_0x2378b4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2378B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378B4u;
        // 0x2378b8: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2378b4) {
            ctx->pc = 0x2378D0u;
            goto label_2378d0;
        }
    }
    ctx->pc = 0x2378BCu;
    // 0x2378bc: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2378BCu;
    {
        const bool branch_taken_0x2378bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x2378C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378BCu;
        // 0x2378c0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2378bc) {
            ctx->pc = 0x2378D4u;
            goto label_2378d4;
        }
    }
    ctx->pc = 0x2378C4u;
    // 0x2378c4: 0xc11c15c  jal         func_470570
    ctx->pc = 0x2378C4u;
    SET_GPR_U32(ctx, 31, 0x2378CCu);
    ctx->pc = 0x2378C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2378C4u;
    // 0x2378c8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x2378C4u, 0x2378CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2378CCu;
label_2378cc:
    // 0x2378cc: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2378ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2378d0:
    // 0x2378d0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x2378d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2378d4:
    // 0x2378d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2378d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2378d8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2378d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2378dc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2378dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2378e0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2378e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2378e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2378e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2378e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2378E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2378ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2378E8u;
        // 0x2378ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2378E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2378F0u;
}
