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

// Function: sub_00731490
// Address: 0x731490 - 0x731578
void sub_00731490_0x731490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00731490_0x731490");
#endif

    switch (ctx->pc) {
        case 0x7314a8u: goto label_7314a8;
        case 0x7314bcu: goto label_7314bc;
        case 0x7314ccu: goto label_7314cc;
        case 0x7314d4u: goto label_7314d4;
        case 0x7314e4u: goto label_7314e4;
        case 0x7314fcu: goto label_7314fc;
        case 0x731554u: goto label_731554;
        default: break;
    }

    ctx->pc = 0x731490u;

    // 0x731490: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x731490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x731494: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x731494u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x731498: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x731498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x73149c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x73149cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7314a0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x7314A0u;
    SET_GPR_U32(ctx, 31, 0x7314A8u);
    ctx->pc = 0x7314A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7314A0u;
    // 0x7314a4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x7314A0u, 0x7314A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7314A8u;
label_7314a8:
    // 0x7314a8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7314a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7314ac: 0x1043002c  beq         $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x7314ACu;
    {
        const bool branch_taken_0x7314ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7314B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7314ACu;
        // 0x7314b0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7314ac) {
            ctx->pc = 0x731560u;
            goto label_731560;
        }
    }
    ctx->pc = 0x7314B4u;
    // 0x7314b4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x7314B4u;
    SET_GPR_U32(ctx, 31, 0x7314BCu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x7314B4u, 0x7314BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7314BCu;
label_7314bc:
    // 0x7314bc: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x7314BCu;
    {
        const bool branch_taken_0x7314bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7314C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7314BCu;
        // 0x7314c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7314bc) {
            ctx->pc = 0x731560u;
            goto label_731560;
        }
    }
    ctx->pc = 0x7314C4u;
    // 0x7314c4: 0xc1765b0  jal         func_5D96C0
    ctx->pc = 0x7314C4u;
    SET_GPR_U32(ctx, 31, 0x7314CCu);
    ctx->pc = 0x7314C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7314C4u;
    // 0x7314c8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D96C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D96C0u, 0x7314C4u, 0x7314CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7314CCu;
label_7314cc:
    // 0x7314cc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x7314CCu;
    SET_GPR_U32(ctx, 31, 0x7314D4u);
    ctx->pc = 0x7314D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7314CCu;
    // 0x7314d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x7314CCu, 0x7314D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7314D4u;
label_7314d4:
    // 0x7314d4: 0x16020022  bne         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7314D4u;
    {
        const bool branch_taken_0x7314d4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x7314D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7314D4u;
        // 0x7314d8: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7314d4) {
            ctx->pc = 0x731560u;
            goto label_731560;
        }
    }
    ctx->pc = 0x7314DCu;
    // 0x7314dc: 0xc1cf490  jal         func_73D240
    ctx->pc = 0x7314DCu;
    SET_GPR_U32(ctx, 31, 0x7314E4u);
    ctx->pc = 0x73D240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x73D240u, 0x7314DCu, 0x7314E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7314E4u;
label_7314e4:
    // 0x7314e4: 0x8c430044  lw          $v1, 0x44($v0)
    ctx->pc = 0x7314e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x7314e8: 0x30630008  andi        $v1, $v1, 0x8
    ctx->pc = 0x7314e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x7314ec: 0x14600017  bnez        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7314ECu;
    {
        const bool branch_taken_0x7314ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7314ec) {
            ctx->pc = 0x73154Cu;
            goto label_73154c;
        }
    }
    ctx->pc = 0x7314F4u;
    // 0x7314f4: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x7314F4u;
    SET_GPR_U32(ctx, 31, 0x7314FCu);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x7314F4u, 0x7314FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7314FCu;
label_7314fc:
    // 0x7314fc: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x7314fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x731500: 0x2c620015  sltiu       $v0, $v1, 0x15
    ctx->pc = 0x731500u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x731504: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x731504u;
    {
        const bool branch_taken_0x731504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x731508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731504u;
        // 0x731508: 0x2464fffb  addiu       $a0, $v1, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731504) {
            ctx->pc = 0x731518u;
            goto label_731518;
        }
    }
    ctx->pc = 0x73150Cu;
    // 0x73150c: 0x3c110004  lui         $s1, 0x4
    ctx->pc = 0x73150cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)4 << 16));
    // 0x731510: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x731510u;
    {
        const bool branch_taken_0x731510 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731510u;
        // 0x731514: 0x36310001  ori         $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731510) {
            ctx->pc = 0x73155Cu;
            goto label_73155c;
        }
    }
    ctx->pc = 0x731518u;
label_731518:
    // 0x731518: 0x2c820010  sltiu       $v0, $a0, 0x10
    ctx->pc = 0x731518u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x73151c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x73151Cu;
    {
        const bool branch_taken_0x73151c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x731520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73151Cu;
        // 0x731520: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x73151c) {
            ctx->pc = 0x73153Cu;
            goto label_73153c;
        }
    }
    ctx->pc = 0x731524u;
    // 0x731524: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x731524u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x731528: 0x24420e80  addiu       $v0, $v0, 0xE80
    ctx->pc = 0x731528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3712));
    // 0x73152c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x73152cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x731530: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x731530u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x731534: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x731534u;
    {
        const bool branch_taken_0x731534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731534u;
        // 0x731538: 0x34910001  ori         $s1, $a0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x731534) {
            ctx->pc = 0x73155Cu;
            goto label_73155c;
        }
    }
    ctx->pc = 0x73153Cu;
label_73153c:
    // 0x73153c: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x73153cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x731540: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x731540u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x731544: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x731544u;
    {
        const bool branch_taken_0x731544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x731548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x731544u;
        // 0x731548: 0x43880a  movz        $s1, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x731544) {
            ctx->pc = 0x73155Cu;
            goto label_73155c;
        }
    }
    ctx->pc = 0x73154Cu;
label_73154c:
    // 0x73154c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x73154Cu;
    SET_GPR_U32(ctx, 31, 0x731554u);
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x73154Cu, 0x731554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x731554u;
label_731554:
    // 0x731554: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x731554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x731558: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x731558u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_73155c:
    // 0x73155c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x73155cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_731560:
    // 0x731560: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x731560u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x731564: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x731564u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x731568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x731568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x73156c: 0x3e00008  jr          $ra
    ctx->pc = 0x73156Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x731570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x73156Cu;
        // 0x731570: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x73156Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x731574u;
    // 0x731574: 0x0  nop
    ctx->pc = 0x731574u;
    // NOP
}
