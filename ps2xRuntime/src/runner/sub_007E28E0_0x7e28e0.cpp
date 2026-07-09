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

// Function: sub_007E28E0
// Address: 0x7e28e0 - 0x7e2990
void sub_007E28E0_0x7e28e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E28E0_0x7e28e0");
#endif

    switch (ctx->pc) {
        case 0x7e2930u: goto label_7e2930;
        case 0x7e2970u: goto label_7e2970;
        default: break;
    }

    ctx->pc = 0x7e28e0u;

    // 0x7e28e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e28e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e28e4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7e28e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7e28e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e28e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e28ec: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e28ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e28f0: 0x2450b010  addiu       $s0, $v0, -0x4FF0
    ctx->pc = 0x7e28f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946832));
    // 0x7e28f4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e28f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e28f8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e28f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e28fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e28fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e2900: 0x92020020  lbu         $v0, 0x20($s0)
    ctx->pc = 0x7e2900u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x95B030u));
    // 0x7e2904: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x7E2904u;
    {
        const bool branch_taken_0x7e2904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2904u;
        // 0x7e2908: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2904) {
            ctx->pc = 0x7E2968u;
            goto label_7e2968;
        }
    }
    ctx->pc = 0x7E290Cu;
    // 0x7e290c: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7e290cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e2910: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x7e2910u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e2914: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e2914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e2918: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7e2918u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e291c: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7e291cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7e2920: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E2920u;
    {
        const bool branch_taken_0x7e2920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7e2920) {
            ctx->pc = 0x7E2924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2920u;
            // 0x7e2924: 0x8e030014  lw          $v1, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2934u;
            goto label_7e2934;
        }
    }
    ctx->pc = 0x7E2928u;
    // 0x7e2928: 0xc1f8aa0  jal         func_7E2A80
    ctx->pc = 0x7E2928u;
    SET_GPR_U32(ctx, 31, 0x7E2930u);
    ctx->pc = 0x7E2A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2A80u, 0x7E2928u, 0x7E2930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2930u;
label_7e2930:
    // 0x7e2930: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7e2930u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7e2934:
    // 0x7e2934: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7e2934u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7e2938: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7e2938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e293c: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x7e293cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x7e2940: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7e2940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7e2944: 0xac510004  sw          $s1, 0x4($v0)
    ctx->pc = 0x7e2944u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 17));
    // 0x7e2948: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x7e2948u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
    // 0x7e294c: 0xae040024  sw          $a0, 0x24($s0)
    ctx->pc = 0x7e294cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 4));
    // 0x7e2950: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7e2950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e2954: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7e2954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e2958: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7e2958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7e295c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7e295cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7e2960: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E2960u;
    {
        const bool branch_taken_0x7e2960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2960u;
        // 0x7e2964: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2960) {
            ctx->pc = 0x7E2970u;
            goto label_7e2970;
        }
    }
    ctx->pc = 0x7E2968u;
label_7e2968:
    // 0x7e2968: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E2968u;
    SET_GPR_U32(ctx, 31, 0x7E2970u);
    ctx->pc = 0x7E296Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2968u;
    // 0x7e296c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E2968u, 0x7E2970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2970u;
label_7e2970:
    // 0x7e2970: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e2970u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e2974: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e2974u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e2978: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e2978u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e297c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e297cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e2980: 0x3e00008  jr          $ra
    ctx->pc = 0x7E2980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2980u;
        // 0x7e2984: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E2988u;
    // 0x7e2988: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7e2988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7e298c: 0x0  nop
    ctx->pc = 0x7e298cu;
    // NOP
}
