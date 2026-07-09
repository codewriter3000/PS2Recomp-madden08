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

// Function: FUN_002345b8
// Address: 0x2345b8 - 0x234648
void FUN_002345b8_0x2345b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002345b8_0x2345b8");
#endif

    switch (ctx->pc) {
        case 0x2345e8u: goto label_2345e8;
        case 0x234600u: goto label_234600;
        case 0x234624u: goto label_234624;
        default: break;
    }

    ctx->pc = 0x2345b8u;

    // 0x2345b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2345b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2345bc: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x2345bcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x2345c0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2345c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2345c4: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x2345c4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x2345c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2345c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2345cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2345ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2345d0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2345d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2345d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2345d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2345d8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2345d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2345dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2345dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2345e0: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x2345E0u;
    SET_GPR_U32(ctx, 31, 0x2345E8u);
    ctx->pc = 0x2345E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2345E0u;
    // 0x2345e4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x2345E0u, 0x2345E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2345E8u;
label_2345e8:
    // 0x2345e8: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x2345e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x2345ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2345ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2345f0: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x2345f0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x2345f4: 0x912021  addu        $a0, $a0, $s1
    ctx->pc = 0x2345f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x2345f8: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x2345F8u;
    SET_GPR_U32(ctx, 31, 0x234600u);
    ctx->pc = 0x2345FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2345F8u;
    // 0x2345fc: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x2345F8u, 0x234600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234600u;
label_234600:
    // 0x234600: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x234600u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234604: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x234604u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x234608: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x234608u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x23460c: 0x12420006  beq         $s2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x23460Cu;
    {
        const bool branch_taken_0x23460c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x234610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23460Cu;
        // 0x234610: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23460c) {
            ctx->pc = 0x234628u;
            goto label_234628;
        }
    }
    ctx->pc = 0x234614u;
    // 0x234614: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x234614u;
    {
        const bool branch_taken_0x234614 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x234618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234614u;
        // 0x234618: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234614) {
            ctx->pc = 0x23462Cu;
            goto label_23462c;
        }
    }
    ctx->pc = 0x23461Cu;
    // 0x23461c: 0xc11c15c  jal         func_470570
    ctx->pc = 0x23461Cu;
    SET_GPR_U32(ctx, 31, 0x234624u);
    ctx->pc = 0x234620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23461Cu;
    // 0x234620: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470570u, 0x23461Cu, 0x234624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234624u;
label_234624:
    // 0x234624: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x234624u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_234628:
    // 0x234628: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x234628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_23462c:
    // 0x23462c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23462cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234630: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x234630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234634: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x234634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234638: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x234638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23463c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23463cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234640: 0x3e00008  jr          $ra
    ctx->pc = 0x234640u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234640u;
        // 0x234644: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234640u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234648u;
}
