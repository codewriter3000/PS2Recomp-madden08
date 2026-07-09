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

// Function: FUN_002379e8
// Address: 0x2379e8 - 0x237a78
void FUN_002379e8_0x2379e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002379e8_0x2379e8");
#endif

    switch (ctx->pc) {
        case 0x237a18u: goto label_237a18;
        case 0x237a30u: goto label_237a30;
        case 0x237a54u: goto label_237a54;
        default: break;
    }

    ctx->pc = 0x2379e8u;

    // 0x2379e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2379e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2379ec: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x2379ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2379f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2379f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2379f4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2379f4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2379f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2379f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2379fc: 0x30d0ffff  andi        $s0, $a2, 0xFFFF
    ctx->pc = 0x2379fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x237a00: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x237a00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x237a04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x237a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x237a08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x237a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x237a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x237a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237a10: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x237A10u;
    SET_GPR_U32(ctx, 31, 0x237A18u);
    ctx->pc = 0x237A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A10u;
    // 0x237a14: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x237A10u, 0x237A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A18u;
label_237a18:
    // 0x237a18: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x237a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a1c: 0x111100  sll         $v0, $s1, 4
    ctx->pc = 0x237a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x237a20: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x237a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x237a24: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x237a24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x237a28: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x237A28u;
    SET_GPR_U32(ctx, 31, 0x237A30u);
    ctx->pc = 0x237A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A28u;
    // 0x237a2c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x237A28u, 0x237A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A30u;
label_237a30:
    // 0x237a30: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x237a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237a34: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x237a34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x237a38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x237a38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x237a3c: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x237A3Cu;
    {
        const bool branch_taken_0x237a3c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x237A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A3Cu;
        // 0x237a40: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a3c) {
            ctx->pc = 0x237A58u;
            goto label_237a58;
        }
    }
    ctx->pc = 0x237A44u;
    // 0x237a44: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x237A44u;
    {
        const bool branch_taken_0x237a44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x237A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A44u;
        // 0x237a48: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x237a44) {
            ctx->pc = 0x237A5Cu;
            goto label_237a5c;
        }
    }
    ctx->pc = 0x237A4Cu;
    // 0x237a4c: 0xc11c1a6  jal         func_470698
    ctx->pc = 0x237A4Cu;
    SET_GPR_U32(ctx, 31, 0x237A54u);
    ctx->pc = 0x237A50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237A4Cu;
    // 0x237a50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470698u, 0x237A4Cu, 0x237A54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237A54u;
label_237a54:
    // 0x237a54: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x237a54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_237a58:
    // 0x237a58: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x237a58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_237a5c:
    // 0x237a5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x237a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x237a60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x237a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x237a64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x237a64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x237a68: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x237a68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x237a6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x237a6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237a70: 0x3e00008  jr          $ra
    ctx->pc = 0x237A70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237A70u;
        // 0x237a74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237A70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237A78u;
}
